/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
/* compress.c of zlib 1.1.3 as RenderWare's rtpng plugin has it (cognac src/psp/rw_override/rtpng/zlib/compress.c),
   built as C++ (mangled static functions; a static std::ios_base::Init from <iostream>, included first) with ANSI definitions (tmp/hotpixel/zl/kr2ansi.py; the line count is kept).
   File-scope .data stays in the asm data blob (extern; .discard.data copies for the strings they point to). */
/* -fno-builtin-memcpy: memcpy is always a call (zlib/libpng memcpy calls), but abs/fabs are inlined builtins
   (png_handle_cHRM, png_set_gamma): the build had memcpy's builtin off (the flag, or a header declaring memcpy
   incompatibly). */
#include <iostream>
/* compress.c -- compress a memory buffer
 * Copyright (C) 1995-1998 Jean-loup Gailly.
 * For conditions of distribution and use, see copyright notice in zlib.h 
 */

/* @(#) $Id$ */

#include "zlib.h"

/* ===========================================================================
     Compresses the source buffer into the destination buffer. The level
   parameter has the same meaning as in deflateInit.  sourceLen is the byte
   length of the source buffer. Upon entry, destLen is the total size of the
   destination buffer, which must be at least 0.1% larger than sourceLen plus
   12 bytes. Upon exit, destLen is the actual size of the compressed buffer.

     compress2 returns Z_OK if success, Z_MEM_ERROR if there was not enough
   memory, Z_BUF_ERROR if there was not enough room in the output buffer,
   Z_STREAM_ERROR if the level parameter is invalid.
*/
int ZEXPORT compress2 (Bytef *dest, uLongf *destLen, const Bytef *source, uLong sourceLen, int level)





{
    z_stream stream;
    int err;

    stream.next_in = (Bytef*)source;
    stream.avail_in = (uInt)sourceLen;
#ifdef MAXSEG_64K
    /* Check for source > 64K on 16-bit machine: */
    if ((uLong)stream.avail_in != sourceLen) return Z_BUF_ERROR;
#endif
    stream.next_out = dest;
    stream.avail_out = (uInt)*destLen;
    if ((uLong)stream.avail_out != *destLen) return Z_BUF_ERROR;

    stream.zalloc = (alloc_func)0;
    stream.zfree = (free_func)0;
    stream.opaque = (voidpf)0;

    err = deflateInit(&stream, level);
    if (err != Z_OK) return err;

    err = deflate(&stream, Z_FINISH);
    if (err != Z_STREAM_END) {
        deflateEnd(&stream);
        return err == Z_OK ? Z_BUF_ERROR : err;
    }
    *destLen = stream.total_out;

    err = deflateEnd(&stream);
    return err;
}

/* ===========================================================================
 */
int ZEXPORT compress (Bytef *dest, uLongf *destLen, const Bytef *source, uLong sourceLen)




{
    return compress2(dest, destLen, source, sourceLen, Z_DEFAULT_COMPRESSION);
}

/* names the asm (data blob, .ctors/.dtors, .eh_frame) uses for this object's static functions, objects and strings:
   from a discarded function output last (psp-as resolves no forward .set) */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _Z41__static_initialization_and_destruction_0ii_E8B4\n_Z41__static_initialization_and_destruction_0ii_E8B4 = _Z41__static_initialization_and_destruction_0ii\n"
            ".globl _GLOBAL__I_compress2\n"
            ".globl _GLOBAL__D_compress2\n"
            ".globl _GLOBAL__I_compress2\n"
            ".globl _GLOBAL__D_compress2\n");
}
