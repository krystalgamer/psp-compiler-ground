/* pmr: SDK libvfpu vector4.o (2.4.1.internal, gcc 4.0.3): the SDK 6.6.0 src/vfpu/vector4.c
   as of 2007;
   preprocessed by psp-gcc 2.4.1's cc1 with the 1.7.1 release's newlib headers;
   its inline asm in the syntax our psp-as assembles to the same words (STAND-IN for the newer assembler's
   x/y/z/w destination prefixes, 2-operand vcmp, vctfm/vcmmul). */
/* cflags: -O4 -std=iso9899:1999 */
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

ScePspFVector4 *sceVfpuVector4Set(ScePspFVector4 *pv0, float x, float y, float z, float w)
{
 pv0->x = x;
 pv0->y = y;
 pv0->z = z;
 pv0->w = w;
 return (pv0);
}

ScePspFVector4 *sceVfpuVector4SetXYZ(ScePspFVector4 *pv0, float x, float y, float z)
{
 pv0->x = x;
 pv0->y = y;
 pv0->z = z;
 return (pv0);
}

ScePspFVector4 *sceVfpuVector4Copy(ScePspFVector4 *pv0, const ScePspFVector4 *pv1)
{
 pv0->x = pv1->x;
 pv0->y = pv1->y;
 pv0->z = pv1->z;
 pv0->w = pv1->w;
 return (pv0);
}

ScePspFVector4 *sceVfpuVector4PositiveZero(ScePspFVector4 *pv)
{
 pv->x = 0.0f;
 pv->y = 0.0f;
 pv->z = 0.0f;
 pv->w = 0.0f;
 return (pv);
}

ScePspFVector4 *sceVfpuVector4NegativeZero(ScePspFVector4 *pv)
{
 ScePspVector4 *v = (ScePspVector4 *)(void *)pv;
 v->iv.x = 0x80000000;
 v->iv.y = 0x80000000;
 v->iv.z = 0x80000000;
 v->iv.w = 0x80000000;
 return (pv);
}

ScePspIVector4 *sceVfpuVector4Ceil(ScePspIVector4 *pv0, const ScePspFVector4 *pv1)
{
 __asm__ (
  ".set			push\n"
  ".set			noreorder\n"
  "lv.q			c000, %1\n"
  "vf2id.q		c000, c000, 0\n"
  "sv.q			c000, %0\n"
  ".set			pop\n"
  : "=m"(*pv0)
  : "m"(*pv1)
 );
 return (pv0);
}

ScePspIVector4 *sceVfpuVector4Trunc(ScePspIVector4 *pv0, const ScePspFVector4 *pv1)
{
 __asm__ (
  ".set			push\n"
  ".set			noreorder\n"
  "lv.q			c000, %1\n"
  "vf2iz.q		c000, c000, 0\n"
  "sv.q			c000, %0\n"
  ".set			pop\n"
  : "=m"(*pv0)
  : "m"(*pv1)
 );
 return (pv0);
}

ScePspIVector4 *sceVfpuVector4Round(ScePspIVector4 *pv0, const ScePspFVector4 *pv1)
{
 __asm__ (
  ".set			push\n"
  ".set			noreorder\n"
  "lv.q			c000, %1\n"
  "vf2in.q		c000, c000, 0\n"
  "sv.q			c000, %0\n"
  ".set			pop\n"
  : "=m"(*pv0)
  : "m"(*pv1)
 );
 return (pv0);
}

ScePspIVector4 *sceVfpuVector4Floor(ScePspIVector4 *pv0, const ScePspFVector4 *pv1)
{
 __asm__ (
  ".set			push\n"
  ".set			noreorder\n"
  "lv.q			c000, %1\n"
  "vf2iu.q		c000, c000, 0\n"
  "sv.q			c000, %0\n"
  ".set			pop\n"
  : "=m"(*pv0)
  : "m"(*pv1)
 );
 return (pv0);
}

