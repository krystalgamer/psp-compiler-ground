/* pmr: SDK libvfpu quaternion.o (2.4.1.internal, gcc 4.0.3): the SDK 6.6.0 src/vfpu/quaternion.c
   as of 2007: -DUSE_MATH_H (atan2f, asinf); Slerp and Ln without the later [0:1] saturation;
   FromMatrix with sqrtf (as devkit 0.6.0/SDK 1.50);
   Squad asm: it matches as C, but SN's linker pointed its 1.0f at 0x17D490, outside this unit;
   preprocessed by psp-gcc 2.4.1's cc1 with the 1.7.1 release's newlib headers;
   its inline asm in the syntax our psp-as assembles to the same words (STAND-IN for the newer assembler's
   x/y/z/w destination prefixes, 2-operand vcmp, vctfm/vcmmul). */
/* cflags: -O4 -std=iso9899:1999 */
__asm__(".include \"include/labels.inc\"\n");
/* -O4 outputs the functions in definition order after the top-level asm: an asm function is included into
   .text from a public wrapper (its own code in .discard.asm) defined where the function was */
#define DEFER_INCLUDE_ASM(FOLDER, NAME) __asm__(".end " #NAME "__asm\n.text\n.set noat\n.set noreorder\n.include \"" FOLDER "/" #NAME ".s\"\n.set reorder\n.set at\n.section .discard.asm\n.ent " #NAME "__asm\n")
typedef char char8;
typedef unsigned char u_char8;
typedef short short16;
typedef unsigned short u_short16;
typedef short int16;
typedef unsigned short u_int16;
typedef int int32;
typedef unsigned int u_int32;

typedef int int64 __attribute__((mode(DI)));
typedef unsigned int u_int64 __attribute__((mode(DI)));
typedef int long64 __attribute__((mode(DI)));
typedef unsigned int u_long64 __attribute__((mode(DI)));
typedef int long128 __attribute__((mode(TI)));
typedef unsigned int u_long128 __attribute__((mode(TI)));

typedef char SceChar8;
typedef unsigned char SceUChar8;
typedef short SceShort16;
typedef unsigned short SceUShort16;
typedef int SceInt32;
typedef unsigned int SceUInt32;

typedef int SceInt64 __attribute__((mode(DI)));
typedef unsigned int SceUInt64 __attribute__((mode(DI)));
typedef int SceLong64 __attribute__((mode(DI)));
typedef unsigned int SceULong64 __attribute__((mode(DI)));
typedef int SceLong128 __attribute__((mode(TI)));
typedef unsigned int SceULong128 __attribute__((mode(TI)));

typedef float SceFloat;
typedef float SceFloat32;

typedef signed char SceSByte;
typedef signed char SceSByte8;
typedef unsigned char SceByte;
typedef unsigned char SceByte8;

typedef unsigned short SceWChar16;
typedef unsigned int SceWChar32;

typedef int SceBool;

typedef int SceIntPtr;
typedef unsigned int SceUIntPtr;

typedef void SceVoid;
typedef void * ScePVoid;
typedef struct ScePspSRect {
 short x, y, w, h;
} ScePspSRect;

typedef struct ScePspIRect {
 int x, y, w, h;
} ScePspIRect;

typedef struct ScePspL64Rect {
 SceLong64 x, y, w, h;
} ScePspL64Rect;

typedef struct ScePspFRect {
 float x, y, w, h;
} ScePspFRect;

typedef struct ScePspSVector2 {
 short x, y;
} ScePspSVector2;

typedef struct ScePspIVector2 {
 int x, y;
} ScePspIVector2;

typedef struct ScePspL64Vector2 {
 SceLong64 x, y;
} ScePspL64Vector2;

typedef struct ScePspFVector2 {
 float x, y;
} ScePspFVector2;

typedef union ScePspVector2 {
 ScePspFVector2 fv;
 ScePspIVector2 iv;
 float f[2];
 int i[2];
} ScePspVector2;

typedef struct ScePspSVector3 {
 short x, y, z;
} ScePspSVector3;

typedef struct ScePspIVector3 {
 int x, y, z;
} ScePspIVector3;

typedef struct ScePspL64Vector3 {
 SceLong64 x, y, z;
} ScePspL64Vector3;

typedef struct ScePspFVector3 {
 float x, y, z;
} ScePspFVector3;

typedef union ScePspVector3 {
 ScePspFVector3 fv;
 ScePspIVector3 iv;
 float f[3];
 int i[3];
} ScePspVector3;

typedef struct ScePspSVector4 {
 short x, y, z, w;
} ScePspSVector4;

typedef struct ScePspIVector4 {
 int x, y, z, w;
} __attribute__((aligned(16))) ScePspIVector4;

typedef struct ScePspIVector4Unaligned {
 int x, y, z, w;
} ScePspIVector4Unaligned;

typedef struct ScePspL64Vector4 {
 SceLong64 x, y, z, w;
} ScePspL64Vector4;

typedef struct ScePspFVector4 {
 float x, y, z, w;
} __attribute__((aligned(16))) ScePspFVector4;

typedef struct ScePspFVector4Unaligned {
 float x, y, z, w;
} ScePspFVector4Unaligned;

typedef union ScePspVector4 {
 ScePspFVector4 fv;
 ScePspIVector4 iv;

 SceULong128 qw;

 float f[4];
 int i[4];
} __attribute__((aligned(16))) ScePspVector4;

typedef struct ScePspIMatrix2 {
 ScePspIVector2 x, y;
} ScePspIMatrix2;

typedef struct ScePspFMatrix2 {
 ScePspFVector2 x, y;
} ScePspFMatrix2;

typedef union ScePspMatrix2 {
 ScePspFMatrix2 fm;
 ScePspIMatrix2 im;
 ScePspFVector2 fv[2];
 ScePspIVector2 iv[2];
 ScePspVector2 v[2];
 float f[2][2];
 int i[2][2];
} ScePspMatrix2;

typedef struct ScePspIMatrix3 {
 ScePspIVector3 x, y, z;
} ScePspIMatrix3;

typedef struct ScePspFMatrix3 {
 ScePspFVector3 x, y, z;
} ScePspFMatrix3;

typedef union ScePspMatrix3 {
 ScePspFMatrix3 fm;
 ScePspIMatrix3 im;
 ScePspFVector3 fv[3];
 ScePspIVector3 iv[3];
 ScePspVector3 v[3];
 float f[3][3];
 int i[3][3];
} ScePspMatrix3;

typedef struct ScePspIMatrix4 {
 ScePspIVector4 x, y, z, w;
} __attribute__((aligned(16))) ScePspIMatrix4;

typedef struct ScePspIMatrix4Unaligned {
 ScePspIVector4Unaligned x, y, z, w;
} ScePspIMatrix4Unaligned;

typedef struct ScePspFMatrix4 {
 ScePspFVector4 x, y, z, w;
} __attribute__((aligned(16))) ScePspFMatrix4;

typedef struct ScePspFMatrix4Unaligned {
 ScePspFVector4Unaligned x, y, z, w;
} ScePspFMatrix4Unaligned;

typedef union ScePspMatrix4 {
 ScePspFMatrix4 fm;
 ScePspIMatrix4 im;
 ScePspFVector4 fv[4];
 ScePspIVector4 iv[4];
 ScePspVector4 v[4];

 SceULong128 qw[4];

 float f[4][4];
 int i[4][4];
} __attribute__((aligned(16))) ScePspMatrix4;

typedef struct ScePspFQuaternion {
 float x, y, z, w;
} __attribute__((aligned(16))) ScePspFQuaternion;

typedef struct ScePspFQuaternionUnaligned {
 float x, y, z, w;
} ScePspFQuaternionUnaligned;

typedef struct ScePspFPlane {
 float a, b, c, d;
} __attribute__((aligned(16))) ScePspFPlane;

typedef struct ScePspFPlaneUnaligned {
 float a, b, c, d;
} ScePspFPlaneUnaligned;

typedef struct ScePspFColor {
 float r, g, b, a;
} __attribute__((aligned(16))) ScePspFColor;

typedef struct ScePspFColorUnaligned {
 float r, g, b, a;
} ScePspFColorUnaligned;

typedef unsigned int ScePspRGBA8888;
typedef unsigned short ScePspRGBA4444;
typedef unsigned short ScePspRGBA5551;
typedef unsigned short ScePspRGB565;
typedef union ScePspUnion32 {
 unsigned int ui;
 int i;
 unsigned short us[2];
 short s[2];
 unsigned char uc[4];
 char c[4];
 float f;
 ScePspRGBA8888 rgba8888;
 ScePspRGBA4444 rgba4444[2];
 ScePspRGBA5551 rgba5551[2];
 ScePspRGB565 rgb565[2];
 void *p;
} ScePspUnion32;

typedef union ScePspUnion64 {
 SceULong64 ul;
 SceLong64 l;
 unsigned int ui[2];
 int i[2];
 unsigned short us[4];
 short s[4];
 unsigned char uc[8];
 char c[8];
 float f[2];
 ScePspSRect sr;
 ScePspSVector4 sv;
 ScePspRGBA8888 rgba8888[2];
 ScePspRGBA4444 rgba4444[4];
 ScePspRGBA5551 rgba5551[4];
 ScePspRGB565 rgb565[4];
} ScePspUnion64;

