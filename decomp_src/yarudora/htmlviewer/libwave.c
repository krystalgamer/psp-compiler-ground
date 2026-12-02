/* cflags: -O2 -frename-registers */
#include "common.h"
#include "libwave_sdk.h"

static __inline__ void wclr_i(void *dst, unsigned int n)
{
	char *p = dst;
	unsigned int i;

	for (i = 0; i < n; i++)
		*p++ = 0;
}

static __inline__ void wcpy_i(void *dst, const void *src, unsigned int n)
{
	char *d = dst;
	const char *s = src;
	unsigned int i;

	for (i = 0; i < n; i++)
		*d++ = *s++;
}

int sceWaveInit(void)
{
	if (D_0069E370 != 0)
		return 0x80440001;
	D_0069F6C8 = D_0069E378;
	D_0069F6C4 = D_0069E3E8;
	wclr_i(D_0069F1F8, sizeof(D_0069F1F8));
	wclr_i(D_0069F458, sizeof(D_0069F458));
	D_0069F6B8.ch = sceAudioChReserve(-1, 0x1c0, 0);
	if (D_0069F6B8.ch < 0)
		return 0x80440001;
	D_0069F6CC[0] = sceAudioChReserve(-1, 0x100, 0);
	if (D_0069F6CC[0] < 0) {
		sceAudioChRelease(D_0069F6B8.ch);
		return 0x80440001;
	}
	D_0069F6CC[1] = sceAudioChReserve(-1, 0x100, 0);
	if (D_0069F6CC[1] < 0) {
		sceAudioChRelease(D_0069F6B8.ch);
		sceAudioChRelease(D_0069F6CC[0]);
		return 0x80440001;
	}
	D_0069F6CC[2] = sceAudioChReserve(-1, 0x100, 0);
	if (D_0069F6CC[2] < 0) {
		sceAudioChRelease(D_0069F6B8.ch);
		sceAudioChRelease(D_0069F6CC[0]);
		sceAudioChRelease(D_0069F6CC[1]);
		return 0x80440001;
	}
	D_0069E370 = 1;
	return 0;
}

int sceWaveSetVoice(unsigned int ch, void *data, int size, int flags)
{
	SceWaveVoice *v;

	if (ch >= 8)
		return 0x80440005;
	if ((unsigned int)size > 0x1800000)
		return 0x80440007;
	if (sceWaveGetStat(ch) != 0)
		return 0x80440009;
	if (!(flags & 0x400)) {
		if (data == NULL)
			return 0x80440006;
		if (size == 0)
			return 0x80440007;
		v = &D_0069F1F8[ch];
		v->data = data;
		v->size = size;
		v->flags = flags;
		v->pos = 0;
		v->stat = 0;
		v->vol_l = 0x1000;
		v->vol_r = 0x1000;
		v->unk3C = 0x70;
		v->unk30 = 0;
		v->unk34 = 0;
		v->unk28 = 0;
		v->unk2C = 0;
		v->unk24 = 0;
		v->unk10 = 0;
		v->unk14 = 0;
		v->unk40 = 0;
	} else {
		if (data != NULL)
			return 0x80440006;
		if (size != 0)
			return 0x80440007;
		v = &D_0069F1F8[ch];
		v->data = data;
		v->size = size;
		v->flags = flags;
		v->pos = 0;
		v->stat = 0;
		v->vol_l = 0x1000;
		v->vol_r = 0x1000;
		v->unk3C = 0x70;
		v->unk30 = 0;
		v->unk34 = 0;
		v->unk28 = 0;
		v->unk2C = 0;
		v->unk24 = 0;
		v->unk10 = 0;
		v->unk14 = 0;
		v->unk40 = 0;
	}
	return 0;
}

int sceWaveSetVolume(unsigned int ch, unsigned int left, unsigned int right)
{
	if (ch >= 8)
		return 0x80440005;
	if (left >= 128)
		return 0x8044000A;
	if (right >= 128)
		return 0x8044000A;
	D_0069F1F8[ch].vol_l = (int)(left << 12) / 127;
	D_0069F1F8[ch].vol_r = (int)(right << 12) / 127;
	return 0;
}