ScePspFVector4 *sceVfpuVector4FromIVector(ScePspFVector4 *pv0, const ScePspIVector4 *pv1)
{

 __asm__ (
  ".set			push\n"
  ".set			noreorder\n"
  "lv.q			c000, %1\n"
  "vi2f.q			c000, c000, 0\n"
  "sv.q			c000, %0\n"
  ".set			pop\n"
  : "=m"(*pv0)
  : "m"(*pv1)
 );

 return (pv0);
}

ScePspFVector4 *sceVfpuVector4Add(ScePspFVector4 *pv0, const ScePspFVector4 *pv1, const ScePspFVector4 *pv2)
{

 __asm__ (
  ".set			push\n"
  ".set			noreorder\n"
  "lv.q			c010, %1\n"
  "lv.q			c020, %2\n"
  "vadd.q			c000, c010, c020\n"
  "sv.q			c000, %0\n"
  ".set			pop\n"
  : "=m"(*pv0)
  : "m"(*pv1), "m"(*pv2)
 );

 return (pv0);
}

ScePspFVector4 *sceVfpuVector4AddXYZ(ScePspFVector4 *pv0, const ScePspFVector4 *pv1, const ScePspFVector4 *pv2)
{

 __asm__ (
  ".set			push\n"
  ".set			noreorder\n"
  "lv.q			c000, %1\n"
  "lv.q			c010, %2\n"
  "vadd.t			c000, c000, c010\n"
  "sv.q			c000, %0\n"
  ".set			pop\n"
  : "=m"(*pv0)
  : "m"(*pv1), "m"(*pv2)
 );

 return (pv0);
}

ScePspFVector4 *sceVfpuVector4Sub(ScePspFVector4 *pv0, const ScePspFVector4 *pv1, const ScePspFVector4 *pv2)
{

 __asm__ (
  ".set			push\n"
  ".set			noreorder\n"
  "lv.q			c010, %1\n"
  "lv.q			c020, %2\n"
  "vsub.q			c000, c010, c020\n"
  "sv.q			c000, %0\n"
  ".set			pop\n"
  : "=m"(*pv0)
  : "m"(*pv1), "m"(*pv2)
 );

 return (pv0);
}

ScePspFVector4 *sceVfpuVector4SubXYZ(ScePspFVector4 *pv0, const ScePspFVector4 *pv1, const ScePspFVector4 *pv2)
{

 __asm__ (
  ".set			push\n"
  ".set			noreorder\n"
  "lv.q			c000, %1\n"
  "lv.q			c010, %2\n"
  "vsub.t			c000, c000, c010\n"
  "sv.q			c000, %0\n"
  ".set			pop\n"
  : "=m"(*pv0)
  : "m"(*pv1), "m"(*pv2)
 );

 return (pv0);
}

ScePspFVector4 *sceVfpuVector4Mul(ScePspFVector4 *pv0, const ScePspFVector4 *pv1, const ScePspFVector4 *pv2)
{

 __asm__ (
  ".set			push\n"
  ".set			noreorder\n"
  "lv.q			c010, %1\n"
  "lv.q			c020, %2\n"
  "vmul.q			c000, c010, c020\n"
  "sv.q			c000, %0\n"
  ".set			pop\n"
  : "=m"(*pv0)
  : "m"(*pv1), "m"(*pv2)
 );

 return (pv0);
}

ScePspFVector4 *sceVfpuVector4MulXYZ(ScePspFVector4 *pv0, const ScePspFVector4 *pv1, const ScePspFVector4 *pv2)
{

 __asm__ (
  ".set			push\n"
  ".set			noreorder\n"
  "lv.q			c000, %1\n"
  "lv.q			c010, %2\n"
  "vmul.t			c000, c000, c010\n"
  "sv.q			c000, %0\n"
  ".set			pop\n"
  : "=m"(*pv0)
  : "m"(*pv1), "m"(*pv2)
 );

 return (pv0);
}