typedef union ScePspUnion128 {

 SceULong128 qw;
 SceULong128 uq;
 SceLong128 q;
 SceULong64 ul[2];
 SceLong64 l[2];
 unsigned int ui[4];
 int i[4];
 unsigned short us[8];
 short s[8];
 unsigned char uc[16];
 char c[16];
 float f[4];
 ScePspFRect fr;
 ScePspIRect ir;
 ScePspFVector4 fv;
 ScePspIVector4 iv;
 ScePspFQuaternion fq;
 ScePspFPlane fp;
 ScePspFColor fc;
 ScePspRGBA8888 rgba8888[4];
 ScePspRGBA4444 rgba4444[8];
 ScePspRGBA5551 rgba5551[8];
 ScePspRGB565 rgb565[8];
} __attribute__((aligned(16))) ScePspUnion128;

typedef union ScePspUnion512 {

 SceULong128 qw[4];
 SceULong128 uq[4];
 SceLong128 q[4];

 ScePspUnion32 un32[16];
 ScePspUnion64 un64[8];
 ScePspUnion128 un128[4];
 SceULong64 ul[8];
 SceLong64 l[8];
 unsigned int ui[16];
 int i[16];
 unsigned short us[32];
 short s[32];
 unsigned char uc[64];
 char c[64];
 float f[16];
 ScePspFRect fr[4];
 ScePspIRect ir[4];
 ScePspFVector4 fv[4];
 ScePspIVector4 iv[4];
 ScePspFQuaternion fq[4];
 ScePspFPlane fp[4];
 ScePspFColor fc[4];
 ScePspRGBA8888 rgba8888[16];
 ScePspRGBA4444 rgba4444[32];
 ScePspRGBA5551 rgba5551[32];
 ScePspRGB565 rgb565[32];
 ScePspFMatrix4 fm;
 ScePspIMatrix4 im;
} __attribute__((aligned(16))) ScePspUnion512;

typedef struct ScePspDateTime {
 unsigned short year;
 unsigned short month;
 unsigned short day;
 unsigned short hour;
 unsigned short minute;
 unsigned short second;
 unsigned int microsecond;
} ScePspDateTime;
ScePspFVector2 *sceVfpuVector2PositiveZero(ScePspFVector2 *pv);
ScePspFVector3 *sceVfpuVector3PositiveZero(ScePspFVector3 *pv);
ScePspFVector4 *sceVfpuVector4PositiveZero(ScePspFVector4 *pv);
ScePspFVector2 *sceVfpuVector2NegativeZero(ScePspFVector2 *pv);
ScePspFVector3 *sceVfpuVector3NegativeZero(ScePspFVector3 *pv);
ScePspFVector4 *sceVfpuVector4NegativeZero(ScePspFVector4 *pv);

ScePspFVector2 *sceVfpuVector2Set(ScePspFVector2 *pv0, float x, float y);
ScePspFVector3 *sceVfpuVector3Set(ScePspFVector3 *pv0, float x, float y, float z);
ScePspFVector4 *sceVfpuVector4Set(ScePspFVector4 *pv0, float x, float y, float z, float w);
ScePspFVector4 *sceVfpuVector4SetXYZ(ScePspFVector4 *pv0, float x, float y, float z);

ScePspFVector2 *sceVfpuVector2Copy(ScePspFVector2 *pv0, const ScePspFVector2 *pv1);
ScePspFVector3 *sceVfpuVector3Copy(ScePspFVector3 *pv0, const ScePspFVector3 *pv1);
ScePspFVector4 *sceVfpuVector4Copy(ScePspFVector4 *pv0, const ScePspFVector4 *pv1);

ScePspIVector2 *sceVfpuVector2Ceil(ScePspIVector2 *pv0, const ScePspFVector2 *pv1);
ScePspIVector3 *sceVfpuVector3Ceil(ScePspIVector3 *pv0, const ScePspFVector3 *pv1);
ScePspIVector4 *sceVfpuVector4Ceil(ScePspIVector4 *pv0, const ScePspFVector4 *pv1);

ScePspIVector2 *sceVfpuVector2Trunc(ScePspIVector2 *pv0, const ScePspFVector2 *pv1);
ScePspIVector3 *sceVfpuVector3Trunc(ScePspIVector3 *pv0, const ScePspFVector3 *pv1);
ScePspIVector4 *sceVfpuVector4Trunc(ScePspIVector4 *pv0, const ScePspFVector4 *pv1);

ScePspIVector2 *sceVfpuVector2Round(ScePspIVector2 *pv0, const ScePspFVector2 *pv1);
ScePspIVector3 *sceVfpuVector3Round(ScePspIVector3 *pv0, const ScePspFVector3 *pv1);
ScePspIVector4 *sceVfpuVector4Round(ScePspIVector4 *pv0, const ScePspFVector4 *pv1);

ScePspIVector2 *sceVfpuVector2Floor(ScePspIVector2 *pv0, const ScePspFVector2 *pv1);
ScePspIVector3 *sceVfpuVector3Floor(ScePspIVector3 *pv0, const ScePspFVector3 *pv1);
ScePspIVector4 *sceVfpuVector4Floor(ScePspIVector4 *pv0, const ScePspFVector4 *pv1);

ScePspFVector2 *sceVfpuVector2FromIVector(ScePspFVector2 *pv0, const ScePspIVector2 *pv1);
ScePspFVector3 *sceVfpuVector3FromIVector(ScePspFVector3 *pv0, const ScePspIVector3 *pv1);
ScePspFVector4 *sceVfpuVector4FromIVector(ScePspFVector4 *pv0, const ScePspIVector4 *pv1);

ScePspFVector2 *sceVfpuVector2Add(ScePspFVector2 *pv0, const ScePspFVector2 *pv1, const ScePspFVector2 *pv2);
ScePspFVector3 *sceVfpuVector3Add(ScePspFVector3 *pv0, const ScePspFVector3 *pv1, const ScePspFVector3 *pv2);
ScePspFVector4 *sceVfpuVector4Add(ScePspFVector4 *pv0, const ScePspFVector4 *pv1, const ScePspFVector4 *pv2);

ScePspFVector4 *sceVfpuVector4AddXYZ(ScePspFVector4 *pv0, const ScePspFVector4 *pv1, const ScePspFVector4 *pv2);

ScePspFVector2 *sceVfpuVector2Sub(ScePspFVector2 *pv0, const ScePspFVector2 *pv1, const ScePspFVector2 *pv2);
ScePspFVector3 *sceVfpuVector3Sub(ScePspFVector3 *pv0, const ScePspFVector3 *pv1, const ScePspFVector3 *pv2);
ScePspFVector4 *sceVfpuVector4Sub(ScePspFVector4 *pv0, const ScePspFVector4 *pv1, const ScePspFVector4 *pv2);

ScePspFVector4 *sceVfpuVector4SubXYZ(ScePspFVector4 *pv0, const ScePspFVector4 *pv1, const ScePspFVector4 *pv2);

ScePspFVector2 *sceVfpuVector2Mul(ScePspFVector2 *pv0, const ScePspFVector2 *pv1, const ScePspFVector2 *pv2);
ScePspFVector3 *sceVfpuVector3Mul(ScePspFVector3 *pv0, const ScePspFVector3 *pv1, const ScePspFVector3 *pv2);
ScePspFVector4 *sceVfpuVector4Mul(ScePspFVector4 *pv0, const ScePspFVector4 *pv1, const ScePspFVector4 *pv2);

ScePspFVector4 *sceVfpuVector4MulXYZ(ScePspFVector4 *pv0, const ScePspFVector4 *pv1, const ScePspFVector4 *pv2);

ScePspFVector2 *sceVfpuVector2Div(ScePspFVector2 *pv0, const ScePspFVector2 *pv1, const ScePspFVector2 *pv2);
ScePspFVector3 *sceVfpuVector3Div(ScePspFVector3 *pv0, const ScePspFVector3 *pv1, const ScePspFVector3 *pv2);
ScePspFVector4 *sceVfpuVector4Div(ScePspFVector4 *pv0, const ScePspFVector4 *pv1, const ScePspFVector4 *pv2);

ScePspFVector4 *sceVfpuVector4DivXYZ(ScePspFVector4 *pv0, const ScePspFVector4 *pv1, const ScePspFVector4 *pv2);

ScePspFVector2 *sceVfpuVector2Neg(ScePspFVector2 *pv0, const ScePspFVector2 *pv1);
ScePspFVector3 *sceVfpuVector3Neg(ScePspFVector3 *pv0, const ScePspFVector3 *pv1);
ScePspFVector4 *sceVfpuVector4Neg(ScePspFVector4 *pv0, const ScePspFVector4 *pv1);

ScePspFVector2 *sceVfpuVector2Abs(ScePspFVector2 *pv0, const ScePspFVector2 *pv1);

ScePspFVector3 *sceVfpuVector3Abs(ScePspFVector3 *pv0, const ScePspFVector3 *pv1);
ScePspFVector4 *sceVfpuVector4Abs(ScePspFVector4 *pv0, const ScePspFVector4 *pv1);

ScePspFVector2 *sceVfpuVector2Clamp(ScePspFVector2 *pv0, const ScePspFVector2 *pv1, float min, float max);
ScePspFVector3 *sceVfpuVector3Clamp(ScePspFVector3 *pv0, const ScePspFVector3 *pv1, float min, float max);
ScePspFVector4 *sceVfpuVector4Clamp(ScePspFVector4 *pv0, const ScePspFVector4 *pv1, float min, float max);

