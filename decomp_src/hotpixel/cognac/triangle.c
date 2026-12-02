/* hotpixel: SDK libfpu triangle.o (1.12.1.internal, -O4): devkit060's src/fpu/triangle.c (Sin/Cos, triPoly[]) with the
   2004-10-14 sceFpuAtan (triPoly[8..10], _atanf as in SDK 6.6.0) and the pre-2006 sceFpuAsin/sceFpuAcos through sceFpuAtan,
   reconstructed from the code (tmp/hotpixel/tri/mk.py), preprocessed with the SDK headers (tmp/hotpixel/ppsdk.sh) */
/* cflags: -O4 */
unsigned int sceFpuGetFCR31(void);


unsigned int sceFpuSetFCR31(unsigned int fcr);


float sceFpuAbs(float fs);

int sceFpuCeil(float fs);

int sceFpuFloor(float fs);

float sceFpuMax(float fs1, float fs2);

float sceFpuMin(float fs1, float fs2);

float sceFpuNeg(float fs);

int sceFpuRound(float fs);

float sceFpuRsqrt(float fs);

float sceFpuSqrt(float fs);

int sceFpuTrunc(float fs);


float sceFpuFmod(float fs, float fd);

float sceFpuFrac(float fs);


float sceFpuReinterpretFloat(unsigned int ui);

unsigned int sceFpuReinterpretUint(float fs);

int sceFpuIsEqual(float fs1, float fs2);


float sceFpuSignFloat(float fs);

int sceFpuSignInt(float fs);



float sceFpuPositiveZero(void);

float sceFpuNegativeZero(void);

int sceFpuIsZero(float f);

int sceFpuIsPositiveZero(float f);

int sceFpuIsNegativeZero(float f);

int sceFpuIsDenormal(float f);

int sceFpuIsZeroOrDenormal(float f);


float sceFpuPositiveInf(void);

float sceFpuNegativeInf(void);

int sceFpuIsInf(float f);





float sceFpuPositiveNaN(void);

float sceFpuNegativeNaN(void);

float sceFpuPositiveQNaN(void);

float sceFpuNegativeQNaN(void);

float sceFpuPositiveSNaN(unsigned int uiSignal);

float sceFpuNegativeSNaN(unsigned int uiSignal);

int sceFpuIsNaN(float f);


int sceFpuIsInfOrNaN(float f);


float sceFpuNormalizePhase(float fs);


float sceFpuSin(float x);

float sceFpuCos(float x);

float sceFpuTan(float x);

float sceFpuAtan(float x);

float sceFpuAtan2(float y, float x);

float sceFpuAsin(float x);

float sceFpuAcos(float x);


float sceFpuLog(float x);

float sceFpuLog2(float fs);

float sceFpuLog10(float fs);

float sceFpuExp(float x);

float sceFpuExp2(float x);

float sceFpuExp10(float x);

float sceFpuPow(float x, float y);




double sceFpuFloatToDouble(float a);



float sceFpuDoubleToFloat(double a);
static const float triPoly[] = {
        (float)(2.0*3.14159265358979323846),
        (float)(1.0),
        (float)(-0xAAAA98/(1024.0*1024*64)),
        (float)( 0x88801C/(1024.0*1024*1024)),
        (float)(-0xCB9F27/(1024.0*1024*1024*64)),

        (float)(-0xFFFFF9/(1024.0*1024*32)),
        (float)( 0xAAA6FB/(1024.0*1024*256)),
        (float)(-0xB3D431/(1024.0*1024*1024*8)),

        (float)(-0xAAAAAA/(1024.0*1024*32)),
        (float)( 0xCCCCCD/(1024.0*1024*64)),
        (float)(-0x8F5C29/(1024.0*1024*64))
};

static float
_sceFpuSinMain(float x)
{
        float y = x*x;
        return x * (((triPoly[4] * y
                                  + triPoly[3]) * y
                                 + triPoly[2]) * y
                                + triPoly[1]);
}