int sceWaveGetVolume(unsigned int ch, int *left, int *right)
{
	if (ch >= 8)
		return 0x80440005;
	if (left == NULL)
		return 0x8044000A;
	if (right == NULL)
		return 0x8044000A;
	if (D_0069F1F8[ch].vol_l <= 0)
		*left = 0;
	else if (D_0069F1F8[ch].vol_l >= 128)
		*left = (D_0069F1F8[ch].vol_l - 1) / 32;
	else
		*left = D_0069F1F8[ch].vol_l / 32;
	if (D_0069F1F8[ch].vol_r <= 0)
		*right = 0;
	else if (D_0069F1F8[ch].vol_r >= 128)
		*right = (D_0069F1F8[ch].vol_r - 1) / 32;
	else
		*right = D_0069F1F8[ch].vol_r / 32;
	return 0;
}

int sceWaveSetVolumeEx(unsigned int ch, unsigned int left, unsigned int right)
{
	if (ch >= 8)
		return 0x80440005;
	if (left > 0x1000)
		return 0x8044000A;
	if (right > 0x1000)
		return 0x8044000A;
	D_0069F1F8[ch].vol_l = left;
	D_0069F1F8[ch].vol_r = right;
	return 0;
}

int sceWaveGetVolumeEx(unsigned int ch, int *left, int *right)
{
	if (ch >= 8)
		return 0x80440005;
	if (left == NULL)
		return 0x8044000A;
	if (right == NULL)
		return 0x8044000A;
	*left = D_0069F1F8[ch].vol_l;
	*right = D_0069F1F8[ch].vol_r;
	return 0;
}

int sceWaveGetRestByte(unsigned int ch, int *rest)
{
	if (ch >= 8)
		return 0x80440005;
	if (rest == NULL)
		return 0x8044000C;
	if (D_0069F1F8[ch].stat == 0)
		*rest = 0;
	else if (!(D_0069F1F8[ch].flags & 0x400))
		*rest = D_0069F1F8[ch].size - D_0069F1F8[ch].pos;
	else
		*rest = 0;
	return 0;
}

int sceWaveGetStat(unsigned int ch)
{
	if (ch >= 8)
		return 0x80440005;
	return D_0069F1F8[ch].stat;
}

int sceWavePlay(unsigned int ch, int left, int right)
{
	if (ch >= 8)
		return 0x80440005;
	if (left < 0 || left >= 128)
		return 0x8044000A;
	if (right < 0 || right >= 128)
		return 0x8044000A;
	if (D_0069F1F8[ch].data == NULL && !(D_0069F1F8[ch].flags & 0x400))
		return 0x80440006;
	if (D_0069F1F8[ch].stat != 0) {
		D_0069F1F8[ch].flags |= 0x110000;
		D_0069F458[ch].stat = 1;
		D_0069F458[ch].vol_l = left * 0x1000 / 127;
		D_0069F458[ch].vol_r = right * 0x1000 / 127;
		D_0069F458[ch].pos = 0;
		D_0069F458[ch].unk30 = 0;
		D_0069F458[ch].unk34 = 0;
		D_0069F458[ch].unk28 = 0;
		D_0069F458[ch].unk2C = 0;
	} else {
		D_0069F1F8[ch].stat = 1;
		D_0069F1F8[ch].vol_l = left * 0x1000 / 127;
		D_0069F1F8[ch].vol_r = right * 0x1000 / 127;
		D_0069F1F8[ch].pos = 0;
		D_0069F1F8[ch].unk30 = 0;
		D_0069F1F8[ch].unk34 = 0;
		D_0069F1F8[ch].unk28 = 0;
		D_0069F1F8[ch].unk2C = 0;
	}
	return 0;
}

