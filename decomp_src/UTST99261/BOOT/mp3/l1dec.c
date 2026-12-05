#include "common.h"
#include "mp3dec.h"

typedef void (*SBT_PROC)(float *, void *, int);

extern float m_sample[2304];
extern int m_nsb_limit;
extern SBT_PROC m_sbt_proc;
extern int m_stereo_sb;
extern int m_ballo[64];		/* set by unpack_ba */
extern unsigned int m_samp_dispatch[66];	/* set by unpack_ba */
extern float m_c_value[64];	/* set by unpack_ba */
extern float m_sf_table[64];
extern float m_cs_factor[3][64];

/* defined here in the original; the data stays in asm */
extern float m_look_c_valueL1[18];
extern float *m_cs_factorL1;
extern int m_nbatL1;
extern int m_bit_skip;

/* static const in the original; the tables stay in asm */
#define look_joint look_joint_10FE70
extern const int look_joint[16];
extern const int bat_bit_masterL1[16];

void bitget_init(unsigned char *buf);
void bitget_check(int n);
int mac_bitget(int n);
int bitget(int n);
void bitget_skip(int n);

void unpack_baL1();
void unpack_sfL1();
void unpack_sampL1();

void L1decode_frame(MPEG_HEADER *h, byte *mpeg, byte *pcm)
{
	int crc_size;

	crc_size = (h->error_prot) ? 2 : 0;
	bitget_init(mpeg + crc_size + 4);
	m_stereo_sb = look_joint[(h->mode << 2) + h->mode_ext];
	unpack_baL1();		/* unpack bit allocation */
	unpack_sfL1();		/* unpack scale factor */
	unpack_sampL1();	/* unpack samples */
	m_sbt_proc(m_sample, pcm, 12);
}

void unpack_baL1()
{
	int j;
	int nstereo;

	m_bit_skip = 0;
	nstereo = m_stereo_sb;

	for (j = 0; j < m_nbatL1; j++) {
		bitget_check(4);
		m_ballo[j] = m_samp_dispatch[j] = mac_bitget(4);
		if (j >= m_nsb_limit)
			m_bit_skip += bat_bit_masterL1[m_samp_dispatch[j]];
		m_c_value[j] = m_look_c_valueL1[m_samp_dispatch[j]];
		if (--nstereo < 0) {
			m_ballo[j + 1] = m_ballo[j];
			m_samp_dispatch[j] += 15;	/* flag as joint */
			m_samp_dispatch[j + 1] = m_samp_dispatch[j];	/* flag for sf */
			m_c_value[j + 1] = m_c_value[j];
			j++;
		}
	}
	/*-- terminate with bit skip and end --*/
	m_samp_dispatch[m_nsb_limit] = 31;
	m_samp_dispatch[j] = 30;
}

void unpack_sfL1()	/* unpack scale factor */
{			/* combine dequant and scale factors */
	int i;

	for (i = 0; i < m_nbatL1; i++) {
		if (m_ballo[i]) {
			bitget_check(6);
			m_cs_factorL1[i] = m_c_value[i] * m_sf_table[mac_bitget(6)];
		}
	}
	/*-- done --*/
}

INCLUDE_RODATA("tmp/asm/UTST99261/BOOT/nonmatchings/mp3/l1dec", look_joint_10FE70);

INCLUDE_RODATA("tmp/asm/UTST99261/BOOT/nonmatchings/mp3/l1dec", bat_bit_masterL1);

