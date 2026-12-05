#include "common.h"
#include "mp3dec.h"

typedef void (*SBT_PROC)(float *, void *, int);

extern float m_sample[2304];
extern int m_nsb_limit;
extern SBT_PROC m_sbt_proc;
extern int m_bit_skip;

/* defined here in the original; the data stays in asm */
extern int m_stereo_sb;
extern int m_max_sb;
extern float m_look_c_valueL2[18];
extern int m_nbat[4];
extern int m_bat[4][16];
extern int m_ballo[64];
extern unsigned int m_samp_dispatch[66];
extern float m_c_value[64];
extern float m_sf_table[64];
extern float m_cs_factor[3][64];
extern unsigned int m_sf_dispatch[66];

/* static const in the original; the tables stay in asm */
#define look_joint look_joint_10FA80
extern const int look_joint[16];
extern const int bat_bit_masterL2[18];

INCLUDE_RODATA("tmp/asm/UTST99261/BOOT/nonmatchings/mp3/l2dec", look_joint_10FA80);

INCLUDE_RODATA("tmp/asm/UTST99261/BOOT/nonmatchings/mp3/l2dec", bat_bit_masterL2);

void bitget_init(unsigned char *buf);
void bitget_check(int n);
int mac_bitget(int n);

void unpack_ba();
void unpack_sfs();
void unpack_sf();
void unpack_samp();

void L2decode_frame(MPEG_HEADER *h, byte *mpeg, byte *pcm)
{
	int crc_size;

	crc_size = (h->error_prot) ? 2 : 0;
	bitget_init(mpeg + crc_size + 4);
	m_stereo_sb = look_joint[(h->mode << 2) + h->mode_ext];
	unpack_ba();		/* unpack bit allocation */
	unpack_sfs();		/* unpack scale factor selectors */
	unpack_sf();		/* unpack scale factor */
	unpack_samp();		/* unpack samples */
	m_sbt_proc(m_sample, pcm, 36);
}

void unpack_ba()
{
	int i, j, k;
	int nstereo;
	int nbit[4] = {4, 4, 3, 2};

	m_bit_skip = 0;
	nstereo = m_stereo_sb;
	k = 0;
	for (i = 0; i < 4; i++) {
		for (j = 0; j < m_nbat[i]; j++, k++) {
			bitget_check(4);
			m_ballo[k] = m_samp_dispatch[k] = m_bat[i][mac_bitget(nbit[i])];
			if (k >= m_nsb_limit)
				m_bit_skip += bat_bit_masterL2[m_samp_dispatch[k]];
			m_c_value[k] = m_look_c_valueL2[m_samp_dispatch[k]];
			if (--nstereo < 0) {
				m_ballo[k + 1] = m_ballo[k];
				m_samp_dispatch[k] += 18;	/* flag as joint */
				m_samp_dispatch[k + 1] = m_samp_dispatch[k];	/* flag for sf */
				m_c_value[k + 1] = m_c_value[k];
				k++;
				j++;
			}
		}
	}
	m_samp_dispatch[m_nsb_limit] = 37;	/* terminate the dispatcher with skip */
	m_samp_dispatch[k] = 36;	/* terminate the dispatcher */
}

void unpack_sfs()	/* unpack scale factor selectors */
{
	int i;

	for (i = 0; i < m_max_sb; i++) {
		bitget_check(2);
		if (m_ballo[i])
			m_sf_dispatch[i] = mac_bitget(2);
		else
			m_sf_dispatch[i] = 4;	/* no allo */
	}
	m_sf_dispatch[i] = 5;	/* terminate dispatcher */
}

void unpack_sf()	/* unpack scale factor */
{
	int i;

	i = -1;
dispatch:
	switch (m_sf_dispatch[++i]) {
	case 0:	/* 3 factors 012 */
		bitget_check(18);
		m_cs_factor[0][i] = m_c_value[i] * m_sf_table[mac_bitget(6)];
		m_cs_factor[1][i] = m_c_value[i] * m_sf_table[mac_bitget(6)];
		m_cs_factor[2][i] = m_c_value[i] * m_sf_table[mac_bitget(6)];
		goto dispatch;
	case 1:	/* 2 factors 002 */
		bitget_check(12);
		m_cs_factor[1][i] = m_cs_factor[0][i] = m_c_value[i] * m_sf_table[mac_bitget(6)];
		m_cs_factor[2][i] = m_c_value[i] * m_sf_table[mac_bitget(6)];
		goto dispatch;
	case 2:	/* 1 factor 000 */
		bitget_check(6);
		m_cs_factor[2][i] = m_cs_factor[1][i] = m_cs_factor[0][i] = m_c_value[i] * m_sf_table[mac_bitget(6)];
		goto dispatch;
	case 3:	/* 2 factors 022 */
		bitget_check(12);
		m_cs_factor[0][i] = m_c_value[i] * m_sf_table[mac_bitget(6)];
		m_cs_factor[2][i] = m_cs_factor[1][i] = m_c_value[i] * m_sf_table[mac_bitget(6)];
		goto dispatch;
	case 4:	/* no allo */
		goto dispatch;
	case 5:	/* all done */
		;
	}
}