int sceWavePlayEx(unsigned int ch, unsigned int left, unsigned int right)
{
	if (ch >= 8)
		return 0x80440005;
	if (left > 0x1000)
		return 0x8044000A;
	if (right > 0x1000)
		return 0x8044000A;
	if (D_0069F1F8[ch].data == NULL && !(D_0069F1F8[ch].flags & 0x400))
		return 0x80440006;
	if (D_0069F1F8[ch].stat != 0) {
		D_0069F1F8[ch].flags |= 0x110000;
		D_0069F458[ch].stat = 1;
		D_0069F458[ch].vol_l = left;
		D_0069F458[ch].vol_r = right;
		D_0069F458[ch].pos = 0;
		D_0069F458[ch].unk30 = 0;
		D_0069F458[ch].unk34 = 0;
		D_0069F458[ch].unk28 = 0;
		D_0069F458[ch].unk2C = 0;
	} else {
		D_0069F1F8[ch].stat = 1;
		D_0069F1F8[ch].vol_l = left;
		D_0069F1F8[ch].vol_r = right;
		D_0069F1F8[ch].pos = 0;
		D_0069F1F8[ch].unk30 = 0;
		D_0069F1F8[ch].unk34 = 0;
		D_0069F1F8[ch].unk28 = 0;
		D_0069F1F8[ch].unk2C = 0;
	}
	return 0;
}

int sceWaveStop(unsigned int ch)
{
	int ret = 0x80440005;

	if (ch < 8) {
		if (D_0069F1F8[ch].stat != 0) {
			D_0069F1F8[ch].flags |= 0x120000;
			D_0069F458[ch].stat = 0;
			D_0069F458[ch].pos = 0;
			D_0069F458[ch].unk30 = 0;
			D_0069F458[ch].unk34 = 0;
			D_0069F458[ch].unk28 = 0;
			D_0069F458[ch].unk2C = 0;
		} else {
			D_0069F1F8[ch].pos = 0;
			D_0069F1F8[ch].unk30 = 0;
			D_0069F1F8[ch].unk34 = 0;
			D_0069F1F8[ch].unk28 = 0;
			D_0069F1F8[ch].unk2C = 0;
		}
		ret = 0;
	}
	return ret;
}

int sceWaveAudioSetSample(unsigned int ch, int samplecount)
{
	if (ch >= 4)
		return 0x80440010;
	if ((unsigned int)(samplecount - 64) > 0xff80)
		return 0x80440011;
	if (samplecount & 0x3f)
		return 0x80440011;
	return sceAudioSetChannelDataLen(D_0069F6CC[ch], samplecount);
}

int sceWaveAudioSetVolume(unsigned int ch, unsigned int left, unsigned int right)
{
	if (ch >= 4)
		return 0x80440010;
	if (left > 0x8000)
		return 0x8044000A;
	if (right > 0x8000)
		return 0x8044000A;
	return sceAudioChangeChannelVolume(D_0069F6CC[ch], left, right);
}

int sceWaveAudioWrite(unsigned int ch, unsigned int left, unsigned int right, void *buf)
{
	if (ch >= 4)
		return 0x80440010;
	if (left > 0x8000)
		return 0x8044000A;
	if (right > 0x8000)
		return 0x8044000A;
	return sceAudioOutputPanned(D_0069F6CC[ch], left, right, buf);
}

int sceWaveAudioWriteBlocking(unsigned int ch, unsigned int left, unsigned int right, void *buf)
{
	if (ch >= 4)
		return 0x80440010;
	if (left > 0x8000)
		return 0x8044000A;
	if (right > 0x8000)
		return 0x8044000A;
	return sceAudioOutputPannedBlocking(D_0069F6CC[ch], left, right, buf);
}

int sceWaveStart(int prio)
{
	if (D_0069E370 != 1)
		return 0x80440003;
	if ((unsigned int)(prio - 8) >= 0x70)
		return 0x80440012;
	return func_0000615C(prio);
}

int sceKernelDeleteThread(int thid);
int sceWaveEnd(void)
{
	int i;

	if (D_0069E370 != 3)
		return 0x80440004;
	for (i = 0; i < 8; i++)
		sceWaveStop(i);
	D_0069E374 = 1;
	sceKernelWaitThreadEnd(D_0069F6B8.thid, NULL);
	sceKernelDeleteThread(D_0069F6B8.thid);
	D_0069E374 = 0;
	D_0069E370 = 1;
	return 0;
}

int sceWaveExit(void)
{
	if (D_0069E370 != 1)
		return 0x80440002;
	sceAudioChRelease(D_0069F6B8.ch);
	sceAudioChRelease(D_0069F6CC[0]);
	sceAudioChRelease(D_0069F6CC[1]);
	sceAudioChRelease(D_0069F6CC[2]);
	D_0069F6C4 = NULL;
	D_0069F6C8 = NULL;
	D_0069E370 = 0;
	return 0;
}