void unpack_sampL1()
{
	int j, k;
	float *s;
	int tmp;

	s = m_sample;
	for (j = 0; j < 12; j++) {
		k = -1;
dispatch:
		switch (m_samp_dispatch[++k]) {
		case 0:	/* no bits */
			s[k] = 0.0F;
			goto dispatch;
		case 1:
			s[k] = m_cs_factorL1[k] * (bitget(2) - 1);
			goto dispatch;
		case 2:
			s[k] = m_cs_factorL1[k] * (bitget(3) - 3);
			goto dispatch;
		case 3:
			s[k] = m_cs_factorL1[k] * (bitget(4) - 7);
			goto dispatch;
		case 4:
			s[k] = m_cs_factorL1[k] * (bitget(5) - 15);
			goto dispatch;
		case 5:
			s[k] = m_cs_factorL1[k] * (bitget(6) - 31);
			goto dispatch;
		case 6:
			s[k] = m_cs_factorL1[k] * (bitget(7) - 63);
			goto dispatch;
		case 7:
			s[k] = m_cs_factorL1[k] * (bitget(8) - 127);
			goto dispatch;
		case 8:
			s[k] = m_cs_factorL1[k] * (bitget(9) - 255);
			goto dispatch;
		case 9:
			s[k] = m_cs_factorL1[k] * (bitget(10) - 511);
			goto dispatch;
		case 10:
			s[k] = m_cs_factorL1[k] * (bitget(11) - 1023);
			goto dispatch;
		case 11:
			s[k] = m_cs_factorL1[k] * (bitget(12) - 2047);
			goto dispatch;
		case 12:
			s[k] = m_cs_factorL1[k] * (bitget(13) - 4095);
			goto dispatch;
		case 13:
			s[k] = m_cs_factorL1[k] * (bitget(14) - 8191);
			goto dispatch;
		case 14:
			s[k] = m_cs_factorL1[k] * (bitget(15) - 16383);
			goto dispatch;
		case 15:
			s[k + 1] = s[k] = 0.0F;
			k++;
			goto dispatch;
		case 16:
			tmp = bitget(2) - 1;
			s[k] = m_cs_factorL1[k] * tmp;
			s[k + 1] = m_cs_factorL1[k + 1] * tmp;
			k++;
			goto dispatch;
		case 17:
			tmp = bitget(3) - 3;
			s[k] = m_cs_factorL1[k] * tmp;
			s[k + 1] = m_cs_factorL1[k + 1] * tmp;
			k++;
			goto dispatch;
		case 18:
			tmp = bitget(4) - 7;
			s[k] = m_cs_factorL1[k] * tmp;
			s[k + 1] = m_cs_factorL1[k + 1] * tmp;
			k++;
			goto dispatch;
		case 19:
			tmp = bitget(5) - 15;
			s[k] = m_cs_factorL1[k] * tmp;
			s[k + 1] = m_cs_factorL1[k + 1] * tmp;
			k++;
			goto dispatch;
		case 20:
			tmp = bitget(6) - 31;
			s[k] = m_cs_factorL1[k] * tmp;
			s[k + 1] = m_cs_factorL1[k + 1] * tmp;
			k++;
			goto dispatch;
		case 21:
			tmp = bitget(7) - 63;
			s[k] = m_cs_factorL1[k] * tmp;
			s[k + 1] = m_cs_factorL1[k + 1] * tmp;
			k++;
			goto dispatch;
		case 22:
			tmp = bitget(8) - 127;
			s[k] = m_cs_factorL1[k] * tmp;
			s[k + 1] = m_cs_factorL1[k + 1] * tmp;
			k++;
			goto dispatch;
		case 23:
			tmp = bitget(9) - 255;
			s[k] = m_cs_factorL1[k] * tmp;
			s[k + 1] = m_cs_factorL1[k + 1] * tmp;
			k++;
			goto dispatch;
		case 24:
			tmp = bitget(10) - 511;
			s[k] = m_cs_factorL1[k] * tmp;
			s[k + 1] = m_cs_factorL1[k + 1] * tmp;
			k++;
			goto dispatch;
		case 25:
			tmp = bitget(11) - 1023;
			s[k] = m_cs_factorL1[k] * tmp;
			s[k + 1] = m_cs_factorL1[k + 1] * tmp;
			k++;
			goto dispatch;
		case 26:
			tmp = bitget(12) - 2047;
			s[k] = m_cs_factorL1[k] * tmp;
			s[k + 1] = m_cs_factorL1[k + 1] * tmp;
			k++;
			goto dispatch;
		case 27:
			tmp = bitget(13) - 4095;
			s[k] = m_cs_factorL1[k] * tmp;
			s[k + 1] = m_cs_factorL1[k + 1] * tmp;
			k++;
			goto dispatch;
		case 28:
			tmp = bitget(14) - 8191;
			s[k] = m_cs_factorL1[k] * tmp;
			s[k + 1] = m_cs_factorL1[k + 1] * tmp;
			k++;
			goto dispatch;
		case 29:
			tmp = bitget(15) - 16383;
			s[k] = m_cs_factorL1[k] * tmp;
			s[k + 1] = m_cs_factorL1[k + 1] * tmp;
			k++;
			goto dispatch;
		case 31:
			bitget_skip(m_bit_skip);
		case 30:
			s += 64;
			break;
		}
	}
}
