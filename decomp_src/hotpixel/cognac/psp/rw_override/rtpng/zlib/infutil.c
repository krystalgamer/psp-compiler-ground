/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
/* infutil.c of zlib 1.1.3 as RenderWare's rtpng plugin has it (cognac src/psp/rw_override/rtpng/zlib/infutil.c),
   built as C++ (mangled static functions; a static std::ios_base::Init from <iostream>, included first) with ANSI definitions (tmp/hotpixel/zl/kr2ansi.py; the line count is kept).
   File-scope .data stays in the asm data blob (extern; .discard.data copies for the strings they point to). */
/* -fno-builtin-memcpy: memcpy is always a call (zlib/libpng memcpy calls), but abs/fabs are inlined builtins
   (png_handle_cHRM, png_set_gamma): the build had memcpy's builtin off (the flag, or a header declaring memcpy
   incompatibly). */
#include <iostream>
/* inflate_util.c -- data and routines common to blocks and codes
 * Copyright (C) 1995-1998 Mark Adler
 * For conditions of distribution and use, see copyright notice in zlib.h 
 */

#include "zutil.h"
#include "infblock.h"
#include "inftrees.h"
#include "infcodes.h"
#include "infutil.h"

struct inflate_codes_state {int dummy;}; /* for buggy compilers */

/* And'ing with mask[n] masks the lower n bits */
extern uInt inflate_mask[17];
static uInt inflate_mask__copy[17] __attribute__((section(".discard.data"), used)) = {
    0x0000,
    0x0001, 0x0003, 0x0007, 0x000f, 0x001f, 0x003f, 0x007f, 0x00ff,
    0x01ff, 0x03ff, 0x07ff, 0x0fff, 0x1fff, 0x3fff, 0x7fff, 0xffff
};


/* copy as much as possible from the sliding window to the output area */
int inflate_flush(inflate_blocks_statef *s, z_streamp z, int r)



{
  uInt n;
  Bytef *p;
  Bytef *q;

  /* local copies of source and destination pointers */
  p = z->next_out;
  q = s->read;

  /* compute number of bytes to copy as far as end of window */
  n = (uInt)((q <= s->write ? s->write : s->end) - q);
  if (n > z->avail_out) n = z->avail_out;
  if (n && r == Z_BUF_ERROR) r = Z_OK;

  /* update counters */
  z->avail_out -= n;
  z->total_out += n;

  /* update check information */
  if (s->checkfn != Z_NULL)
    z->adler = s->check = (*s->checkfn)(s->check, q, n);

  /* copy as far as end of window */
  zmemcpy(p, q, n);
  p += n;
  q += n;

  /* see if more to copy at beginning of window */
  if (q == s->end)
  {
    /* wrap pointers */
    q = s->window;
    if (s->write == s->end)
      s->write = s->window;

    /* compute bytes to copy */
    n = (uInt)(s->write - q);
    if (n > z->avail_out) n = z->avail_out;
    if (n && r == Z_BUF_ERROR) r = Z_OK;

    /* update counters */
    z->avail_out -= n;
    z->total_out += n;

    /* update check information */
    if (s->checkfn != Z_NULL)
      z->adler = s->check = (*s->checkfn)(s->check, q, n);

    /* copy */
    zmemcpy(p, q, n);
    p += n;
    q += n;
  }

  /* update pointers */
  z->next_out = p;
  s->read = q;

  /* done */
  return r;
}

/* names the asm (data blob, .ctors/.dtors, .eh_frame) uses for this object's static functions, objects and strings:
   from a discarded function output last (psp-as resolves no forward .set) */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _Z41__static_initialization_and_destruction_0ii_22848\n_Z41__static_initialization_and_destruction_0ii_22848 = _Z41__static_initialization_and_destruction_0ii\n"
            ".globl _GLOBAL__I_inflate_mask\n_GLOBAL__I_inflate_mask = _GLOBAL__I__Z13inflate_flushP20inflate_blocks_stateP10z_stream_si\n"
            ".globl _GLOBAL__D_inflate_mask\n_GLOBAL__D_inflate_mask = _GLOBAL__D__Z13inflate_flushP20inflate_blocks_stateP10z_stream_si\n"
            ".globl _GLOBAL__I__Z13inflate_flushP20inflate_blocks_stateP10z_stream_si\n"
            ".globl _GLOBAL__D__Z13inflate_flushP20inflate_blocks_stateP10z_stream_si\n");
}