extern char m_group3_table[32][3];
extern char m_group5_table[128][3];
extern short m_group9_table[1024][3];
int bitget(int n);
void bitget_skip(int n);
void unpack_samp()	/* unpack samples */
{
	int i, j, k;
	float *s;
	int n;
	long tmp;

	s = m_sample;
	for (i = 0; i < 3; i++) {	/* 3 groups of scale factors */
		for (j = 0; j < 4; j++) {
			k = -1;
dispatch:
			switch (m_samp_dispatch[++k]) {
			case 0:	/* no bits */
				s[k] = 0.0F;
				s[k + 64] = 0.0F;
				s[k + 128] = 0.0F;
				goto dispatch;
			case 1:
				bitget_check(5);
				n = mac_bitget(5);
				s[k] = m_cs_factor[i][k] * m_group3_table[n][0];
				s[k + 64] = m_cs_factor[i][k] * m_group3_table[n][1];
				s[k + 128] = m_cs_factor[i][k] * m_group3_table[n][2];
				goto dispatch;
			case 2:
				bitget_check(7);
				n = mac_bitget(7);
				s[k] = m_cs_factor[i][k] * m_group5_table[n][0];
				s[k + 64] = m_cs_factor[i][k] * m_group5_table[n][1];
				s[k + 128] = m_cs_factor[i][k] * m_group5_table[n][2];
				goto dispatch;
			case 3:
				bitget_check(9);
				s[k] = m_cs_factor[i][k] * (mac_bitget(3) - 3);
				s[k + 64] = m_cs_factor[i][k] * (mac_bitget(3) - 3);
				s[k + 128] = m_cs_factor[i][k] * (mac_bitget(3) - 3);
				goto dispatch;
			case 4:
				bitget_check(10);
				n = mac_bitget(10);
				s[k] = m_cs_factor[i][k] * m_group9_table[n][0];
				s[k + 64] = m_cs_factor[i][k] * m_group9_table[n][1];
				s[k + 128] = m_cs_factor[i][k] * m_group9_table[n][2];
				goto dispatch;
			case 5:
				bitget_check(12);
				s[k] = m_cs_factor[i][k] * (mac_bitget(4) - 7);
				s[k + 64] = m_cs_factor[i][k] * (mac_bitget(4) - 7);
				s[k + 128] = m_cs_factor[i][k] * (mac_bitget(4) - 7);
				goto dispatch;
			case 6:
				bitget_check(15);
				s[k] = m_cs_factor[i][k] * (mac_bitget(5) - 15);
				s[k + 64] = m_cs_factor[i][k] * (mac_bitget(5) - 15);
				s[k + 128] = m_cs_factor[i][k] * (mac_bitget(5) - 15);
				goto dispatch;
			case 7:
				bitget_check(18);
				s[k] = m_cs_factor[i][k] * (mac_bitget(6) - 31);
				s[k + 64] = m_cs_factor[i][k] * (mac_bitget(6) - 31);
				s[k + 128] = m_cs_factor[i][k] * (mac_bitget(6) - 31);
				goto dispatch;
			case 8:
				bitget_check(21);
				s[k] = m_cs_factor[i][k] * (mac_bitget(7) - 63);
				s[k + 64] = m_cs_factor[i][k] * (mac_bitget(7) - 63);
				s[k + 128] = m_cs_factor[i][k] * (mac_bitget(7) - 63);
				goto dispatch;
			case 9:
				bitget_check(24);
				s[k] = m_cs_factor[i][k] * (mac_bitget(8) - 127);
				s[k + 64] = m_cs_factor[i][k] * (mac_bitget(8) - 127);
				s[k + 128] = m_cs_factor[i][k] * (mac_bitget(8) - 127);
				goto dispatch;
			case 10:
				bitget_check(18);
				s[k] = m_cs_factor[i][k] * (mac_bitget(9) - 255);
				s[k + 64] = m_cs_factor[i][k] * (mac_bitget(9) - 255);
				bitget_check(9);
				s[k + 128] = m_cs_factor[i][k] * (mac_bitget(9) - 255);
				goto dispatch;
			case 11:
				bitget_check(20);
				s[k] = m_cs_factor[i][k] * (mac_bitget(10) - 511);
				s[k + 64] = m_cs_factor[i][k] * (mac_bitget(10) - 511);
				bitget_check(10);
				s[k + 128] = m_cs_factor[i][k] * (mac_bitget(10) - 511);
				goto dispatch;
			case 12:
				bitget_check(22);
				s[k] = m_cs_factor[i][k] * (mac_bitget(11) - 1023);
				s[k + 64] = m_cs_factor[i][k] * (mac_bitget(11) - 1023);
				bitget_check(11);
				s[k + 128] = m_cs_factor[i][k] * (mac_bitget(11) - 1023);
				goto dispatch;
			case 13:
				bitget_check(24);
				s[k] = m_cs_factor[i][k] * (mac_bitget(12) - 2047);
				s[k + 64] = m_cs_factor[i][k] * (mac_bitget(12) - 2047);
				bitget_check(12);
				s[k + 128] = m_cs_factor[i][k] * (mac_bitget(12) - 2047);
				goto dispatch;
			case 14:
				s[k] = m_cs_factor[i][k] * (bitget(13) - 4095);
				s[k + 64] = m_cs_factor[i][k] * (bitget(13) - 4095);
				s[k + 128] = m_cs_factor[i][k] * (bitget(13) - 4095);
				goto dispatch;
			case 15:
				s[k] = m_cs_factor[i][k] * (bitget(14) - 8191);
				s[k + 64] = m_cs_factor[i][k] * (bitget(14) - 8191);
				s[k + 128] = m_cs_factor[i][k] * (bitget(14) - 8191);
				goto dispatch;
			case 16:
				s[k] = m_cs_factor[i][k] * (bitget(15) - 16383);
				s[k + 64] = m_cs_factor[i][k] * (bitget(15) - 16383);
				s[k + 128] = m_cs_factor[i][k] * (bitget(15) - 16383);
				goto dispatch;
			case 17:
				s[k] = m_cs_factor[i][k] * (bitget(16) - 32767);
				s[k + 64] = m_cs_factor[i][k] * (bitget(16) - 32767);
				s[k + 128] = m_cs_factor[i][k] * (bitget(16) - 32767);
				goto dispatch;
			case 18:
				s[k] = 0.0F;
				s[k + 1] = 0.0F;
				s[k + 64] = 0.0F;
				s[k + 65] = 0.0F;
				s[k + 128] = 0.0F;
				s[k + 129] = 0.0F;
				k++;
				goto dispatch;
			case 19:
				n = bitget(5);
				s[k] = m_cs_factor[i][k] * m_group3_table[n][0];
				s[k + 1] = m_cs_factor[i][k + 1] * m_group3_table[n][0];
				s[k + 64] = m_cs_factor[i][k] * m_group3_table[n][1];
				s[k + 65] = m_cs_factor[i][k + 1] * m_group3_table[n][1];
				s[k + 128] = m_cs_factor[i][k] * m_group3_table[n][2];
				s[k + 129] = m_cs_factor[i][k + 1] * m_group3_table[n][2];
				k++;
				goto dispatch;
			case 20:
				n = bitget(7);
				s[k] = m_cs_factor[i][k] * m_group5_table[n][0];
				s[k + 1] = m_cs_factor[i][k + 1] * m_group5_table[n][0];
				s[k + 64] = m_cs_factor[i][k] * m_group5_table[n][1];
				s[k + 65] = m_cs_factor[i][k + 1] * m_group5_table[n][1];
				s[k + 128] = m_cs_factor[i][k] * m_group5_table[n][2];
				s[k + 129] = m_cs_factor[i][k + 1] * m_group5_table[n][2];
				k++;
				goto dispatch;
			case 21:
				tmp = bitget(3) - 3;
				s[k] = m_cs_factor[i][k] * tmp;
				s[k + 1] = m_cs_factor[i][k + 1] * tmp;
				tmp = bitget(3) - 3;
				s[k + 64] = m_cs_factor[i][k] * tmp;
				s[k + 65] = m_cs_factor[i][k + 1] * tmp;
				tmp = bitget(3) - 3;
				s[k + 128] = m_cs_factor[i][k] * tmp;
				s[k + 129] = m_cs_factor[i][k + 1] * tmp;
				k++;
				goto dispatch;
			case 22:
				n = bitget(10);
				s[k] = m_cs_factor[i][k] * m_group9_table[n][0];
				s[k + 1] = m_cs_factor[i][k + 1] * m_group9_table[n][0];
				s[k + 64] = m_cs_factor[i][k] * m_group9_table[n][1];
				s[k + 65] = m_cs_factor[i][k + 1] * m_group9_table[n][1];
				s[k + 128] = m_cs_factor[i][k] * m_group9_table[n][2];
				s[k + 129] = m_cs_factor[i][k + 1] * m_group9_table[n][2];
				k++;
				goto dispatch;
			case 23:
				tmp = bitget(4) - 7;
				s[k] = m_cs_factor[i][k] * tmp;
				s[k + 1] = m_cs_factor[i][k + 1] * tmp;
				tmp = bitget(4) - 7;
				s[k + 64] = m_cs_factor[i][k] * tmp;
				s[k + 65] = m_cs_factor[i][k + 1] * tmp;
				tmp = bitget(4) - 7;
				s[k + 128] = m_cs_factor[i][k] * tmp;
				s[k + 129] = m_cs_factor[i][k + 1] * tmp;
				k++;
				goto dispatch;
			case 24:
				tmp = bitget(5) - 15;
				s[k] = m_cs_factor[i][k] * tmp;
				s[k + 1] = m_cs_factor[i][k + 1] * tmp;
				tmp = bitget(5) - 15;
				s[k + 64] = m_cs_factor[i][k] * tmp;
				s[k + 65] = m_cs_factor[i][k + 1] * tmp;
				tmp = bitget(5) - 15;
				s[k + 128] = m_cs_factor[i][k] * tmp;
				s[k + 129] = m_cs_factor[i][k + 1] * tmp;
				k++;
				goto dispatch;
			case 25:
				tmp = bitget(6) - 31;
				s[k] = m_cs_factor[i][k] * tmp;
				s[k + 1] = m_cs_factor[i][k + 1] * tmp;
				tmp = bitget(6) - 31;
				s[k + 64] = m_cs_factor[i][k] * tmp;
				s[k + 65] = m_cs_factor[i][k + 1] * tmp;
				tmp = bitget(6) - 31;
				s[k + 128] = m_cs_factor[i][k] * tmp;
				s[k + 129] = m_cs_factor[i][k + 1] * tmp;
				k++;
				goto dispatch;
			case 26:
				tmp = bitget(7) - 63;
				s[k] = m_cs_factor[i][k] * tmp;
				s[k + 1] = m_cs_factor[i][k + 1] * tmp;
				tmp = bitget(7) - 63;
				s[k + 64] = m_cs_factor[i][k] * tmp;
				s[k + 65] = m_cs_factor[i][k + 1] * tmp;
				tmp = bitget(7) - 63;
				s[k + 128] = m_cs_factor[i][k] * tmp;
				s[k + 129] = m_cs_factor[i][k + 1] * tmp;
				k++;
				goto dispatch;
			case 27:
				tmp = bitget(8) - 127;
				s[k] = m_cs_factor[i][k] * tmp;
				s[k + 1] = m_cs_factor[i][k + 1] * tmp;
				tmp = bitget(8) - 127;
				s[k + 64] = m_cs_factor[i][k] * tmp;
				s[k + 65] = m_cs_factor[i][k + 1] * tmp;
				tmp = bitget(8) - 127;
				s[k + 128] = m_cs_factor[i][k] * tmp;
				s[k + 129] = m_cs_factor[i][k + 1] * tmp;
				k++;
				goto dispatch;
			case 28:
				tmp = bitget(9) - 255;
				s[k] = m_cs_factor[i][k] * tmp;
				s[k + 1] = m_cs_factor[i][k + 1] * tmp;
				tmp = bitget(9) - 255;
				s[k + 64] = m_cs_factor[i][k] * tmp;
				s[k + 65] = m_cs_factor[i][k + 1] * tmp;
				tmp = bitget(9) - 255;
				s[k + 128] = m_cs_factor[i][k] * tmp;
				s[k + 129] = m_cs_factor[i][k + 1] * tmp;
				k++;
				goto dispatch;
			case 29:
				tmp = bitget(10) - 511;
				s[k] = m_cs_factor[i][k] * tmp;
				s[k + 1] = m_cs_factor[i][k + 1] * tmp;
				tmp = bitget(10) - 511;
				s[k + 64] = m_cs_factor[i][k] * tmp;
				s[k + 65] = m_cs_factor[i][k + 1] * tmp;
				tmp = bitget(10) - 511;
				s[k + 128] = m_cs_factor[i][k] * tmp;
				s[k + 129] = m_cs_factor[i][k + 1] * tmp;
				k++;
				goto dispatch;
			case 30:
				tmp = bitget(11) - 1023;
				s[k] = m_cs_factor[i][k] * tmp;
				s[k + 1] = m_cs_factor[i][k + 1] * tmp;
				tmp = bitget(11) - 1023;
				s[k + 64] = m_cs_factor[i][k] * tmp;
				s[k + 65] = m_cs_factor[i][k + 1] * tmp;
				tmp = bitget(11) - 1023;
				s[k + 128] = m_cs_factor[i][k] * tmp;
				s[k + 129] = m_cs_factor[i][k + 1] * tmp;
				k++;
				goto dispatch;
			case 31:
				tmp = bitget(12) - 2047;
				s[k] = m_cs_factor[i][k] * tmp;
				s[k + 1] = m_cs_factor[i][k + 1] * tmp;
				tmp = bitget(12) - 2047;
				s[k + 64] = m_cs_factor[i][k] * tmp;
				s[k + 65] = m_cs_factor[i][k + 1] * tmp;
				tmp = bitget(12) - 2047;
				s[k + 128] = m_cs_factor[i][k] * tmp;
				s[k + 129] = m_cs_factor[i][k + 1] * tmp;
				k++;
				goto dispatch;
			case 32:
				tmp = bitget(13) - 4095;
				s[k] = m_cs_factor[i][k] * tmp;
				s[k + 1] = m_cs_factor[i][k + 1] * tmp;
				tmp = bitget(13) - 4095;
				s[k + 64] = m_cs_factor[i][k] * tmp;
				s[k + 65] = m_cs_factor[i][k + 1] * tmp;
				tmp = bitget(13) - 4095;
				s[k + 128] = m_cs_factor[i][k] * tmp;
				s[k + 129] = m_cs_factor[i][k + 1] * tmp;
				k++;
				goto dispatch;
			case 33:
				tmp = bitget(14) - 8191;
				s[k] = m_cs_factor[i][k] * tmp;
				s[k + 1] = m_cs_factor[i][k + 1] * tmp;
				tmp = bitget(14) - 8191;
				s[k + 64] = m_cs_factor[i][k] * tmp;
				s[k + 65] = m_cs_factor[i][k + 1] * tmp;
				tmp = bitget(14) - 8191;
				s[k + 128] = m_cs_factor[i][k] * tmp;
				s[k + 129] = m_cs_factor[i][k + 1] * tmp;
				k++;
				goto dispatch;
			case 34:
				tmp = bitget(15) - 16383;
				s[k] = m_cs_factor[i][k] * tmp;
				s[k + 1] = m_cs_factor[i][k + 1] * tmp;
				tmp = bitget(15) - 16383;
				s[k + 64] = m_cs_factor[i][k] * tmp;
				s[k + 65] = m_cs_factor[i][k + 1] * tmp;
				tmp = bitget(15) - 16383;
				s[k + 128] = m_cs_factor[i][k] * tmp;
				s[k + 129] = m_cs_factor[i][k + 1] * tmp;
				k++;
				goto dispatch;
			case 35:
				tmp = bitget(16) - 32767;
				s[k] = m_cs_factor[i][k] * tmp;
				s[k + 1] = m_cs_factor[i][k + 1] * tmp;
				tmp = bitget(16) - 32767;
				s[k + 64] = m_cs_factor[i][k] * tmp;
				s[k + 65] = m_cs_factor[i][k + 1] * tmp;
				tmp = bitget(16) - 32767;
				s[k + 128] = m_cs_factor[i][k] * tmp;
				s[k + 129] = m_cs_factor[i][k + 1] * tmp;
				k++;
				goto dispatch;
			case 37:
				bitget_skip(m_bit_skip);
			case 36:
				s += 192;
				break;
			}
		}
	}
}

