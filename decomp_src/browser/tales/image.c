#include "common.h"

typedef unsigned int size_t;
struct _anon1;
struct _anon1 { /* size 0x30 */
    short unsigned int header_size;
    short unsigned int reference;
    short unsigned int format;
    short unsigned int order;
    short unsigned int width;
    short unsigned int height;
    short unsigned int bpp;
    short unsigned int pitch_align;
    short unsigned int height_align;
    short unsigned int dim_count;
    short unsigned int reserved;
    short unsigned int reserved2;
    unsigned int offsets;
    unsigned int images;
    unsigned int total;
    unsigned int plane_mask;
    short unsigned int level_type;
    short unsigned int level_count;
    short unsigned int frame_type;
    short unsigned int frame_count;
};
typedef struct _anon1 SceGimImageHeader;
typedef struct SceGimPicture SceGimPicture;
struct SceGimPicture;
typedef struct ScePspFVector3 ScePspFVector3;
struct ScePspFVector3;
struct ScePspFVector3 { /* size 0xc */
    float x;
    float y;
    float z;
};
typedef struct ScePspFMatrix4 ScePspFMatrix4 __attribute__((aligned(16)));
struct ScePspFMatrix4;
typedef struct ScePspFVector4 ScePspFVector4 __attribute__((aligned(16)));
struct ScePspFVector4;
struct ScePspFVector4 { /* size 0x10 */
    float x;
    float y;
    float z;
    float w;
};
struct ScePspFMatrix4 { /* size 0x40 */
    ScePspFVector4 x;
    ScePspFVector4 y;
    ScePspFVector4 z;
    ScePspFVector4 w;
};

extern SceGimPicture *s_picture;
extern ScePspFVector3 s_scale;
extern ScePspFMatrix4 s_matrix_buf[16];
extern int g_vformat;
extern float g_vbuffer[32];
extern const int nowloading_gim_size;
extern const char nowloading_gim[131873];

void *malloc(size_t);
void free(void *);
void *memalign(size_t, size_t);
int puts(const char *);
int sceGumSetMatrixStack(ScePspFMatrix4 *, int, int, int, int);
void sceGimPictureSetMemoryManager(void *(*)(size_t), void (*)(void *));
void sceGimPictureSetMemoryManager2(void *(*)(size_t), void (*)(void *));
SceGimPicture *sceGimPictureCreate(int);
_Bool sceGimPictureLoadFile(SceGimPicture *, const void *, int, int);
SceGimImageHeader *sceGimPictureGetImage(SceGimPicture *);
void sceGimPictureDelete(SceGimPicture *);
void sceGimPictureAnimate(SceGimPicture *, float);
_Bool sceGimPictureActivate(SceGimPicture *);
void sceGuOffset(unsigned int, unsigned int);
void sceGuViewport(int, int, int, int);
void sceGuDepthRange(int, int);
void sceGuEnable(int);
void sceGuDisable(int);
void sceGuScissor(int, int, int, int);
void sceGuClearColor(unsigned int);
void sceGuClearDepth(unsigned int);
void sceGuClearStencil(unsigned int);
void sceGuClear(int);
void sceGuAmbient(unsigned int);
void sceGuMaterial(int, unsigned int);
void sceGuBlendFunc(int, int, int, unsigned int, unsigned int);
void sceGuTexFilter(int, int);
void sceGuTexFunc(int, int);
void sceGuTexWrap(int, int);
void sceGumMatrixMode(int);
void sceGumLoadIdentity(void);
void sceGumLookAt(const ScePspFVector3 *, const ScePspFVector3 *, const ScePspFVector3 *);
void sceGumPerspective(float, float, float, float);
void sceGumScale(const ScePspFVector3 *);
void sceGumDrawArray(int, int, int, const void *, const void *);

static void *malloc64(size_t size);
static void free64(void *addr);
static void setup_image();
static void remove_image(void);
static void set_render_status(void);
static void render_image(void);
void SetupNowLoading(void);
void RenderNowLoading(void);
void RemoveNowLoading(void);

static void *malloc64(size_t size)
{
	return memalign(64, (size + 63) & ~63);
}

static void free64(void *addr)
{
	free(addr);
}

INCLUDE_RODATA("tmp/asm/browser/tales/nonmatchings/image", nowloading_gim_size);

INCLUDE_RODATA("tmp/asm/browser/tales/nonmatchings/image", nowloading_gim);

static void setup_image()
{
	_Bool ret;

	sceGumSetMatrixStack(s_matrix_buf, 4, 4, 8, 0);
	sceGimPictureSetMemoryManager(malloc, free);
	sceGimPictureSetMemoryManager2(malloc64, free64);
	s_picture = sceGimPictureCreate(0);
	ret = sceGimPictureLoadFile(s_picture, nowloading_gim, 131872, 0);
	if (!ret) {
		puts("failed.");
	} else {
		SceGimImageHeader *image = sceGimPictureGetImage(s_picture);
		s_scale.x = (float)image->width * 0.212261036f;
		s_scale.y = (float)image->height * 0.212261036f;
		s_scale.z = 1.0f;
	}
}

static void remove_image(void)
{
	sceGimPictureDelete(s_picture);
	s_picture = NULL;
}

static void set_render_status(void)
{
	sceGuOffset(2048 - 480 / 2, 2048 - 272 / 2);
	sceGuViewport(2048, 2048, 480, 272);
	sceGuDepthRange(0xe000, 0x1000);
	sceGuEnable(2);
	sceGuScissor(0, 0, 480, 272);
	sceGuClearColor(0xff800000);
	sceGuClearDepth(0);
	sceGuClearStencil(0);
	sceGuClear(7);
	sceGumMatrixMode(1);
	sceGumLoadIdentity();
	{
		ScePspFVector3 eye = { 0.0f, 0.0f, 50.0f };
		ScePspFVector3 center = { 0.0f, 0.0f, 0.0f };
		ScePspFVector3 up = { 0.0f, 1.0f, 0.0f };
		sceGumLookAt(&eye, &center, &up);
	}
	sceGumMatrixMode(0);
	sceGumLoadIdentity();
	sceGumPerspective(1.046666741f, 1.764705896f, 1.0f, 1000000.0f);
	sceGumMatrixMode(2);
	sceGuDisable(7);
	sceGuDisable(10);
	sceGuAmbient(0xff404040);
	sceGuMaterial(1, 0xffffffff);
	sceGuEnable(4);
	sceGuEnable(6);
	sceGuEnable(9);
	sceGuEnable(8);
	sceGuBlendFunc(0, 2, 3, 0, 0);
	sceGuTexFilter(7, 1);
	sceGuTexFunc(0, 1);
	sceGuTexWrap(1, 1);
}

static void render_image(void)
{
	SceGimPicture *picture;

	sceGumMatrixMode(2);
	sceGumLoadIdentity();
	sceGumScale(&s_scale);
	picture = s_picture;
	sceGimPictureAnimate(picture, 1.0f / 60.0f);
	sceGimPictureActivate(picture);
	sceGumDrawArray(4, g_vformat, 4, NULL, g_vbuffer);
}

void SetupNowLoading(void)
{
	setup_image();
}

void RenderNowLoading(void)
{
	set_render_status();
	render_image();
}

void RemoveNowLoading(void)
{
	remove_image();
}