ScePspFVector4 *sceVfpuVector4ClampXYZ(ScePspFVector4 *pv0, const ScePspFVector4 *pv1, float min, float max);

ScePspFVector2 *sceVfpuVector2Max(ScePspFVector2 *pv0, const ScePspFVector2 *pv1, const ScePspFVector2 *pv2);
ScePspFVector3 *sceVfpuVector3Max(ScePspFVector3 *pv0, const ScePspFVector3 *pv1, const ScePspFVector3 *pv2);
ScePspFVector4 *sceVfpuVector4Max(ScePspFVector4 *pv0, const ScePspFVector4 *pv1, const ScePspFVector4 *pv2);

ScePspFVector2 *sceVfpuVector2Min(ScePspFVector2 *pv0, const ScePspFVector2 *pv1, const ScePspFVector2 *pv2);
ScePspFVector3 *sceVfpuVector3Min(ScePspFVector3 *pv0, const ScePspFVector3 *pv1, const ScePspFVector3 *pv2);
ScePspFVector4 *sceVfpuVector4Min(ScePspFVector4 *pv0, const ScePspFVector4 *pv1, const ScePspFVector4 *pv2);

ScePspFVector2 *sceVfpuVector2Scale(ScePspFVector2 *pv0, const ScePspFVector2 *pv1, float s);
ScePspFVector3 *sceVfpuVector3Scale(ScePspFVector3 *pv0, const ScePspFVector3 *pv1, float s);
ScePspFVector4 *sceVfpuVector4Scale(ScePspFVector4 *pv0, const ScePspFVector4 *pv1, float s);

ScePspFVector4 *sceVfpuVector4ScaleXYZ(ScePspFVector4 *pv0, const ScePspFVector4 *pv1, float s);

ScePspFVector2 *sceVfpuVector2Lerp(ScePspFVector2 *pv0, const ScePspFVector2 *pv1, const ScePspFVector2 *pv2, float t);
ScePspFVector3 *sceVfpuVector3Lerp(ScePspFVector3 *pv0, const ScePspFVector3 *pv1, const ScePspFVector3 *pv2, float t);
ScePspFVector4 *sceVfpuVector4Lerp(ScePspFVector4 *pv0, const ScePspFVector4 *pv1, const ScePspFVector4 *pv2, float t);

ScePspFVector4 *sceVfpuVector4LerpXYZ(ScePspFVector4 *pv0, const ScePspFVector4 *pv1, const ScePspFVector4 *pv2, float t);

ScePspFVector2 *sceVfpuVector2Hermite(ScePspFVector2 *pv0, const ScePspFVector2 *pv1, const ScePspFVector2 *pt1, const ScePspFVector2 *pv2, const ScePspFVector2 *pt2, float t);
ScePspFVector3 *sceVfpuVector3Hermite(ScePspFVector3 *pv0, const ScePspFVector3 *pv1, const ScePspFVector3 *pt1, const ScePspFVector3 *pv2, const ScePspFVector3 *pt2, float t);
ScePspFVector4 *sceVfpuVector4Hermite(ScePspFVector4 *pv0, const ScePspFVector4 *pv1, const ScePspFVector4 *pt1, const ScePspFVector4 *pv2, const ScePspFVector4 *pt2, float t);
ScePspFVector4 *sceVfpuVector4HermiteXYZ(ScePspFVector4 *pv0, const ScePspFVector4 *pv1, const ScePspFVector4 *pt1, const ScePspFVector4 *pv2, const ScePspFVector4 *pt2, float t);
float sceVfpuVector2InnerProduct(const ScePspFVector2 *pv1, const ScePspFVector2 *pv2);
float sceVfpuVector3InnerProduct(const ScePspFVector3 *pv1, const ScePspFVector3 *pv2);
float sceVfpuVector4InnerProduct(const ScePspFVector4 *pv1, const ScePspFVector4 *pv2);

float sceVfpuVector4InnerProductXYZ(const ScePspFVector4 *pv1, const ScePspFVector4 *pv2);

ScePspFVector3 *sceVfpuVector3OuterProduct(ScePspFVector3 *pv0, const ScePspFVector3 *pv1, const ScePspFVector3 *pv2);
ScePspFVector4 *sceVfpuVector4OuterProductXYZ(ScePspFVector4 *pv0, const ScePspFVector4 *pv1, const ScePspFVector4 *pv2);

float sceVfpuVector2Funnel(const ScePspFVector2 *pv);
float sceVfpuVector3Funnel(const ScePspFVector3 *pv);
float sceVfpuVector4Funnel(const ScePspFVector4 *pv);

float sceVfpuVector2Average(const ScePspFVector2 *pv);
float sceVfpuVector3Average(const ScePspFVector3 *pv);
float sceVfpuVector4Average(const ScePspFVector4 *pv);

SceBool sceVfpuVector2IsEqual(const ScePspFVector2 *pv1, const ScePspFVector2 *pv2);
SceBool sceVfpuVector3IsEqual(const ScePspFVector3 *pv1, const ScePspFVector3 *pv2);
SceBool sceVfpuVector4IsEqual(const ScePspFVector4 *pv1, const ScePspFVector4 *pv2);

SceBool sceVfpuVector2IsZero(const ScePspFVector2 *pv0);

SceBool sceVfpuVector3IsZero(const ScePspFVector3 *pv0);

SceBool sceVfpuVector4IsZero(const ScePspFVector4 *pv0);

ScePspFVector2 *sceVfpuVector2SignFloat(ScePspFVector2 *pv0, const ScePspFVector2 *pv1);
ScePspFVector3 *sceVfpuVector3SignFloat(ScePspFVector3 *pv0, const ScePspFVector3 *pv1);
ScePspFVector4 *sceVfpuVector4SignFloat(ScePspFVector4 *pv0, const ScePspFVector4 *pv1);

ScePspIVector2 *sceVfpuVector2SignInt(ScePspIVector2 *piv, const ScePspFVector2 *pfv);
ScePspIVector3 *sceVfpuVector3SignInt(ScePspIVector3 *piv, const ScePspFVector3 *pfv);
ScePspIVector4 *sceVfpuVector4SignInt(ScePspIVector4 *piv, const ScePspFVector4 *pfv);

ScePspFVector2 *sceVfpuVector2Normalize(ScePspFVector2 *pv0, const ScePspFVector2 *pv1);

ScePspFVector3 *sceVfpuVector3Normalize(ScePspFVector3 *pv0, const ScePspFVector3 *pv1);

ScePspFVector4 *sceVfpuVector4Normalize(ScePspFVector4 *pv0, const ScePspFVector4 *pv1);

ScePspFVector4 *sceVfpuVector4NormalizeXYZ(ScePspFVector4 *pv0, const ScePspFVector4 *pv1);

float sceVfpuVector2Length(const ScePspFVector2 *pfv);
float sceVfpuVector3Length(const ScePspFVector3 *pfv);
float sceVfpuVector4LengthXYZ(const ScePspFVector4 *pfv);

float sceVfpuVector2Distance(const ScePspFVector2 *pv1, const ScePspFVector2 *pv2);
float sceVfpuVector3Distance(const ScePspFVector3 *pv1, const ScePspFVector3 *pv2);
float sceVfpuVector4DistanceXYZ(const ScePspFVector4 *pv1, const ScePspFVector4 *pv2);

ScePspFVector4 *sceVfpuVector4NormalizePhase(ScePspFVector4 *pv0, const ScePspFVector4 *pv1);

ScePspFVector2 *sceVfpuVector2FaceForward(ScePspFVector2 *pv0, const ScePspFVector2 *pv1, const ScePspFVector2 *pv2, const ScePspFVector2 *pv3);
ScePspFVector3 *sceVfpuVector3FaceForward(ScePspFVector3 *pv0, const ScePspFVector3 *pv1, const ScePspFVector3 *pv2, const ScePspFVector3 *pv3);
ScePspFVector4 *sceVfpuVector4FaceForwardXYZ(ScePspFVector4 *pv0, const ScePspFVector4 *pv1, const ScePspFVector4 *pv2, const ScePspFVector4 *pv3);

ScePspFVector2 *sceVfpuVector2Reflect(ScePspFVector2 *pv0, const ScePspFVector2 *pv1, const ScePspFVector2 *pv2);
ScePspFVector3 *sceVfpuVector3Reflect(ScePspFVector3 *pv0, const ScePspFVector3 *pv1, const ScePspFVector3 *pv2);
ScePspFVector4 *sceVfpuVector4ReflectXYZ(ScePspFVector4 *pv0, const ScePspFVector4 *pv1, const ScePspFVector4 *pv2);

ScePspFVector2 *sceVfpuVector2Refract(ScePspFVector2 *pv0, const ScePspFVector2 *pv1, const ScePspFVector2 *pv2, float eta);
ScePspFVector3 *sceVfpuVector3Refract(ScePspFVector3 *pv0, const ScePspFVector3 *pv1, const ScePspFVector3 *pv2, float eta);
ScePspFVector4 *sceVfpuVector4RefractXYZ(ScePspFVector4 *pv0, const ScePspFVector4 *pv1, const ScePspFVector4 *pv2, float eta);

