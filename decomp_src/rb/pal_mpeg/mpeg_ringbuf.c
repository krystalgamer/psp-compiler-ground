/* cflags: -O2 -frename-registers -fno-merge-constants */
#include "common.h"

/* --- declarations --- */
#include "mpeg.h"

extern char *D_00007D80;

static __inline__ int __strtok_find(const char *d, char c)
{
	int sc;

	while ((sc = *d++) != '\0') {
		if (sc == c)
			return sc;
	}
	return 0;
}
int __tolower_i(int c) __asm__("func_00007210");
extern const char D_000079A4[];

extern const StreamTypeInfo D_00007904[];
/* --- end declarations --- */

int sceMpegRingbufferPut(SceMpegRingbuffer *rb, int num, int avail)
{
	int ret, out, n;

	n = func_00003A8C(rb, num, avail);
	ret = n;
	if (ret < 0)
		return ret;
	ret = func_000014F8(rb->mp, rb, n, &out);
	if (ret < 0)
		return ret;
	if (n != out)
		return SCE_MPEG_ERROR_INVALID_VALUE;
	ret = func_00003E94(rb, n);
	return ret;
}

int func_00003A8C(SceMpegRingbuffer *rb, int num, int avail)
{
	MpegSys *sys = rb->mp->sys;
	int (*cb)(void *, int, void *);
	int ret;
	int n;
	int chunk;
	int got;
	int total;

	ret = func_00001104(rb->mp);
	if (ret != 0)
		return ret;
	n = (avail < num) ? avail : num;
	cb = rb->callback;
	total = 0;
	func_00005AE4(sys->sema);
	while (n > 0) {
		chunk = n;
		if (rb->iPackNum < rb->iWrite + n)
			chunk = rb->iPackNum - rb->iWrite;
		if (cb != NULL) {
			func_00005B80(sys->sema);
			got = cb((char *)rb->pBuf + rb->iWrite * rb->iPackSize, chunk, rb->pCallbackData);
			func_00005AE4(sys->sema);
			if (got < 0) {
				if (total <= 0) {
					func_00005B80(sys->sema);
					return got;
				}
				got = 0;
			}
		} else {
			func_00005B80(sys->sema);
			return 0x80610103;
		}
		total += got;
		rb->iWrite += got;
		if (rb->iWrite == rb->iPackNum)
			rb->iWrite = 0;
		n -= got;
		rb->iDataPackNum += got;
		if (got == 0)
			break;
	}
	func_00005B80(sys->sema);
	return total;
}

int sceMpegRingbufferAvailableSize(SceMpegRingbuffer *rb)
{
	MpegSys *sys = rb->mp->sys;
	int ret;
	int i;
	int pos;
	int x;

	ret = func_00001104(rb->mp);
	if (ret != 0)
		return ret;
	func_00005AE4(sys->sema);
	if (rb->iDataPackNum == rb->iPackNum) {
		func_00005B80(sys->sema);
		return 0;
	}
	pos = rb->iRead;
	for (i = 0; i < 0x70; i++) {
		StreamEntry *e = &sys->streams[i];

		if (e->stream == (MpegStream *)-1)
			continue;
		if (e->unk4 == -1)
			continue;
		func_00003F50(rb, &pos, ((int *)e->unk4)[9]);
		if (pos == -1)
			break;
	}
	if (pos == -1)
		x = rb->iPackNum - rb->iDataPackNum;
	else if (rb->iWrite < rb->iRead)
		x = rb->iRead - pos;
	else if (rb->iRead >= pos)
		x = rb->iRead - pos;
	else
		x = rb->iPackNum - pos + rb->iRead;
	ret = rb->iPackNum - rb->iDataPackNum - x;
	func_00005B80(sys->sema);
	return ret;
}



int sceMpegRingbufferQueryMemSize(int packNum)
{
	return (packNum << 11) + packNum * 0x68;
}

/* STAND-IN: the code-less asm gives buf the 4th reference (higher global-alloc priority than packNum) that the original's
   source provides some other way; without it buf and packNum swap s1/s2 */
#define REF_BUMP(x) asm("" : "+r"(x))

int sceMpegRingbufferConstruct(SceMpegRingbuffer *rb, int packNum, void *buf, int size, int (*cb)(void *, int, void *), void *data)
{
	REF_BUMP(buf);
	if (size < (packNum << 11) + packNum * 0x68)
		return SCE_MPEG_ERROR_OUT_OF_MEMORY;
	func_00005AE4(D_00007D8C);
	rb->pPack = (char *)buf + (packNum << 11);
	rb->iPackSize = 0x800;
	rb->iPackNum = packNum;
	rb->callback = cb;
	rb->pCallbackData = data;
	rb->mp = NULL;
	rb->iDataPackNum = 0;
	rb->iWrite = 0;
	rb->iRead = 0;
	rb->pBuf = buf;
	func_00005B80(D_00007D8C);
	return 0;
}

int sceMpegRingbufferDestruct(SceMpegRingbuffer *rb)
{
	return 0;
}

int func_00003E2C(SceMpegRingbuffer *rb)
{
	MpegSys *sys = rb->mp->sys;
	int ret;
	int n;

	ret = func_00001104(rb->mp);
	if (ret != 0)
		return ret;
	func_00005AE4(sys->sema);
	n = rb->iDataPackNum;
	func_00005B80(sys->sema);
	return n;
}

int func_00003E94(SceMpegRingbuffer *rb, int num)
{
	MpegSys *sys = rb->mp->sys;
	int ret;
	int avail;
	int left;
	int chunk;
	int n;

	ret = func_00001104(rb->mp);
	if (ret != 0)
		return ret;
	func_00005AE4(sys->sema);
	avail = rb->iDataPackNum;
	n = (avail < num) ? avail : num;
	for (left = n; left > 0; left -= chunk) {
		chunk = left;
		if (rb->iPackNum < rb->iRead + left)
			chunk = rb->iPackNum - rb->iRead;
		rb->iRead += chunk;
		if (rb->iRead == rb->iPackNum)
			rb->iRead = 0;
	}
	rb->iDataPackNum = avail - n;
	func_00005B80(sys->sema);
	return n;
}

void func_00003F50(SceMpegRingbuffer *rb, int *pos, int addr)
{
	int d = addr - (int)rb->pBuf;
	int idx = d / rb->iPackSize;
	int w = rb->iWrite;

	if (idx == w && d > 0) {
		*pos = -1;
		return;
	}
	if (rb->iWrite < rb->iRead) {
		if (idx < *pos)
			*pos = idx;
	} else if (rb->iWrite < idx) {
		if (rb->iRead >= *pos || idx < *pos)
			*pos = idx;
	} else {
		if (rb->iRead >= *pos && idx < rb->iRead && idx < *pos)
			*pos = idx;
	}
}
