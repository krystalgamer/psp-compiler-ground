/* lang: c++ */
/* cflags: -Os -fno-strength-reduce */
#include "common.h"

namespace Ys {
namespace Cop {

struct Vector4 {
	float e[4];
	void Set_Zero();
	const Vector4 &Set_Vector(const Vector4 &v);
};

struct Matrix4x4 {
	void Set_Zero();
	void Set_Unit();
	const Matrix4x4 &Set_Matrix(const Matrix4x4 &m);
};

void Vector4::Set_Zero()
{
	e[0] = e[1] = e[2] = e[3] = 0.0f;
}

const Vector4 &Vector4::Set_Vector(const Vector4 &v)
{
	int i;
	for (i = 0; i < 4; i++)
		e[i] = v.e[i];
	return v;
}

/* VFPU: vmzero.q M000; sv.q C000..C030, 0x10..0x40(this) */
void Matrix4x4::Set_Zero()
{
	__asm__ volatile(
		".word 0xF38680A0\n"
		".word 0xF8800010\n"
		".word 0xF8810020\n"
		".word 0xF8820030\n"
		".word 0xF8830040\n" : : : "memory");
}

/* VFPU: vmidt.q M000; sv.q C000..C030, 0x10..0x40(this) */
void Matrix4x4::Set_Unit()
{
	__asm__ volatile(
		".word 0xF38380A0\n"
		".word 0xF8800010\n"
		".word 0xF8810020\n"
		".word 0xF8820030\n"
		".word 0xF8830040\n" : : : "memory");
}

/* VFPU: lv.q C000..C030, 0x10..0x40(m); sv.q C000..C030, 0x10..0x40(this) */
const Matrix4x4 &Matrix4x4::Set_Matrix(const Matrix4x4 &m)
{
	__asm__ volatile(
		".word 0xD8A00010\n"
		".word 0xD8A10020\n"
		".word 0xD8A20030\n"
		".word 0xD8A30040\n"
		".word 0xF8800010\n"
		".word 0xF8810020\n"
		".word 0xF8820030\n"
		".word 0xF8830040\n" : : : "memory");
	return m;
}

}
}

/* STAND-IN: the 1.0f constant sits in .rodata (no .rodata.cst4 in this object) */
__asm__(".section .rodata\n.align 2\n.globl D_00104C14\nD_00104C14: .float 1\n.previous");
extern "C" const float D_00104C14;
namespace Ys {
namespace Cop {
struct Color4 {
	float r, g, b, a;
	void Set_One()
	{
		r = g = b = a = D_00104C14;
	}
};
class DrawAttribute {
public:
	Color4 c0;
	Color4 c1;
	float f20;
	unsigned int b0 : 4;
	unsigned int b1 : 4;
	unsigned int b2 : 4;
	void Reset();
};
void DrawAttribute::Reset()
{
	c0.Set_One();
	c1.Set_One();
	f20 = 0;
	b0 = 0;
	b1 = 0;
	b2 = 0;
}
}
}