ScePspFVector2 *sceVfpuVector2TruncatePrecision24(ScePspFVector2 *pv0, const ScePspFVector2 *pv1);
ScePspFVector3 *sceVfpuVector3TruncatePrecision24(ScePspFVector3 *pv0, const ScePspFVector3 *pv1);
ScePspFVector4 *sceVfpuVector4TruncatePrecision24(ScePspFVector4 *pv0, const ScePspFVector4 *pv1);
ScePspFMatrix2 *sceVfpuMatrix2Unit(ScePspFMatrix2 *pm);
ScePspFMatrix3 *sceVfpuMatrix3Unit(ScePspFMatrix3 *pm);
ScePspFMatrix4 *sceVfpuMatrix4Unit(ScePspFMatrix4 *pm);

ScePspFMatrix2 *sceVfpuMatrix2Zero(ScePspFMatrix2 *pm);
ScePspFMatrix3 *sceVfpuMatrix3Zero(ScePspFMatrix3 *pm);
ScePspFMatrix4 *sceVfpuMatrix4Zero(ScePspFMatrix4 *pm);

ScePspFMatrix2 *sceVfpuMatrix2Copy(ScePspFMatrix2 *pm0, const ScePspFMatrix2 *pm1);
ScePspFMatrix3 *sceVfpuMatrix3Copy(ScePspFMatrix3 *pm0, const ScePspFMatrix3 *pm1);
ScePspFMatrix4 *sceVfpuMatrix4Copy(ScePspFMatrix4 *pm0, const ScePspFMatrix4 *pm1);

ScePspFVector2 *sceVfpuMatrix2Transform(ScePspFVector2 *pv0, const ScePspFMatrix2 *pm0, const ScePspFVector2 *pv1);
ScePspFVector3 *sceVfpuMatrix3Transform(ScePspFVector3 *pv0, const ScePspFMatrix3 *pm0, const ScePspFVector3 *pv1);
ScePspFVector4 *sceVfpuMatrix4Transform(ScePspFVector4 *pv0, const ScePspFMatrix4 *pm0, const ScePspFVector4 *pv1);

ScePspFVector4 *sceVfpuMatrix4TransformXYZ(ScePspFVector4 *pv0, const ScePspFMatrix4 *pm0, const ScePspFVector4 *pv1);

ScePspFVector4 *sceVfpuMatrix4HomogeneousTransform(ScePspFVector4 *pv0, const ScePspFMatrix4 *pm0, const ScePspFVector4 *pv1);

ScePspFMatrix2 *sceVfpuMatrix2Mul(ScePspFMatrix2 *pm0, const ScePspFMatrix2 *pm1, const ScePspFMatrix2 *pm2);
ScePspFMatrix3 *sceVfpuMatrix3Mul(ScePspFMatrix3 *pm0, const ScePspFMatrix3 *pm1, const ScePspFMatrix3 *pm2);
ScePspFMatrix4 *sceVfpuMatrix4Mul(ScePspFMatrix4 *pm0, const ScePspFMatrix4 *pm1, const ScePspFMatrix4 *pm2);

ScePspFMatrix2 *sceVfpuMatrix2Scale(ScePspFMatrix2 *pm0, const ScePspFMatrix2 *pm1, float s);
ScePspFMatrix3 *sceVfpuMatrix3Scale(ScePspFMatrix3 *pm0, const ScePspFMatrix3 *pm1, float s);
ScePspFMatrix4 *sceVfpuMatrix4Scale(ScePspFMatrix4 *pm0, const ScePspFMatrix4 *pm1, float s);

ScePspFMatrix2 *sceVfpuMatrix2Transpose(ScePspFMatrix2 *pm0, const ScePspFMatrix2 *pm1);
ScePspFMatrix3 *sceVfpuMatrix3Transpose(ScePspFMatrix3 *pm0, const ScePspFMatrix3 *pm1);
ScePspFMatrix4 *sceVfpuMatrix4Transpose(ScePspFMatrix4 *pm0, const ScePspFMatrix4 *pm1);

ScePspFMatrix3 *sceVfpuMatrix3Inverse(ScePspFMatrix3 *pm0, float *pfDeterminant, const ScePspFMatrix3 *pm1);

ScePspFMatrix4 *sceVfpuMatrix4Inverse(ScePspFMatrix4 *pm0, const ScePspFMatrix4 *pm1);

ScePspFMatrix4 *sceVfpuMatrix4Inverse2(ScePspFMatrix4 *pm0, float *pfDeterminant, const ScePspFMatrix4 *pm1);

ScePspFMatrix3 *sceVfpuMatrix3Normalize(ScePspFMatrix3 *pm0, const ScePspFMatrix3 *pm1);

ScePspFMatrix4 *sceVfpuMatrix4NormalizeXYZ(ScePspFMatrix4 *pm0, const ScePspFMatrix4 *pm1);

ScePspFMatrix4 *sceVfpuMatrix4DropShadow(ScePspFMatrix4 *pm, const ScePspFVector4 *pLight, const ScePspFPlane *pPlane);

ScePspFMatrix2 *sceVfpuMatrix2RotZ(ScePspFMatrix2 *pm0, const ScePspFMatrix2 *pm1, float rz);

ScePspFMatrix3 *sceVfpuMatrix3RotX(ScePspFMatrix3 *pm0, const ScePspFMatrix3 *pm1, float rx);
ScePspFMatrix3 *sceVfpuMatrix3RotY(ScePspFMatrix3 *pm0, const ScePspFMatrix3 *pm1, float ry);
ScePspFMatrix3 *sceVfpuMatrix3RotZ(ScePspFMatrix3 *pm0, const ScePspFMatrix3 *pm1, float rz);
ScePspFMatrix3 *sceVfpuMatrix3Rot(ScePspFMatrix3 *pm0, const ScePspFMatrix3 *pm1, const ScePspFVector3 *rot);

ScePspFMatrix4 *sceVfpuMatrix4RotX(ScePspFMatrix4 *pm0, const ScePspFMatrix4 *pm1, float rx);
ScePspFMatrix4 *sceVfpuMatrix4RotY(ScePspFMatrix4 *pm0, const ScePspFMatrix4 *pm1, float ry);
ScePspFMatrix4 *sceVfpuMatrix4RotZ(ScePspFMatrix4 *pm0, const ScePspFMatrix4 *pm1, float rz);
ScePspFMatrix4 *sceVfpuMatrix4Rot(ScePspFMatrix4 *pm0, const ScePspFMatrix4 *pm1, const ScePspFVector4 *rot);

ScePspFMatrix4 *sceVfpuMatrix4Transfer(ScePspFMatrix4 *pm0, const ScePspFMatrix4 *pm1, const ScePspFVector4 *ptv);

ScePspFMatrix4 *sceVfpuMatrix4SetTransfer(ScePspFMatrix4 *pm, const ScePspFVector4 *ptv);

ScePspFVector4 *sceVfpuMatrix4GetTransfer(ScePspFVector4 *pv, const ScePspFMatrix4 *pm);

SceBool sceVfpuMatrix2IsUnit(const ScePspFMatrix2 *pm);
SceBool sceVfpuMatrix3IsUnit(const ScePspFMatrix3 *pm);
SceBool sceVfpuMatrix4IsUnit(const ScePspFMatrix4 *pm);

float sceVfpuMatrix2Trace(const ScePspFMatrix2 *pm);
float sceVfpuMatrix3Trace(const ScePspFMatrix3 *pm);
float sceVfpuMatrix4Trace(const ScePspFMatrix4 *pm);

float sceVfpuMatrix2Determinant(const ScePspFMatrix2 *pm);
float sceVfpuMatrix3Determinant(const ScePspFMatrix3 *pm);
float sceVfpuMatrix4Determinant(const ScePspFMatrix4 *pm);

ScePspFMatrix2 *sceVfpuMatrix2Adjoint(ScePspFMatrix2 *pm0, const ScePspFMatrix2 *pm1);
ScePspFMatrix3 *sceVfpuMatrix3Adjoint(ScePspFMatrix3 *pm0, const ScePspFMatrix3 *pm1);
ScePspFMatrix4 *sceVfpuMatrix4Adjoint(ScePspFMatrix4 *pm0, const ScePspFMatrix4 *pm1);

ScePspFMatrix2 *sceVfpuMatrix2TruncatePrecision24(ScePspFMatrix2 *pm0, const ScePspFMatrix2 *pm1);
ScePspFMatrix3 *sceVfpuMatrix3TruncatePrecision24(ScePspFMatrix3 *pm0, const ScePspFMatrix3 *pm1);
ScePspFMatrix4 *sceVfpuMatrix4TruncatePrecision24(ScePspFMatrix4 *pm0, const ScePspFMatrix4 *pm1);

ScePspFQuaternion *sceVfpuQuaternionUnit(ScePspFQuaternion *pq);

ScePspFQuaternion *sceVfpuQuaternionCopy(ScePspFQuaternion *pq0, const ScePspFQuaternion *pq1);

ScePspFMatrix4 *sceVfpuQuaternionToMatrix(ScePspFMatrix4 *pm, const ScePspFQuaternion *pq);

ScePspFVector4 *sceVfpuQuaternionTransform(ScePspFVector4 *pv0, const ScePspFQuaternion *pq, const ScePspFVector4 *pv1);

ScePspFQuaternion *sceVfpuQuaternionAdd(ScePspFQuaternion *pq0, const ScePspFQuaternion *pq1, const ScePspFQuaternion *pq2);

ScePspFQuaternion *sceVfpuQuaternionSub(ScePspFQuaternion *pq0, const ScePspFQuaternion *pq1, const ScePspFQuaternion *pq2);