static float
_sceFpuCosMain(float x)
{
        x = x*x;
        return ((triPoly[7] * x
                         + triPoly[6]) * x
                        + triPoly[5]) * x
                + triPoly[1];
}


static float
_sceFpuAtanMain(float x)
{
        float y = x*x;
        return x * (((triPoly[10] * y
                                  + triPoly[9]) * y
                                 + triPoly[8]) * y
                                + triPoly[1]);
}

static float
_atanf(float x)
{
        if (x < 0.19890f) {
                return _sceFpuAtanMain(x);
        }
        if (x < 0.668106f) {
                return (float)(3.14159265358979323846 / 8)
                        + _sceFpuAtanMain((x - (float)(1.41421356237309504880 - 1)) / (1.0f + ((float)(1.41421356237309504880 - 1)*x)));
        }
        return ((float)3.14159265358979323846 / 4) + _sceFpuAtanMain((x - 1.0f) / (x + 1.0f));
}

float sceFpuSin(float x)
{
        float pi2;
        int sign = 1;


        if (x != x)
                return x;

        pi2 = triPoly[0];
        if (x < 0.0f) {
                sign = -1;
                x = -x;
        }

        if (x > pi2) {
                float y = x / pi2;
                x -= (float)((int)y) * pi2;
        }

        pi2 *= 0.5f;
        if (x > pi2) {
                x -= pi2;
                sign = -sign;
        }

        if (x > pi2*0.5f) {
                x = pi2 - x;
        }
        if (x > (float)(3.14159265358979323846*(0.5-0.208))) {
                return _sceFpuCosMain(pi2*0.5f - x) * sign;
        }

        return _sceFpuSinMain(x) * sign;
}


float sceFpuCos(float x)
{
        float pi2;
        int sign = 1;


        if (x != x)
                return x;

        pi2 = triPoly[0];
        if (x < 0.0f) {
                x = -x;
        }

        if (x > pi2) {
                float y = x / pi2;
                x -= (float)((int)y) * pi2;
        }

        pi2 *= 0.5f;
        if (x > pi2) {
                x -= pi2;
                sign = -1;
        }

        if (x > pi2*0.5f) {
                sign = -sign;
                x = pi2 - x;
        }
        if (x > (float) (3.14159265358979323846*0.208)) {
                return _sceFpuSinMain(pi2*0.5f - x) * sign;
        }

        return _sceFpuCosMain(x) * sign;
}

float sceFpuAtan(float x)
{
        int sign = 1;


        if (x != x)
                return x;

        if (x < 0.0f) {
                x = -x;
                sign = -1;
        }
        if (x >= 1.0f) {

                x = 1.0f / x;
                x = (float)(3.14159265358979323846 / 2) - _atanf(x);
        } else {
                x = _atanf(x);
        }
        return x * sign;
}

float sceFpuAsin(float x)
{
        float r;

        if (__builtin_fabsf(x) == 1.0f)
                r = (float)(3.14159265358979323846 / 2);
        else {
                r = x*x;
                r = sceFpuAtan(__builtin_allegrex_sqrt_s(r / (1.0f - r)));
        }
        if (x < 0.0f)
                r = -r;
        return r;
}

float sceFpuAcos(float x)
{
        float r = x*x;

        if (r == 0.0f)
                return (float)(3.14159265358979323846 / 2);
        r = sceFpuAtan(__builtin_allegrex_sqrt_s((1.0f - r) / r));
        if (x < 0.0f)
                r = (float)3.14159265358979323846 - r;
        return r;
}

/* STAND-IN: 24 unreferenced bytes after the constant pools, inside triangle.o's rodata in the original (not
   floats; no C source for them found), emitted after the functions' pools */
void hotpixel_triangle_tail(void) __attribute__((section(".discard.text")));
void hotpixel_triangle_tail(void)  /* a deferred public function: output last */
{
    __asm__(".pushsection .rodata.cst4,\"aM\",@progbits,4\n.word 0x3D72795C, 0x30606360, 0x89747B7E, 0x32778873, 0x32323232, 0x44454547\n.popsection");
}
