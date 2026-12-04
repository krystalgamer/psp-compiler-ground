/* upstream: newlib-1.12.0/newlib/libc/stdio/fclose.c with `fp->_bf._base = NULL` after the free (Sony's 1.8.x psp-newlib build: _REENT is __getreent()) */
/* cflags: -O2 -fno-builtin */
#define __DYNAMIC_REENT__
#include <stdio.h>
#include <stdlib.h>
#include "libc/stdio/local.h"
#include <sys/lock.h>

int
fclose (register FILE * fp)
{
  int r;

  if (fp == NULL)
    return (0);			/* on NULL */

  _flockfile(fp);
  
  CHECK_INIT (fp);

  if (fp->_flags == 0)		/* not open! */
    {
      _funlockfile(fp);
      return (0);
    }
  r = fp->_flags & __SWR ? fflush (fp) : 0;
  if (fp->_close != NULL && (*fp->_close) (fp->_cookie) < 0)
    r = EOF;
  if (fp->_flags & __SMBF)
    {
      _free_r (_REENT, (char *) fp->_bf._base);
      fp->_bf._base = NULL;
    }
  if (HASUB (fp))
    FREEUB (fp);
  if (HASLB (fp))
    FREELB (fp);
  _funlockfile(fp);
#ifndef __SINGLE_THREAD__
  __lock_close_recursive (*(_LOCK_RECURSIVE_T *)&fp->_lock);
#endif
  fp->_flags = 0;		/* release this FILE for reuse */

  return (r);
}