ScePspFVector4 *sceVfpuVector4Div(ScePspFVector4 *pv0, const ScePspFVector4 *pv1, const ScePspFVector4 *pv2)
{

 __asm__ (
  ".set			push\n"
  ".set			noreorder\n"
  "lv.q			c010, %1\n"
  "lv.q			c020, %2\n"
  "vdiv.s			s000, s010, s020\n"
  "vdiv.s			s001, s011, s021\n"
  "vdiv.s			s002, s012, s022\n"
  "vdiv.s			s003, s013, s023\n"
  "sv.q			c000, %0\n"
  ".set			pop\n"
  : "=m"(*pv0)
  : "m"(*pv1), "m"(*pv2)
 );

 return (pv0);
}

ScePspFVector4 *sceVfpuVector4DivXYZ(ScePspFVector4 *pv0, const ScePspFVector4 *pv1, const ScePspFVector4 *pv2)
{

 __asm__ (
  ".set			push\n"
  ".set			noreorder\n"
  "lv.q			c010, %1\n"
  "lv.q			c020, %2\n"
  "vdiv.s			s000, s010, s020\n"
  "vdiv.s			s001, s011, s021\n"
  "vdiv.s			s002, s012, s022\n"
  "vmov.s			s003, s013\n"
  "sv.q			c000, %0\n"
  ".set			pop\n"
  : "=m"(*pv0)
  : "m"(*pv1), "m"(*pv2)
 );

 return (pv0);
}

ScePspFVector4 *sceVfpuVector4Neg(ScePspFVector4 *pv0, const ScePspFVector4 *pv1)
{

 ScePspIVector4 *piv0 = (ScePspIVector4 *)pv0;
 const ScePspIVector4 *piv1 = (const ScePspIVector4 *)pv1;

 piv0->x = piv1->x ^ 0x80000000U;
 piv0->y = piv1->y ^ 0x80000000U;
 piv0->z = piv1->z ^ 0x80000000U;
 piv0->w = piv1->w ^ 0x80000000U;

 return (pv0);
}

ScePspFVector4 *sceVfpuVector4Abs(ScePspFVector4 *pv0, const ScePspFVector4 *pv1)
{

 ScePspIVector4 *piv0 = (ScePspIVector4 *)pv0;
 const ScePspIVector4 *piv1 = (const ScePspIVector4 *)pv1;

 piv0->x = piv1->x & 0x7FFFFFFFU;
 piv0->y = piv1->y & 0x7FFFFFFFU;
 piv0->z = piv1->z & 0x7FFFFFFFU;
 piv0->w = piv1->w & 0x7FFFFFFFU;

 return (pv0);
}

ScePspFVector4 *sceVfpuVector4Lerp(ScePspFVector4 *pv0, const ScePspFVector4 *pv1, const ScePspFVector4 *pv2, float t)
{

 __asm__ (
  ".set			push\n"
  ".set			noreorder\n"
  "mfc1			$8,   %3\n"
  "mtv			$8,   s030\n"
  "lv.q			c010, %1\n"
  "lv.q			c020, %2\n"
  "vsub.q			c000, c020, c010\n"
  "vscl.q			c000, c000, s030\n"
  "vadd.q			c010, c010, c000\n"
  "sv.q			c010, %0\n"
  ".set			pop\n"
  : "=m"(*pv0)
  : "m"(*pv1), "m"(*pv2), "f"(t)
  : "$8"
 );

 return (pv0);
}