int sceWaveSetLoopMode(unsigned int ch, int mode)
{
	if (ch >= 8)
		return 0x80440005;
	if ((unsigned int)(mode - 1) >= 2)
		return 0x80440008;
	D_0069F1F8[ch].flags = (D_0069F1F8[ch].flags & ~0xff) | mode;
	return 0;
}

int sceWavePause(unsigned int ch)
{
	if (ch >= 8)
		return 0x80440005;
	if (D_0069F1F8[ch].stat != 0) {
		D_0069F458[ch].stat = 0;
		D_0069F1F8[ch].flags |= 0x140000;
	}
	return 0;
}

int sceWaveReplay(unsigned int ch)
{
	if (ch >= 8)
		return 0x80440005;
	if (D_0069F1F8[ch].stat == 0)
		D_0069F1F8[ch].stat = 1;
	return 0;
}

void sceWaveAllStop(void)
{
	int i;

	for (i = 0; i < 8; i++)
		sceWaveStop(i);
}

int sceWaveAudioSetFormat(unsigned int ch, int format)
{
	if (ch >= 4)
		return 0x80440010;
	return sceAudioChangeChannelConfig(D_0069F6CC[ch], format);
}

int sceWaveAudioGetRestSample(unsigned int ch)
{
	if (ch >= 4)
		return 0x80440010;
	return sceAudioGetChannelRestLength(D_0069F6CC[ch]);
}

INCLUDE_RODATA("tmp/asm/yarudora/htmlviewer/nonmatchings/libwave", D_000F28E4);
static int func_0000615C(int prio)
{
	D_0069E374 = 0;
	D_0069F6B8.thid = sceKernelCreateThread("SceWaveMain", func_00006200, prio, 0x1000, 0, NULL);
	if (D_0069F6B8.thid < 0)
		return 0x80440003;
	D_0069F6B8.prio = prio;
	if (sceKernelStartThread(D_0069F6B8.thid, sizeof(SceWaveMain), &D_0069F6B8) != 0)
		return 0x80440003;
	sceKernelDelayThread(10000);
	D_0069E370 = 3;
	return 0;
}

static int func_00006200(unsigned int args, void *argp)
{
	SceWaveMain *m = (SceWaveMain *)argp;
	int i = 0;
	int j;

	while (D_0069E374 == 0) {
		if (func_0000631C(D_0069E3F8[i]) == 0) {
			sceKernelDelayThread(10000);
			continue;
		}
		for (j = 1; j < 16; j++)
			func_0000631C(D_0069E3F8[i] + j * 0x70);
		sceAudioOutputBlocking(m->ch, 0x8000, D_0069E3F8[i]);
		i = (i + 1) % 2;
	}
	sceAudioOutputBlocking(m->ch, 0, NULL);
	sceKernelExitThread(0);
	return 0;
}

#ifdef NON_MATCHING
/* near-miss: register allocation/loop invariants differ (size 0x1e0 vs 0x1e8) */
static int func_0000631C(char *buf)
{
	SceWaveVoice *p;
	int ch;
	int n = 0;

	wclr_i(buf, 0x70);
	for (ch = 0, p = D_0069F1F8; ch < 8; ch++, p++) {
		if (p->stat == 0)
			continue;
		n++;
		if (!(p->flags & 0x400)) {
			if (!(p->flags & 0x100)) {
				if (p->data != NULL)
					func_00006648(ch, D_0069F6C8);
			} else {
				if (p->data != NULL)
					func_000068F4(ch, D_0069F6C8);
			}
		} else {
			if (p->unk44 != 0) {
				wclr_i(D_0069F6C8, 0x70);
				if (!(D_0069F1F8[ch].flags & 0x100)) {
					if (((SceWaveCallback)D_0069F1F8[ch].unk44)(ch, D_0069F6C4, 0x10, D_0069F1F8[ch].unk48))
						D_0069F1F8[ch].stat = 0;
					func_00006504(D_0069F6C8, D_0069F6C4, &D_0069F1F8[ch].unk30, &D_0069F1F8[ch].unk34);
				} else {
					if (((SceWaveCallback)D_0069F1F8[ch].unk44)(ch, D_0069F6C8, 0x70, D_0069F1F8[ch].unk48))
						D_0069F1F8[ch].stat = 0;
				}
			}
		}
		func_00006E64(ch, buf, D_0069F6C8);
	}
	return n;
}
#else
INCLUDE_ASM("tmp/asm/yarudora/htmlviewer/nonmatchings/libwave", func_0000631C);
#endif