ScePspFQuaternion *sceVfpuQuaternionMul(ScePspFQuaternion *pq0, const ScePspFQuaternion *pq1, const ScePspFQuaternion *pq2);

float sceVfpuQuaternionInnerProduct(const ScePspFQuaternion *pq1, const ScePspFQuaternion *pq2);

ScePspFQuaternion *sceVfpuQuaternionSlerp(ScePspFQuaternion *pq0, const ScePspFQuaternion *pq1, const ScePspFQuaternion *pq2, float rate);

ScePspFQuaternion *sceVfpuQuaternionSquad(ScePspFQuaternion *pq0,
           const ScePspFQuaternion *pq1, const ScePspFQuaternion *pq2,
           const ScePspFQuaternion *pq3, const ScePspFQuaternion *pq4,
           float t);

ScePspFQuaternion *sceVfpuQuaternionNormalize(ScePspFQuaternion *pq0, const ScePspFQuaternion *pq1);

ScePspFQuaternion *sceVfpuQuaternionConj(ScePspFQuaternion *pq0, const ScePspFQuaternion *pq1);

ScePspFQuaternion *sceVfpuQuaternionInverse(ScePspFQuaternion *pq0, const ScePspFQuaternion *pq1);

ScePspFQuaternion *sceVfpuQuaternionLn(ScePspFQuaternion *pq0, const ScePspFQuaternion *pq1);

ScePspFQuaternion *sceVfpuQuaternionExp(ScePspFQuaternion *pq0, const ScePspFQuaternion *pq1);

ScePspFQuaternion *sceVfpuQuaternionFromMatrix(ScePspFQuaternion *pq, const ScePspFMatrix4 *pm);

ScePspFQuaternion *sceVfpuQuaternionFromRotZYX(ScePspFQuaternion *pq, const ScePspFVector4 *pv);
ScePspFQuaternion *sceVfpuQuaternionFromRotXYZ(ScePspFQuaternion *pq, const ScePspFVector4 *pv);
ScePspFQuaternion *sceVfpuQuaternionFromRotYXZ(ScePspFQuaternion *pq, const ScePspFVector4 *pv);

ScePspFQuaternion *sceVfpuQuaternionFromRotate(ScePspFQuaternion *pq, float angle, const ScePspFVector4 *pvAxis);

ScePspFVector4 *sceVfpuQuaternionToRotZYX(ScePspFVector4 *pv, const ScePspFQuaternion *pq);
ScePspFVector4 *sceVfpuQuaternionToRotXYZ(ScePspFVector4 *pv, const ScePspFQuaternion *pq);
ScePspFVector4 *sceVfpuQuaternionToRotYXZ(ScePspFVector4 *pv, const ScePspFQuaternion *pq);

ScePspRGBA8888 sceVfpuColorToRGBA8888(const ScePspFColor *pc0);
ScePspRGBA4444 sceVfpuColorToRGBA4444(const ScePspFColor *pc0);
ScePspRGBA5551 sceVfpuColorToRGBA5551(const ScePspFColor *pc0, float q);
ScePspRGB565 sceVfpuColorToRGB565(const ScePspFColor *pc0);
ScePspFColor *sceVfpuColorFromRGBA8888(ScePspFColor *pc0, ScePspRGBA8888 rgba);
ScePspFColor *sceVfpuColorFromRGBA4444(ScePspFColor *pc0, ScePspRGBA4444 rgba);
ScePspFColor *sceVfpuColorFromRGBA5551(ScePspFColor *pc0, ScePspRGBA5551 rgba, float q);
ScePspFColor *sceVfpuColorFromRGB565(ScePspFColor *pc0, ScePspRGB565 rgb, float q);

ScePspFColor *sceVfpuColorZero(ScePspFColor *pc0);
ScePspFColor *sceVfpuColorSet(ScePspFColor *pc0, float r, float g, float b, float a);
ScePspFColor *sceVfpuColorSetRGB(ScePspFColor *pc0, float r, float g, float b);
ScePspFColor *sceVfpuColorCopy(ScePspFColor *pc0, const ScePspFColor *pc1);
ScePspFColor *sceVfpuColorAdd(ScePspFColor *pc0, const ScePspFColor *pc1, const ScePspFColor *pc2);
ScePspFColor *sceVfpuColorAddRGB(ScePspFColor *pc0, const ScePspFColor *pc1, const ScePspFColor *pc2);
ScePspFColor *sceVfpuColorSub(ScePspFColor *pc0, const ScePspFColor *pc1, const ScePspFColor *pc2);
ScePspFColor *sceVfpuColorSubRGB(ScePspFColor *pc0, const ScePspFColor *pc1, const ScePspFColor *pc2);
ScePspFColor *sceVfpuColorMul(ScePspFColor *pc0, const ScePspFColor *pc1, const ScePspFColor *pc2);
ScePspFColor *sceVfpuColorMulRGB(ScePspFColor *pc0, const ScePspFColor *pc1, const ScePspFColor *pc2);
ScePspFColor *sceVfpuColorNeg(ScePspFColor *pc0, const ScePspFColor *pc1);
ScePspFColor *sceVfpuColorNegRGB(ScePspFColor *pc0, const ScePspFColor *pc1);

ScePspFColor *sceVfpuColorLerp(ScePspFColor *pc0, const ScePspFColor *pc1, const ScePspFColor *pc2, float t);
ScePspFColor *sceVfpuColorLerpRGB(ScePspFColor *pc0, const ScePspFColor *pc1, const ScePspFColor *pc2, float t);

ScePspFColor *sceVfpuColorScale(ScePspFColor *pc0, const ScePspFColor *pc1, float t);
ScePspFColor *sceVfpuColorScaleRGB(ScePspFColor *pc0, const ScePspFColor *pc1, float s);
ScePspFColor *sceVfpuColorClamp(ScePspFColor *pc0, const ScePspFColor *pc1, float min, float max);
ScePspFColor *sceVfpuColorClampRGB(ScePspFColor *pc0, const ScePspFColor *pc1, float min, float max);
ScePspFColor *sceVfpuColorMax(ScePspFColor *pc0, const ScePspFColor *pc1, const ScePspFColor *pc2);
ScePspFColor *sceVfpuColorMin(ScePspFColor *pc0, const ScePspFColor *pc1, const ScePspFColor *pc2);
SceBool sceVfpuColorIsEqual(const ScePspFColor *pc1, const ScePspFColor *pc2);
SceBool sceVfpuColorIsZero(const ScePspFColor *pc0);

ScePspFColor *sceVfpuColorNormalize(ScePspFColor *pc0, const ScePspFColor *pc1);

ScePspFColor *sceVfpuColorNormalizeRGB(ScePspFColor *pc0, const ScePspFColor *pc1);

ScePspFPlane *sceVfpuPlaneSet(ScePspFPlane *pv0, float a, float b, float c, float d);
ScePspFPlane *sceVfpuPlaneCopy(ScePspFPlane *pv0, const ScePspFPlane *pv1);
ScePspFPlane *sceVfpuPlaneAdd(ScePspFPlane *pv0, const ScePspFPlane *pv1, const ScePspFPlane *pv2);
ScePspFPlane *sceVfpuPlaneSub(ScePspFPlane *pv0, const ScePspFPlane *pv1, const ScePspFPlane *pv2);
ScePspFPlane *sceVfpuPlaneNormalize(ScePspFPlane *pv0, const ScePspFPlane *pv1);

float sceVfpuPlaneVector3Distance(const ScePspFPlane *pp, const ScePspFVector3 *pv);
float sceVfpuPlaneVector4DistanceXYZ(const ScePspFPlane *pp, const ScePspFVector4 *pv);

float sceVfpuScalarAbs(float s);
float sceVfpuScalarAcos(float s);
float sceVfpuScalarAsin(float s);
float sceVfpuScalarAtan(float s);
float sceVfpuScalarAtan2(float y, float x);
float sceVfpuScalarCeil(float s);
float sceVfpuScalarCos(float s);
float sceVfpuScalarExp(float s);
float sceVfpuScalarFloor(float s);
float sceVfpuScalarLog(float s);
float sceVfpuScalarLog2(float s);
float sceVfpuScalarLog10(float s);
float sceVfpuScalarMax(float a, float b);
float sceVfpuScalarMin(float a, float b);
float sceVfpuScalarPow(float x, float y);
float sceVfpuScalarPow2(float x);
float sceVfpuScalarRound(float s);
float sceVfpuScalarRsqrt(float s);
float sceVfpuScalarSin(float s);
float sceVfpuScalarSqrt(float s);
float sceVfpuScalarTan(float s);
float sceVfpuScalarTrunc(float s);
float sceVfpuScalarTruncatePrecision24(float s);

float sceVfpuRandFloat(float n);

float sceVfpuRandPi(void);

float sceVfpuRandTwopi(void);

ScePspFVector4 *sceVfpuRandVector(ScePspFVector4 *pfv);

int sceVfpuRandInt(int n);

float sceVfpuRandPeekFloat(void);

ScePspFMatrix4 *sceVfpuLookAtMatrix(ScePspFMatrix4 *pm0, const ScePspFVector4 *pvEye, const ScePspFVector4 *pvCenter, const ScePspFVector4 *pvUp);

ScePspFMatrix4 *sceVfpuPerspectiveMatrix(ScePspFMatrix4 *pm0, float fovy, float aspect, float r_near, float r_far);