ScePspFVector4 *sceVfpuVector4LerpXYZ(ScePspFVector4 *pv0, const ScePspFVector4 *pv1, const ScePspFVector4 *pv2, float t)
{

 __asm__ (
  ".set			push\n"
  ".set			noreorder\n"
  "mfc1			$8,   %3\n"
  "mtv			$8,   s030\n"
  "lv.q			c010, %1\n"
  "lv.q			c020, %2\n"
  "vsub.t			c000, c020, c010\n"
  "vscl.t			c000, c000, s030\n"
  "vadd.t			c010, c010, c000\n"
  "sv.q			c010, %0\n"
  ".set			pop\n"
  : "=m"(*pv0)
  : "m"(*pv1), "m"(*pv2), "f"(t)
  : "$8"
 );

 return (pv0);
}

ScePspFVector4 *sceVfpuVector4Hermite(ScePspFVector4 *pv0, const ScePspFVector4 *pv1, const ScePspFVector4 *pt1, const ScePspFVector4 *pv2, const ScePspFVector4 *pt2, float t)
{
 __asm__ (
  ".set			push\n"
  ".set			noreorder\n"
  "lv.q			c000, %1\n"
  "lv.q			c010, %2\n"
  "lv.q			c020, %4\n"
  "lv.q			c030, %3\n"
  "lv.s			s202, %5\n"
  "vone.s			s203\n"
  "vmul.s			s201, s202, s202\n"
  "vmov.q			c100, c100[2,1,1,-2]\n"
  "vmov.q			c110, c110[-3,-2,-1,3]\n"
  "vmul.s			s200, s201, s202\n"
  "vmov.q			c120, c120[0,1,0,0]\n"
  "vmov.q			c130, c130[1,0,0,0]\n"
  "vtfm4.q		c210, e100, c200\n"

  "vtfm4.q		c220, e000, c210\n"
  "sv.q			c220, %0\n"
  ".set			pop\n"
  : "=m"(*pv0)
  : "m"(*pv1), "m"(*pt1), "m"(*pv2), "m"(*pt2), "m"(t)
 );

 return (pv0);
}

ScePspFVector4 *sceVfpuVector4HermiteXYZ(ScePspFVector4 *pv0, const ScePspFVector4 *pv1, const ScePspFVector4 *pt1, const ScePspFVector4 *pv2, const ScePspFVector4 *pt2, float t)
{
 __asm__ (
  ".set			push\n"
  ".set			noreorder\n"
  "lv.q			c000, %1\n"
  "lv.q			c010, %2\n"
  "lv.q			c020, %4\n"
  "lv.q			c030, %3\n"
  "lv.s			s202, %5\n"
  "vone.s			s203\n"
  "vmul.s			s201, s202, s202\n"
  "vmov.q			c100, c100[2,1,1,-2]\n"
  "vmov.q			c110, c110[-3,-2,-1,3]\n"
  "vmul.s			s200, s201, s202\n"
  "vmov.q			c120, c120[0,1,0,0]\n"
  "vmov.q			c130, c130[1,0,0,0]\n"
  "vtfm4.q		c210, e100, c200\n"

  "vtfm4.q		c220, e000, c210\n"
  "vmov.s			s223, s003\n"
  "sv.q			c220, %0\n"
  ".set			pop\n"
  : "=m"(*pv0)
  : "m"(*pv1), "m"(*pt1), "m"(*pv2), "m"(*pt2), "m"(t)
 );

 return (pv0);
}

ScePspFVector4 *sceVfpuVector4Scale(ScePspFVector4 *pv0, const ScePspFVector4 *pv1, float t)
{

 __asm__ (
  ".set			push\n"
  ".set			noreorder\n"
  "mfc1			$8,   %2\n"
  "mtv			$8,   s010\n"
  "lv.q			c000, %1\n"
  "vscl.q			c000, c000, s010\n"
  "sv.q			c000, %0\n"
  ".set			pop\n"
  : "=m"(*pv0)
  : "m"(*pv1), "f"(t)
  : "$8"
 );

 return (pv0);
}