/* VAG (PS-ADPCM) block decoder: 28 samples from a 16-byte block */
extern const signed char D_000F28E4[2][5];
static int func_00006504(short *dst, unsigned char *vag, int *hist1, int *hist2)
{
	short *out;
	int predict, shift, flags;
	int s1, s2, f0, f1, i, k;
	int d0, d1;

	k = 2;
	flags = vag[0];
	predict = flags >> 4;
	shift = flags & 0xF;
	flags = vag[1];
	s1 = *hist1;
	s2 = *hist2;
	f0 = D_000F28E4[0][predict];
	f1 = D_000F28E4[1][predict];
	if (flags == 7)
		return flags;
	out = dst;
	for (i = 0; i < 14; i++) {
		signed char b = vag[k++];

		d0 = (((b << 28) >> (shift + 10)) + (s1 * f0 + s2 * f1)) >> 6;
		if (d0 > 32767) d0 = 32767;
		if (d0 < -32768) d0 = -32768;
		*out++ = d0;
		d1 = (((b & ~0xF) << (14 - shift)) + (d0 * f0 + s1 * f1)) >> 6;
		if (d1 > 32767) d1 = 32767;
		if (d1 < -32768) d1 = -32768;
		*out++ = d1;
		s2 = d0;
		s1 = d1;
	}
	*hist1 = s1;
	*hist2 = s2;
	return flags;
}

static void func_00006648(int ch, void *dst)
{
	char *data = D_0069F1F8[ch].data;
	int ret;

	wclr_i(dst, 0x70);
	switch ((unsigned char)D_0069F1F8[ch].flags) {
	case 0:
		if (D_0069F1F8[ch].pos + 16 <= D_0069F1F8[ch].size) {
			wcpy_i(D_0069F6C4, data + D_0069F1F8[ch].pos, 16);
			D_0069F1F8[ch].pos += 16;
			func_00006504(dst, D_0069F6C4, &D_0069F1F8[ch].unk30, &D_0069F1F8[ch].unk34);
		} else {
			D_0069F1F8[ch].pos = 0;
			D_0069F1F8[ch].stat = 0;
		}
		break;
	case 1:
		if (D_0069F1F8[ch].size < 16)
			break;
		for (;;) {
			if (D_0069F1F8[ch].pos + 16 <= D_0069F1F8[ch].size) {
				unsigned int i = 0;
				char *d = D_0069F6C4;
				char *s = data + D_0069F1F8[ch].pos;
			cl:
				*d++ = *s++;
				i++;
				if (i < 16)
					goto cl;
				goto decode;
			}
			break;
		}
		D_0069F1F8[ch].pos = D_0069F1F8[ch].unk10;
		wcpy_i(D_0069F6C4, data + D_0069F1F8[ch].pos, 16);
		goto decode;
	case 2:
		if (D_0069F1F8[ch].size < 16)
			break;
		if (D_0069F1F8[ch].pos + 16 <= D_0069F1F8[ch].size) {
			wcpy_i(D_0069F6C4, data + D_0069F1F8[ch].pos, 16);
		} else {
			D_0069F1F8[ch].pos = 0;
			D_0069F1F8[ch].stat = 0;
			break;
		}
	decode:
		ret = func_00006504(dst, D_0069F6C4, &D_0069F1F8[ch].unk30, &D_0069F1F8[ch].unk34);
		switch (ret) {
		case 6:
			D_0069F1F8[ch].unk10 = D_0069F1F8[ch].pos;
			D_0069F1F8[ch].pos += 16;
			break;
		case 3:
			D_0069F1F8[ch].unk14 = D_0069F1F8[ch].pos;
			D_0069F1F8[ch].pos = D_0069F1F8[ch].unk10;
			break;
		default:
			D_0069F1F8[ch].pos += 16;
			break;
		}
		break;
	}
}

