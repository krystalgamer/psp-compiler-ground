#include "common.h"

INCLUDE_ASM("tmp/asm/UTST99261/BOOT/nonmatchings/mp3/l3huff", huffman);

void mac_bitget_check(int n);
int mac_bitget(int n);
int mac_bitget2(int n);
int mac_bitget_1bit(void);
void mac_bitget_purge(int n);
int bitget_overrun(void);
extern const unsigned char quad_table_a[][2];

int huffman_quad(int xy[][4], int n, int nbits, int ntable)
{
	int i;
	int v;
	int w;
	int x;
	int y;
	int code, cbits, p;
	int ncode = -1;
	int last = 15;
	int nquad = n >> 2;

	if (ntable == 0) {
		for (i = 0; i < nquad; i++) {
			if (nbits <= 0)
				break;
			mac_bitget_check(10);
			p = mac_bitget2(6);
			cbits = quad_table_a[p][0];
			nbits -= cbits;
			mac_bitget_purge(cbits);
			code = quad_table_a[p][1];
			if (code) {
				last = code;
				ncode = i;
			}
			x = (code >> 3) & 1;
			y = (code >> 2) & 1;
			v = (code >> 1) & 1;
			w = code & 1;
			if (x) {
				nbits--;
				if (mac_bitget_1bit())
					x = -x;
			}
			if (y) {
				nbits--;
				if (mac_bitget_1bit())
					y = -y;
			}
			if (v) {
				nbits--;
				if (mac_bitget_1bit())
					v = -v;
			}
			if (w) {
				nbits--;
				if (mac_bitget_1bit())
					w = -w;
			}
			xy[i][0] = x;
			xy[i][1] = y;
			xy[i][2] = v;
			xy[i][3] = w;
			if (bitget_overrun())
				break;
		}
		if (nbits < 0) {
			i--;
			xy[i][0] = 0;
			xy[i][1] = 0;
			xy[i][2] = 0;
			xy[i][3] = 0;
		}
		ncode = (ncode + 1) << 2;
		if ((last & 3) == 0)
			ncode -= 2;
		return ncode;
	} else {
		for (i = 0; i < nquad; i++) {
			if (nbits < 4)
				break;
			mac_bitget_check(8);
			code = mac_bitget(4) ^ 15;
			nbits -= 4;
			if (code) {
				last = code;
				ncode = i;
			}
			x = (code >> 3) & 1;
			y = (code >> 2) & 1;
			v = (code >> 1) & 1;
			w = code & 1;
			if (x) {
				nbits--;
				if (mac_bitget_1bit())
					x = -x;
			}
			if (y) {
				nbits--;
				if (mac_bitget_1bit())
					y = -y;
			}
			if (v) {
				nbits--;
				if (mac_bitget_1bit())
					v = -v;
			}
			if (w) {
				nbits--;
				if (mac_bitget_1bit())
					w = -w;
			}
			xy[i][0] = x;
			xy[i][1] = y;
			xy[i][2] = v;
			xy[i][3] = w;
			if (bitget_overrun())
				break;
		}
		if (nbits < 0) {
			i--;
			xy[i][0] = 0;
			xy[i][1] = 0;
			xy[i][2] = 0;
			xy[i][3] = 0;
		}
		ncode = (ncode + 1) << 2;
		if ((last & 3) == 0)
			ncode -= 2;
		return ncode;
	}
}

