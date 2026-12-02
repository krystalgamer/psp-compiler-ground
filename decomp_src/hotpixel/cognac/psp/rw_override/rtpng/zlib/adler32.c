/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
/* adler32.c of zlib 1.1.3 as RenderWare's rtpng plugin has it (cognac src/psp/rw_override/rtpng/zlib/adler32.c),
   built as C++ (mangled static functions; a static std::ios_base::Init from <iostream>, included first) with ANSI definitions (tmp/hotpixel/zl/kr2ansi.py; the line count is kept).
   File-scope .data stays in the asm data blob (extern; .discard.data copies for the strings they point to). */
/* -fno-builtin-memcpy: memcpy is always a call (zlib/libpng memcpy calls), but abs/fabs are inlined builtins
   (png_handle_cHRM, png_set_gamma): the build had memcpy's builtin off (the flag, or a header declaring memcpy
   incompatibly). */
#include <iostream>
/* adler32.c -- compute the Adler-32 checksum of a data stream
 * Copyright (C) 1995-1998 Mark Adler
 * For conditions of distribution and use, see copyright notice in zlib.h 
 */

/* @(#) $Id$ */

#include "zlib.h"

#define BASE 65521L /* largest prime smaller than 65536 */
#define NMAX 5552
/* NMAX is the largest n such that 255n(n+1)/2 + (n+1)(BASE-1) <= 2^32-1 */

#define DO1(buf,i)  {s1 += buf[i]; s2 += s1;}
#define DO2(buf,i)  DO1(buf,i); DO1(buf,i+1);
#define DO4(buf,i)  DO2(buf,i); DO2(buf,i+2);
#define DO8(buf,i)  DO4(buf,i); DO4(buf,i+4);
#define DO16(buf)   DO8(buf,0); DO8(buf,8);

/* ========================================================================= */
uLong ZEXPORT adler32(uLong adler, const Bytef *buf, uInt len)



{
    unsigned long s1 = adler & 0xffff;
    unsigned long s2 = (adler >> 16) & 0xffff;
    int k;

    if (buf == Z_NULL) return 1L;

    while (len > 0) {
        k = len < NMAX ? len : NMAX;
        len -= k;
        while (k >= 16) {
            DO16(buf);
	    buf += 16;
            k -= 16;
        }
        if (k != 0) do {
            s1 += *buf++;
	    s2 += s1;
        } while (--k);
        s1 %= BASE;
        s2 %= BASE;
    }
    return (s2 << 16) | s1;
}

/* names the asm (data blob, .ctors/.dtors, .eh_frame) uses for this object's static functions, objects and strings:
   from a discarded function output last (psp-as resolves no forward .set) */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _Z41__static_initialization_and_destruction_0ii_27C5C\n_Z41__static_initialization_and_destruction_0ii_27C5C = _Z41__static_initialization_and_destruction_0ii\n"
            ".globl _GLOBAL__I_adler32\n"
            ".globl _GLOBAL__D_adler32\n"
            ".globl _GLOBAL__I_adler32\n"
            ".globl _GLOBAL__D_adler32\n");
}