static void func_000068F4(int ch, void *dst)
{
	char *data = D_0069F1F8[ch].data;

	if (!(D_0069F1F8[ch].flags & 1)) {
		if (!(D_0069F1F8[ch].flags & 0x200)) {
			if (D_0069F1F8[ch].pos + 0x38 <= D_0069F1F8[ch].size) {
				wcpy_i(dst, data + D_0069F1F8[ch].pos, 0x38);
				D_0069F1F8[ch].pos += 0x38;
			} else {
				int m;

				wclr_i(dst, 0x70);
				m = D_0069F1F8[ch].size - D_0069F1F8[ch].pos;
				wcpy_i(dst, data + D_0069F1F8[ch].pos, m);
				D_0069F1F8[ch].pos = 0;
				D_0069F1F8[ch].stat = 0;
			}
		} else {
			if (D_0069F1F8[ch].pos + 0x70 <= D_0069F1F8[ch].size) {
				wcpy_i(dst, data + D_0069F1F8[ch].pos, 0x70);
				D_0069F1F8[ch].pos += 0x70;
			} else {
				int m;

				wclr_i(dst, 0x70);
				m = D_0069F1F8[ch].size - D_0069F1F8[ch].pos;
				wcpy_i(dst, data + D_0069F1F8[ch].pos, m);
				D_0069F1F8[ch].pos = 0;
				D_0069F1F8[ch].stat = 0;
			}
		}
	} else {
		for (;;) {
			if (!(D_0069F1F8[ch].flags & 0x200)) {
				if (D_0069F1F8[ch].size >= 0x38) {
					if (D_0069F1F8[ch].pos + 0x38 < D_0069F1F8[ch].size) {
						wcpy_i(dst, data + D_0069F1F8[ch].pos, 0x38);
						D_0069F1F8[ch].pos += 0x38;
					} else {
						int m = D_0069F1F8[ch].size - D_0069F1F8[ch].pos;

						wcpy_i(dst, data + D_0069F1F8[ch].pos, m);
						D_0069F1F8[ch].pos = 0;
						wcpy_i((char *)dst + m, data, 0x38 - m);
						D_0069F1F8[ch].pos = 0x38 - m;
					}
				} else {
					int n, rem;

					n = D_0069F1F8[ch].size - D_0069F1F8[ch].pos;
					wcpy_i(dst, data + D_0069F1F8[ch].pos, n);
					D_0069F1F8[ch].pos = 0;
					rem = 0x38 - n;
					for (;;) {
						if (D_0069F1F8[ch].size < rem) {
							wcpy_i((char *)dst + n, data, D_0069F1F8[ch].size);
							n += D_0069F1F8[ch].size;
							rem -= D_0069F1F8[ch].size;
						} else {
							wcpy_i((char *)dst + n, data, rem);
							D_0069F1F8[ch].pos += rem;
							break;
						}
					}
				}
				return;
			}
			break;
		}
		if (D_0069F1F8[ch].size >= 0x70) {
			if (D_0069F1F8[ch].pos + 0x70 < D_0069F1F8[ch].size) {
				wcpy_i(dst, data + D_0069F1F8[ch].pos, 0x70);
				D_0069F1F8[ch].pos += 0x70;
			} else {
				int m = D_0069F1F8[ch].size - D_0069F1F8[ch].pos;

				wcpy_i(dst, data + D_0069F1F8[ch].pos, m);
				D_0069F1F8[ch].pos = 0;
				wcpy_i((char *)dst + m, data, 0x70 - m);
				D_0069F1F8[ch].pos = 0x70 - m;
			}
		} else {
			int n, rem;

			n = D_0069F1F8[ch].size - D_0069F1F8[ch].pos;
			wcpy_i(dst, data + D_0069F1F8[ch].pos, n);
			D_0069F1F8[ch].pos = 0;
			rem = 0x70 - n;
			for (;;) {
				if (D_0069F1F8[ch].size < rem) {
					wcpy_i((char *)dst + n, data, D_0069F1F8[ch].size);
					n += D_0069F1F8[ch].size;
					rem -= D_0069F1F8[ch].size;
				} else {
					wcpy_i((char *)dst + n, data, rem);
					D_0069F1F8[ch].pos += rem;
					break;
				}
			}
		}
	}
}