ScePspFMatrix4 *sceVfpuOrthoMatrix(ScePspFMatrix4 *pm0, float left, float right, float bottom, float top, float r_near, float r_far);

ScePspFMatrix4 *sceVfpuFrustumMatrix(ScePspFMatrix4 *pm0, float left, float right, float bottom, float top, float r_near, float r_far);

ScePspFMatrix4 *sceVfpuCameraMatrix(ScePspFMatrix4 *pm, const ScePspFVector4 *p, const ScePspFVector4 *zd, const ScePspFVector4 *yd);

ScePspFMatrix4 *sceVfpuViewScreenMatrix(ScePspFMatrix4 *pm, float scrz, float ax, float ay, float cx, float cy, float zmin, float zmax, float nearz, float farz);

ScePspFMatrix4 *sceVfpuDropShadowMatrix(ScePspFMatrix4 *pm, const ScePspFVector4 *lp, float a, float b, float c, int mode);

ScePspFVector4 *sceVfpuRotTransPers(ScePspFVector4 *pv0, const ScePspFMatrix4 *pm0, const ScePspFVector4 *pv1);

int sceVfpuRotTransPersN(short *pXyz, int pitch, const ScePspFMatrix4 *pm0, const ScePspFVector4 *pv1, int n);

typedef struct SceVfpuRandContext {
 unsigned int seed[8];
} SceVfpuRandContext __attribute__((aligned(16)));

typedef struct SceVfpuContext {
 unsigned int RegFile[32][4];

 unsigned int PFXS;
 unsigned int PFXT;
 unsigned int PFXD;
 unsigned int CC;
 unsigned int INF4;
 unsigned int reserved[3];

 SceVfpuRandContext prng;
} SceVfpuContext __attribute__((aligned(16)));

int sceVfpuSaveContext(SceVfpuContext *pContext);

int sceVfpuRestoreContext(const SceVfpuContext *pContext);

int sceVfpuRandInitializeContext(SceVfpuRandContext *pContext);

int sceVfpuRandSaveContext(SceVfpuRandContext *pContext);

int sceVfpuRandRestoreContext(const SceVfpuRandContext *pContext);

void *sceVfpuMemset(void *dst, int c, unsigned int n);

void *sceVfpuMemcpy(void *dst, const void *src, unsigned int n);

void *sceVfpuMemmove(void *dst, const void *src, unsigned int n);

typedef int _LOCK_T;
typedef int _LOCK_RECURSIVE_T;

typedef long _off_t;
__extension__ typedef long long _off64_t;

typedef int _ssize_t;

typedef unsigned int wint_t;

typedef struct
{
  int __count;
  union
  {
    wint_t __wch;
    unsigned char __wchb[4];
  } __value;
} _mbstate_t;

typedef _LOCK_RECURSIVE_T _flock_t;

typedef void *_iconv_t;

typedef unsigned long __ULong;
struct _Bigint
{
  struct _Bigint *_next;
  int _k, _maxwds, _sign, _wds;
  __ULong _x[1];
};

struct __tm
{
  int __tm_sec;
  int __tm_min;
  int __tm_hour;
  int __tm_mday;
  int __tm_mon;
  int __tm_year;
  int __tm_wday;
  int __tm_yday;
  int __tm_isdst;
};

struct _on_exit_args {
 void * _fnargs[32];
 __ULong _fntypes;

};
struct _atexit {
 struct _atexit *_next;
 int _ind;
 void (*_fns[32])(void);
        struct _on_exit_args _on_exit_args;
};
struct __sbuf {
 unsigned char *_base;
 int _size;
};

typedef long _fpos_t;
struct __sFILE {
  unsigned char *_p;
  int _r;
  int _w;
  short _flags;
  short _file;
  struct __sbuf _bf;
  int _lbfsize;

  void * _cookie;

  int (*_read) (void * _cookie, char *_buf, int _n);
  int (*_write) (void * _cookie, const char *_buf, int _n);

  _fpos_t (*_seek) (void * _cookie, _fpos_t _offset, int _whence);
  int (*_close) (void * _cookie);

  struct __sbuf _ub;
  unsigned char *_up;
  int _ur;

  unsigned char _ubuf[3];
  unsigned char _nbuf[1];

  struct __sbuf _lb;

  int _blksize;
  int _offset;

  struct _reent *_data;

  _flock_t _lock;

};
typedef struct __sFILE __FILE;

struct _glue
{
  struct _glue *_next;
  int _niobs;
  __FILE *_iobs;
};
struct _rand48 {
  unsigned short _seed[3];
  unsigned short _mult[3];
  unsigned short _add;

};
struct _reent
{
  int _errno;

  __FILE *_stdin, *_stdout, *_stderr;

  int _inc;
  char _emergency[25];

  int _current_category;
  const char *_current_locale;

  int __sdidinit;

  void (*__cleanup) (struct _reent *);

  struct _Bigint *_result;
  int _result_k;
  struct _Bigint *_p5s;
  struct _Bigint **_freelist;

  int _cvtlen;
  char *_cvtbuf;

  union
    {
      struct
        {
          unsigned int _unused_rand;
          char * _strtok_last;
          char _asctime_buf[26];
          struct __tm _localtime_buf;
          int _gamma_signgam;
          __extension__ unsigned long long _rand_next;
          struct _rand48 _r48;
          _mbstate_t _mblen_state;
          _mbstate_t _mbtowc_state;
          _mbstate_t _wctomb_state;
          char _l64a_buf[8];
          char _signal_buf[24];
          int _getdate_err;
          _mbstate_t _mbrlen_state;
          _mbstate_t _mbrtowc_state;
          _mbstate_t _mbsrtowcs_state;
          _mbstate_t _wcrtomb_state;
          _mbstate_t _wcsrtombs_state;
        } _reent;

      struct
        {

          unsigned char * _nextf[30];
          unsigned int _nmalloc[30];
        } _unused;
    } _new;

  struct _atexit *_atexit;
  struct _atexit _atexit0;

  void (**(_sig_func))(int);

  struct _glue __sglue;
  __FILE __sf[3];
  int _module_id;
};
extern struct _reent *_impure_ptr ;

void _reclaim_reent (struct _reent *);

  struct _reent * __getreent (void);

union __dmath
{
  __ULong i[2];
  double d;
};

extern const union __dmath __infinity[];
extern double atan (double);
extern double cos (double);
extern double sin (double);
extern double tan (double);
extern double tanh (double);
extern double frexp (double, int *);
extern double modf (double, double *);
extern double ceil (double);
extern double fabs (double);
extern double floor (double);

extern double acos (double);
extern double asin (double);
extern double atan2 (double, double);
extern double cosh (double);
extern double sinh (double);
extern double exp (double);
extern double ldexp (double, int);
extern double log (double);
extern double log10 (double);
extern double pow (double, double);
extern double sqrt (double);
extern double fmod (double, double);

ScePspFQuaternion *sceVfpuQuaternionUnit(ScePspFQuaternion *pq)
{

 __asm__ (
  ".set			push\n"
  ".set			noreorder\n"
  "vidt.q			c030\n"
  "sv.q			c030, %0\n"
  ".set			pop\n"
  : "=m"(*pq)
 );

 return (pq);
}

ScePspFQuaternion *sceVfpuQuaternionCopy(ScePspFQuaternion *pq0, const ScePspFQuaternion *pq1)
{
 *pq0 = *pq1;
 return (pq0);
}

ScePspFMatrix4 *sceVfpuQuaternionToMatrix(ScePspFMatrix4 *pm, const ScePspFQuaternion *pq)
{
 __asm__ (
  ".set			push\n"
  ".set			noreorder\n"
  "lv.q			c130, %1\n"
  "vmov.q			c100, c130[ W,  Z, -Y, -X]\n"
  "vmov.q			c110, c130[-Z,  W,  X, -Y]\n"
  "vmov.q			c120, c130[ Y, -X,  W, -Z]\n"
  "vmov.q			c200, c130[ W,  Z, -Y,  X]\n"
  "vmov.q			c210, c130[-Z,  W,  X,  Y]\n"
  "vmov.q			c220, c130[ Y, -X,  W,  Z]\n"
  "vmov.q			c230, c130[-X, -Y, -Z,  W]\n"
  "vmmul.q		e000, e200, e100\n"
  "vidt.q			r003\n"
  "vidt.q			c030\n"
  "sv.q			c000,  0 + %0\n"
  "sv.q			c010, 16 + %0\n"
  "sv.q			c020, 32 + %0\n"
  "sv.q			c030, 48 + %0\n"
  ".set			pop\n"
  : "=o"(*pm)
  : "m"(*pq)
 );

 return (pm);
}

ScePspFVector4 *sceVfpuQuaternionTransform(ScePspFVector4 *pv0, const ScePspFQuaternion *pq, const ScePspFVector4 *pv1)
{

 __asm__ (
  ".set			push\n"
  ".set			noreorder\n"
  "lv.q			c100, %1\n"
  "lv.q			c200, %2\n"
  "vmov.q			c110, c100[-X,-Y,-Z,W]\n"
  "vqmul.q		c120, c100, c200\n"
  "vqmul.q		c000, c120, c110\n"
  "sv.q			c000, %0\n"
  ".set			pop\n"
  : "=m"(*pv0)
  : "m"(*pq), "m"(*pv1)
 );

 return (pv0);
}

