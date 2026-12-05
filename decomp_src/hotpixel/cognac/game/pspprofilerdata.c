/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#include <sstream>
extern "C" const float D_002E4DA4;
#include "cxx/defer_asm.h"
#include "common.h"
#include <iostream>
extern "C" {
void *memset(void *, int, unsigned);
void *memcpy(void *, const void *, unsigned);
}
struct SceProfilerRegs {
    int regs[19];
};
namespace cognac {
class PspProfilerData {
public:
    PspProfilerData();
    ~PspProfilerData();
    void setValues(const SceProfilerRegs &);
    void accumulate(const PspProfilerData &);
    std::string toString() const;
    float cpi() const { unsigned e = exec(); return e ? ((float)values[2] - (float)values[7]) / (float)e : 0.0f; }
    float icacheHit() const { unsigned e = exec(); return e ? D_002E4DA4 - (float)values[13] / (float)e : 0.0f; }
    float dcacheHit() const { unsigned t = (values[11] + values[12]); return t ? D_002E4DA4 - (float)values[14] / (float)t : 0.0f; }
    float load() const { return (float)(values[2] - values[7]) / (float)values[2]; }
    unsigned exec() const { return values[2] - (values[3] + values[4] + values[5] + values[6] + values[7]); }
    volatile unsigned long values[19];
};
}
using namespace cognac;

PspProfilerData::PspProfilerData()
{
    memset(this, 0, 0x4C);
}

PspProfilerData::~PspProfilerData()
{
}

void PspProfilerData::accumulate(const PspProfilerData &o)
{
    values[1] += o.values[1];
    values[2] += o.values[2];
    values[3] += o.values[3];
    values[4] += o.values[4];
    values[5] += o.values[5];
    values[6] += o.values[6];
    values[7] += o.values[7];
    values[8] += o.values[8];
    values[9] += o.values[9];
    values[10] += o.values[10];
    values[11] += o.values[11];
    values[12] += o.values[12];
    values[13] += o.values[13];
    values[14] += o.values[14];
    values[15] += o.values[15];
    values[16] += o.values[16];
    values[17] += o.values[17];
    values[18] += o.values[18];
}

void PspProfilerData::setValues(const SceProfilerRegs &r)
{
    memcpy(this, &r, 0x4C);
}

extern template std::string std::basic_stringbuf<char>::str() const;
extern template class std::basic_stringbuf<char>;
extern template class std::basic_ostringstream<char>;
extern "C" const char D_002E4B34[], D_002E4B38[], D_002E4B50[], D_002E4B68[], D_002E4B80[], D_002E4B98[], D_002E4BB0[], D_002E4BC8[], D_002E4BE0[], D_002E4BF8[], D_002E4C10[], D_002E4C28[], D_002E4C40[], D_002E4C58[], D_002E4C70[], D_002E4C88[], D_002E4CA0[], D_002E4CB8[], D_002E4CD0[], D_002E4CE8[], D_002E4D00[], D_002E4D18[], D_002E4D30[], D_002E4D48[], D_002E4D60[];
std::string PspProfilerData::toString() const
{
    std::ostringstream os(D_002E4B34);
    os.fill(' ');
    os.precision(5);
    os.setf(std::ios::left, std::ios::adjustfield);
    os << D_002E4B38 << values[1] << std::endl
       << D_002E4B50 << values[2] << std::endl
       << D_002E4B68 << values[3] << std::endl
       << D_002E4B80 << values[4] << std::endl
       << D_002E4B98 << values[5] << std::endl
       << D_002E4BB0 << values[6] << std::endl
       << D_002E4BC8 << values[7] << std::endl
       << D_002E4BE0 << values[8] << std::endl
       << D_002E4BF8 << values[9] << std::endl
       << D_002E4C10 << values[10] << std::endl
       << D_002E4C28 << values[11] << std::endl
       << D_002E4C40 << values[12] << std::endl
       << D_002E4C58 << values[13] << std::endl
       << D_002E4C70 << values[14] << std::endl
       << D_002E4C88 << values[15] << std::endl
       << D_002E4CA0 << values[16] << std::endl
       << D_002E4CB8 << values[17] << std::endl
       << D_002E4CD0 << values[18] << std::endl
       << D_002E4CE8 << (values[3] + values[4] + values[5] + values[6]) << std::endl
       << D_002E4D00 << exec() << std::endl
       << D_002E4D18 << cpi() << std::endl
       << D_002E4D30 << icacheHit() << std::endl
       << D_002E4D48 << dcacheHit() << std::endl
       << D_002E4D60 << load() << std::endl;
    return os.str();
}

/* names the asm (.ctors/.dtors, .eh_frame) uses for this object's static init: from a discarded function output last */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _Z41__static_initialization_and_destruction_0ii_2D35C\n_Z41__static_initialization_and_destruction_0ii_2D35C = _Z41__static_initialization_and_destruction_0ii\n"
            ".globl _GLOBAL__I__ZN6cognac15PspProfilerDataC2Ev\n"
            ".globl _GLOBAL__D__ZN6cognac15PspProfilerDataC2Ev\n");
}