static void func_00006E64(int ch, short *out, short *src)
{
	int i;
	int l, r, x;

	for (i = 0; i < 28; i++) {
		if (D_0069F1F8[ch].flags & 0x100000) {
			D_0069F1F8[ch].unk38 = (D_0069F1F8[ch].unk3C - D_0069F1F8[ch].unk40) * 127 / D_0069F1F8[ch].unk3C;
			if (D_0069F1F8[ch].unk38 < 0)
				D_0069F1F8[ch].unk38 = 0;
			D_0069F1F8[ch].unk40++;
			if (D_0069F1F8[ch].unk40 >= D_0069F1F8[ch].unk3C) {
				D_0069F1F8[ch].flags &= ~0x100000;
				D_0069F1F8[ch].unk40 = 0;
				if (D_0069F1F8[ch].flags & 0x10000) {
					D_0069F1F8[ch].flags &= ~0x10000;
					D_0069F1F8[ch].stat = D_0069F458[ch].stat;
					D_0069F1F8[ch].pos = D_0069F458[ch].pos;
					D_0069F1F8[ch].vol_l = D_0069F458[ch].vol_l;
					D_0069F1F8[ch].vol_r = D_0069F458[ch].vol_r;
					D_0069F1F8[ch].unk30 = D_0069F458[ch].unk30;
					D_0069F1F8[ch].unk34 = D_0069F458[ch].unk34;
					D_0069F1F8[ch].unk28 = D_0069F458[ch].unk28;
					D_0069F1F8[ch].unk2C = D_0069F458[ch].unk2C;
				} else if (D_0069F1F8[ch].flags & 0x20000) {
					D_0069F1F8[ch].flags &= ~0x20000;
					D_0069F1F8[ch].stat = D_0069F458[ch].stat;
					D_0069F1F8[ch].pos = D_0069F458[ch].pos;
					D_0069F1F8[ch].unk30 = D_0069F458[ch].unk30;
					D_0069F1F8[ch].unk34 = D_0069F458[ch].unk34;
					D_0069F1F8[ch].unk28 = D_0069F458[ch].unk28;
					D_0069F1F8[ch].unk2C = D_0069F458[ch].unk2C;
				} else if (D_0069F1F8[ch].flags & 0x40000) {
					D_0069F1F8[ch].flags &= ~0x40000;
					D_0069F1F8[ch].stat = D_0069F458[ch].stat;
				}
			}
		} else {
			D_0069F1F8[ch].unk38 = 127;
		}
		if (!(D_0069F1F8[ch].flags & 0x100)) {
			l = D_0069F1F8[ch].vol_l * D_0069F1F8[ch].unk38 / 127;
			r = D_0069F1F8[ch].vol_r * D_0069F1F8[ch].unk38 / 127;
			l = l * src[i] / 4096;
			r = r * src[i] / 4096;
		} else if (!(D_0069F1F8[ch].flags & 0x200)) {
			l = D_0069F1F8[ch].vol_l * D_0069F1F8[ch].unk38 / 127;
			r = D_0069F1F8[ch].vol_r * D_0069F1F8[ch].unk38 / 127;
			l = l * src[i] / 4096;
			r = r * src[i] / 4096;
		} else {
			l = D_0069F1F8[ch].vol_l * D_0069F1F8[ch].unk38 / 127;
			r = D_0069F1F8[ch].vol_r * D_0069F1F8[ch].unk38 / 127;
			l = l * src[i * 2] / 4096;
			r = r * src[i * 2 + 1] / 4096;
		}
		x = out[i * 2];
		x += l;
		if (x > 32767)
			x = 32767;
		if (x < -32768)
			x = -32768;
		out[i * 2] = x;
		x = out[i * 2 + 1];
		x += r;
		if (x > 32767)
			x = 32767;
		if (x < -32768)
			x = -32768;
		out[i * 2 + 1] = x;
	}
}