ScePspFVector4 *sceVfpuVector4ScaleXYZ(ScePspFVector4 *pv0, const ScePspFVector4 *pv1, float t)
{

 __asm__ (
  ".set			push\n"
  ".set			noreorder\n"
  "mfc1			$8,   %2\n"
  "mtv			$8,   s010\n"
  "lv.q			c000, %1\n"
  "vscl.t			c000, c000, s010\n"
  "sv.q			c000, %0\n"
  ".set			pop\n"
  : "=m"(*pv0)
  : "m"(*pv1), "f"(t)
  : "$8"
 );

 return (pv0);
}

ScePspFVector4 *sceVfpuVector4Clamp(ScePspFVector4 *pv0, const ScePspFVector4 *pv1, float min, float max)
{

 __asm__ (
  ".set			push\n"
  ".set			noreorder\n"
  "mfc1			$8,   %2\n"
  "mfc1			$9,   %3\n"
  "mtv			$8,   s010\n"
  "mtv			$9,   s011\n"
  "lv.q			c000, %1\n"
  "vmax.q			c000, c000, c010[X,X,X,X]\n"
  "vmin.q			c000, c000, c010[Y,Y,Y,Y]\n"
  "sv.q			c000, %0\n"
  ".set			pop\n"
  : "=m"(*pv0)
  : "m"(*pv1), "f"(min), "f"(max)
  : "$8", "$9"
 );

 return (pv0);
}

ScePspFVector4 *sceVfpuVector4ClampXYZ(ScePspFVector4 *pv0, const ScePspFVector4 *pv1, float min, float max)
{

 __asm__ (
  ".set			push\n"
  ".set			noreorder\n"
  "mfc1			$8,   %2\n"
  "mfc1			$9,   %3\n"
  "mtv			$8,   s010\n"
  "mtv			$9,   s011\n"
  "lv.q			c000, %1\n"
  "vmax.t			c000, c000, c010[X,X,X]\n"
  "vmin.t			c000, c000, c010[Y,Y,Y]\n"
  "sv.q			c000, %0\n"
  ".set			pop\n"
  : "=m"(*pv0)
  : "m"(*pv1), "f"(min), "f"(max)
  : "$8", "$9"
 );

 return (pv0);
}

ScePspFVector4 *sceVfpuVector4Max(ScePspFVector4 *pv0, const ScePspFVector4 *pv1, const ScePspFVector4 *pv2)
{

 __asm__ (
  ".set			push\n"
  ".set			noreorder\n"
  "lv.q			c000, %1\n"
  "lv.q			c010, %2\n"
  "vmax.q			c000, c000, c010\n"
  "sv.q			c000, %0\n"
  ".set			pop\n"
  : "=m"(*pv0)
  : "m"(*pv1), "m"(*pv2)
 );

 return (pv0);
}

ScePspFVector4 *sceVfpuVector4Min(ScePspFVector4 *pv0, const ScePspFVector4 *pv1, const ScePspFVector4 *pv2)
{

 __asm__ (
  ".set			push\n"
  ".set			noreorder\n"
  "lv.q			c010, %1\n"
  "lv.q			c020, %2\n"
  "vmin.q			c000, c010, c020\n"
  "sv.q			c000, %0\n"
  ".set			pop\n"
  : "=m"(*pv0)
  : "m"(*pv1), "m"(*pv2)
 );

 return (pv0);
}

float sceVfpuVector4InnerProduct(const ScePspFVector4 *pv0, const ScePspFVector4 *pv1)
{
 float v;

 __asm__ (
  ".set			push\n"
  ".set			noreorder\n"
  "lv.q			c010, %1\n"
  "lv.q			c020, %2\n"
  "vdot.q			s000, c010, c020\n"
  "sv.s			s000, %0\n"
  ".set			pop\n"
  : "=m"(v)
  : "m"(*pv0), "m"(*pv1)
 );

 return v;
}