ScePspFQuaternion *sceVfpuQuaternionAdd(ScePspFQuaternion *pq0, const ScePspFQuaternion *pq1, const ScePspFQuaternion *pq2)
{

 __asm__ (
  ".set			push\n"
  ".set			noreorder\n"
  "lv.q			c010, %1\n"
  "lv.q			c020, %2\n"
  "vadd.q			c000, c010, c020\n"
  "sv.q			c000, %0\n"
  ".set			pop\n"
  : "=m"(*pq0)
  : "m"(*pq1), "m"(*pq2)
 );

 return (pq0);
}

ScePspFQuaternion *sceVfpuQuaternionSub(ScePspFQuaternion *pq0, const ScePspFQuaternion *pq1, const ScePspFQuaternion *pq2)
{

 __asm__ (
  ".set			push\n"
  ".set			noreorder\n"
  "lv.q			c010, %1\n"
  "lv.q			c020, %2\n"
  "vsub.q			c000, c010, c020\n"
  "sv.q			c000, %0\n"
  ".set			pop\n"
  : "=m"(*pq0)
  : "m"(*pq1), "m"(*pq2)
 );

 return (pq0);
}

ScePspFQuaternion *sceVfpuQuaternionMul(ScePspFQuaternion *pq0, const ScePspFQuaternion *pq1, const ScePspFQuaternion *pq2)
{
 __asm__ (
  ".set			push\n"
  ".set			noreorder\n"
  "lv.q			c010, %1\n"
  "lv.q			c020, %2\n"
  "vqmul.q		c000, c010, c020\n"
  "sv.q			c000, %0\n"
  ".set			pop\n"
  : "=m"(*pq0)
  : "m"(*pq1), "m"(*pq2)
 );

 return (pq0);
}

float sceVfpuQuaternionInnerProduct(const ScePspFQuaternion *pq1, const ScePspFQuaternion *pq2)
{
 float f;
 __asm__ (
  ".set			push\n"
  ".set			noreorder\n"
  "lv.q			c010, %1\n"
  "lv.q			c020, %2\n"
  "vdot.q			s000, c010, c020\n"
  "sv.s			s000, %0\n"
  ".set			pop\n"
  : "=m"(f)
  : "m"(*pq1), "m"(*pq2)
 );
 return (f);

}

ScePspFQuaternion *sceVfpuQuaternionSlerp(ScePspFQuaternion *pq0, const ScePspFQuaternion *pq1, const ScePspFQuaternion *pq2, float t)
{
 __asm__ (
  ".set			push\n"
  ".set			noreorder\n"
  "mfc1			$8,   %3\n"
  "mtv			$8,   s031\n"
  "lv.q			c010, %1\n"
  "lv.q			c020, %2\n"
  "vcst.s			s001, VFPU_SQRT1_2\n"
  "vdot.q			s000[-1:1], c010, c020\n"
  "vfim.s			s002, 0.998047\n"
  "vcmp.s			GE, s000, s002\n"
  "bvt			0,    1f\n"
  "vocp.s			s030, s031\n"
  "vcmp.s			LT, s000[|x|], s001\n"
  "vasin.s		s032, s000[|x|]\n"
  "bvtl			0,    0f\n"
  "vocp.s			s032, s032\n"

  "vmul.s			s001, s000, s000\n"
  "vocp.s			s001, s001\n"
  "vsqrt.s		s001, s001\n"
  "vasin.s		s032, s001\n"

 "0:\n"
  "vzero.s		s001\n"
  "lvi.s			s002, 0.00005\n"
  "vscl.p			c030, c030, s032\n"

  "vcmp.s			LT,   s000, s001\n"
  "vsin.t			c030, c030\n"

  "vcmovt.q		c020, c020[-x,-y,-z,-w], 0\n"
  "vcmp.s			LT,   s032, s002\n"
  "vrcp.s			s032, s032\n"
  "vscl.p			c030, c030, s032\n"

  "bvtl			0,    2f\n"
  "vmov.q			c000, c010\n"
 "1:\n"
  "vscl.q			c000, c010, s030\n"
  "vscl.q			c030, c020, s031\n"
  "vadd.q			c000, c000, c030\n"
 "2:\n"
  "sv.q			c000, %0\n"
  ".set			pop\n"
  : "=m"(*pq0)
  : "m"(*pq1), "m"(*pq2), "f"(t)
  : "$8"
 );

 return (pq0);
}


ScePspFQuaternion *sceVfpuQuaternionNormalize(ScePspFQuaternion *pq0, const ScePspFQuaternion *pq1)
{
 __asm__ (
  ".set			push\n"
  ".set			noreorder\n"
  "lv.q			c000, %1\n"
  "vdot.q			s010, c000, c000\n"
  "vrsq.s			s010, s010\n"
  "vscl.q			c000, c000, s010\n"
  "sv.q			c000, %0\n"
  ".set			pop\n"
  : "=m"(*pq0)
  : "m"(*pq1)
 );

 return (pq0);
}

ScePspFQuaternion *sceVfpuQuaternionConj(ScePspFQuaternion *pq0, const ScePspFQuaternion *pq1)
{

 __asm__ (
  ".set			push\n"
  ".set			noreorder\n"
  "lv.q			c000, %1\n"
  "vneg.t			c000, c000\n"
  "sv.q			c000, %0\n"
  ".set			pop\n"
  : "=m"(*pq0)
  : "m"(*pq1)
 );

 return (pq0);
}

ScePspFQuaternion *sceVfpuQuaternionInverse(ScePspFQuaternion *pq0, const ScePspFQuaternion *pq1)
{

 __asm__ (
  ".set			push\n"
  ".set			noreorder\n"
  "lv.q			c010, %1\n"
  "vdot.q			s020, c010, c010\n"
  "vrcp.s			s020, s020\n"
  "vscl.q			c000, c010[-X,-Y,-Z,W], s020\n"

  "sv.q			c000, %0\n"
  ".set			pop\n"
  : "=m"(*pq0)
  : "m"(*pq1)
 );

 return (pq0);
}

ScePspFQuaternion *sceVfpuQuaternionLn(ScePspFQuaternion *pq0, const ScePspFQuaternion *pq1)
{
 __asm__ (
  ".set			push\n"
  ".set			noreorder\n"
  "lv.q			c010, %1\n"
  "vdot.t			s000, c010, c010\n"
  "vsqrt.s		s000, s000\n"
  "vcmp.s			EZ, s000, s000\n"
  "bvtl			0, 1f\n"
  "vone.s			s000\n"
  "vrcp.s			s000, s000\n"
  "vmul.s			s001, s013, s000\n"
  "vcst.s			s002, VFPU_SQRT1_2\n"
  "vcmp.s			LT, s001, s002\n"
  "vasin.s		s002, s001\n"
  "vmul.s			s003, s001, s001\n"
  "vcst.s			s001, VFPU_PI_2\n"
  "vmul.s			s000, s000, s001\n"
  "bvtl			0, 0f\n"
  "vocp.s			s003, s002\n"
  "vocp.s			s003, s003\n"
  "vsqrt.s		s003, s003\n"
  "vasin.s		s003, s003\n"

 "0:\n"
  "vmul.s			s000, s003, s000\n"
 "1:\n"
  "vzero.s		s003\n"
  "vscl.t			c000, c010, s000\n"
  "sv.q			c000, %0\n"
  ".set			pop\n"
  : "=m"(*pq0)
  : "m"(*pq1)
 );

 return (pq0);
}

ScePspFQuaternion *sceVfpuQuaternionExp(ScePspFQuaternion *pq0, const ScePspFQuaternion *pq1)
{
 __asm__ (
  ".set			push\n"
  ".set			noreorder\n"
  "lv.q			c010, %1\n"
  "vdot.t			s000, c010, c010\n"
  "vsqrt.s		s000, s000\n"
  "vcst.s			s001, VFPU_2_PI\n"
  "vcmp.s			EZ, s000, s000\n"
  "vrcp.s			s002, s000\n"
  "vmul.s			s000, s000, s001\n"
  "vsin.s			s001, s000\n"
  "vcos.s			s003, s000\n"
  "vmul.s			s000, s001, s002\n"
  "vzero.s		s001\n"
  "vcmovt.s		s000, s001, 0\n"
  "vscl.t			c000, c010, s000\n"
  "sv.q			c000, %0\n"
  ".set			pop\n"
  : "=m"(*pq0)
  : "m"(*pq1)
 );

 return (pq0);
}

