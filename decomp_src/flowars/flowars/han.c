#include "common.h"


/* declarations recovered from DWARF */
typedef struct SceGimPicture SceGimPicture;
struct SceGimPicture;

extern short int johab_table[2350];
extern int bul_cho1[30];
extern int bul_cho2[30];
extern int bul_jung[21];
extern int bul_jong[30];
extern int letter_table[7][27];
extern SceGimPicture *g_font_han;
extern SceGimPicture *g_font_eng;


/* SDK functions (tools/sdk_protos.h) */
unsigned int strlen(const char *s);
void *malloc(unsigned int size);
void free(void *p);


char *strcpy(char *dst, const char *src);
static void draw_han_font(int ax, int ay, int px, int py, int code, int color, float scale_x, float scale_y);
static int draw_eng_font(int ax, int ay, int px, int py, int code, int color, float scale_x, float scale_y);
void printhanln_scale(int ax, int ay, int color, char *str, float scale_x, float scale_y);
void sceGimPictureActivate(SceGimPicture *picture);
void sceGuColor(unsigned int color);
void sceGuSpriteMode(int a0, int a1, int a2, int a3);
void sceGuDrawSprite(int x, int y, int z, int u, int v, int flip, int rotation);
short int map_wansung_to_johab(unsigned char first, unsigned char last);

static void draw_han_font(int ax, int ay, int px, int py, int code, int color, float scale_x, float scale_y)
{
	int cho, bcho;
	int jung, bjung;
	int jong, bjong;
	int has_jong;
	int x, y;

//{
	cho = (code >> 10) & 0x1F;
	jung = (code >> 5) & 0x1F;
	jong = code & 0x1F;
	has_jong = (jong >= 2 && jong <= 29 && jong != 18);
	if (has_jong) bcho = bul_cho2[jung]; else bcho = bul_cho1[jung];
	bjung = bul_jung[cho];
	if (has_jong && bjung != -1) bjung += 2;
	bjong = bul_jong[jung];
//}
	sceGimPictureActivate(g_font_han);
	sceGuSpriteMode(12, 12, 12, 12);
	sceGuColor(color);
	if (cho >= 2 && cho <= 20) {
		x = cho * 12 - 24;
		if (bcho == -1)
			bcho = 0;
		y = bcho * 12;
		sceGuDrawSprite(ax + px * 6, ay + py * 12, 0, x, y, 0, 0);
	}
	if (jung >= 3 && jung <= 29) {
		x = jung * 12 - 24;
		if (bjung != -1) {
			y = bjung * 12 + 96;
			sceGuDrawSprite(ax + px * 6, ay + py * 12, 0, x, y, 0, 0);
		}
	}
	if (jong >= 2 && jong <= 29) {
		x = jong * 12 - 24;
		if (bjong != -1) {
			y = bjong * 12 + 144;
			sceGuDrawSprite(ax + px * 6, ay + py * 12 + 1, 0, x, y, 0, 0);
		}
	}
}


static int draw_eng_font(int ax, int ay, int px, int py, int code, int color, float scale_x, float scale_y)
{
	int x;
	int y;

	code -= 32;
	x = (code % 16) * 6;
	y = (code / 16) * 12;
	if (code < 0 || code > 96)
		return 0;
	sceGimPictureActivate(g_font_eng);
	sceGuSpriteMode(6, 12, 6, 12);
	sceGuColor(color);
	sceGuDrawSprite(ax + px * 6, ay + py * 12, 0, x, y, 0, 0);
	return 1;
}

void printhanln_scale(int ax, int ay, int color, char *str, float scale_x, float scale_y)
{
	int index;
	char ch;
	int code;
	int x;
	int y;

	index = 0;


	x = y = 0;
	for (;;) {
		ch = str[index++];
		if (ch == 0)
			break;
		if (ch == '\n') {
			y++;
			x = 0;
			if (y > 16)
				break;
		}

		if ((unsigned int)ch >> 31) {
			code = (unsigned char)str[index++] | (ch << 8);
			draw_han_font(ax, ay, x, y, code, color, scale_x, scale_y);
			x += 2;
		} else {
			x += draw_eng_font(ax, ay, x, y, ch, color, scale_x, scale_y);
		}
	}
}

void printhanln(int ax, int ay, int color, signed char *str) {
    printhanln_scale(ax, ay, color, str, 1.0f, 1.0f);
}

void printwanln(int ax, int ay, int color, signed char *str) {
    signed char *temp_v0;

    temp_v0 = malloc(strlen(str) + 1);
    wansung_to_johab(temp_v0, str);
    printhanln_scale(ax, ay, color, temp_v0, 1.0f, 1.0f);
    free(temp_v0);
}

unsigned int make_han(unsigned int cho, unsigned int jung, unsigned int jong) {
    unsigned int temp_v0;

    temp_v0 = ((cho << 0xA) | (jung << 5) | jong | 0x8000) & 0xFFFF;
    return (temp_v0 >> 8) | ((temp_v0 << 8) & 0xFF00);
}

short int map_wansung_to_johab(unsigned char first, unsigned char last)
{
	unsigned int index1;
	unsigned int index2;
	unsigned int index;

	index1 = first - 0xB0;
	index2 = last - 0xA1;
	index = index1 * 94 + index2;
	if (index < 2350)
		return johab_table[index];
	return 0;
}

void wansung_to_johab(char *dst, char *src)
{
	strcpy(dst, src);
	char *p = dst;
	while (*p) {
		if ((unsigned int)*p >> 31) {
			unsigned short r = map_wansung_to_johab(p[0], p[1]);
			*p = r >> 8;
			p++;
			*p = r;
		}
		p++;
	}
}