float sceVfpuVector4InnerProductXYZ(const ScePspFVector4 *pv0, const ScePspFVector4 *pv1)
{
 float v;

 __asm__ (
  ".set			push\n"
  ".set			noreorder\n"
  "lv.q			c010, %1\n"
  "lv.q			c020, %2\n"
  "vdot.t			s000, c010, c020\n"
  "sv.s			s000, %0\n"
  ".set			pop\n"
  : "=m"(v)
  : "m"(*pv0), "m"(*pv1)
 );

 return v;
}

ScePspFVector4 *sceVfpuVector4OuterProductXYZ(ScePspFVector4 *pv0, const ScePspFVector4 *pv1, const ScePspFVector4 *pv2)
{

 __asm__ (
  ".set			push\n"
  ".set			noreorder\n"
  "lv.q			c010, %1\n"
  "lv.q			c020, %2\n"
  "vzero.s		s003\n"
  "vcrsp.t		c000, c010, c020\n"
  "sv.q			c000, %0\n"
  ".set			pop\n"
  : "=m"(*pv0)
  : "m"(*pv1), "m"(*pv2)
 );

 return (pv0);
}

float sceVfpuVector4Funnel(const ScePspFVector4 *pv)
{

 float v;
 __asm__ (
  ".set			push\n"
  ".set			noreorder\n"
  "lv.q			c000, %1\n"
  "vfad.q			s000, c000\n"
  "sv.s			s000, %0\n"
  ".set			pop\n"
  : "=m"(v)
  : "m"(*pv)
 );
 return (v);

}

float sceVfpuVector4Average(const ScePspFVector4 *pv)
{

 float v;
 __asm__ (
  ".set			push\n"
  ".set			noreorder\n"
  "lv.q			c000, %1\n"
  "vavg.q			s000, c000\n"
  "sv.s			s000, %0\n"
  ".set			pop\n"
  : "=m"(v)
  : "m"(*pv)
 );
 return (v);

}

SceBool sceVfpuVector4IsEqual(const ScePspFVector4 *pv1, const ScePspFVector4 *pv2)
{

 int v;
 __asm__ (
  ".set			push\n"
  ".set			noreorder\n"
  "lv.q			c000, %1\n"
  "lv.q			c010, %2\n"
  "move			%0,  $0\n"
  "vcmp.q			EQ,  c000, c010\n"
  "bvtl			5, 0f\n"
  "addiu			%0,  $0,  0x0001\n"
 "0:\n"
  ".set			pop\n"
  : "=r"(v)
  : "m"(*pv1), "m"(*pv2)
 );
 return (v);

}

SceBool sceVfpuVector4IsZero(const ScePspFVector4 *pv0)
{
 const ScePspIVector4 *piv = (const ScePspIVector4 *)pv0;
 if (((piv->x | piv->y | piv->z | piv->w) & 0x7FFFFFFF)==0) {
  return ((1));
 }
 return ((0));
}

ScePspFVector4 *sceVfpuVector4SignFloat(ScePspFVector4 *pv0, const ScePspFVector4 *pv1)
{

 __asm__ (
  ".set			push\n"
  ".set			noreorder\n"
  "lv.q			c000, %1\n"
  "vsgn.q			c000, c000\n"
  "sv.q			c000, %0\n"
  ".set			pop\n"
  : "=m"(*pv0)
  : "m"(*pv1)
 );

 return (pv0);
}

ScePspIVector4 *sceVfpuVector4SignInt(ScePspIVector4 *pv0, const ScePspFVector4 *pv1)
{

 __asm__ (
  ".set			push\n"
  ".set			noreorder\n"
  "lv.q			c000, %1\n"
  "vsgn.q			c000, c000\n"
  "vf2iz.q		c000, c000, 0\n"
  "sv.q			c000, %0\n"
  ".set			pop\n"
  : "=m"(*pv0)
  : "m"(*pv1)
 );

 return (pv0);
}