ScePspFQuaternion *sceVfpuQuaternionFromMatrix(ScePspFQuaternion *pq, const ScePspFMatrix4 *pm)
{
 float x, y, z, w;
 float r, t;
 const ScePspFVector4 *pv = ((const ScePspMatrix4 *)pm)->fv;

 t = pv[0].x + pv[1].y + pv[2].z + 1.0f;

 if ( t > 0.01f ) {
  w = sqrtf( t ) * 0.5f;
  r = 0.25f / w;
  x = ( pv[1].z - pv[2].y ) * r;
  y = ( pv[2].x - pv[0].z ) * r;
  z = ( pv[0].y - pv[1].x ) * r;
 } else if ( pv[0].x > pv[1].y ) {
  if ( pv[0].x > pv[2].z ) {
   x = sqrtf( 1.0f + pv[0].x - pv[1].y - pv[2].z ) * 0.5f;
   r = 0.25f / x;
   y = ( pv[1].x + pv[0].y ) * r;
   z = ( pv[2].x + pv[0].z ) * r;
   w = ( pv[1].z - pv[2].y ) * r;
  } else {
   z = sqrtf( 1.0f + pv[2].z - pv[0].x - pv[1].y ) * 0.5f;
   r = 0.25f / z;
   x = ( pv[2].x + pv[0].z ) * r;
   y = ( pv[2].y + pv[1].z ) * r;
   w = ( pv[0].y - pv[1].x ) * r;
  }
 } else {
  if ( pv[1].y > pv[2].z ) {
   y = sqrtf( 1.0f + pv[1].y - pv[2].z - pv[0].x ) * 0.5f;
   r = 0.25f / y;
   x = ( pv[1].x + pv[0].y ) * r;
   z = ( pv[2].y + pv[1].z ) * r;
   w = ( pv[2].x - pv[0].z ) * r;
  } else {
   z = sqrtf( 1.0f + pv[2].z - pv[0].x - pv[1].y ) * 0.5f;
   r = 0.25f / z;
   x = ( pv[2].x + pv[0].z ) * r;
   y = ( pv[2].y + pv[1].z ) * r;
   w = ( pv[0].y - pv[1].x ) * r;
  }
 }
 pq->x = x;
 pq->y = y;
 pq->z = z;
 pq->w = w;
 return (pq);
}

ScePspFQuaternion *sceVfpuQuaternionFromRotZYX(ScePspFQuaternion *pq, const ScePspFVector4 *pv)
{
 __asm__ (
  ".set			push\n"
  ".set			noreorder\n"
  "lv.q			c000, %1\n"
  "vcst.s			s010, VFPU_1_PI\n"
  "vscl.t			c000, c000, s010\n"
  "vcos.t			c010, c000\n"
  "vsin.t			c000, c000\n"
  "vcrs.t			c020, c010, c010\n"
  "vcrs.t			c030, c000, c000\n"
  "vmul.s			s003, s020, s010\n"
  "vmul.s			s013, s030, s000\n"
  "vmul.t			c020, c020, c000\n"
  "vmul.t			c030, c030, c010\n"
  "vadd.s			s003, s003, s013\n"
  "vadd.t			c000, c020, c030[-X, Y, -Z]\n"

  "sv.q			c000, %0\n"
  ".set			pop\n"
  : "=m"(*pq)
  : "m"(*pv)
 );

 return (pq);
}

ScePspFQuaternion *sceVfpuQuaternionFromRotXYZ(ScePspFQuaternion *pq, const ScePspFVector4 *pv)
{
 __asm__ (
  ".set			push\n"
  ".set			noreorder\n"
  "lv.q			c000, %1\n"
  "vcst.s			s010, VFPU_1_PI\n"
  "vscl.t			c000, c000, s010\n"
  "vcos.t			c010, c000\n"
  "vsin.t			c000, c000\n"
  "vcrs.t			c020, c010, c010\n"
  "vcrs.t			c030, c000, c000\n"
  "vmul.s			s003, s020, s010\n"
  "vmul.s			s013, s030, s000\n"
  "vmul.t			c020, c020, c000\n"
  "vmul.t			c030, c030, c010\n"
  "vsub.s			s003, s003, s013\n"
  "vadd.t			c000, c020, c030[X,-Y,Z]\n"

  "sv.q			c000, %0\n"
  ".set			pop\n"
  : "=m"(*pq)
  : "m"(*pv)
 );

 return (pq);
}

ScePspFQuaternion *sceVfpuQuaternionFromRotYXZ(ScePspFQuaternion *pq, const ScePspFVector4 *pv)
{
 __asm__ (
  ".set			push\n"
  ".set			noreorder\n"
  "lv.q			c000, %1\n"
  "vcst.s			s010, VFPU_1_PI\n"
  "vscl.t			c000, c000, s010\n"
  "vcos.t			c010, c000\n"
  "vsin.t			c000, c000\n"
  "vcrs.t			c020, c010, c010\n"
  "vcrs.t			c030, c000, c000\n"
  "vmul.s			s003, s020, s010\n"
  "vmul.s			s013, s030, s000\n"
  "vmul.t			c020, c020, c000\n"
  "vmul.t			c030, c030, c010\n"
  "vadd.s			s003, s003, s013\n"
  "vadd.t			c000, c020, c030[X,-Y,-Z]\n"

  "sv.q			c000, %0\n"
  ".set			pop\n"
  : "=m"(*pq)
  : "m"(*pv)
 );

 return (pq);
}

ScePspFQuaternion *sceVfpuQuaternionFromRotate(ScePspFQuaternion *pq, float angle, const ScePspFVector4 *pvAxis)
{

 __asm__ (
  ".set			push\n"
  ".set			noreorder\n"
  "lv.q			c000, %2\n"
  "mfc1			$8,   %1\n"
  "vdot.t			s010, c000, c000\n"
  "vcst.s			s020, VFPU_1_PI\n"
  "mtv			$8,   s021\n"
  "vmul.s			s020, s020, s021\n"
  "vcos.s			s003, s020\n"
  "vsin.s			s020, s020\n"
  "vrsq.s			s010, s010\n"
  "vmul.s			s010, s010, s020\n"
  "vscl.t			c000, c000, s010\n"
  "sv.q			c000, %0\n"
  ".set			pop\n"
  : "=m"(*pq)
  : "f"(angle), "m"(*pvAxis)
  : "$8"
 );

 return (pq);
}

ScePspFVector4 *sceVfpuQuaternionToRotZYX(ScePspFVector4 *pv, const ScePspFQuaternion *pq)
{
 float x, y, z, w;
 float cx, sx, sy, cz, sz;
 float rx, ry, rz;

 x = pq->x;
 y = pq->y;
 z = pq->z;
 w = pq->w;

 sy = -(2.0f * z * x - 2.0f * w * y);
 if ( sy <= 0.99995f && sy >= -0.99995f) {
  sx = 2.0f * y * z + 2.0f * w * x;
  cx = 1.0f - 2.0f * x * x - 2.0f * y * y;
  sz = 2.0f * x * y + 2.0f * w * z;
  cz = 1.0f - 2.0f * y * y - 2.0f * z * z;
  rx = atan2f( sx, cx );
  ry = asinf( sy );
  rz = atan2f( sz, cz );
 } else {

  sx = -(2.0f * y * z - 2.0f * w * x);
  cx = 1.0f - 2.0f * x * x - 2.0f * z * z;
  rx = atan2f( sx, cx );
  ry = asinf( sy );
  rz = 0;
 }
 pv->x = rx;
 pv->y = ry;
 pv->z = rz;
 pv->w = 0.0;
 return (pv);
}

ScePspFVector4 *sceVfpuQuaternionToRotXYZ(ScePspFVector4 *pv, const ScePspFQuaternion *pq)
{
 float x, y, z, w;
 float cx, sx, sy, cz, sz;
 float rx, ry, rz;

 x = pq->x;
 y = pq->y;
 z = pq->z;
 w = pq->w;

 sy = 2.0f * z * x + 2.0f * w * y;
 if ( sy <= 0.99995f && sy >= -0.99995f) {
  sx = -(2.0f * y * z - 2.0f * w * x);
  cx = 1.0f - 2.0f * x * x - 2.0f * y * y;
  sz = -(2.0f * x * y - 2.0f * w * z);
  cz = 1.0f - 2.0f * y * y - 2.0f * z * z;
  rx = atan2f( sx, cx );
  ry = asinf( sy );
  rz = atan2f( sz, cz );
 } else {

  sx = 2.0f * y * z + 2.0f * w * x;
  cx = 1.0f - 2.0f * x * x - 2.0f * z * z;
  rx = atan2f( sx, cx );
  ry = asinf( sy );
  rz = 0;
 }
 pv->x = rx;
 pv->y = ry;
 pv->z = rz;
 pv->w = 0.0;
 return (pv);
}

ScePspFVector4 *sceVfpuQuaternionToRotYXZ(ScePspFVector4 *pv, const ScePspFQuaternion *pq)
{
 float x, y, z, w;
 float sx, sy, cy, sz, cz;
 float rx, ry, rz;

 x = pq->x;
 y = pq->y;
 z = pq->z;
 w = pq->w;

 sx = -(2.0f * y * z - 2.0f * w * x);
 if ( sx <= 0.99995f && sx >= -0.99995f) {
  sy = 2.0f * z * x + 2.0f * w * y;
  cy = 1.0f - 2.0f * x * x - 2.0f * y * y;
  sz = 2.0f * x * y + 2.0f * w * z;
  cz = 1.0f - 2.0f * x * x - 2.0f * z * z;
  rx = asinf( sx );
  ry = atan2f( sy, cy );
  rz = atan2f( sz, cz );
 } else {

  sy = -(2.0f * z * x - 2.0f * w * y);
  cy = 1.0f - 2.0f * y * y - 2.0f * z * z;
  rx = asinf( sx );
  ry = atan2f( sy, cy );
  rz = 0;
 }

 pv->x = rx;
 pv->y = ry;
 pv->z = rz;
 pv->w = 0.0;
 return (pv);
}
/* Pac-Man's object has Squad last (an older source) */
void sceVfpuQuaternionSquad__asm(void) __attribute__((section(".discard.asm")));
void sceVfpuQuaternionSquad__asm(void)
{
    DEFER_INCLUDE_ASM("tmp/asm/pmr/beta/nonmatchings/quaternion", sceVfpuQuaternionSquad);
}
