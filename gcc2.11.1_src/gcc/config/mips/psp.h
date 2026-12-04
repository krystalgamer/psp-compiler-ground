/* Support for Sony's Playstation Portable (PSP).
   Copyright (C) 2005 Free Software Foundation, Inc.
   Contributed by Marcus R. Brown <mrbrown@ocgnet.org>

This file is part of GCC.

GCC is free software; you can redistribute it and/or modify
it under the terms of the GNU General Public License as published by
the Free Software Foundation; either version 2, or (at your option)
any later version.

GCC is distributed in the hope that it will be useful,
but WITHOUT ANY WARRANTY; without even the implied warranty of
MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
GNU General Public License for more details.

You should have received a copy of the GNU General Public License
along with GCC; see the file COPYING.  If not, write to
the Free Software Foundation, 59 Temple Place - Suite 330,
Boston, MA 02111-1307, USA.  */

/* psp-gcc 2.x (Sony's Allegrex port on GCC 4.0): reconstruction.
   The parts that matter to cc1 follow psp-gcc 1.x's psp.h; the stack and
   alignment settings are what the 2.4.1/2.11.1 objects show.  */

/* Override the startfile spec to include crt0.o.  */
#undef STARTFILE_SPEC
#define STARTFILE_SPEC "crt0%O%s crti%O%s crtbegin%O%s"

/* The Allegrex is a single precision, hard float, little endian MIPS II
   derivative; refuse options that ask for anything else.  */
#undef SUBTARGET_CC1_SPEC
#define SUBTARGET_CC1_SPEC "\
%{mhard-float:%e-mhard-float not supported} \
%{msoft-float:%e-msoft-float not supported} \
%{!G:-G 0} \
%{mcpu=*:%e-mcpu not supported} \
%{march=*:%e-march not supported} \
%{mtune=*:%e-mtune not supported} \
%{mips3:%e-mips3 not supported} \
%{mips4:%e-mips4 not supported} \
-march=allegrex -mtune=allegrex"

#undef SUBTARGET_CPP_SPEC
#define SUBTARGET_CPP_SPEC "\
%{msoft-float:%e-msoft-float not supported} \
%{mhard-float:%e-mhard-float not supported}"

/* psp-gcc 1.x's CPP_PREDEFINES; __psp_gcc__ is the psp-gcc release
   (2.11.1 = 0x020b01).  */
#define TARGET_OS_CPP_BUILTINS()			\
  do							\
    {							\
      builtin_define ("__SCE__");			\
      builtin_define ("__psp__");			\
      builtin_define ("__psp_gcc__=0x020b01");		\
    }							\
  while (0)

/* psp-gcc's -mext/-mno-ext (ext/ins) and -mulsw/-mno-ulsw (accepted;
   lwl/lwr are always used, as -mulsw).  */
#undef SUBTARGET_TARGET_SWITCHES
#define SUBTARGET_TARGET_SWITCHES					\
  { "ext", -MASK_NO_EXT, N_("Use the Allegrex ext and ins instructions") }, \
  { "no-ext", MASK_NO_EXT, N_("Don't use the Allegrex ext and ins instructions") }, \
  { "ulsw", 0, N_("Use unaligned load/store word instructions") },	\
  { "no-ulsw", 0, N_("Don't use unaligned load/store word instructions") },

/* Get rid of the .pdr section.  */
#undef SUBTARGET_ASM_SPEC
#define SUBTARGET_ASM_SPEC "-mno-pdr"

#undef LIB_SPEC
#define LIB_SPEC "-lc"

#undef MIPS_DEFAULT_GVALUE
#define MIPS_DEFAULT_GVALUE 0

/* 16-byte aligned stack frames (every 2.x object), 128-bit VFPU quads.  */
#undef BIGGEST_ALIGNMENT
#define BIGGEST_ALIGNMENT 128
#undef STACK_BOUNDARY
#define STACK_BOUNDARY 128
#undef MIPS_STACK_ALIGN
#define MIPS_STACK_ALIGN(LOC) (((LOC) + 15) & -16)

#undef IDENT_ASM_OP
#define IDENT_ASM_OP "\t.ident\t"

#undef ASM_OUTPUT_ALIGNED_DECL_COMMON
#undef ASM_OUTPUT_LOCAL
#undef COMMON_ASM_OP
#define COMMON_ASM_OP	"\t.comm\t"

#undef  ASM_OUTPUT_ALIGNED_COMMON
#define ASM_OUTPUT_ALIGNED_COMMON(FILE, NAME, SIZE, ALIGN)		\
  do									\
    {									\
      fprintf ((FILE), "%s", COMMON_ASM_OP);				\
      assemble_name ((FILE), (NAME));					\
      fprintf ((FILE), "," HOST_WIDE_INT_PRINT_UNSIGNED ",%u\n",	\
	       (unsigned HOST_WIDE_INT) (SIZE), (ALIGN) / BITS_PER_UNIT); \
    }									\
  while (0)

#undef LOCAL_ASM_OP
#define LOCAL_ASM_OP	"\t.local\t"

#undef  ASM_OUTPUT_ALIGNED_LOCAL
#define ASM_OUTPUT_ALIGNED_LOCAL(FILE, NAME, SIZE, ALIGN)	\
  do								\
    {								\
      fprintf ((FILE), "%s", LOCAL_ASM_OP);			\
      assemble_name ((FILE), (NAME));				\
      fprintf ((FILE), "\n");					\
      ASM_OUTPUT_ALIGNED_COMMON (FILE, NAME, SIZE, ALIGN);	\
    }								\
  while (0)

/* The startup code does not use $gp, so .init and .fini just call
   the static functions.  */
#undef CRT_CALL_STATIC_FUNCTION
#define CRT_CALL_STATIC_FUNCTION(SECTION_OP, FUNC)	\
   asm (SECTION_OP "\n\
	jal " USER_LABEL_PREFIX #FUNC "\n\
	" TEXT_SECTION_ASM_OP);