ScePspFVector4 *sceVfpuVector4Normalize(ScePspFVector4 *pv0, const ScePspFVector4 *pv1)
{
 __asm__ (
  ".set			push\n"
  ".set			noreorder\n"
  "lv.q			c000, %1\n"
  "vdot.q			s010, c000, c000\n"
  "vzero.s		s011\n"
  "vcmp.s			EZ, s010, s010\n"
  "vrsq.s			s010, s010\n"
  "vcmovt.s		s010, s011, 0\n"
  "vscl.q			c000[-1:1,-1:1,-1:1,-1:1], c000, s010\n"
  "sv.q			c000, %0\n"
  ".set			pop\n"
  : "=m"(*pv0)
  : "m"(*pv1)
 );

 return (pv0);
}

ScePspFVector4 *sceVfpuVector4NormalizeXYZ(ScePspFVector4 *pv0, const ScePspFVector4 *pv1)
{
 __asm__ (
  ".set			push\n"
  ".set			noreorder\n"
  "lv.q			c000, %1\n"
  "vdot.t			s010, c000, c000\n"
  "vzero.s		s011\n"
  "vcmp.s			EZ, s010, s010\n"
  "vrsq.s			s010, s010\n"
  "vcmovt.s		s010, s011, 0\n"
  "vscl.t			c000[-1:1,-1:1,-1:1], c000, s010\n"
  "sv.q			c000, %0\n"
  ".set			pop\n"
  : "=m"(*pv0)
  : "m"(*pv1)
 );

 return (pv0);
}

ScePspFVector4 *sceVfpuVector4NormalizePhase(ScePspFVector4 *pv0, const ScePspFVector4 *pv1)
{

 __asm__ (
  ".set			push\n"
  ".set			noreorder\n"
  "lv.q			c000, %1\n"
  "vcst.q			c010, VFPU_PI\n"
  "vadd.q			c020, c000, c010\n"
  "vcst.s			s010, VFPU_2_PI\n"
  "vscl.q			c020, c020, s010\n"
  "vf2id.q		c020, c020, 0\n"
  "vi2f.q			c020, c020, 0\n"
  "vcst.s			s011, VFPU_2PI\n"
  "vscl.q			c020, c020, s011\n"
  "vsub.q			c000, c000, c020\n"
  "sv.q			c000, %0\n"
  ".set			pop\n"
  : "=m"(*pv0)
  : "m"(*pv1)
 );

 return (pv0);
}

float sceVfpuVector4LengthXYZ(const ScePspFVector4 *pfv)
{

 float f;
 __asm__ (
  ".set			push\n"
  ".set			noreorder\n"
  "lv.q			c000, %1\n"
  "vdot.t			s010, c000, c000\n"
  "vsqrt.s		s010, s010\n"
  "sv.s			s010, %0\n"
  ".set			pop\n"
  : "=m"(f)
  : "m"(*pfv)
 );
 return (f);

}

float sceVfpuVector4DistanceXYZ(const ScePspFVector4 *pv1, const ScePspFVector4 *pv2)
{

 float f;
 __asm__ (
  ".set			push\n"
  ".set			noreorder\n"
  "lv.q			c000, %1\n"
  "lv.q			c010, %2\n"
  "vsub.t			c000, c000, c010\n"
  "vdot.t			s010, c000, c000\n"
  "vsqrt.s		s010, s010\n"
  "sv.s			s010, %0\n"
  ".set			pop\n"
  : "=m"(f)
  : "m"(*pv1), "m"(*pv2)
 );
 return (f);

}

ScePspFVector4 *sceVfpuVector4FaceForwardXYZ(ScePspFVector4 *pv0, const ScePspFVector4 *pv1, const ScePspFVector4 *pv2, const ScePspFVector4 *pv3)
{
 __asm__ (
  ".set			push\n"
  ".set			noreorder\n"
  "lv.q			c010, %2\n"
  "lv.q			c020, %3\n"
  "vdot.t			s030, c010, c020\n"
  "lv.q			c000, %1\n"
  "vcmp.s			LT, s030, s030[0]\n"
  "vcmovf.t		c000, c000[-X,-Y,-Z], 0\n"

  "sv.q			c000, %0\n"
  ".set			pop\n"
  : "=m"(*pv0)
  : "m"(*pv1), "m"(*pv2), "m"(*pv3)
 );

 return (pv0);
}

ScePspFVector4 *sceVfpuVector4ReflectXYZ(ScePspFVector4 *pv0, const ScePspFVector4 *pv1, const ScePspFVector4 *pv2)
{
 __asm__ (
  ".set			push\n"
  ".set			noreorder\n"
  "lv.q			c000, %1\n"
  "lv.q			c020, %2\n"
  "vdot.t			s031, c000, c020\n"
  "vfim.s			s030, -2.0\n"
  "vmul.s			s032, s030, s031\n"
  "vscl.t			c020, c020, s032\n"
  "vadd.t			c000, c000, c020\n"
  "vdot.t			s033, c000, c000\n"
  "vcmp.s			EZ, s033, s033\n"
  "vrsq.s			s033, s033\n"
  "vcmovt.s		s033, s033[0], 0\n"
  "vscl.t			c000[-1:1,-1:1,-1:1], c000, s033\n"

  "sv.q			c000, %0\n"
  ".set			pop\n"
  : "=m"(*pv0)
  : "m"(*pv1), "m"(*pv2)
 );

 return (pv0);
}

ScePspFVector4 *sceVfpuVector4RefractXYZ(ScePspFVector4 *pv0, const ScePspFVector4 *pv1, const ScePspFVector4 *pv2, float eta)
{
 __asm__ (
  ".set			push\n"
  ".set			noreorder\n"
  "lv.q			c000, %1\n"
  "lv.q			c020, %2\n"
  "lv.s			s030, %3\n"
  "vdot.t			s031, c000, c020\n"
  "vscl.t			c000, c000, s030\n"
  "vmul.s			s032, s030, s030\n"
  "vmul.s			s033, s031, s031\n"
  "vmul.s			s031, s031, s030\n"
  "vocp.s			s033, s033\n"
  "vmul.s			s033, s032, s033\n"
  "vocp.s			s033, s033\n"
  "vsqrt.s		s033, s033\n"
  "vsub.s			s031, s031, s032\n"
  "vscl.t			c020, c020, s031\n"
  "vadd.t			c000, c000, c020\n"
  "vdot.t			s033, c000, c000\n"
  "vcmp.t			ES, c000, c000\n"
  "vrsq.s			s033, s033\n"
  "vscl.t			c000[-1:1,-1:1,-1:1], c000, s033\n"

  "vcmovt.t		c000, c000[0,0,0], 4\n"
  "sv.q			c000, %0\n"
  ".set			pop\n"
  : "=m"(*pv0)
  : "m"(*pv1), "m"(*pv2), "m"(eta)
 );

 return (pv0);
}

ScePspFVector4 *sceVfpuVector4TruncatePrecision24(ScePspFVector4 *pv0, const ScePspFVector4 *pv1)
{
 __asm__ (
  ".set			push\n"
  ".set			noreorder\n"
  "lv.q			c100,  0 + %1\n"
  ".word 0xD0380408  # vuc2ifs.s c200, s100\n"
  ".word 0xD0382409  # vuc2ifs.s c210, s101\n"
  ".word 0xD038440A  # vuc2ifs.s c220, s102\n"
  ".word 0xD038640B  # vuc2ifs.s c230, s103\n"
  "vzero.q		r200\n"
  "vi2uc.q		s000, c200\n"
  "vi2uc.q		s001, c210\n"
  "vi2uc.q		s002, c220\n"
  "vi2uc.q		s003, c230\n"
  "sv.q			c000,  0 + %0\n"
  ".set			pop\n"
  : "=o"(*pv0)
  : "o"(*pv1)
 );

 return (pv0);
}