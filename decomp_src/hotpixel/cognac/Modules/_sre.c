/* Modules/_sre.c: Python 2.4.1's Modules/_sre.c, preprocessed (tmp/hotpixel/ppy.sh: psp newlib headers, the module's
   pyconfig.h, -DNDEBUG -D__DYNAMIC_REENT__ -D_CLOCKS_PER_SEC_=1000000) with zslide's _PyExt_GetObjType/_PyExt_SetObjType accessors for ob_type (and
   _PyExt_Get/SetInstanceClass for in_class)
   and single precision (every `double` of Python's sources/headers is `float`, DWARF).  File-scope data stays in the asm data blob (extern); the
   initializers are kept in .discard.data copies for the order of the strings they point to. */
/* cflags: -O3 -fno-strict-aliasing -Wall */

__asm__(".include \"include/labels.inc\"\n");
/* the asm functions' own rodata (splat moved strings and constants only one function uses into its .s) is
   emitted by its C copy F__c when gcc would (strings at expansion, constant pools at output): their data
   labels go to a discarded section */
__asm__(".purgem dlabel\n.purgem enddlabel\n.purgem nonmatching\n.macro dlabel label, visibility=global\n.section .discard.rodata\n.endm\n.macro enddlabel label\n.endm\n.macro nonmatching label, size=1\n.endm\n");
#define INCLUDE_ASM(FOLDER, NAME) __asm__(".pushsection .text\n.set noat\n.set noreorder\n.include \"" FOLDER "/" #NAME ".s\"\n.set reorder\n.set at\n.popsection\n")
#define INCLUDE_RODATA(FOLDER, NAME) __asm__(DLABEL_ON ".pushsection .rodata\n.include \"" FOLDER "/" #NAME ".s\"\n.popsection\n" DLABEL_OFF)
/* 8-byte constants of an asm function: its .rodata.cst8 pool (the linker puts it after the object's .rodata) */
#define CST8_INCLUDE_RODATA(FOLDER, NAME) __asm__(DLABEL_ON ".pushsection .rodata.cst8,\"aM\",@progbits,8\n.include \"" FOLDER "/" #NAME ".s\"\n.popsection\n" DLABEL_OFF)
/* in a deferred wrapper NAME##__asm (section .discard.asm): NAME into .text where gcc outputs the wrapper */
/* RO_: an asm function with its own rodata (normal data labels; its C copy is dropped) */
#define DLABEL_ON ".purgem dlabel\n.purgem enddlabel\n.macro dlabel label, visibility=global\n.\\visibility \\label\n.type \\label, @object\n\\label:\n.endm\n.macro enddlabel label\n.size \\label, . - \\label\n.endm\n"
#define DLABEL_OFF ".purgem dlabel\n.purgem enddlabel\n.macro dlabel label, visibility=global\n.section .discard.rodata\n.endm\n.macro enddlabel label\n.endm\n"
#define RO_INCLUDE_ASM(FOLDER, NAME) __asm__(DLABEL_ON ".pushsection .text\n.set noat\n.set noreorder\n.include \"" FOLDER "/" #NAME ".s\"\n.set reorder\n.set at\n.popsection\n" DLABEL_OFF)
#define RO_DEFER_INCLUDE_ASM(FOLDER, NAME) __asm__(".end " #NAME "__asm\n" DLABEL_ON ".text\n.set noat\n.set noreorder\n.include \"" FOLDER "/" #NAME ".s\"\n.set reorder\n.set at\n" DLABEL_OFF ".section .discard.asm\n.ent " #NAME "__asm\n")
#define DEFER_INCLUDE_ASM(FOLDER, NAME) __asm__(".end " #NAME "__asm\n.text\n.set noat\n.set noreorder\n.include \"" FOLDER "/" #NAME ".s\"\n.set reorder\n.set at\n.section .discard.asm\n.ent " #NAME "__asm\n")
static char copyright__data[] __attribute__((section(".discard.data"), used)) =
    " SRE 2.2.2 Copyright (c) 1997-2002 by Secret Labs AB ";
extern char copyright[sizeof copyright__data / sizeof copyright__data[0]];
typedef unsigned int size_t;
typedef __builtin_va_list __gnuc_va_list;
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

typedef int _flock_t;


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
};
extern struct _reent *_impure_ptr ;

void _reclaim_reent (struct _reent *);






  struct _reent * __getreent (void);
typedef short int __int16_t;
typedef unsigned short int __uint16_t;





typedef int __int32_t;
typedef unsigned int __uint32_t;






__extension__ typedef long long __int64_t;
__extension__ typedef unsigned long long __uint64_t;
typedef int ptrdiff_t;
typedef int wchar_t;
typedef long int __off_t;
typedef int __pid_t;

__extension__ typedef long long int __loff_t;
typedef unsigned char u_char;
typedef unsigned short u_short;
typedef unsigned int u_int;
typedef unsigned long u_long;



typedef unsigned short ushort;
typedef unsigned int uint;



typedef unsigned long clock_t;




typedef long time_t;




struct timespec {
  time_t tv_sec;
  long tv_nsec;
};

struct itimerspec {
  struct timespec it_interval;
  struct timespec it_value;
};


typedef long daddr_t;
typedef char * caddr_t;
typedef unsigned short ino_t;
typedef short dev_t;




typedef long off_t;

typedef unsigned short uid_t;
typedef unsigned short gid_t;


typedef int pid_t;

typedef long key_t;

typedef _ssize_t ssize_t;
typedef unsigned int mode_t __attribute__ ((__mode__ (__SI__)));




typedef unsigned short nlink_t;
typedef long fd_mask;







typedef struct _types_fd_set {
        fd_mask fds_bits[(((64)+(((sizeof (fd_mask) * 8))-1))/((sizeof (fd_mask) * 8)))];
} _types_fd_set;


typedef __FILE FILE;
typedef _fpos_t fpos_t;
FILE * tmpfile (void);
char * tmpnam (char *);
int fclose (FILE *);
int fflush (FILE *);
FILE * freopen (const char *, const char *, FILE *);
void setbuf (FILE *, char *);
int setvbuf (FILE *, char *, int, size_t);
int fprintf (FILE *, const char *, ...);
int fscanf (FILE *, const char *, ...);
int printf (const char *, ...);
int scanf (const char *, ...);
int sscanf (const char *, const char *, ...);
int vfprintf (FILE *, const char *, __gnuc_va_list);
int vprintf (const char *, __gnuc_va_list);
int vsprintf (char *, const char *, __gnuc_va_list);
int fgetc (FILE *);
char * fgets (char *, int, FILE *);
int fputc (int, FILE *);
int fputs (const char *, FILE *);
int getc (FILE *);
int getchar (void);
char * gets (char *);
int putc (int, FILE *);
int putchar (int);
int puts (const char *);
int ungetc (int, FILE *);
size_t fread (void *, size_t _size, size_t _n, FILE *);
size_t fwrite (const void * , size_t _size, size_t _n, FILE *);



int fgetpos (FILE *, fpos_t *);

int fseek (FILE *, long, int);



int fsetpos (FILE *, const fpos_t *);

long ftell ( FILE *);
void rewind (FILE *);
void clearerr (FILE *);
int feof (FILE *);
int ferror (FILE *);
void perror (const char *);

FILE * fopen (const char *_name, const char *_type);
int sprintf (char *, const char *, ...);
int remove (const char *);
int rename (const char *, const char *);


int asprintf (char **, const char *, ...);




int fseeko (FILE *, off_t, int);
off_t ftello ( FILE *);

int vfiprintf (FILE *, const char *, __gnuc_va_list);
int iprintf (const char *, ...);
int fiprintf (FILE *, const char *, ...);
int siprintf (char *, const char *, ...);
char * tempnam (const char *, const char *);
int vasprintf (char **, const char *, __gnuc_va_list);
int vsnprintf (char *, size_t, const char *, __gnuc_va_list);
int vfscanf (FILE *, const char *, __gnuc_va_list);
int vscanf (const char *, __gnuc_va_list);
int vsscanf (const char *, const char *, __gnuc_va_list);

int fcloseall (void);
int snprintf (char *, size_t, const char *, ...);
FILE * fdopen (int, const char *);

int fileno (FILE *);
int getw (FILE *);
int pclose (FILE *);
FILE * popen (const char *, const char *);
int putw (int, FILE *);
void setbuffer (FILE *, char *, int);
int setlinebuf (FILE *);
int getc_unlocked (FILE *);
int getchar_unlocked (void);
void flockfile (FILE *);
int ftrylockfile (FILE *);
void funlockfile (FILE *);
int putc_unlocked (int, FILE *);
int putchar_unlocked (int);






int _asprintf_r (struct _reent *, char **, const char *, ...);
int _fcloseall_r (struct _reent *);
FILE * _fdopen_r (struct _reent *, int, const char *);
FILE * _fopen_r (struct _reent *, const char *, const char *);
int _fscanf_r (struct _reent *, FILE *, const char *, ...);
int _getchar_r (struct _reent *);
char * _gets_r (struct _reent *, char *);
int _iprintf_r (struct _reent *, const char *, ...);
int _mkstemp_r (struct _reent *, char *);
char * _mktemp_r (struct _reent *, char *);
void _perror_r (struct _reent *, const char *);
int _printf_r (struct _reent *, const char *, ...);
int _putchar_r (struct _reent *, int);
int _puts_r (struct _reent *, const char *);
int _remove_r (struct _reent *, const char *);
int _rename_r (struct _reent *, const char *_old, const char *_new);

int _scanf_r (struct _reent *, const char *, ...);
int _sprintf_r (struct _reent *, char *, const char *, ...);
int _snprintf_r (struct _reent *, char *, size_t, const char *, ...);
int _sscanf_r (struct _reent *, const char *, const char *, ...);
char * _tempnam_r (struct _reent *, const char *, const char *);
FILE * _tmpfile_r (struct _reent *);
char * _tmpnam_r (struct _reent *, char *);
int _vasprintf_r (struct _reent *, char **, const char *, __gnuc_va_list);
int _vfprintf_r (struct _reent *, FILE *, const char *, __gnuc_va_list);
int _vprintf_r (struct _reent *, const char *, __gnuc_va_list);
int _vsprintf_r (struct _reent *, char *, const char *, __gnuc_va_list);
int _vsnprintf_r (struct _reent *, char *, size_t, const char *, __gnuc_va_list);
int _vfscanf_r (struct _reent *, FILE *, const char *, __gnuc_va_list);
int _vscanf_r (struct _reent *, const char *, __gnuc_va_list);
int _vsscanf_r (struct _reent *, const char *, const char *, __gnuc_va_list);

ssize_t __getdelim (char **, size_t *, int, FILE *);
ssize_t __getline (char **, size_t *, FILE *);
int __srget (FILE *);
int __swbuf (int, FILE *);






FILE *funopen (const void * _cookie, int (*readfn)(void * _cookie, char *_buf, int _n), int (*writefn)(void * _cookie, const char *_buf, int _n), fpos_t (*seekfn)(void * _cookie, fpos_t _off, int _whence), int (*closefn)(void * _cookie));



void * memchr (const void *, int, size_t);
int memcmp (const void *, const void *, size_t);
void * memcpy (void *, const void *, size_t);
void * memmove (void *, const void *, size_t);
void * memset (void *, int, size_t);
char *strcat (char *, const char *);
char *strchr (const char *, int);
int strcmp (const char *, const char *);
int strcoll (const char *, const char *);
char *strcpy (char *, const char *);
size_t strcspn (const char *, const char *);
char *strerror (int);
size_t strlen (const char *);
char *strncat (char *, const char *, size_t);
int strncmp (const char *, const char *, size_t);
char *strncpy (char *, const char *, size_t);
char *strpbrk (const char *, const char *);
char *strrchr (const char *, int);
size_t strspn (const char *, const char *);
char *strstr (const char *, const char *);


char *strtok (char *, const char *);


size_t strxfrm (char *, const char *, size_t);


char *strtok_r (char *, const char *, char **);

int bcmp (const void *, const void *, size_t);
void bcopy (const void *, void *, size_t);
void bzero (void *, size_t);
int ffs (int);
char *index (const char *, int);
void * memccpy (void *, const void *, int, size_t);
void * mempcpy (void *, const void *, size_t);
char *rindex (const char *, int);
int strcasecmp (const char *, const char *);
char *strdup (const char *);
char *_strdup_r (struct _reent *, const char *);
char *strndup (const char *, size_t);
char *_strndup_r (struct _reent *, const char *, size_t);
char *strerror_r (int, char *, size_t);
size_t strlcat (char *, const char *, size_t);
size_t strlcpy (char *, const char *, size_t);
int strncasecmp (const char *, const char *, size_t);
size_t strnlen (const char *, size_t);
char *strsep (char **, const char *);
char *strlwr (char *);
char *strupr (char *);








typedef int error_t;
extern int *__errno (void);




extern const char * const _sys_errlist[];
extern int _sys_nerr;


typedef struct
{
  int quot;
  int rem;
} div_t;

typedef struct
{
  long quot;
  long rem;
} ldiv_t;


typedef struct
{
  long long int quot;
  long long int rem;
} lldiv_t;
extern int __mb_cur_max;



void abort (void) __attribute__ ((noreturn));
int abs (int);
int atexit (void (*__func)(void));
double atof (const char *__nptr);

float atoff (const char *__nptr);

int atoi (const char *__nptr);
int _atoi_r (struct _reent *, const char *__nptr);
long atol (const char *__nptr);
long _atol_r (struct _reent *, const char *__nptr);
void * bsearch (const void * __key, const void * __base, size_t __nmemb, size_t __size, int (* _compar) (const void *, const void *));




void * calloc (size_t __nmemb, size_t __size);
div_t div (int __numer, int __denom);
void exit (int __status) __attribute__ ((noreturn));
void free (void *);
char * getenv (const char *__string);
char * _getenv_r (struct _reent *, const char *__string);



char * _findenv (const char *, int *);
char * _findenv_r (struct _reent *, const char *, int *);
long labs (long);
ldiv_t ldiv (long __numer, long __denom);
void * malloc (size_t __size);
int mblen (const char *, size_t);
int _mblen_r (struct _reent *, const char *, size_t, _mbstate_t *);
int mbtowc (wchar_t *, const char *, size_t);
int _mbtowc_r (struct _reent *, wchar_t *, const char *, size_t, _mbstate_t *);
int wctomb (char *, wchar_t);
int _wctomb_r (struct _reent *, char *, wchar_t, _mbstate_t *);
size_t mbstowcs (wchar_t *, const char *, size_t);
size_t _mbstowcs_r (struct _reent *, wchar_t *, const char *, size_t, _mbstate_t *);
size_t wcstombs (char *, const wchar_t *, size_t);
size_t _wcstombs_r (struct _reent *, char *, const wchar_t *, size_t, _mbstate_t *);


int mkstemp (char *);
char * mktemp (char *);


void qsort (void * __base, size_t __nmemb, size_t __size, int(*_compar)(const void *, const void *));
int rand (void);
void * realloc (void * __r, size_t __size);



void srand (unsigned __seed);
double strtod (const char *__n, char **__end_PTR);
double _strtod_r (struct _reent *,const char *__n, char **__end_PTR);
float strtof (const char *__n, char **__end_PTR);






long strtol (const char *__n, char **__end_PTR, int __base);
long _strtol_r (struct _reent *,const char *__n, char **__end_PTR, int __base);
unsigned long strtoul (const char *__n, char **__end_PTR, int __base);
unsigned long _strtoul_r (struct _reent *,const char *__n, char **__end_PTR, int __base);

int system (const char *__string);


long a64l (const char *__input);
char * l64a (long __input);
char * _l64a_r (struct _reent *,long __input);
int on_exit (void (*__func)(int, void *),void * __arg);
void _Exit (int __status) __attribute__ ((noreturn));
int putenv (const char *__string);
int _putenv_r (struct _reent *, const char *__string);
int setenv (const char *__string, const char *__value, int __overwrite);
int _setenv_r (struct _reent *, const char *__string, const char *__value, int __overwrite);

char * gcvt (double,int,char *);
char * gcvtf (float,int,char *);
char * fcvt (double,int,int *,int *);
char * fcvtf (float,int,int *,int *);
char * ecvt (double,int,int *,int *);
char * ecvtbuf (double, int, int*, int*, char *);
char * fcvtbuf (double, int, int*, int*, char *);
char * ecvtf (float,int,int *,int *);
char * dtoa (double, int, int, int *, int*, char**);
int rand_r (unsigned *__seed);

double drand48 (void);
double _drand48_r (struct _reent *);
double erand48 (unsigned short [3]);
double _erand48_r (struct _reent *, unsigned short [3]);
long jrand48 (unsigned short [3]);
long _jrand48_r (struct _reent *, unsigned short [3]);
void lcong48 (unsigned short [7]);
void _lcong48_r (struct _reent *, unsigned short [7]);
long lrand48 (void);
long _lrand48_r (struct _reent *);
long mrand48 (void);
long _mrand48_r (struct _reent *);
long nrand48 (unsigned short [3]);
long _nrand48_r (struct _reent *, unsigned short [3]);
unsigned short *
       seed48 (unsigned short [3]);
unsigned short *
       _seed48_r (struct _reent *, unsigned short [3]);
void srand48 (long);
void _srand48_r (struct _reent *, long);
long long atoll (const char *__nptr);
long long _atoll_r (struct _reent *, const char *__nptr);
long long llabs (long long);
lldiv_t lldiv (long long __numer, long long __denom);
long long strtoll (const char *__n, char **__end_PTR, int __base);
long long _strtoll_r (struct _reent *, const char *__n, char **__end_PTR, int __base);
unsigned long long strtoull (const char *__n, char **__end_PTR, int __base);
unsigned long long _strtoull_r (struct _reent *, const char *__n, char **__end_PTR, int __base);


void cfree (void *);
char * _dtoa_r (struct _reent *, double, int, int, int *, int*, char**);

void * _malloc_r (struct _reent *, size_t);
void * _calloc_r (struct _reent *, size_t, size_t);
void _free_r (struct _reent *, void *);
void * _realloc_r (struct _reent *, void *, size_t);
void _mstats_r (struct _reent *, char *);

int _system_r (struct _reent *, const char *);

void __eprintf (const char *, const char *, unsigned int, const char *);

void __assert (const char *, int, const char *);
typedef unsigned int Py_uintptr_t;
typedef int Py_intptr_t;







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
typedef float float_t;
typedef double double_t;
extern int __fpclassifyf (float x);
extern int __fpclassifyd (double x);
extern int __signbitf (float x);
extern int __signbitd (double x);
extern double infinity (void);
extern double nan (const char *);
extern int isnan (double);
extern int isinf (double);
extern int finite (double);
extern double copysign (double, double);
extern int ilogb (double);

extern double asinh (double);
extern double cbrt (double);
extern double nextafter (double, double);
extern double rint (double);
extern double scalbn (double, int);

extern double exp2 (double);
extern double scalbln (double, long int);
extern double tgamma (double);
extern double nearbyint (double);
extern long int lrint (double);
extern double round (double);
extern long int lround (double);
extern double trunc (double);
extern double remquo (double, double, int *);
extern double copysign (double, double);
extern double fdim (double, double);
extern double fmax (double, double);
extern double fmin (double, double);
extern double fma (double, double, double);
extern void sincos (double, double *, double *);


extern double log1p (double);
extern double expm1 (double);



extern double acosh (double);
extern double atanh (double);
extern double remainder (double, double);
extern double gamma (double);
extern double gamma_r (double, int *);
extern double lgamma (double);
extern double lgamma_r (double, int *);
extern double erf (double);
extern double erfc (double);
extern double y0 (double);
extern double y1 (double);
extern double yn (int, double);
extern double j0 (double);
extern double j1 (double);
extern double jn (int, double);



extern double hypot (double, double);


extern double cabs();
extern double drem (double, double);
extern float atanf (float);
extern float cosf (float);
extern float sinf (float);
extern float tanf (float);
extern float tanhf (float);
extern float frexpf (float, int *);
extern float modff (float, float *);
extern float ceilf (float);
extern float fabsf (float);
extern float floorf (float);


extern float acosf (float);
extern float asinf (float);
extern float atan2f (float, float);
extern float coshf (float);
extern float sinhf (float);
extern float expf (float);
extern float ldexpf (float, int);
extern float logf (float);
extern float log10f (float);
extern float powf (float, float);
extern float sqrtf (float);
extern float fmodf (float, float);
extern float exp2f (float);
extern float scalblnf (float, long int);
extern float tgammaf (float);
extern float nearbyintf (float);
extern long int lrintf (float);
extern float roundf (float);
extern long int lroundf (float);
extern float truncf (float);
extern float remquof (float, float, int *);
extern float copysignf (float, float);
extern float fdimf (float, float);
extern float fmaxf (float, float);
extern float fminf (float, float);
extern float fmaf (float, float, float);

extern float infinityf (void);
extern float nanf (const char *);
extern int isnanf (float);
extern int isinff (float);
extern int finitef (float);
extern float copysignf (float, float);
extern int ilogbf (float);

extern float asinhf (float);
extern float cbrtf (float);
extern float nextafterf (float, float);
extern float rintf (float);
extern float scalbnf (float, int);
extern float log1pf (float);
extern float expm1f (float);
extern void sincosf (float, float *, float *);


extern float acoshf (float);
extern float atanhf (float);
extern float remainderf (float, float);
extern float gammaf (float);
extern float gammaf_r (float, int *);
extern float lgammaf (float);
extern float lgammaf_r (float, int *);
extern float erff (float);
extern float erfcf (float);
extern float y0f (float);
extern float y1f (float);
extern float ynf (int, float);
extern float j0f (float);
extern float j1f (float);
extern float jnf (int, float);

extern float hypotf (float, float);

extern float cabsf();
extern float dremf (float, float);






extern int *__signgam (void);
struct exception

{
  int type;
  char *name;
  double arg1;
  double arg2;
  double retval;
  int err;
};




extern int matherr (struct exception *e);
enum __fdlibm_version
{
  __fdlibm_ieee = -1,
  __fdlibm_svid,
  __fdlibm_xopen,
  __fdlibm_posix
};




extern const enum __fdlibm_version __fdlib_version;

struct timeval {
  long tv_sec;
  long tv_usec;
};

struct timezone {
  int tz_minuteswest;
  int tz_dsttime;
};
struct itimerval {
  struct timeval it_interval;
  struct timeval it_value;
};
int gettimeofday (struct timeval *__p, struct timezone *__z);
int settimeofday (const struct timeval *, const struct timezone *);
int utimes (const char *__path, struct timeval *__tvp);
int getitimer (int __which, struct itimerval *__value);
int setitimer (int __which, const struct itimerval *__value, struct itimerval *__ovalue);


struct tm
{
  int tm_sec;
  int tm_min;
  int tm_hour;
  int tm_mday;
  int tm_mon;
  int tm_year;
  int tm_wday;
  int tm_yday;
  int tm_isdst;
};

clock_t clock (void);
double difftime (time_t _time2, time_t _time1);
time_t mktime (struct tm *_timeptr);
time_t time (time_t *_timer);

char *asctime (const struct tm *_tblock);
char *ctime (const time_t *_time);
struct tm *gmtime (const time_t *_timer);
struct tm *localtime (const time_t *_timer);

size_t strftime (char *_s, size_t _maxsize, const char *_fmt, const struct tm *_t);

char *asctime_r (const struct tm *, char *);
char *ctime_r (const time_t *, char *);
struct tm *gmtime_r (const time_t *, struct tm *);
struct tm *localtime_r (const time_t *, struct tm *);








char *strptime (const char *, const char *, struct tm *);
void tzset (void);
void _tzset_r (struct _reent *);
extern time_t _timezone;
extern int _daylight;
extern char *_tzname[2];
struct stat
{
  dev_t st_dev;
  ino_t st_ino;
  mode_t st_mode;
  nlink_t st_nlink;
  uid_t st_uid;
  gid_t st_gid;
  dev_t st_rdev;
  off_t st_size;






  time_t st_atime;
  long st_spare1;
  time_t st_mtime;
  long st_spare2;
  time_t st_ctime;
  long st_spare3;
  long st_blksize;
  long st_blocks;
  long st_spare4[2];

};
int chmod ( const char *__path, mode_t __mode );
int fchmod (int __fd, mode_t __mode);
int fstat ( int __fd, struct stat *__sbuf );
int mkdir ( const char *_path, mode_t __mode );
int mkfifo ( const char *__path, mode_t __mode );
int stat ( const char *__path, struct stat *__sbuf );
mode_t umask ( mode_t __mask );
void * PyMem_Malloc(size_t);
void * PyMem_Realloc(void *, size_t);
void PyMem_Free(void *);
typedef struct {
        int nbFloats;
        int nbFreeFloats;
        int nbBlocks;
        int nbBlocksTotallyFree;
        int blockSize;
} FloatFreeListInfo;


typedef struct {
        int nbInts;
        int nbFreeInts;
        int nbBlocks;
        int nbBlocksTotallyFree;
        int blockSize;
} IntFreeListInfo;
typedef struct _object {
        int ob_refcnt; struct _typeobject *ob_type;
} PyObject;

typedef struct {
        int ob_refcnt; struct _typeobject *ob_type; int ob_size;
} PyVarObject;
typedef PyObject * (*unaryfunc)(PyObject *);
typedef PyObject * (*binaryfunc)(PyObject *, PyObject *);
typedef PyObject * (*ternaryfunc)(PyObject *, PyObject *, PyObject *);
typedef int (*inquiry)(PyObject *);
typedef int (*coercion)(PyObject **, PyObject **);
typedef PyObject *(*intargfunc)(PyObject *, int);
typedef PyObject *(*intintargfunc)(PyObject *, int, int);
typedef int(*intobjargproc)(PyObject *, int, PyObject *);
typedef int(*intintobjargproc)(PyObject *, int, int, PyObject *);
typedef int(*objobjargproc)(PyObject *, PyObject *, PyObject *);
typedef int (*getreadbufferproc)(PyObject *, int, void **);
typedef int (*getwritebufferproc)(PyObject *, int, void **);
typedef int (*getsegcountproc)(PyObject *, int *);
typedef int (*getcharbufferproc)(PyObject *, int, const char **);
typedef int (*objobjproc)(PyObject *, PyObject *);
typedef int (*visitproc)(PyObject *, void *);
typedef int (*traverseproc)(PyObject *, visitproc, void *);

typedef struct {
        binaryfunc nb_add;
        binaryfunc nb_subtract;
        binaryfunc nb_multiply;
        binaryfunc nb_divide;
        binaryfunc nb_remainder;
        binaryfunc nb_divmod;
        ternaryfunc nb_power;
        unaryfunc nb_negative;
        unaryfunc nb_positive;
        unaryfunc nb_absolute;
        inquiry nb_nonzero;
        unaryfunc nb_invert;
        binaryfunc nb_lshift;
        binaryfunc nb_rshift;
        binaryfunc nb_and;
        binaryfunc nb_xor;
        binaryfunc nb_or;
        coercion nb_coerce;
        unaryfunc nb_int;
        unaryfunc nb_long;
        unaryfunc nb_float;
        unaryfunc nb_oct;
        unaryfunc nb_hex;

        binaryfunc nb_inplace_add;
        binaryfunc nb_inplace_subtract;
        binaryfunc nb_inplace_multiply;
        binaryfunc nb_inplace_divide;
        binaryfunc nb_inplace_remainder;
        ternaryfunc nb_inplace_power;
        binaryfunc nb_inplace_lshift;
        binaryfunc nb_inplace_rshift;
        binaryfunc nb_inplace_and;
        binaryfunc nb_inplace_xor;
        binaryfunc nb_inplace_or;



        binaryfunc nb_floor_divide;
        binaryfunc nb_true_divide;
        binaryfunc nb_inplace_floor_divide;
        binaryfunc nb_inplace_true_divide;
} PyNumberMethods;

typedef struct {
        inquiry sq_length;
        binaryfunc sq_concat;
        intargfunc sq_repeat;
        intargfunc sq_item;
        intintargfunc sq_slice;
        intobjargproc sq_ass_item;
        intintobjargproc sq_ass_slice;
        objobjproc sq_contains;

        binaryfunc sq_inplace_concat;
        intargfunc sq_inplace_repeat;
} PySequenceMethods;

typedef struct {
        inquiry mp_length;
        binaryfunc mp_subscript;
        objobjargproc mp_ass_subscript;
} PyMappingMethods;

typedef struct {
        getreadbufferproc bf_getreadbuffer;
        getwritebufferproc bf_getwritebuffer;
        getsegcountproc bf_getsegcount;
        getcharbufferproc bf_getcharbuffer;
} PyBufferProcs;


typedef void (*freefunc)(void *);
typedef void (*destructor)(PyObject *);
typedef int (*printfunc)(PyObject *, FILE *, int);
typedef PyObject *(*getattrfunc)(PyObject *, char *);
typedef PyObject *(*getattrofunc)(PyObject *, PyObject *);
typedef int (*setattrfunc)(PyObject *, char *, PyObject *);
typedef int (*setattrofunc)(PyObject *, PyObject *, PyObject *);
typedef int (*cmpfunc)(PyObject *, PyObject *);
typedef PyObject *(*reprfunc)(PyObject *);
typedef long (*hashfunc)(PyObject *);
typedef PyObject *(*richcmpfunc) (PyObject *, PyObject *, int);
typedef PyObject *(*getiterfunc) (PyObject *);
typedef PyObject *(*iternextfunc) (PyObject *);
typedef PyObject *(*descrgetfunc) (PyObject *, PyObject *, PyObject *);
typedef int (*descrsetfunc) (PyObject *, PyObject *, PyObject *);
typedef int (*initproc)(PyObject *, PyObject *, PyObject *);
typedef PyObject *(*newfunc)(struct _typeobject *, PyObject *, PyObject *);
typedef PyObject *(*allocfunc)(struct _typeobject *, int);

typedef struct _typeobject {
        int ob_refcnt; struct _typeobject *ob_type; int ob_size;
        char *tp_name;
        int tp_basicsize, tp_itemsize;



        destructor tp_dealloc;
        printfunc tp_print;
        getattrfunc tp_getattr;
        setattrfunc tp_setattr;
        cmpfunc tp_compare;
        reprfunc tp_repr;



        PyNumberMethods *tp_as_number;
        PySequenceMethods *tp_as_sequence;
        PyMappingMethods *tp_as_mapping;



        hashfunc tp_hash;
        ternaryfunc tp_call;
        reprfunc tp_str;
        getattrofunc tp_getattro;
        setattrofunc tp_setattro;


        PyBufferProcs *tp_as_buffer;


        long tp_flags;

        char *tp_doc;



        traverseproc tp_traverse;


        inquiry tp_clear;



        richcmpfunc tp_richcompare;


        long tp_weaklistoffset;



        getiterfunc tp_iter;
        iternextfunc tp_iternext;


        struct PyMethodDef *tp_methods;
        struct PyMemberDef *tp_members;
        struct PyGetSetDef *tp_getset;
        struct _typeobject *tp_base;
        PyObject *tp_dict;
        descrgetfunc tp_descr_get;
        descrsetfunc tp_descr_set;
        long tp_dictoffset;
        initproc tp_init;
        allocfunc tp_alloc;
        newfunc tp_new;
        freefunc tp_free;
        inquiry tp_is_gc;
        PyObject *tp_bases;
        PyObject *tp_mro;
        PyObject *tp_cache;
        PyObject *tp_subclasses;
        PyObject *tp_weaklist;
        destructor tp_del;
} PyTypeObject;
PyTypeObject *_PyExt_GetObjType(PyObject *);
void _PyExt_SetObjType(PyObject *, PyTypeObject *);




typedef struct _heaptypeobject {


        PyTypeObject type;
        PyNumberMethods as_number;
        PyMappingMethods as_mapping;
        PySequenceMethods as_sequence;




        PyBufferProcs as_buffer;
        PyObject *name, *slots;

} PyHeapTypeObject;







int PyType_IsSubtype(PyTypeObject *, PyTypeObject *);



extern PyTypeObject PyType_Type;
extern PyTypeObject PyBaseObject_Type;
extern PyTypeObject PySuper_Type;




int PyType_Ready(PyTypeObject *);
PyObject * PyType_GenericAlloc(PyTypeObject *, int);
PyObject * PyType_GenericNew(PyTypeObject *,
                                               PyObject *, PyObject *);
PyObject * _PyType_Lookup(PyTypeObject *, PyObject *);


int PyObject_Print(PyObject *, FILE *, int);
void _PyObject_Dump(PyObject *);
PyObject * PyObject_Repr(PyObject *);
PyObject * PyObject_Str(PyObject *);

PyObject * PyObject_Unicode(PyObject *);

int PyObject_Compare(PyObject *, PyObject *);
PyObject * PyObject_RichCompare(PyObject *, PyObject *, int);
int PyObject_RichCompareBool(PyObject *, PyObject *, int);
PyObject * PyObject_GetAttrString(PyObject *, char *);
int PyObject_SetAttrString(PyObject *, char *, PyObject *);
int PyObject_HasAttrString(PyObject *, char *);
PyObject * PyObject_GetAttr(PyObject *, PyObject *);
int PyObject_SetAttr(PyObject *, PyObject *, PyObject *);
int PyObject_HasAttr(PyObject *, PyObject *);
PyObject ** _PyObject_GetDictPtr(PyObject *);
PyObject * PyObject_SelfIter(PyObject *);
PyObject * PyObject_GenericGetAttr(PyObject *, PyObject *);
int PyObject_GenericSetAttr(PyObject *,
                                              PyObject *, PyObject *);
long PyObject_Hash(PyObject *);
int PyObject_IsTrue(PyObject *);
int PyObject_Not(PyObject *);
int PyCallable_Check(PyObject *);
int PyNumber_Coerce(PyObject **, PyObject **);
int PyNumber_CoerceEx(PyObject **, PyObject **);

void PyObject_ClearWeakRefs(PyObject *);


extern int _PyObject_SlotCompare(PyObject *, PyObject *);







PyObject * PyObject_Dir(PyObject *);



int Py_ReprEnter(PyObject *);
void Py_ReprLeave(PyObject *);


long _Py_HashDouble(float);
long _Py_HashPointer(void*);
void Py_IncRef(PyObject *);
void Py_DecRef(PyObject *);







extern PyObject _Py_NoneStruct;
extern PyObject _Py_NotImplementedStruct;
extern int _Py_SwappedOp[];
void _PyTrash_deposit_object(PyObject*);
void _PyTrash_destroy_chain(void);
extern int _PyTrash_delete_nesting;
extern PyObject * _PyTrash_delete_later;
void * PyObject_Malloc(size_t);
void * PyObject_Realloc(void *, size_t);
void PyObject_Free(void *);
PyObject * PyObject_Init(PyObject *, PyTypeObject *);
PyVarObject * PyObject_InitVar(PyVarObject *,
                                                 PyTypeObject *, int);
PyObject * _PyObject_New(PyTypeObject *);
PyVarObject * _PyObject_NewVar(PyTypeObject *, int);
long PyGC_Collect(void);
PyVarObject * _PyObject_GC_Resize(PyVarObject *, int);







typedef union _gc_head {
        struct {
                union _gc_head *gc_next;
                union _gc_head *gc_prev;
                int gc_refs;
        } gc;
        long double dummy;
} PyGC_Head;

extern PyGC_Head *_PyGC_generation0;
PyObject * _PyObject_GC_Malloc(size_t);
PyObject * _PyObject_GC_New(PyTypeObject *);
PyVarObject * _PyObject_GC_NewVar(PyTypeObject *, int);
void PyObject_GC_Track(void *);
void PyObject_GC_UnTrack(void *);
void PyObject_GC_Del(void *);
extern int Py_DebugFlag;
extern int Py_VerboseFlag;
extern int Py_InteractiveFlag;
extern int Py_OptimizeFlag;
extern int Py_NoSiteFlag;
extern int Py_UseClassExceptionsFlag;
extern int Py_FrozenFlag;
extern int Py_TabcheckFlag;
extern int Py_UnicodeFlag;
extern int Py_IgnoreEnvironmentFlag;
extern int Py_DivisionWarningFlag;



extern int _Py_QnewFlag;






void Py_FatalError(const char *message);


int isalnum (int __c);
int isalpha (int __c);
int iscntrl (int __c);
int isdigit (int __c);
int isgraph (int __c);
int islower (int __c);
int isprint (int __c);
int ispunct (int __c);
int isspace (int __c);
int isupper (int __c);
int isxdigit (int __c);
int tolower (int __c);
int toupper (int __c);


int isblank (int __c);
int isascii (int __c);
int toascii (int __c);
int _tolower (int __c);
int _toupper (int __c);
extern const char _ctype_[];

typedef unsigned int Py_UCS4;




typedef unsigned short Py_UNICODE;
typedef struct {
    int ob_refcnt; struct _typeobject *ob_type;
    int length;
    Py_UNICODE *str;
    long hash;
    PyObject *defenc;


} PyUnicodeObject;

extern PyTypeObject PyUnicode_Type;
PyObject* PyUnicodeUCS2_FromUnicode(
    const Py_UNICODE *u,
    int size
    );




Py_UNICODE * PyUnicodeUCS2_AsUnicode(
    PyObject *unicode
    );



int PyUnicodeUCS2_GetSize(
    PyObject *unicode
    );


Py_UNICODE PyUnicodeUCS2_GetMax(void);
int PyUnicodeUCS2_Resize(
    PyObject **unicode,
    int length
    );
PyObject* PyUnicodeUCS2_FromEncodedObject(
    register PyObject *obj,
    const char *encoding,
    const char *errors
    );
PyObject* PyUnicodeUCS2_FromObject(
    register PyObject *obj
    );
PyObject* PyUnicodeUCS2_FromOrdinal(int ordinal);
PyObject * _PyUnicodeUCS2_AsDefaultEncodedString(
    PyObject *, const char *);
const char* PyUnicodeUCS2_GetDefaultEncoding(void);







int PyUnicodeUCS2_SetDefaultEncoding(
    const char *encoding
    );






PyObject* PyUnicodeUCS2_Decode(
    const char *s,
    int size,
    const char *encoding,
    const char *errors
    );




PyObject* PyUnicodeUCS2_Encode(
    const Py_UNICODE *s,
    int size,
    const char *encoding,
    const char *errors
    );




PyObject* PyUnicodeUCS2_AsEncodedObject(
    PyObject *unicode,
    const char *encoding,
    const char *errors
    );




PyObject* PyUnicodeUCS2_AsEncodedString(
    PyObject *unicode,
    const char *encoding,
    const char *errors
    );



PyObject* PyUnicode_DecodeUTF7(
    const char *string,
    int length,
    const char *errors
    );

PyObject* PyUnicode_EncodeUTF7(
    const Py_UNICODE *data,
    int length,
    int encodeSetO,

    int encodeWhiteSpace,

    const char *errors
    );



PyObject* PyUnicodeUCS2_DecodeUTF8(
    const char *string,
    int length,
    const char *errors
    );

PyObject* PyUnicodeUCS2_DecodeUTF8Stateful(
    const char *string,
    int length,
    const char *errors,
    int *consumed
    );

PyObject* PyUnicodeUCS2_AsUTF8String(
    PyObject *unicode
    );

PyObject* PyUnicodeUCS2_EncodeUTF8(
    const Py_UNICODE *data,
    int length,
    const char *errors
    );
PyObject* PyUnicodeUCS2_DecodeUTF16(
    const char *string,
    int length,
    const char *errors,
    int *byteorder


    );

PyObject* PyUnicodeUCS2_DecodeUTF16Stateful(
    const char *string,
    int length,
    const char *errors,
    int *byteorder,


    int *consumed
    );




PyObject* PyUnicodeUCS2_AsUTF16String(
    PyObject *unicode
    );
PyObject* PyUnicodeUCS2_EncodeUTF16(
    const Py_UNICODE *data,
    int length,
    const char *errors,
    int byteorder
    );



PyObject* PyUnicodeUCS2_DecodeUnicodeEscape(
    const char *string,
    int length,
    const char *errors
    );

PyObject* PyUnicodeUCS2_AsUnicodeEscapeString(
    PyObject *unicode
    );

PyObject* PyUnicodeUCS2_EncodeUnicodeEscape(
    const Py_UNICODE *data,
    int length
    );



PyObject* PyUnicodeUCS2_DecodeRawUnicodeEscape(
    const char *string,
    int length,
    const char *errors
    );

PyObject* PyUnicodeUCS2_AsRawUnicodeEscapeString(
    PyObject *unicode
    );

PyObject* PyUnicodeUCS2_EncodeRawUnicodeEscape(
    const Py_UNICODE *data,
    int length
    );







PyObject* PyUnicodeUCS2_DecodeLatin1(
    const char *string,
    int length,
    const char *errors
    );

PyObject* PyUnicodeUCS2_AsLatin1String(
    PyObject *unicode
    );

PyObject* PyUnicodeUCS2_EncodeLatin1(
    const Py_UNICODE *data,
    int length,
    const char *errors
    );







PyObject* PyUnicodeUCS2_DecodeASCII(
    const char *string,
    int length,
    const char *errors
    );

PyObject* PyUnicodeUCS2_AsASCIIString(
    PyObject *unicode
    );

PyObject* PyUnicodeUCS2_EncodeASCII(
    const Py_UNICODE *data,
    int length,
    const char *errors
    );
PyObject* PyUnicodeUCS2_DecodeCharmap(
    const char *string,
    int length,
    PyObject *mapping,

    const char *errors
    );

PyObject* PyUnicodeUCS2_AsCharmapString(
    PyObject *unicode,
    PyObject *mapping

    );

PyObject* PyUnicodeUCS2_EncodeCharmap(
    const Py_UNICODE *data,
    int length,
    PyObject *mapping,

    const char *errors
    );
PyObject * PyUnicodeUCS2_TranslateCharmap(
    const Py_UNICODE *data,
    int length,
    PyObject *table,
    const char *errors
    );
int PyUnicodeUCS2_EncodeDecimal(
    Py_UNICODE *s,
    int length,
    char *output,
    const char *errors
    );
PyObject* PyUnicodeUCS2_Concat(
    PyObject *left,
    PyObject *right
    );
PyObject* PyUnicodeUCS2_Split(
    PyObject *s,
    PyObject *sep,
    int maxsplit
    );






PyObject* PyUnicodeUCS2_Splitlines(
    PyObject *s,
    int keepends
    );
PyObject* PyUnicodeUCS2_RSplit(
    PyObject *s,
    PyObject *sep,
    int maxsplit
    );
PyObject * PyUnicodeUCS2_Translate(
    PyObject *str,
    PyObject *table,
    const char *errors
    );




PyObject* PyUnicodeUCS2_Join(
    PyObject *separator,
    PyObject *seq
    );




int PyUnicodeUCS2_Tailmatch(
    PyObject *str,
    PyObject *substr,
    int start,
    int end,
    int direction
    );





int PyUnicodeUCS2_Find(
    PyObject *str,
    PyObject *substr,
    int start,
    int end,
    int direction
    );



int PyUnicodeUCS2_Count(
    PyObject *str,
    PyObject *substr,
    int start,
    int end
    );




PyObject * PyUnicodeUCS2_Replace(
    PyObject *str,
    PyObject *substr,
    PyObject *replstr,
    int maxcount

    );




int PyUnicodeUCS2_Compare(
    PyObject *left,
    PyObject *right
    );




PyObject * PyUnicodeUCS2_Format(
    PyObject *format,
    PyObject *args
    );







int PyUnicodeUCS2_Contains(
    PyObject *container,
    PyObject *element
    );


PyObject * _PyUnicode_XStrip(
    PyUnicodeObject *self,
    int striptype,
    PyObject *sepobj
    );
int _PyUnicodeUCS2_IsLowercase(
    Py_UNICODE ch
    );

int _PyUnicodeUCS2_IsUppercase(
    Py_UNICODE ch
    );

int _PyUnicodeUCS2_IsTitlecase(
    Py_UNICODE ch
    );

int _PyUnicodeUCS2_IsWhitespace(
    Py_UNICODE ch
    );

int _PyUnicodeUCS2_IsLinebreak(
    Py_UNICODE ch
    );

Py_UNICODE _PyUnicodeUCS2_ToLowercase(
    Py_UNICODE ch
    );

Py_UNICODE _PyUnicodeUCS2_ToUppercase(
    Py_UNICODE ch
    );

Py_UNICODE _PyUnicodeUCS2_ToTitlecase(
    Py_UNICODE ch
    );

int _PyUnicodeUCS2_ToDecimalDigit(
    Py_UNICODE ch
    );

int _PyUnicodeUCS2_ToDigit(
    Py_UNICODE ch
    );

float _PyUnicodeUCS2_ToNumeric(
    Py_UNICODE ch
    );

int _PyUnicodeUCS2_IsDecimalDigit(
    Py_UNICODE ch
    );

int _PyUnicodeUCS2_IsDigit(
    Py_UNICODE ch
    );

int _PyUnicodeUCS2_IsNumeric(
    Py_UNICODE ch
    );

int _PyUnicodeUCS2_IsAlpha(
    Py_UNICODE ch
    );
typedef struct {
    int ob_refcnt; struct _typeobject *ob_type;
    long ob_ival;
} PyIntObject;

extern PyTypeObject PyInt_Type;




PyObject * PyInt_FromString(char*, char**, int);

PyObject * PyInt_FromUnicode(Py_UNICODE*, int, int);

PyObject * PyInt_FromLong(long);
long PyInt_AsLong(PyObject *);
unsigned long PyInt_AsUnsignedLongMask(PyObject *);

unsigned long long PyInt_AsUnsignedLongLongMask(PyObject *);


long PyInt_GetMax(void);
unsigned long PyOS_strtoul(char *, char **, int);
long PyOS_strtol(char *, char **, int);
typedef PyIntObject PyBoolObject;

extern PyTypeObject PyBool_Type;







extern PyIntObject _Py_ZeroStruct, _Py_TrueStruct;
PyObject * PyBool_FromLong(long);
typedef struct _longobject PyLongObject;

extern PyTypeObject PyLong_Type;




PyObject * PyLong_FromLong(long);
PyObject * PyLong_FromUnsignedLong(unsigned long);
PyObject * PyLong_FromDouble(float);
long PyLong_AsLong(PyObject *);
unsigned long PyLong_AsUnsignedLong(PyObject *);
unsigned long PyLong_AsUnsignedLongMask(PyObject *);







float _PyLong_AsScaledDouble(PyObject *vv, int *e);

float PyLong_AsDouble(PyObject *);
PyObject * PyLong_FromVoidPtr(void *);
void * PyLong_AsVoidPtr(PyObject *);


PyObject * PyLong_FromLongLong(long long);
PyObject * PyLong_FromUnsignedLongLong(unsigned long long);
long long PyLong_AsLongLong(PyObject *);
unsigned long long PyLong_AsUnsignedLongLong(PyObject *);
unsigned long long PyLong_AsUnsignedLongLongMask(PyObject *);


PyObject * PyLong_FromString(char *, char **, int);

PyObject * PyLong_FromUnicode(Py_UNICODE*, int, int);






int _PyLong_Sign(PyObject *v);
size_t _PyLong_NumBits(PyObject *v);
PyObject * _PyLong_FromByteArray(
        const unsigned char* bytes, size_t n,
        int little_endian, int is_signed);
int _PyLong_AsByteArray(PyLongObject* v,
        unsigned char* bytes, size_t n,
        int little_endian, int is_signed);
typedef struct {
    int ob_refcnt; struct _typeobject *ob_type;
    float ob_fval;
} PyFloatObject;

extern PyTypeObject PyFloat_Type;







PyObject * PyFloat_FromString(PyObject*, char** junk);


PyObject * PyFloat_FromDouble(float);



float PyFloat_AsDouble(PyObject *);






void PyFloat_AsReprString(char*, PyFloatObject *v);






void PyFloat_AsString(char*, PyFloatObject *v);
int _PyFloat_Pack4(float x, unsigned char *p, int le);
int _PyFloat_Pack8(float x, unsigned char *p, int le);
float _PyFloat_Unpack4(const unsigned char *p, int le);
float _PyFloat_Unpack8(const unsigned char *p, int le);
typedef struct {
    double real;
    double imag;
} Py_complex;
Py_complex _Py_c_sum(Py_complex, Py_complex);
Py_complex _Py_c_diff(Py_complex, Py_complex);
Py_complex _Py_c_neg(Py_complex);
Py_complex _Py_c_prod(Py_complex, Py_complex);
Py_complex _Py_c_quot(Py_complex, Py_complex);
Py_complex _Py_c_pow(Py_complex, Py_complex);
typedef struct {
    int ob_refcnt; struct _typeobject *ob_type;
    Py_complex cval;
} PyComplexObject;

extern PyTypeObject PyComplex_Type;




PyObject * PyComplex_FromCComplex(Py_complex);
PyObject * PyComplex_FromDoubles(float real, float imag);

float PyComplex_RealAsDouble(PyObject *op);
float PyComplex_ImagAsDouble(PyObject *op);
Py_complex PyComplex_AsCComplex(PyObject *op);
extern PyTypeObject PyRange_Type;



PyObject * PyRange_New(long, long, long, int);
typedef __gnuc_va_list va_list;
typedef struct {
    int ob_refcnt; struct _typeobject *ob_type; int ob_size;
    long ob_shash;
    int ob_sstate;
    char ob_sval[1];
} PyStringObject;





extern PyTypeObject PyBaseString_Type;
extern PyTypeObject PyString_Type;




PyObject * PyString_FromStringAndSize(const char *, int);
PyObject * PyString_FromString(const char *);
PyObject * PyString_FromFormatV(const char*, va_list)
                                __attribute__((format(printf, 1, 0)));
PyObject * PyString_FromFormat(const char*, ...)
                                __attribute__((format(printf, 1, 2)));
int PyString_Size(PyObject *);
char * PyString_AsString(PyObject *);
PyObject * PyString_Repr(PyObject *, int);
void PyString_Concat(PyObject **, PyObject *);
void PyString_ConcatAndDel(PyObject **, PyObject *);
int _PyString_Resize(PyObject **, int);
int _PyString_Eq(PyObject *, PyObject*);
PyObject * PyString_Format(PyObject *, PyObject *);
PyObject * _PyString_FormatLong(PyObject*, int, int,
                                                  int, char**, int*);
PyObject * PyString_DecodeEscape(const char *, int,
                                                   const char *, int,
                                                   const char *);

void PyString_InternInPlace(PyObject **);
void PyString_InternImmortal(PyObject **);
PyObject * PyString_InternFromString(const char *);
void _Py_ReleaseInternedStrings(void);
PyObject * _PyString_Join(PyObject *sep, PyObject *x);






PyObject* PyString_Decode(
    const char *s,
    int size,
    const char *encoding,
    const char *errors
    );




PyObject* PyString_Encode(
    const char *s,
    int size,
    const char *encoding,
    const char *errors
    );




PyObject* PyString_AsEncodedObject(
    PyObject *str,
    const char *encoding,
    const char *errors
    );
PyObject* PyString_AsEncodedString(
    PyObject *str,
    const char *encoding,
    const char *errors
    );




PyObject* PyString_AsDecodedObject(
    PyObject *str,
    const char *encoding,
    const char *errors
    );
PyObject* PyString_AsDecodedString(
    PyObject *str,
    const char *encoding,
    const char *errors
    );







int PyString_AsStringAndSize(
    register PyObject *obj,
    register char **s,
    register int *len


    );
extern PyTypeObject PyBuffer_Type;





PyObject * PyBuffer_FromObject(PyObject *base,
                                                 int offset, int size);
PyObject * PyBuffer_FromReadWriteObject(PyObject *base,
                                                          int offset,
                                                          int size);

PyObject * PyBuffer_FromMemory(void *ptr, int size);
PyObject * PyBuffer_FromReadWriteMemory(void *ptr, int size);

PyObject * PyBuffer_New(int size);
typedef struct {
    int ob_refcnt; struct _typeobject *ob_type; int ob_size;
    PyObject *ob_item[1];





} PyTupleObject;

extern PyTypeObject PyTuple_Type;




PyObject * PyTuple_New(int size);
int PyTuple_Size(PyObject *);
PyObject * PyTuple_GetItem(PyObject *, int);
int PyTuple_SetItem(PyObject *, int, PyObject *);
PyObject * PyTuple_GetSlice(PyObject *, int, int);
int _PyTuple_Resize(PyObject **, int);
PyObject * PyTuple_Pack(int, ...);
typedef struct {
    int ob_refcnt; struct _typeobject *ob_type; int ob_size;

    PyObject **ob_item;
    int allocated;
} PyListObject;

extern PyTypeObject PyList_Type;




PyObject * PyList_New(int size);
int PyList_Size(PyObject *);
PyObject * PyList_GetItem(PyObject *, int);
int PyList_SetItem(PyObject *, int, PyObject *);
int PyList_Insert(PyObject *, int, PyObject *);
int PyList_Append(PyObject *, PyObject *);
PyObject * PyList_GetSlice(PyObject *, int, int);
int PyList_SetSlice(PyObject *, int, int, PyObject *);
int PyList_Sort(PyObject *);
int PyList_Reverse(PyObject *);
PyObject * PyList_AsTuple(PyObject *);
PyObject * _PyList_Extend(PyListObject *, PyObject *);
typedef struct {
        long me_hash;
        PyObject *me_key;
        PyObject *me_value;
} PyDictEntry;
typedef struct _dictobject PyDictObject;
struct _dictobject {
        int ob_refcnt; struct _typeobject *ob_type;
        int ma_fill;
        int ma_used;





        int ma_mask;






        PyDictEntry *ma_table;
        PyDictEntry *(*ma_lookup)(PyDictObject *mp, PyObject *key, long hash);
        PyDictEntry ma_smalltable[8];
};

extern PyTypeObject PyDict_Type;




PyObject * PyDict_New(void);
PyObject * PyDict_GetItem(PyObject *mp, PyObject *key);
int PyDict_SetItem(PyObject *mp, PyObject *key, PyObject *item);
int PyDict_DelItem(PyObject *mp, PyObject *key);
void PyDict_Clear(PyObject *mp);
int PyDict_Next(
        PyObject *mp, int *pos, PyObject **key, PyObject **value);
PyObject * PyDict_Keys(PyObject *mp);
PyObject * PyDict_Values(PyObject *mp);
PyObject * PyDict_Items(PyObject *mp);
int PyDict_Size(PyObject *mp);
PyObject * PyDict_Copy(PyObject *mp);
int PyDict_Contains(PyObject *mp, PyObject *key);


int PyDict_Update(PyObject *mp, PyObject *other);






int PyDict_Merge(PyObject *mp,
                                   PyObject *other,
                                   int override);






int PyDict_MergeFromSeq2(PyObject *d,
                                           PyObject *seq2,
                                           int override);

PyObject * PyDict_GetItemString(PyObject *dp, const char *key);
int PyDict_SetItemString(PyObject *dp, const char *key, PyObject *item);
int PyDict_DelItemString(PyObject *dp, const char *key);
extern PyTypeObject PyEnum_Type;
extern PyTypeObject PyReversed_Type;
typedef struct {
        int ob_refcnt; struct _typeobject *ob_type;
        PyObject *data;
        long hash;
        PyObject *weakreflist;
} PySetObject;

extern PyTypeObject PySet_Type;
extern PyTypeObject PyFrozenSet_Type;
extern PyTypeObject PyCFunction_Type;



typedef PyObject *(*PyCFunction)(PyObject *, PyObject *);
typedef PyObject *(*PyCFunctionWithKeywords)(PyObject *, PyObject *,
                                             PyObject *);
typedef PyObject *(*PyNoArgsFunction)(PyObject *);

PyCFunction PyCFunction_GetFunction(PyObject *);
PyObject * PyCFunction_GetSelf(PyObject *);
int PyCFunction_GetFlags(PyObject *);
PyObject * PyCFunction_Call(PyObject *, PyObject *, PyObject *);

struct PyMethodDef {
    char *ml_name;
    PyCFunction ml_meth;
    int ml_flags;

    char *ml_doc;
};
typedef struct PyMethodDef PyMethodDef;

PyObject * Py_FindMethod(PyMethodDef[], PyObject *, char *);


PyObject * PyCFunction_NewEx(PyMethodDef *, PyObject *,
                                         PyObject *);
typedef struct PyMethodChain {
    PyMethodDef *methods;
    struct PyMethodChain *link;
} PyMethodChain;

PyObject * Py_FindMethodInChain(PyMethodChain *, PyObject *,
                                                  char *);

typedef struct {
    int ob_refcnt; struct _typeobject *ob_type;
    PyMethodDef *m_ml;
    PyObject *m_self;
    PyObject *m_module;
} PyCFunctionObject;
extern PyTypeObject PyModule_Type;




PyObject * PyModule_New(char *);
PyObject * PyModule_GetDict(PyObject *);
char * PyModule_GetName(PyObject *);
char * PyModule_GetFilename(PyObject *);
void _PyModule_Clear(PyObject *);
typedef struct {
    int ob_refcnt; struct _typeobject *ob_type;
    PyObject *func_code;
    PyObject *func_globals;
    PyObject *func_defaults;
    PyObject *func_closure;
    PyObject *func_doc;
    PyObject *func_name;
    PyObject *func_dict;
    PyObject *func_weakreflist;
    PyObject *func_module;






} PyFunctionObject;

extern PyTypeObject PyFunction_Type;



PyObject * PyFunction_New(PyObject *, PyObject *);
PyObject * PyFunction_GetCode(PyObject *);
PyObject * PyFunction_GetGlobals(PyObject *);
PyObject * PyFunction_GetModule(PyObject *);
PyObject * PyFunction_GetDefaults(PyObject *);
int PyFunction_SetDefaults(PyObject *, PyObject *);
PyObject * PyFunction_GetClosure(PyObject *);
int PyFunction_SetClosure(PyObject *, PyObject *);
extern PyTypeObject PyClassMethod_Type;
extern PyTypeObject PyStaticMethod_Type;

PyObject * PyClassMethod_New(PyObject *);
PyObject * PyStaticMethod_New(PyObject *);
typedef struct {
    int ob_refcnt; struct _typeobject *ob_type;
    PyObject *cl_bases;
    PyObject *cl_dict;
    PyObject *cl_name;

    PyObject *cl_getattr;
    PyObject *cl_setattr;
    PyObject *cl_delattr;
} PyClassObject;

typedef struct {
    int ob_refcnt; struct _typeobject *ob_type;
    PyClassObject *in_class;
    PyObject *in_dict;
    PyObject *in_weakreflist;
} PyInstanceObject;

typedef struct {
    int ob_refcnt; struct _typeobject *ob_type;
    PyObject *im_func;
    PyObject *im_self;
    PyObject *im_class;
    PyObject *im_weakreflist;
} PyMethodObject;

extern PyTypeObject PyClass_Type, PyInstance_Type, PyMethod_Type;





PyObject * PyClass_New(PyObject *, PyObject *, PyObject *);
PyObject * PyInstance_New(PyObject *, PyObject *,
                                            PyObject *);
PyObject * PyInstance_NewRaw(PyObject *, PyObject *);
PyObject * PyMethod_New(PyObject *, PyObject *, PyObject *);

PyObject * PyMethod_Function(PyObject *);
PyObject * PyMethod_Self(PyObject *);
PyObject * PyMethod_Class(PyObject *);
PyObject * _PyInstance_Lookup(PyObject *pinst, PyObject *name);
int PyClass_IsSubclass(PyObject *, PyObject *);
typedef struct {
        int ob_refcnt; struct _typeobject *ob_type;
        FILE *f_fp;
        PyObject *f_name;
        PyObject *f_mode;
        int (*f_close)(FILE *);
        int f_softspace;
        int f_binary;

        char* f_buf;
        char* f_bufend;
        char* f_bufptr;
        char *f_setbuf;
        int f_univ_newline;
        int f_newlinetypes;
        int f_skipnextlf;
        PyObject *f_encoding;
        PyObject *weakreflist;
} PyFileObject;

extern PyTypeObject PyFile_Type;




PyObject * PyFile_FromString(char *, char *);
void PyFile_SetBufSize(PyObject *, int);
int PyFile_SetEncoding(PyObject *, const char *);
PyObject * PyFile_FromFile(FILE *, char *, char *,
                                             int (*)(FILE *));
FILE * PyFile_AsFile(PyObject *);
PyObject * PyFile_Name(PyObject *);
PyObject * PyFile_GetLine(PyObject *, int);
int PyFile_WriteObject(PyObject *, PyObject *, int);
int PyFile_SoftSpace(PyObject *, int);
int PyFile_WriteString(const char *, PyObject *);
int PyObject_AsFileDescriptor(PyObject *);




extern const char * Py_FileSystemDefaultEncoding;





char *Py_UniversalNewlineFgets(char *, int, FILE*, PyObject *);
size_t Py_UniversalNewlineFread(char *, size_t, FILE *, PyObject *);
extern PyTypeObject PyCObject_Type;
PyObject * PyCObject_FromVoidPtr(
        void *cobj, void (*destruct)(void*));







PyObject * PyCObject_FromVoidPtrAndDesc(
        void *cobj, void *desc, void (*destruct)(void*,void*));


void * PyCObject_AsVoidPtr(PyObject *);


void * PyCObject_GetDesc(PyObject *);


void * PyCObject_Import(char *module_name, char *cobject_name);


int PyCObject_SetVoidPtr(PyObject *self, void *cobj);
struct _frame;



typedef struct _traceback {
        int ob_refcnt; struct _typeobject *ob_type;
        struct _traceback *tb_next;
        struct _frame *tb_frame;
        int tb_lasti;
        int tb_lineno;
} PyTracebackObject;

int PyTraceBack_Here(struct _frame *);
int PyTraceBack_Print(PyObject *, PyObject *);


extern PyTypeObject PyTraceBack_Type;
extern PyObject _Py_EllipsisObject;
typedef struct {
    int ob_refcnt; struct _typeobject *ob_type;
    PyObject *start, *stop, *step;
} PySliceObject;

extern PyTypeObject PySlice_Type;



PyObject * PySlice_New(PyObject* start, PyObject* stop,
                                  PyObject* step);
int PySlice_GetIndices(PySliceObject *r, int length,
                                  int *start, int *stop, int *step);
int PySlice_GetIndicesEx(PySliceObject *r, int length,
                                    int *start, int *stop,
                                    int *step, int *slicelength);
typedef struct {
        int ob_refcnt; struct _typeobject *ob_type;
        PyObject *ob_ref;
} PyCellObject;

extern PyTypeObject PyCell_Type;



PyObject * PyCell_New(PyObject *);
PyObject * PyCell_Get(PyObject *);
int PyCell_Set(PyObject *, PyObject *);
extern PyTypeObject PySeqIter_Type;



PyObject * PySeqIter_New(PyObject *);

extern PyTypeObject PyCallIter_Type;



PyObject * PyCallIter_New(PyObject *, PyObject *);
struct _frame;

typedef struct {
        int ob_refcnt; struct _typeobject *ob_type;


        struct _frame *gi_frame;


        int gi_running;


        PyObject *gi_weakreflist;
} PyGenObject;

extern PyTypeObject PyGen_Type;




PyObject * PyGen_New(struct _frame *);
typedef PyObject *(*getter)(PyObject *, void *);
typedef int (*setter)(PyObject *, PyObject *, void *);

typedef struct PyGetSetDef {
        char *name;
        getter get;
        setter set;
        char *doc;
        void *closure;
} PyGetSetDef;

typedef PyObject *(*wrapperfunc)(PyObject *self, PyObject *args,
                                 void *wrapped);

typedef PyObject *(*wrapperfunc_kwds)(PyObject *self, PyObject *args,
                                      void *wrapped, PyObject *kwds);

struct wrapperbase {
        char *name;
        int offset;
        void *function;
        wrapperfunc wrapper;
        char *doc;
        int flags;
        PyObject *name_strobj;
};
typedef struct {
        int ob_refcnt; struct _typeobject *ob_type; PyTypeObject *d_type; PyObject *d_name;
} PyDescrObject;

typedef struct {
        int ob_refcnt; struct _typeobject *ob_type; PyTypeObject *d_type; PyObject *d_name;
        PyMethodDef *d_method;
} PyMethodDescrObject;

typedef struct {
        int ob_refcnt; struct _typeobject *ob_type; PyTypeObject *d_type; PyObject *d_name;
        struct PyMemberDef *d_member;
} PyMemberDescrObject;

typedef struct {
        int ob_refcnt; struct _typeobject *ob_type; PyTypeObject *d_type; PyObject *d_name;
        PyGetSetDef *d_getset;
} PyGetSetDescrObject;

typedef struct {
        int ob_refcnt; struct _typeobject *ob_type; PyTypeObject *d_type; PyObject *d_name;
        struct wrapperbase *d_base;
        void *d_wrapped;
} PyWrapperDescrObject;

extern PyTypeObject PyWrapperDescr_Type;

PyObject * PyDescr_NewMethod(PyTypeObject *, PyMethodDef *);
PyObject * PyDescr_NewClassMethod(PyTypeObject *, PyMethodDef *);
PyObject * PyDescr_NewMember(PyTypeObject *,
                                               struct PyMemberDef *);
PyObject * PyDescr_NewGetSet(PyTypeObject *,
                                               struct PyGetSetDef *);
PyObject * PyDescr_NewWrapper(PyTypeObject *,
                                                struct wrapperbase *, void *);


PyObject * PyDictProxy_New(PyObject *);
PyObject * PyWrapper_New(PyObject *, PyObject *);


extern PyTypeObject PyProperty_Type;
typedef struct _PyWeakReference PyWeakReference;




struct _PyWeakReference {
    int ob_refcnt; struct _typeobject *ob_type;





    PyObject *wr_object;


    PyObject *wr_callback;




    long hash;






    PyWeakReference *wr_prev;
    PyWeakReference *wr_next;
};

extern PyTypeObject _PyWeakref_RefType;
extern PyTypeObject _PyWeakref_ProxyType;
extern PyTypeObject _PyWeakref_CallableProxyType;
PyObject * PyWeakref_NewRef(PyObject *ob,
                                              PyObject *callback);
PyObject * PyWeakref_NewProxy(PyObject *ob,
                                                PyObject *callback);
PyObject * PyWeakref_GetObject(PyObject *ref);

long _PyWeakref_GetWeakrefCount(PyWeakReference *head);

void _PyWeakref_ClearRef(PyWeakReference *self);
int PyCodec_Register(
       PyObject *search_function
       );
PyObject * _PyCodec_Lookup(
       const char *encoding
       );
PyObject * PyCodec_Encode(
       PyObject *object,
       const char *encoding,
       const char *errors
       );
PyObject * PyCodec_Decode(
       PyObject *object,
       const char *encoding,
       const char *errors
       );
PyObject * PyCodec_Encoder(
       const char *encoding
       );



PyObject * PyCodec_Decoder(
       const char *encoding
       );



PyObject * PyCodec_StreamReader(
       const char *encoding,
       PyObject *stream,
       const char *errors
       );



PyObject * PyCodec_StreamWriter(
       const char *encoding,
       PyObject *stream,
       const char *errors
       );
int PyCodec_RegisterError(const char *name, PyObject *error);




PyObject * PyCodec_LookupError(const char *name);


PyObject * PyCodec_StrictErrors(PyObject *exc);


PyObject * PyCodec_IgnoreErrors(PyObject *exc);


PyObject * PyCodec_ReplaceErrors(PyObject *exc);


PyObject * PyCodec_XMLCharRefReplaceErrors(PyObject *exc);


PyObject * PyCodec_BackslashReplaceErrors(PyObject *exc);
void PyErr_SetNone(PyObject *);
void PyErr_SetObject(PyObject *, PyObject *);
void PyErr_SetString(PyObject *, const char *);
PyObject * PyErr_Occurred(void);
void PyErr_Clear(void);
void PyErr_Fetch(PyObject **, PyObject **, PyObject **);
void PyErr_Restore(PyObject *, PyObject *, PyObject *);


int PyErr_GivenExceptionMatches(PyObject *, PyObject *);
int PyErr_ExceptionMatches(PyObject *);
void PyErr_NormalizeException(PyObject**, PyObject**, PyObject**);




extern PyObject * PyExc_Exception;
extern PyObject * PyExc_StopIteration;
extern PyObject * PyExc_StandardError;
extern PyObject * PyExc_ArithmeticError;
extern PyObject * PyExc_LookupError;

extern PyObject * PyExc_AssertionError;
extern PyObject * PyExc_AttributeError;
extern PyObject * PyExc_EOFError;
extern PyObject * PyExc_FloatingPointError;
extern PyObject * PyExc_EnvironmentError;
extern PyObject * PyExc_IOError;
extern PyObject * PyExc_OSError;
extern PyObject * PyExc_ImportError;
extern PyObject * PyExc_IndexError;
extern PyObject * PyExc_KeyError;
extern PyObject * PyExc_KeyboardInterrupt;
extern PyObject * PyExc_MemoryError;
extern PyObject * PyExc_NameError;
extern PyObject * PyExc_OverflowError;
extern PyObject * PyExc_RuntimeError;
extern PyObject * PyExc_NotImplementedError;
extern PyObject * PyExc_SyntaxError;
extern PyObject * PyExc_IndentationError;
extern PyObject * PyExc_TabError;
extern PyObject * PyExc_ReferenceError;
extern PyObject * PyExc_SystemError;
extern PyObject * PyExc_SystemExit;
extern PyObject * PyExc_TypeError;
extern PyObject * PyExc_UnboundLocalError;
extern PyObject * PyExc_UnicodeError;
extern PyObject * PyExc_UnicodeEncodeError;
extern PyObject * PyExc_UnicodeDecodeError;
extern PyObject * PyExc_UnicodeTranslateError;
extern PyObject * PyExc_ValueError;
extern PyObject * PyExc_ZeroDivisionError;







extern PyObject * PyExc_MemoryErrorInst;


extern PyObject * PyExc_Warning;
extern PyObject * PyExc_UserWarning;
extern PyObject * PyExc_DeprecationWarning;
extern PyObject * PyExc_PendingDeprecationWarning;
extern PyObject * PyExc_SyntaxWarning;

extern PyObject * PyExc_OverflowWarning;
extern PyObject * PyExc_RuntimeWarning;
extern PyObject * PyExc_FutureWarning;




int PyErr_BadArgument(void);
PyObject * PyErr_NoMemory(void);
PyObject * PyErr_SetFromErrno(PyObject *);
PyObject * PyErr_SetFromErrnoWithFilenameObject(
        PyObject *, PyObject *);
PyObject * PyErr_SetFromErrnoWithFilename(PyObject *, char *);





PyObject * PyErr_Format(PyObject *, const char *, ...)
                        __attribute__((format(printf, 2, 3)));
void PyErr_BadInternalCall(void);
void _PyErr_BadInternalCall(char *filename, int lineno);





PyObject * PyErr_NewException(char *name, PyObject *base,
                                         PyObject *dict);
void PyErr_WriteUnraisable(PyObject *);


int PyErr_Warn(PyObject *, char *);
int PyErr_WarnExplicit(PyObject *, const char *,
                                   const char *, int,
                                   const char *, PyObject *);


int PyErr_CheckSignals(void);
void PyErr_SetInterrupt(void);


void PyErr_SyntaxLocation(const char *, int);
PyObject * PyErr_ProgramText(const char *, int);






PyObject * PyUnicodeDecodeError_Create(
        const char *, const char *, int, int, int, const char *);


PyObject * PyUnicodeEncodeError_Create(
        const char *, const Py_UNICODE *, int, int, int, const char *);


PyObject * PyUnicodeTranslateError_Create(
        const Py_UNICODE *, int, int, int, const char *);


PyObject * PyUnicodeEncodeError_GetEncoding(PyObject *);
PyObject * PyUnicodeDecodeError_GetEncoding(PyObject *);


PyObject * PyUnicodeEncodeError_GetObject(PyObject *);
PyObject * PyUnicodeDecodeError_GetObject(PyObject *);
PyObject * PyUnicodeTranslateError_GetObject(PyObject *);



int PyUnicodeEncodeError_GetStart(PyObject *, int *);
int PyUnicodeDecodeError_GetStart(PyObject *, int *);
int PyUnicodeTranslateError_GetStart(PyObject *, int *);



int PyUnicodeEncodeError_SetStart(PyObject *, int);
int PyUnicodeDecodeError_SetStart(PyObject *, int);
int PyUnicodeTranslateError_SetStart(PyObject *, int);



int PyUnicodeEncodeError_GetEnd(PyObject *, int *);
int PyUnicodeDecodeError_GetEnd(PyObject *, int *);
int PyUnicodeTranslateError_GetEnd(PyObject *, int *);



int PyUnicodeEncodeError_SetEnd(PyObject *, int);
int PyUnicodeDecodeError_SetEnd(PyObject *, int);
int PyUnicodeTranslateError_SetEnd(PyObject *, int);


PyObject * PyUnicodeEncodeError_GetReason(PyObject *);
PyObject * PyUnicodeDecodeError_GetReason(PyObject *);
PyObject * PyUnicodeTranslateError_GetReason(PyObject *);



int PyUnicodeEncodeError_SetReason(
        PyObject *, const char *);
int PyUnicodeDecodeError_SetReason(
        PyObject *, const char *);
int PyUnicodeTranslateError_SetReason(
        PyObject *, const char *);
int PyOS_snprintf(char *str, size_t size, const char *format, ...)
                        __attribute__((format(printf, 3, 4)));
int PyOS_vsnprintf(char *str, size_t size, const char *format, va_list va)
                        __attribute__((format(printf, 3, 0)));
struct _ts;
struct _is;

typedef struct _is {

    struct _is *next;
    struct _ts *tstate_head;

    PyObject *modules;
    PyObject *sysdict;
    PyObject *builtins;

    PyObject *codec_search_path;
    PyObject *codec_search_cache;
    PyObject *codec_error_registry;
} PyInterpreterState;




struct _frame;


typedef int (*Py_tracefunc)(PyObject *, struct _frame *, int, PyObject *);
typedef struct _ts {

    struct _ts *next;
    PyInterpreterState *interp;

    struct _frame *frame;
    int recursion_depth;
    int tracing;
    int use_tracing;

    Py_tracefunc c_profilefunc;
    Py_tracefunc c_tracefunc;
    PyObject *c_profileobj;
    PyObject *c_traceobj;

    PyObject *curexc_type;
    PyObject *curexc_value;
    PyObject *curexc_traceback;

    PyObject *exc_type;
    PyObject *exc_value;
    PyObject *exc_traceback;

    PyObject *dict;







    int tick_counter;

    int gilstate_counter;

    PyObject *async_exc;
    long thread_id;



} PyThreadState;


PyInterpreterState * PyInterpreterState_New(void);
void PyInterpreterState_Clear(PyInterpreterState *);
void PyInterpreterState_Delete(PyInterpreterState *);

PyThreadState * PyThreadState_New(PyInterpreterState *);
void PyThreadState_Clear(PyThreadState *);
void PyThreadState_Delete(PyThreadState *);




PyThreadState * PyThreadState_Get(void);
PyThreadState * PyThreadState_Swap(PyThreadState *);
PyObject * PyThreadState_GetDict(void);
int PyThreadState_SetAsyncExc(long, PyObject *);




extern PyThreadState * _PyThreadState_Current;







typedef
    enum {PyGILState_LOCKED, PyGILState_UNLOCKED}
        PyGILState_STATE;
PyGILState_STATE PyGILState_Ensure(void);
void PyGILState_Release(PyGILState_STATE);







PyThreadState * PyGILState_GetThisThreadState(void);



PyInterpreterState * PyInterpreterState_Head(void);
PyInterpreterState * PyInterpreterState_Next(PyInterpreterState *);
PyThreadState * PyInterpreterState_ThreadHead(PyInterpreterState *);
PyThreadState * PyThreadState_Next(PyThreadState *);

typedef struct _frame *(*PyThreadFrameGetter)(PyThreadState *self_);


extern PyThreadFrameGetter _PyThreadState_GetFrame;
int PyArg_Parse(PyObject *, char *, ...);
int PyArg_ParseTuple(PyObject *, char *, ...);
int PyArg_ParseTupleAndKeywords(PyObject *, PyObject *,
                                                  char *, char **, ...);
int PyArg_UnpackTuple(PyObject *, char *, int, int, ...);
PyObject * Py_BuildValue(char *, ...);

int PyArg_VaParse(PyObject *, char *, va_list);
int PyArg_VaParseTupleAndKeywords(PyObject *, PyObject *,
                                                  char *, char **, va_list);
PyObject * Py_VaBuildValue(char *, va_list);

int PyModule_AddObject(PyObject *, char *, PyObject *);
int PyModule_AddIntConstant(PyObject *, char *, long);
int PyModule_AddStringConstant(PyObject *, char *, char *);
PyObject * Py_InitModule4(char *name, PyMethodDef *methods,
                                            char *doc, PyObject *self,
                                            int apiver);
extern char * _Py_PackageContext;
typedef struct {
        int cf_flags;
} PyCompilerFlags;

void Py_SetProgramName(char *);
char * Py_GetProgramName(void);

void Py_SetPythonHome(char *);
char * Py_GetPythonHome(void);

void Py_Initialize(void);
void Py_InitializeEx(int);
void Py_Finalize(void);
int Py_IsInitialized(void);
PyThreadState * Py_NewInterpreter(void);
void Py_EndInterpreter(PyThreadState *);

int PyRun_AnyFile(FILE *, const char *);
int PyRun_AnyFileEx(FILE *, const char *, int);

int PyRun_AnyFileFlags(FILE *, const char *, PyCompilerFlags *);
int PyRun_AnyFileExFlags(FILE *, const char *, int, PyCompilerFlags *);

int PyRun_SimpleString(const char *);
int PyRun_SimpleStringFlags(const char *, PyCompilerFlags *);
int PyRun_SimpleFile(FILE *, const char *);
int PyRun_SimpleFileEx(FILE *, const char *, int);
int PyRun_SimpleFileExFlags(FILE *, const char *, int, PyCompilerFlags *);
int PyRun_InteractiveOne(FILE *, const char *);
int PyRun_InteractiveOneFlags(FILE *, const char *, PyCompilerFlags *);
int PyRun_InteractiveLoop(FILE *, const char *);
int PyRun_InteractiveLoopFlags(FILE *, const char *, PyCompilerFlags *);

struct _node * PyParser_SimpleParseString(const char *, int);
struct _node * PyParser_SimpleParseFile(FILE *, const char *, int);
struct _node * PyParser_SimpleParseStringFlags(const char *, int, int);
struct _node * PyParser_SimpleParseStringFlagsFilename(const char *,
                                                                  const char *,
                                                                  int,
                                                                  int);
struct _node * PyParser_SimpleParseFileFlags(FILE *, const char *,
                                                        int, int);

PyObject * PyRun_String(const char *, int, PyObject *, PyObject *);
PyObject * PyRun_File(FILE *, const char *, int, PyObject *, PyObject *);
PyObject * PyRun_FileEx(FILE *, const char *, int,
                                   PyObject *, PyObject *, int);
PyObject * PyRun_StringFlags(const char *, int, PyObject *, PyObject *,
                                        PyCompilerFlags *);
PyObject * PyRun_FileFlags(FILE *, const char *, int, PyObject *,
                                      PyObject *, PyCompilerFlags *);
PyObject * PyRun_FileExFlags(FILE *, const char *, int, PyObject *,
                                        PyObject *, int, PyCompilerFlags *);

PyObject * Py_CompileString(const char *, const char *, int);
PyObject * Py_CompileStringFlags(const char *, const char *, int,
                                            PyCompilerFlags *);
struct symtable * Py_SymtableString(const char *, const char *, int);

void PyErr_Print(void);
void PyErr_PrintEx(int);
void PyErr_Display(PyObject *, PyObject *, PyObject *);

int Py_AtExit(void (*func)(void));

void Py_Exit(int);

int Py_FdIsInteractive(FILE *, const char *);


int Py_Main(int argc, char **argv);


char * Py_GetProgramFullPath(void);
char * Py_GetPrefix(void);
char * Py_GetExecPrefix(void);
char * Py_GetPath(void);


const char * Py_GetVersion(void);
const char * Py_GetPlatform(void);
const char * Py_GetCopyright(void);
const char * Py_GetCompiler(void);
const char * Py_GetBuildInfo(void);


PyObject * _PyBuiltin_Init(void);
PyObject * _PySys_Init(void);
void _PyImport_Init(void);
void _PyExc_Init(void);
void _PyImportHooks_Init(void);
int _PyFrame_Init(void);
int _PyInt_Init(void);


void _PyExc_Fini(void);
void _PyImport_Fini(void);
void PyMethod_Fini(void);
void PyFrame_Fini(void);
void PyCFunction_Fini(void);
void PyTuple_Fini(void);
void PyList_Fini(void);
void PyString_Fini(void);
void PyInt_Fini(void);
void PyFloat_Fini(void);
void PyOS_FiniInterrupts(void);


char * PyOS_Readline(FILE *, FILE *, char *);
extern int (*PyOS_InputHook)(void);
extern char *(*PyOS_ReadlineFunctionPointer)(FILE *, FILE *, char *);
extern PyThreadState* _PyOS_ReadlineTState;
typedef void (*PyOS_sighandler_t)(int);
PyOS_sighandler_t PyOS_getsig(int);
PyOS_sighandler_t PyOS_setsig(int, PyOS_sighandler_t);
PyObject * PyEval_CallObjectWithKeywords(
        PyObject *, PyObject *, PyObject *);



PyObject * PyEval_CallObject(PyObject *, PyObject *);





PyObject * PyEval_CallFunction(PyObject *obj, char *format, ...);
PyObject * PyEval_CallMethod(PyObject *obj,
                                        char *methodname, char *format, ...);

void PyEval_SetProfile(Py_tracefunc, PyObject *);
void PyEval_SetTrace(Py_tracefunc, PyObject *);

struct _frame;

PyObject * PyEval_GetBuiltins(void);
PyObject * PyEval_GetGlobals(void);
PyObject * PyEval_GetLocals(void);
struct _frame * PyEval_GetFrame(void);
int PyEval_GetRestricted(void);




int PyEval_MergeCompilerFlags(PyCompilerFlags *cf);

int Py_FlushLine(void);

int Py_AddPendingCall(int (*func)(void *), void *arg);
int Py_MakePendingCalls(void);


void Py_SetRecursionLimit(int);
int Py_GetRecursionLimit(void);






int _Py_CheckRecursiveCall(char *where);
extern int _Py_CheckRecursionLimit;






char * PyEval_GetFuncName(PyObject *);
char * PyEval_GetFuncDesc(PyObject *);

PyObject * PyEval_GetCallStats(PyObject *);
PyObject * PyEval_EvalFrame(struct _frame *);


extern volatile int _Py_Ticker;
extern int _Py_CheckInterval;
PyThreadState * PyEval_SaveThread(void);
void PyEval_RestoreThread(PyThreadState *);
int _PyEval_SliceIndex(PyObject *, int *);
PyObject * PySys_GetObject(char *);
int PySys_SetObject(char *, PyObject *);
FILE * PySys_GetFile(char *, FILE *);
void PySys_SetArgv(int, char **);
void PySys_SetPath(char *);

void PySys_WriteStdout(const char *format, ...)
                        __attribute__((format(printf, 1, 2)));
void PySys_WriteStderr(const char *format, ...)
                        __attribute__((format(printf, 1, 2)));

extern PyObject * _PySys_TraceFunc, *_PySys_ProfileFunc;
extern int _PySys_CheckInterval;

void PySys_ResetWarnOptions(void);
void PySys_AddWarnOption(char *);
int PyOS_InterruptOccurred(void);
void PyOS_InitInterrupts(void);
void PyOS_AfterFork(void);
long PyImport_GetMagicNumber(void);
PyObject * PyImport_ExecCodeModule(char *name, PyObject *co);
PyObject * PyImport_ExecCodeModuleEx(
        char *name, PyObject *co, char *pathname);
PyObject * PyImport_GetModuleDict(void);
PyObject * PyImport_AddModule(char *name);
PyObject * PyImport_ImportModule(char *name);
PyObject * PyImport_ImportModuleEx(
        char *name, PyObject *globals, PyObject *locals, PyObject *fromlist);
PyObject * PyImport_Import(PyObject *name);
PyObject * PyImport_ReloadModule(PyObject *m);
void PyImport_Cleanup(void);
int PyImport_ImportFrozenModule(char *);

struct filedescr * _PyImport_FindModule(
        const char *, PyObject *, char *, size_t, FILE **, PyObject **);
int _PyImport_IsScript(struct filedescr *);

PyObject *_PyImport_FindExtension(char *, char *);
PyObject *_PyImport_FixupExtension(char *, char *);

struct _inittab {
    char *name;
    void (*initfunc)(void);
};

extern struct _inittab * PyImport_Inittab;

int PyImport_AppendInittab(char *name, void (*initfunc)(void));
int PyImport_ExtendInittab(struct _inittab *newtab);

struct _frozen {
    char *name;
    unsigned char *code;
    int size;
};




extern struct _frozen * PyImport_FrozenModules;
     int PyObject_Cmp(PyObject *o1, PyObject *o2, int *result);
     int PyCallable_Check(PyObject *o);
     PyObject * PyObject_Call(PyObject *callable_object,
                                         PyObject *args, PyObject *kw);
     PyObject * PyObject_CallObject(PyObject *callable_object,
                                               PyObject *args);
     PyObject * PyObject_CallFunction(PyObject *callable_object,
                                                 char *format, ...);
     PyObject * PyObject_CallMethod(PyObject *o, char *m,
                                               char *format, ...);
     PyObject * PyObject_CallFunctionObjArgs(PyObject *callable,
                                                        ...);
     PyObject * PyObject_CallMethodObjArgs(PyObject *o,
                                                      PyObject *m, ...);
     PyObject * PyObject_Type(PyObject *o);







     int PyObject_Size(PyObject *o);
     int PyObject_Length(PyObject *o);



     PyObject * PyObject_GetItem(PyObject *o, PyObject *key);
     int PyObject_SetItem(PyObject *o, PyObject *key, PyObject *v);







     int PyObject_DelItemString(PyObject *o, char *key);







     int PyObject_DelItem(PyObject *o, PyObject *key);






     int PyObject_AsCharBuffer(PyObject *obj,
                                          const char **buffer,
                                          int *buffer_len);
     int PyObject_CheckReadBuffer(PyObject *obj);
     int PyObject_AsReadBuffer(PyObject *obj,
                                          const void **buffer,
                                          int *buffer_len);
     int PyObject_AsWriteBuffer(PyObject *obj,
                                           void **buffer,
                                           int *buffer_len);
     PyObject * PyObject_GetIter(PyObject *);
     PyObject * PyIter_Next(PyObject *);







     int PyNumber_Check(PyObject *o);
     PyObject * PyNumber_Add(PyObject *o1, PyObject *o2);
     PyObject * PyNumber_Subtract(PyObject *o1, PyObject *o2);
     PyObject * PyNumber_Multiply(PyObject *o1, PyObject *o2);
     PyObject * PyNumber_Divide(PyObject *o1, PyObject *o2);
     PyObject * PyNumber_FloorDivide(PyObject *o1, PyObject *o2);
     PyObject * PyNumber_TrueDivide(PyObject *o1, PyObject *o2);
     PyObject * PyNumber_Remainder(PyObject *o1, PyObject *o2);
     PyObject * PyNumber_Divmod(PyObject *o1, PyObject *o2);
     PyObject * PyNumber_Power(PyObject *o1, PyObject *o2,
                                          PyObject *o3);
     PyObject * PyNumber_Negative(PyObject *o);







     PyObject * PyNumber_Positive(PyObject *o);







     PyObject * PyNumber_Absolute(PyObject *o);







     PyObject * PyNumber_Invert(PyObject *o);
     PyObject * PyNumber_Lshift(PyObject *o1, PyObject *o2);
     PyObject * PyNumber_Rshift(PyObject *o1, PyObject *o2);
     PyObject * PyNumber_And(PyObject *o1, PyObject *o2);
     PyObject * PyNumber_Xor(PyObject *o1, PyObject *o2);
     PyObject * PyNumber_Or(PyObject *o1, PyObject *o2);
     PyObject * PyNumber_Int(PyObject *o);
     PyObject * PyNumber_Long(PyObject *o);
     PyObject * PyNumber_Float(PyObject *o);
     PyObject * PyNumber_InPlaceAdd(PyObject *o1, PyObject *o2);
     PyObject * PyNumber_InPlaceSubtract(PyObject *o1, PyObject *o2);
     PyObject * PyNumber_InPlaceMultiply(PyObject *o1, PyObject *o2);
     PyObject * PyNumber_InPlaceDivide(PyObject *o1, PyObject *o2);
     PyObject * PyNumber_InPlaceFloorDivide(PyObject *o1,
                                                       PyObject *o2);
     PyObject * PyNumber_InPlaceTrueDivide(PyObject *o1,
                                                      PyObject *o2);
     PyObject * PyNumber_InPlaceRemainder(PyObject *o1, PyObject *o2);
     PyObject * PyNumber_InPlacePower(PyObject *o1, PyObject *o2,
                                                 PyObject *o3);
     PyObject * PyNumber_InPlaceLshift(PyObject *o1, PyObject *o2);
     PyObject * PyNumber_InPlaceRshift(PyObject *o1, PyObject *o2);
     PyObject * PyNumber_InPlaceAnd(PyObject *o1, PyObject *o2);
     PyObject * PyNumber_InPlaceXor(PyObject *o1, PyObject *o2);
     PyObject * PyNumber_InPlaceOr(PyObject *o1, PyObject *o2);
     int PySequence_Check(PyObject *o);
     int PySequence_Size(PyObject *o);
     int PySequence_Length(PyObject *o);



     PyObject * PySequence_Concat(PyObject *o1, PyObject *o2);
     PyObject * PySequence_Repeat(PyObject *o, int count);
     PyObject * PySequence_GetItem(PyObject *o, int i);






     PyObject * PySequence_GetSlice(PyObject *o, int i1, int i2);
     int PySequence_SetItem(PyObject *o, int i, PyObject *v);
     int PySequence_DelItem(PyObject *o, int i);







     int PySequence_SetSlice(PyObject *o, int i1, int i2,
                                        PyObject *v);







     int PySequence_DelSlice(PyObject *o, int i1, int i2);







     PyObject * PySequence_Tuple(PyObject *o);







     PyObject * PySequence_List(PyObject *o);





     PyObject * PySequence_Fast(PyObject *o, const char* m);
     int PySequence_Count(PyObject *o, PyObject *value);
     int PySequence_Contains(PyObject *seq, PyObject *ob);
     int _PySequence_IterSearch(PyObject *seq, PyObject *obj,
                    int operation);
     int PySequence_In(PyObject *o, PyObject *value);
     int PySequence_Index(PyObject *o, PyObject *value);
     PyObject * PySequence_InPlaceConcat(PyObject *o1, PyObject *o2);
     PyObject * PySequence_InPlaceRepeat(PyObject *o, int count);
     int PyMapping_Check(PyObject *o);
     int PyMapping_Size(PyObject *o);
     int PyMapping_Length(PyObject *o);
     int PyMapping_HasKeyString(PyObject *o, char *key);
     int PyMapping_HasKey(PyObject *o, PyObject *key);
     PyObject * PyMapping_GetItemString(PyObject *o, char *key);







     int PyMapping_SetItemString(PyObject *o, char *key,
                                            PyObject *value);
int PyObject_IsInstance(PyObject *object, PyObject *typeorclass);


int PyObject_IsSubclass(PyObject *object, PyObject *typeorclass);
typedef struct {
    int ob_refcnt; struct _typeobject *ob_type;
    int co_argcount;
    int co_nlocals;
    int co_stacksize;
    int co_flags;
    PyObject *co_code;
    PyObject *co_consts;
    PyObject *co_names;
    PyObject *co_varnames;
    PyObject *co_freevars;
    PyObject *co_cellvars;

    PyObject *co_filename;
    PyObject *co_name;
    int co_firstlineno;
    PyObject *co_lnotab;
} PyCodeObject;
extern PyTypeObject PyCode_Type;







struct _node;
PyCodeObject * PyNode_Compile(struct _node *, const char *);
PyCodeObject * PyCode_New(
        int, int, int, int, PyObject *, PyObject *, PyObject *, PyObject *,
        PyObject *, PyObject *, PyObject *, PyObject *, int, PyObject *);

int PyCode_Addr2Line(PyCodeObject *, int);



typedef struct {
    int ff_found_docstring;
    int ff_last_lineno;
    int ff_features;
} PyFutureFeatures;

PyFutureFeatures * PyNode_Future(struct _node *, const char *);
PyCodeObject * PyNode_CompileFlags(struct _node *, const char *,
                                              PyCompilerFlags *);
PyObject * PyEval_EvalCode(PyCodeObject *, PyObject *, PyObject *);

PyObject * PyEval_EvalCodeEx(PyCodeObject *co,
                                        PyObject *globals,
                                        PyObject *locals,
                                        PyObject **args, int argc,
                                        PyObject **kwds, int kwdc,
                                        PyObject **defs, int defc,
                                        PyObject *closure);

PyObject * _PyEval_CallTracing(PyObject *func, PyObject *args);
float PyOS_ascii_strtod(const char *str, char **ptr);
float PyOS_ascii_atof(const char *str);
char * PyOS_ascii_formatd(char *buffer, int buf_len, const char *format, float d);
int _Py_Mangle(char *p, char *name, char *buffer, size_t maxlen);
struct memberlist {

        char *name;
        int type;
        int offset;
        int flags;
};

typedef struct PyMemberDef {

        char *name;
        int type;
        int offset;
        int flags;
        char *doc;
} PyMemberDef;
PyObject * PyMember_Get(char *, struct memberlist *, char *);
int PyMember_Set(char *, struct memberlist *, char *, PyObject *);


PyObject * PyMember_GetOne(char *, struct PyMemberDef *);
int PyMember_SetOne(char *, struct PyMemberDef *, PyObject *);
typedef struct {
    int ob_refcnt; struct _typeobject *ob_type; int ob_size;
    int groups;
    PyObject* groupindex;
    PyObject* indexgroup;

    PyObject* pattern;
    int flags;
    PyObject *weakreflist;

    int codesize;
    unsigned short code[1];
} PatternObject;



typedef struct {
    int ob_refcnt; struct _typeobject *ob_type; int ob_size;
    PyObject* string;
    PyObject* regs;
    PatternObject* pattern;
    int pos, endpos;
    int lastindex;
    int groups;
    int mark[1];
} MatchObject;

typedef unsigned int (*SRE_TOLOWER_HOOK)(unsigned int ch);




typedef struct SRE_REPEAT_T {
    int count;
    unsigned short* pattern;
    void* last_ptr;
    struct SRE_REPEAT_T *prev;
} SRE_REPEAT;

typedef struct {

    void* ptr;
    void* beginning;
    void* start;
    void* end;

    PyObject* string;
    int pos, endpos;

    int charsize;

    int lastindex;
    int lastmark;
    void* mark[200];

    char* data_stack;
    unsigned int data_stack_size;
    unsigned int data_stack_base;

    SRE_REPEAT *repeat;

    SRE_TOLOWER_HOOK lower;
} SRE_STATE;

typedef struct {
    int ob_refcnt; struct _typeobject *ob_type;
    PyObject* pattern;
    SRE_STATE state;
} ScannerObject;
extern char sre_char_info[128];
static char sre_char_info__data[128] __attribute__((section(".discard.data"), used)) = { 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 6, 2,
2, 2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 0, 0,
0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 25, 25, 25, 25, 25, 25, 25, 25,
25, 25, 0, 0, 0, 0, 0, 0, 0, 24, 24, 24, 24, 24, 24, 24, 24, 24, 24,
24, 24, 24, 24, 24, 24, 24, 24, 24, 24, 24, 24, 24, 24, 24, 24, 0, 0,
0, 0, 16, 0, 24, 24, 24, 24, 24, 24, 24, 24, 24, 24, 24, 24, 24, 24,
24, 24, 24, 24, 24, 24, 24, 24, 24, 24, 24, 24, 0, 0, 0, 0, 0 };

extern char sre_char_lower[128];
static char sre_char_lower__data[128] __attribute__((section(".discard.data"), used)) = { 0, 1, 2, 3, 4, 5, 6, 7, 8, 9,
10, 11, 12, 13, 14, 15, 16, 17, 18, 19, 20, 21, 22, 23, 24, 25, 26,
27, 28, 29, 30, 31, 32, 33, 34, 35, 36, 37, 38, 39, 40, 41, 42, 43,
44, 45, 46, 47, 48, 49, 50, 51, 52, 53, 54, 55, 56, 57, 58, 59, 60,
61, 62, 63, 64, 97, 98, 99, 100, 101, 102, 103, 104, 105, 106, 107,
108, 109, 110, 111, 112, 113, 114, 115, 116, 117, 118, 119, 120, 121,
122, 91, 92, 93, 94, 95, 96, 97, 98, 99, 100, 101, 102, 103, 104, 105,
106, 107, 108, 109, 110, 111, 112, 113, 114, 115, 116, 117, 118, 119,
120, 121, 122, 123, 124, 125, 126, 127 };
static unsigned int sre_lower(unsigned int ch)
{
    return ((ch) < 128 ? (unsigned int)sre_char_lower[ch] : ch);
}
static unsigned int sre_lower_locale(unsigned int ch)
{
    return ((ch) < 256 ? (unsigned int)__extension__ ({ int __x = ((ch)); ((_ctype_+1)[(unsigned)(__x)]&01) ? (__x - 'A' + 'a') : __x;}) : ch);
}
static unsigned int sre_lower_unicode(unsigned int ch)
{
    return (unsigned int) _PyUnicodeUCS2_ToLowercase((Py_UNICODE)(ch));
}



static int
sre_category(unsigned short category, unsigned int ch)
{
    switch (category) {

    case 0:
        return ((ch) < 128 ? (sre_char_info[(ch)] & 1) : 0);
    case 1:
        return !((ch) < 128 ? (sre_char_info[(ch)] & 1) : 0);
    case 2:
        return ((ch) < 128 ? (sre_char_info[(ch)] & 2) : 0);
    case 3:
        return !((ch) < 128 ? (sre_char_info[(ch)] & 2) : 0);
    case 4:
        return ((ch) < 128 ? (sre_char_info[(ch)] & 16) : 0);
    case 5:
        return !((ch) < 128 ? (sre_char_info[(ch)] & 16) : 0);
    case 6:
        return ((ch) < 128 ? (sre_char_info[(ch)] & 4) : 0);
    case 7:
        return !((ch) < 128 ? (sre_char_info[(ch)] & 4) : 0);

    case 8:
        return ((!(((ch)) & ~255) ? ((_ctype_+1)[(unsigned)(((ch)))]&(01|02|04)) : 0) || (ch) == '_');
    case 9:
        return !((!(((ch)) & ~255) ? ((_ctype_+1)[(unsigned)(((ch)))]&(01|02|04)) : 0) || (ch) == '_');


    case 10:
        return _PyUnicodeUCS2_IsDigit((Py_UNICODE)(ch));
    case 11:
        return !_PyUnicodeUCS2_IsDigit((Py_UNICODE)(ch));
    case 12:
        return _PyUnicodeUCS2_IsWhitespace((Py_UNICODE)(ch));
    case 13:
        return !_PyUnicodeUCS2_IsWhitespace((Py_UNICODE)(ch));
    case 14:
        return ((_PyUnicodeUCS2_IsAlpha((Py_UNICODE)((ch))) || _PyUnicodeUCS2_IsDecimalDigit((Py_UNICODE)((ch))) || _PyUnicodeUCS2_IsDigit((Py_UNICODE)((ch))) || _PyUnicodeUCS2_IsNumeric((Py_UNICODE)((ch)))) || (ch) == '_');
    case 15:
        return !((_PyUnicodeUCS2_IsAlpha((Py_UNICODE)((ch))) || _PyUnicodeUCS2_IsDecimalDigit((Py_UNICODE)((ch))) || _PyUnicodeUCS2_IsDigit((Py_UNICODE)((ch))) || _PyUnicodeUCS2_IsNumeric((Py_UNICODE)((ch)))) || (ch) == '_');
    case 16:
        return _PyUnicodeUCS2_IsLinebreak((Py_UNICODE)(ch));
    case 17:
        return !_PyUnicodeUCS2_IsLinebreak((Py_UNICODE)(ch));
    }
    return 0;
}



static void
data_stack_dealloc(SRE_STATE* state)
{
    if (state->data_stack) {
        free(state->data_stack);
        state->data_stack = ((void *)0);
    }
    state->data_stack_size = state->data_stack_base = 0;
}

static int
data_stack_grow(SRE_STATE* state, int size)
{
    int minsize, cursize;
    minsize = state->data_stack_base+size;
    cursize = state->data_stack_size;
    if (cursize < minsize) {
        void* stack;
        cursize = minsize+minsize/4+1024;
        ;
        stack = realloc(state->data_stack, cursize);
        if (!stack) {
            data_stack_dealloc(state);
            return -9;
        }
        state->data_stack = stack;
        state->data_stack_size = cursize;
    }
    return 0;
}
static int
sre_at(SRE_STATE* state, unsigned char* ptr, unsigned short at)
{


    int this, that;

    switch (at) {

    case 0:
    case 2:
        return ((void*) ptr == state->beginning);

    case 1:
        return ((void*) ptr == state->beginning ||
                (((int) ptr[-1]) < 128 ? (sre_char_info[((int) ptr[-1])] & 4) : 0));

    case 5:
        return (((void*) (ptr+1) == state->end &&
                 (((int) ptr[0]) < 128 ? (sre_char_info[((int) ptr[0])] & 4) : 0)) ||
                ((void*) ptr == state->end));

    case 6:
        return ((void*) ptr == state->end ||
                (((int) ptr[0]) < 128 ? (sre_char_info[((int) ptr[0])] & 4) : 0));

    case 7:
        return ((void*) ptr == state->end);

    case 3:
        if (state->beginning == state->end)
            return 0;
        that = ((void*) ptr > state->beginning) ?
            (((int) ptr[-1]) < 128 ? (sre_char_info[((int) ptr[-1])] & 16) : 0) : 0;
        this = ((void*) ptr < state->end) ?
            (((int) ptr[0]) < 128 ? (sre_char_info[((int) ptr[0])] & 16) : 0) : 0;
        return this != that;

    case 4:
        if (state->beginning == state->end)
            return 0;
        that = ((void*) ptr > state->beginning) ?
            (((int) ptr[-1]) < 128 ? (sre_char_info[((int) ptr[-1])] & 16) : 0) : 0;
        this = ((void*) ptr < state->end) ?
            (((int) ptr[0]) < 128 ? (sre_char_info[((int) ptr[0])] & 16) : 0) : 0;
        return this == that;

    case 8:
        if (state->beginning == state->end)
            return 0;
        that = ((void*) ptr > state->beginning) ?
            ((!((((int) ptr[-1])) & ~255) ? ((_ctype_+1)[(unsigned)((((int) ptr[-1])))]&(01|02|04)) : 0) || ((int) ptr[-1]) == '_') : 0;
        this = ((void*) ptr < state->end) ?
            ((!((((int) ptr[0])) & ~255) ? ((_ctype_+1)[(unsigned)((((int) ptr[0])))]&(01|02|04)) : 0) || ((int) ptr[0]) == '_') : 0;
        return this != that;

    case 9:
        if (state->beginning == state->end)
            return 0;
        that = ((void*) ptr > state->beginning) ?
            ((!((((int) ptr[-1])) & ~255) ? ((_ctype_+1)[(unsigned)((((int) ptr[-1])))]&(01|02|04)) : 0) || ((int) ptr[-1]) == '_') : 0;
        this = ((void*) ptr < state->end) ?
            ((!((((int) ptr[0])) & ~255) ? ((_ctype_+1)[(unsigned)((((int) ptr[0])))]&(01|02|04)) : 0) || ((int) ptr[0]) == '_') : 0;
        return this == that;


    case 10:
        if (state->beginning == state->end)
            return 0;
        that = ((void*) ptr > state->beginning) ?
            ((_PyUnicodeUCS2_IsAlpha((Py_UNICODE)(((int) ptr[-1]))) || _PyUnicodeUCS2_IsDecimalDigit((Py_UNICODE)(((int) ptr[-1]))) || _PyUnicodeUCS2_IsDigit((Py_UNICODE)(((int) ptr[-1]))) || _PyUnicodeUCS2_IsNumeric((Py_UNICODE)(((int) ptr[-1])))) || ((int) ptr[-1]) == '_') : 0;
        this = ((void*) ptr < state->end) ?
            ((_PyUnicodeUCS2_IsAlpha((Py_UNICODE)(((int) ptr[0]))) || _PyUnicodeUCS2_IsDecimalDigit((Py_UNICODE)(((int) ptr[0]))) || _PyUnicodeUCS2_IsDigit((Py_UNICODE)(((int) ptr[0]))) || _PyUnicodeUCS2_IsNumeric((Py_UNICODE)(((int) ptr[0])))) || ((int) ptr[0]) == '_') : 0;
        return this != that;

    case 11:
        if (state->beginning == state->end)
            return 0;
        that = ((void*) ptr > state->beginning) ?
            ((_PyUnicodeUCS2_IsAlpha((Py_UNICODE)(((int) ptr[-1]))) || _PyUnicodeUCS2_IsDecimalDigit((Py_UNICODE)(((int) ptr[-1]))) || _PyUnicodeUCS2_IsDigit((Py_UNICODE)(((int) ptr[-1]))) || _PyUnicodeUCS2_IsNumeric((Py_UNICODE)(((int) ptr[-1])))) || ((int) ptr[-1]) == '_') : 0;
        this = ((void*) ptr < state->end) ?
            ((_PyUnicodeUCS2_IsAlpha((Py_UNICODE)(((int) ptr[0]))) || _PyUnicodeUCS2_IsDecimalDigit((Py_UNICODE)(((int) ptr[0]))) || _PyUnicodeUCS2_IsDigit((Py_UNICODE)(((int) ptr[0]))) || _PyUnicodeUCS2_IsNumeric((Py_UNICODE)(((int) ptr[0])))) || ((int) ptr[0]) == '_') : 0;
        return this == that;


    }

    return 0;
}

static int
sre_charset(unsigned short* set, unsigned short ch)
{


    int ok = 1;

    for (;;) {
        switch (*set++) {

        case 0:
            return !ok;

        case 19:

            if (ch == set[0])
                return ok;
            set++;
            break;

        case 9:

            if (sre_category(set[0], (int) ch))
                return ok;
            set += 1;
            break;

        case 10:
            if (sizeof(unsigned short) == 2) {

                if (ch < 256 && (set[ch >> 4] & (1 << (ch & 15))))
                    return ok;
                set += 16;
            }
            else {

                if (ch < 256 && (set[ch >> 5] & (1 << (ch & 31))))
                    return ok;
                set += 8;
            }
            break;

        case 27:

            if (set[0] <= ch && ch <= set[1])
                return ok;
            set += 2;
            break;

        case 26:
            ok = !ok;
            break;

        case 11:

        {
            int count, block;
            count = *(set++);

            if (sizeof(unsigned short) == 2) {
                block = ((unsigned char*)set)[ch >> 8];
                set += 128;
                if (set[block*16 + ((ch & 255)>>4)] & (1 << (ch & 15)))
                    return ok;
                set += count*16;
            }
            else {


                if (!(ch & ~65535))
                    block = ((unsigned char*)set)[ch >> 8];
                else
                    block = -1;
                set += 64;
                if (block >=0 &&
                    (set[block*8 + ((ch & 255)>>5)] & (1 << (ch & 31))))
                    return ok;
                set += count*8;
            }
            break;
        }

        default:


            return 0;
        }
    }
}

static int sre_match(SRE_STATE* state, unsigned short* pattern);

static int
sre_count(SRE_STATE* state, unsigned short* pattern, int maxcount)
{
    unsigned short chr;
    unsigned char* ptr = state->ptr;
    unsigned char* end = state->end;
    int i;


    if (maxcount < end - ptr && maxcount != 65535)
        end = ptr + maxcount;

    switch (pattern[0]) {

    case 15:

        ;
        while (ptr < end && sre_charset(pattern + 2, *ptr))
            ptr++;
        break;

    case 2:

        ;
        while (ptr < end && !((*ptr) < 128 ? (sre_char_info[(*ptr)] & 4) : 0))
            ptr++;
        break;

    case 3:


        ;
        ptr = end;
        break;

    case 19:

        chr = pattern[1];
        ;
        while (ptr < end && (unsigned short) *ptr == chr)
            ptr++;
        break;

    case 20:

        chr = pattern[1];
        ;
        while (ptr < end && (unsigned short) state->lower(*ptr) == chr)
            ptr++;
        break;

    case 24:

        chr = pattern[1];
        ;
        while (ptr < end && (unsigned short) *ptr != chr)
            ptr++;
        break;

    case 25:

        chr = pattern[1];
        ;
        while (ptr < end && (unsigned short) state->lower(*ptr) != chr)
            ptr++;
        break;

    default:

        ;
        while ((unsigned char*) state->ptr < end) {
            i = sre_match(state, pattern);
            if (i < 0)
                return i;
            if (!i)
                break;
        }
        ;

        return (unsigned char*) state->ptr - ptr;
    }

    ;
    return ptr - (unsigned char*) state->ptr;
}
typedef struct {
    int last_ctx_pos;
    int jump;
    unsigned char* ptr;
    unsigned short* pattern;
    int count;
    int lastmark;
    int lastindex;
    union {
        unsigned short chr;
        SRE_REPEAT* rep;
    } u;
} sre_match_context;



static int
sre_match(SRE_STATE* state, unsigned short* pattern)
{
    unsigned char* end = state->end;
    int alloc_pos, ctx_pos = -1;
    int i, ret = 0;
    int jump;

    sre_match_context* ctx;
    sre_match_context* nextctx;

    ;

    do { alloc_pos = state->data_stack_base; ; if (state->data_stack_size < alloc_pos+sizeof(sre_match_context)) { int j = data_stack_grow(state, sizeof(sre_match_context)); if (j < 0) return j; if (ctx_pos != -1) do { ; ctx = (sre_match_context*)(state->data_stack+ctx_pos); } while (0); } ctx = (sre_match_context*)(state->data_stack+alloc_pos); state->data_stack_base += sizeof(sre_match_context); } while (0);
    ctx->last_ctx_pos = -1;
    ctx->jump = 0;
    ctx->pattern = pattern;
    ctx_pos = alloc_pos;

entrance:

    ctx->ptr = state->ptr;

    if (ctx->pattern[0] == 17) {


        if (ctx->pattern[3] && (end - ctx->ptr) < ctx->pattern[3]) {
            ;

            do { ret = 0; goto exit; } while(0);
        }
        ctx->pattern += ctx->pattern[1] + 1;
    }

    for (;;) {

        switch (*ctx->pattern++) {

        case 21:


            ;

            i = ctx->pattern[0];
            if (i & 1)
                state->lastindex = i/2 + 1;
            if (i > state->lastmark) {




                int j = state->lastmark + 1;
                while (j < i)
                    state->mark[j++] = ((void *)0);
                state->lastmark = i;
            }
            state->mark[i] = ctx->ptr;
            ctx->pattern++;
            break;

        case 19:


            ;

            if (ctx->ptr >= end || (unsigned short) ctx->ptr[0] != ctx->pattern[0])
                do { ret = 0; goto exit; } while(0);
            ctx->pattern++;
            ctx->ptr++;
            break;

        case 24:


            ;

            if (ctx->ptr >= end || (unsigned short) ctx->ptr[0] == ctx->pattern[0])
                do { ret = 0; goto exit; } while(0);
            ctx->pattern++;
            ctx->ptr++;
            break;

        case 1:

            ;
            state->ptr = ctx->ptr;
            do { ret = 1; goto exit; } while(0);

        case 6:


            ;
            if (!sre_at(state, ctx->ptr, *ctx->pattern))
                do { ret = 0; goto exit; } while(0);
            ctx->pattern++;
            break;

        case 9:


            ;

            if (ctx->ptr >= end || !sre_category(ctx->pattern[0], ctx->ptr[0]))
                do { ret = 0; goto exit; } while(0);
            ctx->pattern++;
            ctx->ptr++;
            break;

        case 2:


            ;
            if (ctx->ptr >= end || ((ctx->ptr[0]) < 128 ? (sre_char_info[(ctx->ptr[0])] & 4) : 0))
                do { ret = 0; goto exit; } while(0);
            ctx->ptr++;
            break;

        case 3:


            ;
            if (ctx->ptr >= end)
                do { ret = 0; goto exit; } while(0);
            ctx->ptr++;
            break;

        case 15:


            ;
            if (ctx->ptr >= end || !sre_charset(ctx->pattern + 1, *ctx->ptr))
                do { ret = 0; goto exit; } while(0);
            ctx->pattern += ctx->pattern[0];
            ctx->ptr++;
            break;

        case 20:
            ;

            if (ctx->ptr >= end ||
                state->lower(*ctx->ptr) != state->lower(*ctx->pattern))
                do { ret = 0; goto exit; } while(0);
            ctx->pattern++;
            ctx->ptr++;
            break;

        case 25:
            ;

            if (ctx->ptr >= end ||
                state->lower(*ctx->ptr) == state->lower(*ctx->pattern))
                do { ret = 0; goto exit; } while(0);
            ctx->pattern++;
            ctx->ptr++;
            break;

        case 16:
            ;
            if (ctx->ptr >= end
                || !sre_charset(ctx->pattern+1,
                                (unsigned short)state->lower(*ctx->ptr)))
                do { ret = 0; goto exit; } while(0);
            ctx->pattern += ctx->pattern[0];
            ctx->ptr++;
            break;

        case 18:
        case 17:


            ;

            ctx->pattern += ctx->pattern[0];
            break;

        case 7:


            ;
            do { ctx->lastmark = state->lastmark; ctx->lastindex = state->lastindex; } while (0);
            ctx->u.rep = state->repeat;
            if (ctx->u.rep)
                do if (ctx->lastmark > 0) { i = ctx->lastmark; do { ; if (state->data_stack_size < state->data_stack_base+(i+1)*sizeof(void*)) { int j = data_stack_grow(state, (i+1)*sizeof(void*)); if (j < 0) return j; if (ctx_pos != -1) do { ; ctx = (sre_match_context*)(state->data_stack+ctx_pos); } while (0); } memcpy(state->data_stack+state->data_stack_base, state->mark, (i+1)*sizeof(void*)); state->data_stack_base += (i+1)*sizeof(void*); } while (0); } while (0);
            for (; ctx->pattern[0]; ctx->pattern += ctx->pattern[0]) {
                if (ctx->pattern[1] == 19 &&
                    (ctx->ptr >= end ||
                     (unsigned short) *ctx->ptr != ctx->pattern[2]))
                    continue;
                if (ctx->pattern[1] == 15 &&
                    (ctx->ptr >= end ||
                     !sre_charset(ctx->pattern + 3, (unsigned short) *ctx->ptr)))
                    continue;
                state->ptr = ctx->ptr;
                do { alloc_pos = state->data_stack_base; ; if (state->data_stack_size < alloc_pos+sizeof(sre_match_context)) { int j = data_stack_grow(state, sizeof(sre_match_context)); if (j < 0) return j; if (ctx_pos != -1) do { ; ctx = (sre_match_context*)(state->data_stack+ctx_pos); } while (0); } nextctx = (sre_match_context*)(state->data_stack+alloc_pos); state->data_stack_base += sizeof(sre_match_context); } while (0); nextctx->last_ctx_pos = ctx_pos; nextctx->jump = 11; nextctx->pattern = ctx->pattern+1; ctx_pos = alloc_pos; ctx = nextctx; goto entrance; jump_branch: while (0);
                if (ret) {
                    if (ctx->u.rep)
                        do if (ctx->lastmark > 0) { do { ; state->data_stack_base -= (ctx->lastmark+1)*sizeof(void*); } while(0); } while (0);
                    do { if (ret < 0) do { return ret; } while(0); } while (0);
                    do { ret = 1; goto exit; } while(0);
                }
                if (ctx->u.rep)
                    do if (ctx->lastmark > 0) { do { ; memcpy(state->mark, state->data_stack+state->data_stack_base-(ctx->lastmark+1)*sizeof(void*), (ctx->lastmark+1)*sizeof(void*)); if (0) state->data_stack_base -= (ctx->lastmark+1)*sizeof(void*); } while (0); } while (0);
                do { state->lastmark = ctx->lastmark; state->lastindex = ctx->lastindex; } while (0);
            }
            if (ctx->u.rep)
                do if (ctx->lastmark > 0) { do { ; state->data_stack_base -= (ctx->lastmark+1)*sizeof(void*); } while(0); } while (0);
            do { ret = 0; goto exit; } while(0);

        case 29:
            ;


            if (ctx->ptr + ctx->pattern[1] > end)
                do { ret = 0; goto exit; } while(0);

            state->ptr = ctx->ptr;

            ret = sre_count(state, ctx->pattern+3, ctx->pattern[2]);
            do { if (ret < 0) do { return ret; } while(0); } while (0);
            do { ; ctx = (sre_match_context*)(state->data_stack+ctx_pos); } while (0);
            ctx->count = ret;
            ctx->ptr += ctx->count;






            if (ctx->count < (int) ctx->pattern[1])
                do { ret = 0; goto exit; } while(0);

            if (ctx->pattern[ctx->pattern[0]] == 1) {

                state->ptr = ctx->ptr;
                do { ret = 1; goto exit; } while(0);
            }

            do { ctx->lastmark = state->lastmark; ctx->lastindex = state->lastindex; } while (0);

            if (ctx->pattern[ctx->pattern[0]] == 19) {


                ctx->u.chr = ctx->pattern[ctx->pattern[0]+1];
                for (;;) {
                    while (ctx->count >= (int) ctx->pattern[1] &&
                           (ctx->ptr >= end || *ctx->ptr != ctx->u.chr)) {
                        ctx->ptr--;
                        ctx->count--;
                    }
                    if (ctx->count < (int) ctx->pattern[1])
                        break;
                    state->ptr = ctx->ptr;
                    do { alloc_pos = state->data_stack_base; ; if (state->data_stack_size < alloc_pos+sizeof(sre_match_context)) { int j = data_stack_grow(state, sizeof(sre_match_context)); if (j < 0) return j; if (ctx_pos != -1) do { ; ctx = (sre_match_context*)(state->data_stack+ctx_pos); } while (0); } nextctx = (sre_match_context*)(state->data_stack+alloc_pos); state->data_stack_base += sizeof(sre_match_context); } while (0); nextctx->last_ctx_pos = ctx_pos; nextctx->jump = 8; nextctx->pattern = ctx->pattern+ctx->pattern[0]; ctx_pos = alloc_pos; ctx = nextctx; goto entrance; jump_repeat_one_1: while (0);

                    if (ret) {
                        do { if (ret < 0) do { return ret; } while(0); } while (0);
                        do { ret = 1; goto exit; } while(0);
                    }

                    do { state->lastmark = ctx->lastmark; state->lastindex = ctx->lastindex; } while (0);

                    ctx->ptr--;
                    ctx->count--;
                }

            } else {

                while (ctx->count >= (int) ctx->pattern[1]) {
                    state->ptr = ctx->ptr;
                    do { alloc_pos = state->data_stack_base; ; if (state->data_stack_size < alloc_pos+sizeof(sre_match_context)) { int j = data_stack_grow(state, sizeof(sre_match_context)); if (j < 0) return j; if (ctx_pos != -1) do { ; ctx = (sre_match_context*)(state->data_stack+ctx_pos); } while (0); } nextctx = (sre_match_context*)(state->data_stack+alloc_pos); state->data_stack_base += sizeof(sre_match_context); } while (0); nextctx->last_ctx_pos = ctx_pos; nextctx->jump = 9; nextctx->pattern = ctx->pattern+ctx->pattern[0]; ctx_pos = alloc_pos; ctx = nextctx; goto entrance; jump_repeat_one_2: while (0);

                    if (ret) {
                        do { if (ret < 0) do { return ret; } while(0); } while (0);
                        do { ret = 1; goto exit; } while(0);
                    }
                    ctx->ptr--;
                    ctx->count--;
                    do { state->lastmark = ctx->lastmark; state->lastindex = ctx->lastindex; } while (0);
                }
            }
            do { ret = 0; goto exit; } while(0);

        case 31:
            ;


            if (ctx->ptr + ctx->pattern[1] > end)
                do { ret = 0; goto exit; } while(0);

            state->ptr = ctx->ptr;

            if (ctx->pattern[1] == 0)
                ctx->count = 0;
            else {

                ret = sre_count(state, ctx->pattern+3, ctx->pattern[1]);
                do { if (ret < 0) do { return ret; } while(0); } while (0);
                do { ; ctx = (sre_match_context*)(state->data_stack+ctx_pos); } while (0);
                if (ret < (int) ctx->pattern[1])

                    do { ret = 0; goto exit; } while(0);

                ctx->count = ret;
                ctx->ptr += ctx->count;
            }

            if (ctx->pattern[ctx->pattern[0]] == 1) {

                state->ptr = ctx->ptr;
                do { ret = 1; goto exit; } while(0);

            } else {

                do { ctx->lastmark = state->lastmark; ctx->lastindex = state->lastindex; } while (0);
                while ((int)ctx->pattern[2] == 65535
                       || ctx->count <= (int)ctx->pattern[2]) {
                    state->ptr = ctx->ptr;
                    do { alloc_pos = state->data_stack_base; ; if (state->data_stack_size < alloc_pos+sizeof(sre_match_context)) { int j = data_stack_grow(state, sizeof(sre_match_context)); if (j < 0) return j; if (ctx_pos != -1) do { ; ctx = (sre_match_context*)(state->data_stack+ctx_pos); } while (0); } nextctx = (sre_match_context*)(state->data_stack+alloc_pos); state->data_stack_base += sizeof(sre_match_context); } while (0); nextctx->last_ctx_pos = ctx_pos; nextctx->jump = 10; nextctx->pattern = ctx->pattern+ctx->pattern[0]; ctx_pos = alloc_pos; ctx = nextctx; goto entrance; jump_min_repeat_one: while (0);

                    if (ret) {
                        do { if (ret < 0) do { return ret; } while(0); } while (0);
                        do { ret = 1; goto exit; } while(0);
                    }
                    state->ptr = ctx->ptr;
                    ret = sre_count(state, ctx->pattern+3, 1);
                    do { if (ret < 0) do { return ret; } while(0); } while (0);
                    do { ; ctx = (sre_match_context*)(state->data_stack+ctx_pos); } while (0);
                    if (ret == 0)
                        break;
                    ((void)0);
                    ctx->ptr++;
                    ctx->count++;
                    do { state->lastmark = ctx->lastmark; state->lastindex = ctx->lastindex; } while (0);
                }
            }
            do { ret = 0; goto exit; } while(0);

        case 28:



            ;



            ctx->u.rep = (SRE_REPEAT*) malloc(sizeof(*ctx->u.rep));
            ctx->u.rep->count = -1;
            ctx->u.rep->pattern = ctx->pattern;
            ctx->u.rep->prev = state->repeat;
            ctx->u.rep->last_ptr = ((void *)0);
            state->repeat = ctx->u.rep;

            state->ptr = ctx->ptr;
            do { alloc_pos = state->data_stack_base; ; if (state->data_stack_size < alloc_pos+sizeof(sre_match_context)) { int j = data_stack_grow(state, sizeof(sre_match_context)); if (j < 0) return j; if (ctx_pos != -1) do { ; ctx = (sre_match_context*)(state->data_stack+ctx_pos); } while (0); } nextctx = (sre_match_context*)(state->data_stack+alloc_pos); state->data_stack_base += sizeof(sre_match_context); } while (0); nextctx->last_ctx_pos = ctx_pos; nextctx->jump = 7; nextctx->pattern = ctx->pattern+ctx->pattern[0]; ctx_pos = alloc_pos; ctx = nextctx; goto entrance; jump_repeat: while (0);
            state->repeat = ctx->u.rep->prev;
            free(ctx->u.rep);

            if (ret) {
                do { if (ret < 0) do { return ret; } while(0); } while (0);
                do { ret = 1; goto exit; } while(0);
            }
            do { ret = 0; goto exit; } while(0);

        case 22:






            ctx->u.rep = state->repeat;
            if (!ctx->u.rep)
                do { return -2; } while(0);

            state->ptr = ctx->ptr;

            ctx->count = ctx->u.rep->count+1;

            ;


            if (ctx->count < ctx->u.rep->pattern[1]) {

                ctx->u.rep->count = ctx->count;
                do { alloc_pos = state->data_stack_base; ; if (state->data_stack_size < alloc_pos+sizeof(sre_match_context)) { int j = data_stack_grow(state, sizeof(sre_match_context)); if (j < 0) return j; if (ctx_pos != -1) do { ; ctx = (sre_match_context*)(state->data_stack+ctx_pos); } while (0); } nextctx = (sre_match_context*)(state->data_stack+alloc_pos); state->data_stack_base += sizeof(sre_match_context); } while (0); nextctx->last_ctx_pos = ctx_pos; nextctx->jump = 1; nextctx->pattern = ctx->u.rep->pattern+3; ctx_pos = alloc_pos; ctx = nextctx; goto entrance; jump_max_until_1: while (0);

                if (ret) {
                    do { if (ret < 0) do { return ret; } while(0); } while (0);
                    do { ret = 1; goto exit; } while(0);
                }
                ctx->u.rep->count = ctx->count-1;
                state->ptr = ctx->ptr;
                do { ret = 0; goto exit; } while(0);
            }

            if ((ctx->count < ctx->u.rep->pattern[2] ||
                ctx->u.rep->pattern[2] == 65535) &&
                state->ptr != ctx->u.rep->last_ptr) {


                ctx->u.rep->count = ctx->count;
                do { ctx->lastmark = state->lastmark; ctx->lastindex = state->lastindex; } while (0);
                do if (ctx->lastmark > 0) { i = ctx->lastmark; do { ; if (state->data_stack_size < state->data_stack_base+(i+1)*sizeof(void*)) { int j = data_stack_grow(state, (i+1)*sizeof(void*)); if (j < 0) return j; if (ctx_pos != -1) do { ; ctx = (sre_match_context*)(state->data_stack+ctx_pos); } while (0); } memcpy(state->data_stack+state->data_stack_base, state->mark, (i+1)*sizeof(void*)); state->data_stack_base += (i+1)*sizeof(void*); } while (0); } while (0);

                do { ; if (state->data_stack_size < state->data_stack_base+sizeof(*(&ctx->u.rep->last_ptr))) { int j = data_stack_grow(state, sizeof(*(&ctx->u.rep->last_ptr))); if (j < 0) return j; if (ctx_pos != -1) do { ; ctx = (sre_match_context*)(state->data_stack+ctx_pos); } while (0); } memcpy(state->data_stack+state->data_stack_base, (&ctx->u.rep->last_ptr), sizeof(*(&ctx->u.rep->last_ptr))); state->data_stack_base += sizeof(*(&ctx->u.rep->last_ptr)); } while (0);
                ctx->u.rep->last_ptr = state->ptr;
                do { alloc_pos = state->data_stack_base; ; if (state->data_stack_size < alloc_pos+sizeof(sre_match_context)) { int j = data_stack_grow(state, sizeof(sre_match_context)); if (j < 0) return j; if (ctx_pos != -1) do { ; ctx = (sre_match_context*)(state->data_stack+ctx_pos); } while (0); } nextctx = (sre_match_context*)(state->data_stack+alloc_pos); state->data_stack_base += sizeof(sre_match_context); } while (0); nextctx->last_ctx_pos = ctx_pos; nextctx->jump = 2; nextctx->pattern = ctx->u.rep->pattern+3; ctx_pos = alloc_pos; ctx = nextctx; goto entrance; jump_max_until_2: while (0);

                do { ; memcpy((&ctx->u.rep->last_ptr), state->data_stack+state->data_stack_base-sizeof(*(&ctx->u.rep->last_ptr)), sizeof(*(&ctx->u.rep->last_ptr))); if (1) state->data_stack_base -= sizeof(*(&ctx->u.rep->last_ptr)); } while (0);
                if (ret) {
                    do if (ctx->lastmark > 0) { do { ; state->data_stack_base -= (ctx->lastmark+1)*sizeof(void*); } while(0); } while (0);
                    do { if (ret < 0) do { return ret; } while(0); } while (0);
                    do { ret = 1; goto exit; } while(0);
                }
                do if (ctx->lastmark > 0) { do { ; memcpy(state->mark, state->data_stack+state->data_stack_base-(ctx->lastmark+1)*sizeof(void*), (ctx->lastmark+1)*sizeof(void*)); if (1) state->data_stack_base -= (ctx->lastmark+1)*sizeof(void*); } while (0); } while (0);
                do { state->lastmark = ctx->lastmark; state->lastindex = ctx->lastindex; } while (0);
                ctx->u.rep->count = ctx->count-1;
                state->ptr = ctx->ptr;
            }



            state->repeat = ctx->u.rep->prev;
            do { alloc_pos = state->data_stack_base; ; if (state->data_stack_size < alloc_pos+sizeof(sre_match_context)) { int j = data_stack_grow(state, sizeof(sre_match_context)); if (j < 0) return j; if (ctx_pos != -1) do { ; ctx = (sre_match_context*)(state->data_stack+ctx_pos); } while (0); } nextctx = (sre_match_context*)(state->data_stack+alloc_pos); state->data_stack_base += sizeof(sre_match_context); } while (0); nextctx->last_ctx_pos = ctx_pos; nextctx->jump = 3; nextctx->pattern = ctx->pattern; ctx_pos = alloc_pos; ctx = nextctx; goto entrance; jump_max_until_3: while (0);
            do { do { if (ret < 0) do { return ret; } while(0); } while (0); if (ret > 0) do { ret = 1; goto exit; } while(0); } while (0);
            state->repeat = ctx->u.rep;
            state->ptr = ctx->ptr;
            do { ret = 0; goto exit; } while(0);

        case 23:



            ctx->u.rep = state->repeat;
            if (!ctx->u.rep)
                do { return -2; } while(0);

            state->ptr = ctx->ptr;

            ctx->count = ctx->u.rep->count+1;

            ;


            if (ctx->count < ctx->u.rep->pattern[1]) {

                ctx->u.rep->count = ctx->count;
                do { alloc_pos = state->data_stack_base; ; if (state->data_stack_size < alloc_pos+sizeof(sre_match_context)) { int j = data_stack_grow(state, sizeof(sre_match_context)); if (j < 0) return j; if (ctx_pos != -1) do { ; ctx = (sre_match_context*)(state->data_stack+ctx_pos); } while (0); } nextctx = (sre_match_context*)(state->data_stack+alloc_pos); state->data_stack_base += sizeof(sre_match_context); } while (0); nextctx->last_ctx_pos = ctx_pos; nextctx->jump = 4; nextctx->pattern = ctx->u.rep->pattern+3; ctx_pos = alloc_pos; ctx = nextctx; goto entrance; jump_min_until_1: while (0);

                if (ret) {
                    do { if (ret < 0) do { return ret; } while(0); } while (0);
                    do { ret = 1; goto exit; } while(0);
                }
                ctx->u.rep->count = ctx->count-1;
                state->ptr = ctx->ptr;
                do { ret = 0; goto exit; } while(0);
            }

            do { ctx->lastmark = state->lastmark; ctx->lastindex = state->lastindex; } while (0);


            state->repeat = ctx->u.rep->prev;
            do { alloc_pos = state->data_stack_base; ; if (state->data_stack_size < alloc_pos+sizeof(sre_match_context)) { int j = data_stack_grow(state, sizeof(sre_match_context)); if (j < 0) return j; if (ctx_pos != -1) do { ; ctx = (sre_match_context*)(state->data_stack+ctx_pos); } while (0); } nextctx = (sre_match_context*)(state->data_stack+alloc_pos); state->data_stack_base += sizeof(sre_match_context); } while (0); nextctx->last_ctx_pos = ctx_pos; nextctx->jump = 5; nextctx->pattern = ctx->pattern; ctx_pos = alloc_pos; ctx = nextctx; goto entrance; jump_min_until_2: while (0);
            if (ret) {
                do { if (ret < 0) do { return ret; } while(0); } while (0);
                do { ret = 1; goto exit; } while(0);
            }

            state->repeat = ctx->u.rep;
            state->ptr = ctx->ptr;

            do { state->lastmark = ctx->lastmark; state->lastindex = ctx->lastindex; } while (0);

            if (ctx->count >= ctx->u.rep->pattern[2]
                && ctx->u.rep->pattern[2] != 65535)
                do { ret = 0; goto exit; } while(0);

            ctx->u.rep->count = ctx->count;
            do { alloc_pos = state->data_stack_base; ; if (state->data_stack_size < alloc_pos+sizeof(sre_match_context)) { int j = data_stack_grow(state, sizeof(sre_match_context)); if (j < 0) return j; if (ctx_pos != -1) do { ; ctx = (sre_match_context*)(state->data_stack+ctx_pos); } while (0); } nextctx = (sre_match_context*)(state->data_stack+alloc_pos); state->data_stack_base += sizeof(sre_match_context); } while (0); nextctx->last_ctx_pos = ctx_pos; nextctx->jump = 6; nextctx->pattern = ctx->u.rep->pattern+3; ctx_pos = alloc_pos; ctx = nextctx; goto entrance; jump_min_until_3: while (0);

            if (ret) {
                do { if (ret < 0) do { return ret; } while(0); } while (0);
                do { ret = 1; goto exit; } while(0);
            }
            ctx->u.rep->count = ctx->count-1;
            state->ptr = ctx->ptr;
            do { ret = 0; goto exit; } while(0);

        case 12:

            ;

            i = ctx->pattern[0];
            {
                int groupref = i+i;
                if (groupref >= state->lastmark) {
                    do { ret = 0; goto exit; } while(0);
                } else {
                    unsigned char* p = (unsigned char*) state->mark[groupref];
                    unsigned char* e = (unsigned char*) state->mark[groupref+1];
                    if (!p || !e || e < p)
                        do { ret = 0; goto exit; } while(0);
                    while (p < e) {
                        if (ctx->ptr >= end || *ctx->ptr != *p)
                            do { ret = 0; goto exit; } while(0);
                        p++; ctx->ptr++;
                    }
                }
            }
            ctx->pattern++;
            break;

        case 14:

            ;

            i = ctx->pattern[0];
            {
                int groupref = i+i;
                if (groupref >= state->lastmark) {
                    do { ret = 0; goto exit; } while(0);
                } else {
                    unsigned char* p = (unsigned char*) state->mark[groupref];
                    unsigned char* e = (unsigned char*) state->mark[groupref+1];
                    if (!p || !e || e < p)
                        do { ret = 0; goto exit; } while(0);
                    while (p < e) {
                        if (ctx->ptr >= end ||
                            state->lower(*ctx->ptr) != state->lower(*p))
                            do { ret = 0; goto exit; } while(0);
                        p++; ctx->ptr++;
                    }
                }
            }
            ctx->pattern++;
            break;

        case 13:
            ;


            i = ctx->pattern[0];
            {
                int groupref = i+i;
                if (groupref >= state->lastmark) {
                    ctx->pattern += ctx->pattern[1];
                    break;
                } else {
                    unsigned char* p = (unsigned char*) state->mark[groupref];
                    unsigned char* e = (unsigned char*) state->mark[groupref+1];
                    if (!p || !e || e < p) {
                        ctx->pattern += ctx->pattern[1];
                        break;
                    }
                }
            }
            ctx->pattern += 2;
            break;

        case 4:


            ;

            state->ptr = ctx->ptr - ctx->pattern[1];
            if (state->ptr < state->beginning)
                do { ret = 0; goto exit; } while(0);
            do { alloc_pos = state->data_stack_base; ; if (state->data_stack_size < alloc_pos+sizeof(sre_match_context)) { int j = data_stack_grow(state, sizeof(sre_match_context)); if (j < 0) return j; if (ctx_pos != -1) do { ; ctx = (sre_match_context*)(state->data_stack+ctx_pos); } while (0); } nextctx = (sre_match_context*)(state->data_stack+alloc_pos); state->data_stack_base += sizeof(sre_match_context); } while (0); nextctx->last_ctx_pos = ctx_pos; nextctx->jump = 12; nextctx->pattern = ctx->pattern+2; ctx_pos = alloc_pos; ctx = nextctx; goto entrance; jump_assert: while (0);
            do { do { if (ret < 0) do { return ret; } while(0); } while (0); if (ret == 0) do { ret = 0; goto exit; } while(0); } while (0);
            ctx->pattern += ctx->pattern[0];
            break;

        case 5:


            ;

            state->ptr = ctx->ptr - ctx->pattern[1];
            if (state->ptr >= state->beginning) {
                do { alloc_pos = state->data_stack_base; ; if (state->data_stack_size < alloc_pos+sizeof(sre_match_context)) { int j = data_stack_grow(state, sizeof(sre_match_context)); if (j < 0) return j; if (ctx_pos != -1) do { ; ctx = (sre_match_context*)(state->data_stack+ctx_pos); } while (0); } nextctx = (sre_match_context*)(state->data_stack+alloc_pos); state->data_stack_base += sizeof(sre_match_context); } while (0); nextctx->last_ctx_pos = ctx_pos; nextctx->jump = 13; nextctx->pattern = ctx->pattern+2; ctx_pos = alloc_pos; ctx = nextctx; goto entrance; jump_assert_not: while (0);
                if (ret) {
                    do { if (ret < 0) do { return ret; } while(0); } while (0);
                    do { ret = 0; goto exit; } while(0);
                }
            }
            ctx->pattern += ctx->pattern[0];
            break;

        case 0:

            ;
            do { ret = 0; goto exit; } while(0);

        default:
            ;

            do { return -1; } while(0);
        }
    }

exit:
    ctx_pos = ctx->last_ctx_pos;
    jump = ctx->jump;
    do { ; state->data_stack_base -= sizeof(*(ctx)); } while(0);
    if (ctx_pos == -1)
        return ret;
    do { ; ctx = (sre_match_context*)(state->data_stack+ctx_pos); } while (0);

    switch (jump) {
        case 2:
            ;
            goto jump_max_until_2;
        case 3:
            ;
            goto jump_max_until_3;
        case 5:
            ;
            goto jump_min_until_2;
        case 6:
            ;
            goto jump_min_until_3;
        case 11:
            ;
            goto jump_branch;
        case 1:
            ;
            goto jump_max_until_1;
        case 4:
            ;
            goto jump_min_until_1;
        case 7:
            ;
            goto jump_repeat;
        case 8:
            ;
            goto jump_repeat_one_1;
        case 9:
            ;
            goto jump_repeat_one_2;
        case 10:
            ;
            goto jump_min_repeat_one;
        case 12:
            ;
            goto jump_assert;
        case 13:
            ;
            goto jump_assert_not;
        case 0:
            ;
            break;
    }

    return ret;
}

static int
sre_search(SRE_STATE* state, unsigned short* pattern)
{
    unsigned char* ptr = state->start;
    unsigned char* end = state->end;
    int status = 0;
    int prefix_len = 0;
    int prefix_skip = 0;
    unsigned short* prefix = ((void *)0);
    unsigned short* charset = ((void *)0);
    unsigned short* overlap = ((void *)0);
    int flags = 0;

    if (pattern[0] == 17) {



        flags = pattern[2];

        if (pattern[3] > 1) {


            end -= pattern[3]-1;
            if (end <= ptr)
                end = ptr+1;
        }

        if (flags & 1) {


            prefix_len = pattern[5];
            prefix_skip = pattern[6];
            prefix = pattern + 7;
            overlap = prefix + prefix_len - 1;
        } else if (flags & 4)


            charset = pattern + 5;

        pattern += 1 + pattern[1];
    }

    ;
    ;


    if (prefix_len > 1) {


        int i = 0;
        end = state->end;
        while (ptr < end) {
            for (;;) {
                if ((unsigned short) ptr[0] != prefix[i]) {
                    if (!i)
                        break;
                    else
                        i = overlap[i];
                } else {
                    if (++i == prefix_len) {

                        ;
                        state->start = ptr + 1 - prefix_len;
                        state->ptr = ptr + 1 - prefix_len + prefix_skip;
                        if (flags & 2)
                            return 1;
                        status = sre_match(state, pattern + 2*prefix_skip);
                        if (status != 0)
                            return status;

                        i = overlap[i];
                    }
                    break;
                }

            }
            ptr++;
        }
        return 0;
    }


    if (pattern[0] == 19) {


        unsigned short chr = pattern[1];
        end = state->end;
        for (;;) {
            while (ptr < end && (unsigned short) ptr[0] != chr)
                ptr++;
            if (ptr >= end)
                return 0;
            ;
            state->start = ptr;
            state->ptr = ++ptr;
            if (flags & 2)
                return 1;
            status = sre_match(state, pattern + 2);
            if (status != 0)
                break;
        }
    } else if (charset) {

        end = state->end;
        for (;;) {
            while (ptr < end && !sre_charset(charset, ptr[0]))
                ptr++;
            if (ptr >= end)
                return 0;
            ;
            state->start = ptr;
            state->ptr = ptr;
            status = sre_match(state, pattern);
            if (status != 0)
                break;
            ptr++;
        }
    } else

        while (ptr <= end) {
            ;
            state->start = state->ptr = ptr++;
            status = sre_match(state, pattern);
            if (status != 0)
                break;
        }

    return status;
}

static int
sre_literal_template(unsigned char* ptr, int len)
{

    while (len-- > 0)
        if (*ptr++ == '\\')
            return 0;
    return 1;
}
static int
sre_uat(SRE_STATE* state, Py_UNICODE* ptr, unsigned short at)
{


    int this, that;

    switch (at) {

    case 0:
    case 2:
        return ((void*) ptr == state->beginning);

    case 1:
        return ((void*) ptr == state->beginning ||
                (((int) ptr[-1]) < 128 ? (sre_char_info[((int) ptr[-1])] & 4) : 0));

    case 5:
        return (((void*) (ptr+1) == state->end &&
                 (((int) ptr[0]) < 128 ? (sre_char_info[((int) ptr[0])] & 4) : 0)) ||
                ((void*) ptr == state->end));

    case 6:
        return ((void*) ptr == state->end ||
                (((int) ptr[0]) < 128 ? (sre_char_info[((int) ptr[0])] & 4) : 0));

    case 7:
        return ((void*) ptr == state->end);

    case 3:
        if (state->beginning == state->end)
            return 0;
        that = ((void*) ptr > state->beginning) ?
            (((int) ptr[-1]) < 128 ? (sre_char_info[((int) ptr[-1])] & 16) : 0) : 0;
        this = ((void*) ptr < state->end) ?
            (((int) ptr[0]) < 128 ? (sre_char_info[((int) ptr[0])] & 16) : 0) : 0;
        return this != that;

    case 4:
        if (state->beginning == state->end)
            return 0;
        that = ((void*) ptr > state->beginning) ?
            (((int) ptr[-1]) < 128 ? (sre_char_info[((int) ptr[-1])] & 16) : 0) : 0;
        this = ((void*) ptr < state->end) ?
            (((int) ptr[0]) < 128 ? (sre_char_info[((int) ptr[0])] & 16) : 0) : 0;
        return this == that;

    case 8:
        if (state->beginning == state->end)
            return 0;
        that = ((void*) ptr > state->beginning) ?
            ((!((((int) ptr[-1])) & ~255) ? ((_ctype_+1)[(unsigned)((((int) ptr[-1])))]&(01|02|04)) : 0) || ((int) ptr[-1]) == '_') : 0;
        this = ((void*) ptr < state->end) ?
            ((!((((int) ptr[0])) & ~255) ? ((_ctype_+1)[(unsigned)((((int) ptr[0])))]&(01|02|04)) : 0) || ((int) ptr[0]) == '_') : 0;
        return this != that;

    case 9:
        if (state->beginning == state->end)
            return 0;
        that = ((void*) ptr > state->beginning) ?
            ((!((((int) ptr[-1])) & ~255) ? ((_ctype_+1)[(unsigned)((((int) ptr[-1])))]&(01|02|04)) : 0) || ((int) ptr[-1]) == '_') : 0;
        this = ((void*) ptr < state->end) ?
            ((!((((int) ptr[0])) & ~255) ? ((_ctype_+1)[(unsigned)((((int) ptr[0])))]&(01|02|04)) : 0) || ((int) ptr[0]) == '_') : 0;
        return this == that;


    case 10:
        if (state->beginning == state->end)
            return 0;
        that = ((void*) ptr > state->beginning) ?
            ((_PyUnicodeUCS2_IsAlpha((Py_UNICODE)(((int) ptr[-1]))) || _PyUnicodeUCS2_IsDecimalDigit((Py_UNICODE)(((int) ptr[-1]))) || _PyUnicodeUCS2_IsDigit((Py_UNICODE)(((int) ptr[-1]))) || _PyUnicodeUCS2_IsNumeric((Py_UNICODE)(((int) ptr[-1])))) || ((int) ptr[-1]) == '_') : 0;
        this = ((void*) ptr < state->end) ?
            ((_PyUnicodeUCS2_IsAlpha((Py_UNICODE)(((int) ptr[0]))) || _PyUnicodeUCS2_IsDecimalDigit((Py_UNICODE)(((int) ptr[0]))) || _PyUnicodeUCS2_IsDigit((Py_UNICODE)(((int) ptr[0]))) || _PyUnicodeUCS2_IsNumeric((Py_UNICODE)(((int) ptr[0])))) || ((int) ptr[0]) == '_') : 0;
        return this != that;

    case 11:
        if (state->beginning == state->end)
            return 0;
        that = ((void*) ptr > state->beginning) ?
            ((_PyUnicodeUCS2_IsAlpha((Py_UNICODE)(((int) ptr[-1]))) || _PyUnicodeUCS2_IsDecimalDigit((Py_UNICODE)(((int) ptr[-1]))) || _PyUnicodeUCS2_IsDigit((Py_UNICODE)(((int) ptr[-1]))) || _PyUnicodeUCS2_IsNumeric((Py_UNICODE)(((int) ptr[-1])))) || ((int) ptr[-1]) == '_') : 0;
        this = ((void*) ptr < state->end) ?
            ((_PyUnicodeUCS2_IsAlpha((Py_UNICODE)(((int) ptr[0]))) || _PyUnicodeUCS2_IsDecimalDigit((Py_UNICODE)(((int) ptr[0]))) || _PyUnicodeUCS2_IsDigit((Py_UNICODE)(((int) ptr[0]))) || _PyUnicodeUCS2_IsNumeric((Py_UNICODE)(((int) ptr[0])))) || ((int) ptr[0]) == '_') : 0;
        return this == that;


    }

    return 0;
}

static int
sre_ucharset(unsigned short* set, unsigned short ch)
{


    int ok = 1;

    for (;;) {
        switch (*set++) {

        case 0:
            return !ok;

        case 19:

            if (ch == set[0])
                return ok;
            set++;
            break;

        case 9:

            if (sre_category(set[0], (int) ch))
                return ok;
            set += 1;
            break;

        case 10:
            if (sizeof(unsigned short) == 2) {

                if (ch < 256 && (set[ch >> 4] & (1 << (ch & 15))))
                    return ok;
                set += 16;
            }
            else {

                if (ch < 256 && (set[ch >> 5] & (1 << (ch & 31))))
                    return ok;
                set += 8;
            }
            break;

        case 27:

            if (set[0] <= ch && ch <= set[1])
                return ok;
            set += 2;
            break;

        case 26:
            ok = !ok;
            break;

        case 11:

        {
            int count, block;
            count = *(set++);

            if (sizeof(unsigned short) == 2) {
                block = ((unsigned char*)set)[ch >> 8];
                set += 128;
                if (set[block*16 + ((ch & 255)>>4)] & (1 << (ch & 15)))
                    return ok;
                set += count*16;
            }
            else {


                if (!(ch & ~65535))
                    block = ((unsigned char*)set)[ch >> 8];
                else
                    block = -1;
                set += 64;
                if (block >=0 &&
                    (set[block*8 + ((ch & 255)>>5)] & (1 << (ch & 31))))
                    return ok;
                set += count*8;
            }
            break;
        }

        default:


            return 0;
        }
    }
}

static int sre_umatch(SRE_STATE* state, unsigned short* pattern);

static int
sre_ucount(SRE_STATE* state, unsigned short* pattern, int maxcount)
{
    unsigned short chr;
    Py_UNICODE* ptr = state->ptr;
    Py_UNICODE* end = state->end;
    int i;


    if (maxcount < end - ptr && maxcount != 65535)
        end = ptr + maxcount;

    switch (pattern[0]) {

    case 15:

        ;
        while (ptr < end && sre_ucharset(pattern + 2, *ptr))
            ptr++;
        break;

    case 2:

        ;
        while (ptr < end && !((*ptr) < 128 ? (sre_char_info[(*ptr)] & 4) : 0))
            ptr++;
        break;

    case 3:


        ;
        ptr = end;
        break;

    case 19:

        chr = pattern[1];
        ;
        while (ptr < end && (unsigned short) *ptr == chr)
            ptr++;
        break;

    case 20:

        chr = pattern[1];
        ;
        while (ptr < end && (unsigned short) state->lower(*ptr) == chr)
            ptr++;
        break;

    case 24:

        chr = pattern[1];
        ;
        while (ptr < end && (unsigned short) *ptr != chr)
            ptr++;
        break;

    case 25:

        chr = pattern[1];
        ;
        while (ptr < end && (unsigned short) state->lower(*ptr) != chr)
            ptr++;
        break;

    default:

        ;
        while ((Py_UNICODE*) state->ptr < end) {
            i = sre_umatch(state, pattern);
            if (i < 0)
                return i;
            if (!i)
                break;
        }
        ;

        return (Py_UNICODE*) state->ptr - ptr;
    }

    ;
    return ptr - (Py_UNICODE*) state->ptr;
}
typedef struct {
    int last_ctx_pos;
    int jump;
    Py_UNICODE* ptr;
    unsigned short* pattern;
    int count;
    int lastmark;
    int lastindex;
    union {
        unsigned short chr;
        SRE_REPEAT* rep;
    } u;
} sre_umatch_context;



static int
sre_umatch(SRE_STATE* state, unsigned short* pattern)
{
    Py_UNICODE* end = state->end;
    int alloc_pos, ctx_pos = -1;
    int i, ret = 0;
    int jump;

    sre_umatch_context* ctx;
    sre_umatch_context* nextctx;

    ;

    do { alloc_pos = state->data_stack_base; ; if (state->data_stack_size < alloc_pos+sizeof(sre_umatch_context)) { int j = data_stack_grow(state, sizeof(sre_umatch_context)); if (j < 0) return j; if (ctx_pos != -1) do { ; ctx = (sre_umatch_context*)(state->data_stack+ctx_pos); } while (0); } ctx = (sre_umatch_context*)(state->data_stack+alloc_pos); state->data_stack_base += sizeof(sre_umatch_context); } while (0);
    ctx->last_ctx_pos = -1;
    ctx->jump = 0;
    ctx->pattern = pattern;
    ctx_pos = alloc_pos;

entrance:

    ctx->ptr = state->ptr;

    if (ctx->pattern[0] == 17) {


        if (ctx->pattern[3] && (end - ctx->ptr) < ctx->pattern[3]) {
            ;

            do { ret = 0; goto exit; } while(0);
        }
        ctx->pattern += ctx->pattern[1] + 1;
    }

    for (;;) {

        switch (*ctx->pattern++) {

        case 21:


            ;

            i = ctx->pattern[0];
            if (i & 1)
                state->lastindex = i/2 + 1;
            if (i > state->lastmark) {




                int j = state->lastmark + 1;
                while (j < i)
                    state->mark[j++] = ((void *)0);
                state->lastmark = i;
            }
            state->mark[i] = ctx->ptr;
            ctx->pattern++;
            break;

        case 19:


            ;

            if (ctx->ptr >= end || (unsigned short) ctx->ptr[0] != ctx->pattern[0])
                do { ret = 0; goto exit; } while(0);
            ctx->pattern++;
            ctx->ptr++;
            break;

        case 24:


            ;

            if (ctx->ptr >= end || (unsigned short) ctx->ptr[0] == ctx->pattern[0])
                do { ret = 0; goto exit; } while(0);
            ctx->pattern++;
            ctx->ptr++;
            break;

        case 1:

            ;
            state->ptr = ctx->ptr;
            do { ret = 1; goto exit; } while(0);

        case 6:


            ;
            if (!sre_uat(state, ctx->ptr, *ctx->pattern))
                do { ret = 0; goto exit; } while(0);
            ctx->pattern++;
            break;

        case 9:


            ;

            if (ctx->ptr >= end || !sre_category(ctx->pattern[0], ctx->ptr[0]))
                do { ret = 0; goto exit; } while(0);
            ctx->pattern++;
            ctx->ptr++;
            break;

        case 2:


            ;
            if (ctx->ptr >= end || ((ctx->ptr[0]) < 128 ? (sre_char_info[(ctx->ptr[0])] & 4) : 0))
                do { ret = 0; goto exit; } while(0);
            ctx->ptr++;
            break;

        case 3:


            ;
            if (ctx->ptr >= end)
                do { ret = 0; goto exit; } while(0);
            ctx->ptr++;
            break;

        case 15:


            ;
            if (ctx->ptr >= end || !sre_ucharset(ctx->pattern + 1, *ctx->ptr))
                do { ret = 0; goto exit; } while(0);
            ctx->pattern += ctx->pattern[0];
            ctx->ptr++;
            break;

        case 20:
            ;

            if (ctx->ptr >= end ||
                state->lower(*ctx->ptr) != state->lower(*ctx->pattern))
                do { ret = 0; goto exit; } while(0);
            ctx->pattern++;
            ctx->ptr++;
            break;

        case 25:
            ;

            if (ctx->ptr >= end ||
                state->lower(*ctx->ptr) == state->lower(*ctx->pattern))
                do { ret = 0; goto exit; } while(0);
            ctx->pattern++;
            ctx->ptr++;
            break;

        case 16:
            ;
            if (ctx->ptr >= end
                || !sre_ucharset(ctx->pattern+1,
                                (unsigned short)state->lower(*ctx->ptr)))
                do { ret = 0; goto exit; } while(0);
            ctx->pattern += ctx->pattern[0];
            ctx->ptr++;
            break;

        case 18:
        case 17:


            ;

            ctx->pattern += ctx->pattern[0];
            break;

        case 7:


            ;
            do { ctx->lastmark = state->lastmark; ctx->lastindex = state->lastindex; } while (0);
            ctx->u.rep = state->repeat;
            if (ctx->u.rep)
                do if (ctx->lastmark > 0) { i = ctx->lastmark; do { ; if (state->data_stack_size < state->data_stack_base+(i+1)*sizeof(void*)) { int j = data_stack_grow(state, (i+1)*sizeof(void*)); if (j < 0) return j; if (ctx_pos != -1) do { ; ctx = (sre_umatch_context*)(state->data_stack+ctx_pos); } while (0); } memcpy(state->data_stack+state->data_stack_base, state->mark, (i+1)*sizeof(void*)); state->data_stack_base += (i+1)*sizeof(void*); } while (0); } while (0);
            for (; ctx->pattern[0]; ctx->pattern += ctx->pattern[0]) {
                if (ctx->pattern[1] == 19 &&
                    (ctx->ptr >= end ||
                     (unsigned short) *ctx->ptr != ctx->pattern[2]))
                    continue;
                if (ctx->pattern[1] == 15 &&
                    (ctx->ptr >= end ||
                     !sre_ucharset(ctx->pattern + 3, (unsigned short) *ctx->ptr)))
                    continue;
                state->ptr = ctx->ptr;
                do { alloc_pos = state->data_stack_base; ; if (state->data_stack_size < alloc_pos+sizeof(sre_umatch_context)) { int j = data_stack_grow(state, sizeof(sre_umatch_context)); if (j < 0) return j; if (ctx_pos != -1) do { ; ctx = (sre_umatch_context*)(state->data_stack+ctx_pos); } while (0); } nextctx = (sre_umatch_context*)(state->data_stack+alloc_pos); state->data_stack_base += sizeof(sre_umatch_context); } while (0); nextctx->last_ctx_pos = ctx_pos; nextctx->jump = 11; nextctx->pattern = ctx->pattern+1; ctx_pos = alloc_pos; ctx = nextctx; goto entrance; jump_branch: while (0);
                if (ret) {
                    if (ctx->u.rep)
                        do if (ctx->lastmark > 0) { do { ; state->data_stack_base -= (ctx->lastmark+1)*sizeof(void*); } while(0); } while (0);
                    do { if (ret < 0) do { return ret; } while(0); } while (0);
                    do { ret = 1; goto exit; } while(0);
                }
                if (ctx->u.rep)
                    do if (ctx->lastmark > 0) { do { ; memcpy(state->mark, state->data_stack+state->data_stack_base-(ctx->lastmark+1)*sizeof(void*), (ctx->lastmark+1)*sizeof(void*)); if (0) state->data_stack_base -= (ctx->lastmark+1)*sizeof(void*); } while (0); } while (0);
                do { state->lastmark = ctx->lastmark; state->lastindex = ctx->lastindex; } while (0);
            }
            if (ctx->u.rep)
                do if (ctx->lastmark > 0) { do { ; state->data_stack_base -= (ctx->lastmark+1)*sizeof(void*); } while(0); } while (0);
            do { ret = 0; goto exit; } while(0);

        case 29:
            ;


            if (ctx->ptr + ctx->pattern[1] > end)
                do { ret = 0; goto exit; } while(0);

            state->ptr = ctx->ptr;

            ret = sre_ucount(state, ctx->pattern+3, ctx->pattern[2]);
            do { if (ret < 0) do { return ret; } while(0); } while (0);
            do { ; ctx = (sre_umatch_context*)(state->data_stack+ctx_pos); } while (0);
            ctx->count = ret;
            ctx->ptr += ctx->count;






            if (ctx->count < (int) ctx->pattern[1])
                do { ret = 0; goto exit; } while(0);

            if (ctx->pattern[ctx->pattern[0]] == 1) {

                state->ptr = ctx->ptr;
                do { ret = 1; goto exit; } while(0);
            }

            do { ctx->lastmark = state->lastmark; ctx->lastindex = state->lastindex; } while (0);

            if (ctx->pattern[ctx->pattern[0]] == 19) {


                ctx->u.chr = ctx->pattern[ctx->pattern[0]+1];
                for (;;) {
                    while (ctx->count >= (int) ctx->pattern[1] &&
                           (ctx->ptr >= end || *ctx->ptr != ctx->u.chr)) {
                        ctx->ptr--;
                        ctx->count--;
                    }
                    if (ctx->count < (int) ctx->pattern[1])
                        break;
                    state->ptr = ctx->ptr;
                    do { alloc_pos = state->data_stack_base; ; if (state->data_stack_size < alloc_pos+sizeof(sre_umatch_context)) { int j = data_stack_grow(state, sizeof(sre_umatch_context)); if (j < 0) return j; if (ctx_pos != -1) do { ; ctx = (sre_umatch_context*)(state->data_stack+ctx_pos); } while (0); } nextctx = (sre_umatch_context*)(state->data_stack+alloc_pos); state->data_stack_base += sizeof(sre_umatch_context); } while (0); nextctx->last_ctx_pos = ctx_pos; nextctx->jump = 8; nextctx->pattern = ctx->pattern+ctx->pattern[0]; ctx_pos = alloc_pos; ctx = nextctx; goto entrance; jump_repeat_one_1: while (0);

                    if (ret) {
                        do { if (ret < 0) do { return ret; } while(0); } while (0);
                        do { ret = 1; goto exit; } while(0);
                    }

                    do { state->lastmark = ctx->lastmark; state->lastindex = ctx->lastindex; } while (0);

                    ctx->ptr--;
                    ctx->count--;
                }

            } else {

                while (ctx->count >= (int) ctx->pattern[1]) {
                    state->ptr = ctx->ptr;
                    do { alloc_pos = state->data_stack_base; ; if (state->data_stack_size < alloc_pos+sizeof(sre_umatch_context)) { int j = data_stack_grow(state, sizeof(sre_umatch_context)); if (j < 0) return j; if (ctx_pos != -1) do { ; ctx = (sre_umatch_context*)(state->data_stack+ctx_pos); } while (0); } nextctx = (sre_umatch_context*)(state->data_stack+alloc_pos); state->data_stack_base += sizeof(sre_umatch_context); } while (0); nextctx->last_ctx_pos = ctx_pos; nextctx->jump = 9; nextctx->pattern = ctx->pattern+ctx->pattern[0]; ctx_pos = alloc_pos; ctx = nextctx; goto entrance; jump_repeat_one_2: while (0);

                    if (ret) {
                        do { if (ret < 0) do { return ret; } while(0); } while (0);
                        do { ret = 1; goto exit; } while(0);
                    }
                    ctx->ptr--;
                    ctx->count--;
                    do { state->lastmark = ctx->lastmark; state->lastindex = ctx->lastindex; } while (0);
                }
            }
            do { ret = 0; goto exit; } while(0);

        case 31:
            ;


            if (ctx->ptr + ctx->pattern[1] > end)
                do { ret = 0; goto exit; } while(0);

            state->ptr = ctx->ptr;

            if (ctx->pattern[1] == 0)
                ctx->count = 0;
            else {

                ret = sre_ucount(state, ctx->pattern+3, ctx->pattern[1]);
                do { if (ret < 0) do { return ret; } while(0); } while (0);
                do { ; ctx = (sre_umatch_context*)(state->data_stack+ctx_pos); } while (0);
                if (ret < (int) ctx->pattern[1])

                    do { ret = 0; goto exit; } while(0);

                ctx->count = ret;
                ctx->ptr += ctx->count;
            }

            if (ctx->pattern[ctx->pattern[0]] == 1) {

                state->ptr = ctx->ptr;
                do { ret = 1; goto exit; } while(0);

            } else {

                do { ctx->lastmark = state->lastmark; ctx->lastindex = state->lastindex; } while (0);
                while ((int)ctx->pattern[2] == 65535
                       || ctx->count <= (int)ctx->pattern[2]) {
                    state->ptr = ctx->ptr;
                    do { alloc_pos = state->data_stack_base; ; if (state->data_stack_size < alloc_pos+sizeof(sre_umatch_context)) { int j = data_stack_grow(state, sizeof(sre_umatch_context)); if (j < 0) return j; if (ctx_pos != -1) do { ; ctx = (sre_umatch_context*)(state->data_stack+ctx_pos); } while (0); } nextctx = (sre_umatch_context*)(state->data_stack+alloc_pos); state->data_stack_base += sizeof(sre_umatch_context); } while (0); nextctx->last_ctx_pos = ctx_pos; nextctx->jump = 10; nextctx->pattern = ctx->pattern+ctx->pattern[0]; ctx_pos = alloc_pos; ctx = nextctx; goto entrance; jump_min_repeat_one: while (0);

                    if (ret) {
                        do { if (ret < 0) do { return ret; } while(0); } while (0);
                        do { ret = 1; goto exit; } while(0);
                    }
                    state->ptr = ctx->ptr;
                    ret = sre_ucount(state, ctx->pattern+3, 1);
                    do { if (ret < 0) do { return ret; } while(0); } while (0);
                    do { ; ctx = (sre_umatch_context*)(state->data_stack+ctx_pos); } while (0);
                    if (ret == 0)
                        break;
                    ((void)0);
                    ctx->ptr++;
                    ctx->count++;
                    do { state->lastmark = ctx->lastmark; state->lastindex = ctx->lastindex; } while (0);
                }
            }
            do { ret = 0; goto exit; } while(0);

        case 28:



            ;



            ctx->u.rep = (SRE_REPEAT*) malloc(sizeof(*ctx->u.rep));
            ctx->u.rep->count = -1;
            ctx->u.rep->pattern = ctx->pattern;
            ctx->u.rep->prev = state->repeat;
            ctx->u.rep->last_ptr = ((void *)0);
            state->repeat = ctx->u.rep;

            state->ptr = ctx->ptr;
            do { alloc_pos = state->data_stack_base; ; if (state->data_stack_size < alloc_pos+sizeof(sre_umatch_context)) { int j = data_stack_grow(state, sizeof(sre_umatch_context)); if (j < 0) return j; if (ctx_pos != -1) do { ; ctx = (sre_umatch_context*)(state->data_stack+ctx_pos); } while (0); } nextctx = (sre_umatch_context*)(state->data_stack+alloc_pos); state->data_stack_base += sizeof(sre_umatch_context); } while (0); nextctx->last_ctx_pos = ctx_pos; nextctx->jump = 7; nextctx->pattern = ctx->pattern+ctx->pattern[0]; ctx_pos = alloc_pos; ctx = nextctx; goto entrance; jump_repeat: while (0);
            state->repeat = ctx->u.rep->prev;
            free(ctx->u.rep);

            if (ret) {
                do { if (ret < 0) do { return ret; } while(0); } while (0);
                do { ret = 1; goto exit; } while(0);
            }
            do { ret = 0; goto exit; } while(0);

        case 22:






            ctx->u.rep = state->repeat;
            if (!ctx->u.rep)
                do { return -2; } while(0);

            state->ptr = ctx->ptr;

            ctx->count = ctx->u.rep->count+1;

            ;


            if (ctx->count < ctx->u.rep->pattern[1]) {

                ctx->u.rep->count = ctx->count;
                do { alloc_pos = state->data_stack_base; ; if (state->data_stack_size < alloc_pos+sizeof(sre_umatch_context)) { int j = data_stack_grow(state, sizeof(sre_umatch_context)); if (j < 0) return j; if (ctx_pos != -1) do { ; ctx = (sre_umatch_context*)(state->data_stack+ctx_pos); } while (0); } nextctx = (sre_umatch_context*)(state->data_stack+alloc_pos); state->data_stack_base += sizeof(sre_umatch_context); } while (0); nextctx->last_ctx_pos = ctx_pos; nextctx->jump = 1; nextctx->pattern = ctx->u.rep->pattern+3; ctx_pos = alloc_pos; ctx = nextctx; goto entrance; jump_max_until_1: while (0);

                if (ret) {
                    do { if (ret < 0) do { return ret; } while(0); } while (0);
                    do { ret = 1; goto exit; } while(0);
                }
                ctx->u.rep->count = ctx->count-1;
                state->ptr = ctx->ptr;
                do { ret = 0; goto exit; } while(0);
            }

            if ((ctx->count < ctx->u.rep->pattern[2] ||
                ctx->u.rep->pattern[2] == 65535) &&
                state->ptr != ctx->u.rep->last_ptr) {


                ctx->u.rep->count = ctx->count;
                do { ctx->lastmark = state->lastmark; ctx->lastindex = state->lastindex; } while (0);
                do if (ctx->lastmark > 0) { i = ctx->lastmark; do { ; if (state->data_stack_size < state->data_stack_base+(i+1)*sizeof(void*)) { int j = data_stack_grow(state, (i+1)*sizeof(void*)); if (j < 0) return j; if (ctx_pos != -1) do { ; ctx = (sre_umatch_context*)(state->data_stack+ctx_pos); } while (0); } memcpy(state->data_stack+state->data_stack_base, state->mark, (i+1)*sizeof(void*)); state->data_stack_base += (i+1)*sizeof(void*); } while (0); } while (0);

                do { ; if (state->data_stack_size < state->data_stack_base+sizeof(*(&ctx->u.rep->last_ptr))) { int j = data_stack_grow(state, sizeof(*(&ctx->u.rep->last_ptr))); if (j < 0) return j; if (ctx_pos != -1) do { ; ctx = (sre_umatch_context*)(state->data_stack+ctx_pos); } while (0); } memcpy(state->data_stack+state->data_stack_base, (&ctx->u.rep->last_ptr), sizeof(*(&ctx->u.rep->last_ptr))); state->data_stack_base += sizeof(*(&ctx->u.rep->last_ptr)); } while (0);
                ctx->u.rep->last_ptr = state->ptr;
                do { alloc_pos = state->data_stack_base; ; if (state->data_stack_size < alloc_pos+sizeof(sre_umatch_context)) { int j = data_stack_grow(state, sizeof(sre_umatch_context)); if (j < 0) return j; if (ctx_pos != -1) do { ; ctx = (sre_umatch_context*)(state->data_stack+ctx_pos); } while (0); } nextctx = (sre_umatch_context*)(state->data_stack+alloc_pos); state->data_stack_base += sizeof(sre_umatch_context); } while (0); nextctx->last_ctx_pos = ctx_pos; nextctx->jump = 2; nextctx->pattern = ctx->u.rep->pattern+3; ctx_pos = alloc_pos; ctx = nextctx; goto entrance; jump_max_until_2: while (0);

                do { ; memcpy((&ctx->u.rep->last_ptr), state->data_stack+state->data_stack_base-sizeof(*(&ctx->u.rep->last_ptr)), sizeof(*(&ctx->u.rep->last_ptr))); if (1) state->data_stack_base -= sizeof(*(&ctx->u.rep->last_ptr)); } while (0);
                if (ret) {
                    do if (ctx->lastmark > 0) { do { ; state->data_stack_base -= (ctx->lastmark+1)*sizeof(void*); } while(0); } while (0);
                    do { if (ret < 0) do { return ret; } while(0); } while (0);
                    do { ret = 1; goto exit; } while(0);
                }
                do if (ctx->lastmark > 0) { do { ; memcpy(state->mark, state->data_stack+state->data_stack_base-(ctx->lastmark+1)*sizeof(void*), (ctx->lastmark+1)*sizeof(void*)); if (1) state->data_stack_base -= (ctx->lastmark+1)*sizeof(void*); } while (0); } while (0);
                do { state->lastmark = ctx->lastmark; state->lastindex = ctx->lastindex; } while (0);
                ctx->u.rep->count = ctx->count-1;
                state->ptr = ctx->ptr;
            }



            state->repeat = ctx->u.rep->prev;
            do { alloc_pos = state->data_stack_base; ; if (state->data_stack_size < alloc_pos+sizeof(sre_umatch_context)) { int j = data_stack_grow(state, sizeof(sre_umatch_context)); if (j < 0) return j; if (ctx_pos != -1) do { ; ctx = (sre_umatch_context*)(state->data_stack+ctx_pos); } while (0); } nextctx = (sre_umatch_context*)(state->data_stack+alloc_pos); state->data_stack_base += sizeof(sre_umatch_context); } while (0); nextctx->last_ctx_pos = ctx_pos; nextctx->jump = 3; nextctx->pattern = ctx->pattern; ctx_pos = alloc_pos; ctx = nextctx; goto entrance; jump_max_until_3: while (0);
            do { do { if (ret < 0) do { return ret; } while(0); } while (0); if (ret > 0) do { ret = 1; goto exit; } while(0); } while (0);
            state->repeat = ctx->u.rep;
            state->ptr = ctx->ptr;
            do { ret = 0; goto exit; } while(0);

        case 23:



            ctx->u.rep = state->repeat;
            if (!ctx->u.rep)
                do { return -2; } while(0);

            state->ptr = ctx->ptr;

            ctx->count = ctx->u.rep->count+1;

            ;


            if (ctx->count < ctx->u.rep->pattern[1]) {

                ctx->u.rep->count = ctx->count;
                do { alloc_pos = state->data_stack_base; ; if (state->data_stack_size < alloc_pos+sizeof(sre_umatch_context)) { int j = data_stack_grow(state, sizeof(sre_umatch_context)); if (j < 0) return j; if (ctx_pos != -1) do { ; ctx = (sre_umatch_context*)(state->data_stack+ctx_pos); } while (0); } nextctx = (sre_umatch_context*)(state->data_stack+alloc_pos); state->data_stack_base += sizeof(sre_umatch_context); } while (0); nextctx->last_ctx_pos = ctx_pos; nextctx->jump = 4; nextctx->pattern = ctx->u.rep->pattern+3; ctx_pos = alloc_pos; ctx = nextctx; goto entrance; jump_min_until_1: while (0);

                if (ret) {
                    do { if (ret < 0) do { return ret; } while(0); } while (0);
                    do { ret = 1; goto exit; } while(0);
                }
                ctx->u.rep->count = ctx->count-1;
                state->ptr = ctx->ptr;
                do { ret = 0; goto exit; } while(0);
            }

            do { ctx->lastmark = state->lastmark; ctx->lastindex = state->lastindex; } while (0);


            state->repeat = ctx->u.rep->prev;
            do { alloc_pos = state->data_stack_base; ; if (state->data_stack_size < alloc_pos+sizeof(sre_umatch_context)) { int j = data_stack_grow(state, sizeof(sre_umatch_context)); if (j < 0) return j; if (ctx_pos != -1) do { ; ctx = (sre_umatch_context*)(state->data_stack+ctx_pos); } while (0); } nextctx = (sre_umatch_context*)(state->data_stack+alloc_pos); state->data_stack_base += sizeof(sre_umatch_context); } while (0); nextctx->last_ctx_pos = ctx_pos; nextctx->jump = 5; nextctx->pattern = ctx->pattern; ctx_pos = alloc_pos; ctx = nextctx; goto entrance; jump_min_until_2: while (0);
            if (ret) {
                do { if (ret < 0) do { return ret; } while(0); } while (0);
                do { ret = 1; goto exit; } while(0);
            }

            state->repeat = ctx->u.rep;
            state->ptr = ctx->ptr;

            do { state->lastmark = ctx->lastmark; state->lastindex = ctx->lastindex; } while (0);

            if (ctx->count >= ctx->u.rep->pattern[2]
                && ctx->u.rep->pattern[2] != 65535)
                do { ret = 0; goto exit; } while(0);

            ctx->u.rep->count = ctx->count;
            do { alloc_pos = state->data_stack_base; ; if (state->data_stack_size < alloc_pos+sizeof(sre_umatch_context)) { int j = data_stack_grow(state, sizeof(sre_umatch_context)); if (j < 0) return j; if (ctx_pos != -1) do { ; ctx = (sre_umatch_context*)(state->data_stack+ctx_pos); } while (0); } nextctx = (sre_umatch_context*)(state->data_stack+alloc_pos); state->data_stack_base += sizeof(sre_umatch_context); } while (0); nextctx->last_ctx_pos = ctx_pos; nextctx->jump = 6; nextctx->pattern = ctx->u.rep->pattern+3; ctx_pos = alloc_pos; ctx = nextctx; goto entrance; jump_min_until_3: while (0);

            if (ret) {
                do { if (ret < 0) do { return ret; } while(0); } while (0);
                do { ret = 1; goto exit; } while(0);
            }
            ctx->u.rep->count = ctx->count-1;
            state->ptr = ctx->ptr;
            do { ret = 0; goto exit; } while(0);

        case 12:

            ;

            i = ctx->pattern[0];
            {
                int groupref = i+i;
                if (groupref >= state->lastmark) {
                    do { ret = 0; goto exit; } while(0);
                } else {
                    Py_UNICODE* p = (Py_UNICODE*) state->mark[groupref];
                    Py_UNICODE* e = (Py_UNICODE*) state->mark[groupref+1];
                    if (!p || !e || e < p)
                        do { ret = 0; goto exit; } while(0);
                    while (p < e) {
                        if (ctx->ptr >= end || *ctx->ptr != *p)
                            do { ret = 0; goto exit; } while(0);
                        p++; ctx->ptr++;
                    }
                }
            }
            ctx->pattern++;
            break;

        case 14:

            ;

            i = ctx->pattern[0];
            {
                int groupref = i+i;
                if (groupref >= state->lastmark) {
                    do { ret = 0; goto exit; } while(0);
                } else {
                    Py_UNICODE* p = (Py_UNICODE*) state->mark[groupref];
                    Py_UNICODE* e = (Py_UNICODE*) state->mark[groupref+1];
                    if (!p || !e || e < p)
                        do { ret = 0; goto exit; } while(0);
                    while (p < e) {
                        if (ctx->ptr >= end ||
                            state->lower(*ctx->ptr) != state->lower(*p))
                            do { ret = 0; goto exit; } while(0);
                        p++; ctx->ptr++;
                    }
                }
            }
            ctx->pattern++;
            break;

        case 13:
            ;


            i = ctx->pattern[0];
            {
                int groupref = i+i;
                if (groupref >= state->lastmark) {
                    ctx->pattern += ctx->pattern[1];
                    break;
                } else {
                    Py_UNICODE* p = (Py_UNICODE*) state->mark[groupref];
                    Py_UNICODE* e = (Py_UNICODE*) state->mark[groupref+1];
                    if (!p || !e || e < p) {
                        ctx->pattern += ctx->pattern[1];
                        break;
                    }
                }
            }
            ctx->pattern += 2;
            break;

        case 4:


            ;

            state->ptr = ctx->ptr - ctx->pattern[1];
            if (state->ptr < state->beginning)
                do { ret = 0; goto exit; } while(0);
            do { alloc_pos = state->data_stack_base; ; if (state->data_stack_size < alloc_pos+sizeof(sre_umatch_context)) { int j = data_stack_grow(state, sizeof(sre_umatch_context)); if (j < 0) return j; if (ctx_pos != -1) do { ; ctx = (sre_umatch_context*)(state->data_stack+ctx_pos); } while (0); } nextctx = (sre_umatch_context*)(state->data_stack+alloc_pos); state->data_stack_base += sizeof(sre_umatch_context); } while (0); nextctx->last_ctx_pos = ctx_pos; nextctx->jump = 12; nextctx->pattern = ctx->pattern+2; ctx_pos = alloc_pos; ctx = nextctx; goto entrance; jump_assert: while (0);
            do { do { if (ret < 0) do { return ret; } while(0); } while (0); if (ret == 0) do { ret = 0; goto exit; } while(0); } while (0);
            ctx->pattern += ctx->pattern[0];
            break;

        case 5:


            ;

            state->ptr = ctx->ptr - ctx->pattern[1];
            if (state->ptr >= state->beginning) {
                do { alloc_pos = state->data_stack_base; ; if (state->data_stack_size < alloc_pos+sizeof(sre_umatch_context)) { int j = data_stack_grow(state, sizeof(sre_umatch_context)); if (j < 0) return j; if (ctx_pos != -1) do { ; ctx = (sre_umatch_context*)(state->data_stack+ctx_pos); } while (0); } nextctx = (sre_umatch_context*)(state->data_stack+alloc_pos); state->data_stack_base += sizeof(sre_umatch_context); } while (0); nextctx->last_ctx_pos = ctx_pos; nextctx->jump = 13; nextctx->pattern = ctx->pattern+2; ctx_pos = alloc_pos; ctx = nextctx; goto entrance; jump_assert_not: while (0);
                if (ret) {
                    do { if (ret < 0) do { return ret; } while(0); } while (0);
                    do { ret = 0; goto exit; } while(0);
                }
            }
            ctx->pattern += ctx->pattern[0];
            break;

        case 0:

            ;
            do { ret = 0; goto exit; } while(0);

        default:
            ;

            do { return -1; } while(0);
        }
    }

exit:
    ctx_pos = ctx->last_ctx_pos;
    jump = ctx->jump;
    do { ; state->data_stack_base -= sizeof(*(ctx)); } while(0);
    if (ctx_pos == -1)
        return ret;
    do { ; ctx = (sre_umatch_context*)(state->data_stack+ctx_pos); } while (0);

    switch (jump) {
        case 2:
            ;
            goto jump_max_until_2;
        case 3:
            ;
            goto jump_max_until_3;
        case 5:
            ;
            goto jump_min_until_2;
        case 6:
            ;
            goto jump_min_until_3;
        case 11:
            ;
            goto jump_branch;
        case 1:
            ;
            goto jump_max_until_1;
        case 4:
            ;
            goto jump_min_until_1;
        case 7:
            ;
            goto jump_repeat;
        case 8:
            ;
            goto jump_repeat_one_1;
        case 9:
            ;
            goto jump_repeat_one_2;
        case 10:
            ;
            goto jump_min_repeat_one;
        case 12:
            ;
            goto jump_assert;
        case 13:
            ;
            goto jump_assert_not;
        case 0:
            ;
            break;
    }

    return ret;
}

static int
sre_usearch(SRE_STATE* state, unsigned short* pattern)
{
    Py_UNICODE* ptr = state->start;
    Py_UNICODE* end = state->end;
    int status = 0;
    int prefix_len = 0;
    int prefix_skip = 0;
    unsigned short* prefix = ((void *)0);
    unsigned short* charset = ((void *)0);
    unsigned short* overlap = ((void *)0);
    int flags = 0;

    if (pattern[0] == 17) {



        flags = pattern[2];

        if (pattern[3] > 1) {


            end -= pattern[3]-1;
            if (end <= ptr)
                end = ptr+1;
        }

        if (flags & 1) {


            prefix_len = pattern[5];
            prefix_skip = pattern[6];
            prefix = pattern + 7;
            overlap = prefix + prefix_len - 1;
        } else if (flags & 4)


            charset = pattern + 5;

        pattern += 1 + pattern[1];
    }

    ;
    ;


    if (prefix_len > 1) {


        int i = 0;
        end = state->end;
        while (ptr < end) {
            for (;;) {
                if ((unsigned short) ptr[0] != prefix[i]) {
                    if (!i)
                        break;
                    else
                        i = overlap[i];
                } else {
                    if (++i == prefix_len) {

                        ;
                        state->start = ptr + 1 - prefix_len;
                        state->ptr = ptr + 1 - prefix_len + prefix_skip;
                        if (flags & 2)
                            return 1;
                        status = sre_umatch(state, pattern + 2*prefix_skip);
                        if (status != 0)
                            return status;

                        i = overlap[i];
                    }
                    break;
                }

            }
            ptr++;
        }
        return 0;
    }


    if (pattern[0] == 19) {


        unsigned short chr = pattern[1];
        end = state->end;
        for (;;) {
            while (ptr < end && (unsigned short) ptr[0] != chr)
                ptr++;
            if (ptr >= end)
                return 0;
            ;
            state->start = ptr;
            state->ptr = ++ptr;
            if (flags & 2)
                return 1;
            status = sre_umatch(state, pattern + 2);
            if (status != 0)
                break;
        }
    } else if (charset) {

        end = state->end;
        for (;;) {
            while (ptr < end && !sre_ucharset(charset, ptr[0]))
                ptr++;
            if (ptr >= end)
                return 0;
            ;
            state->start = ptr;
            state->ptr = ptr;
            status = sre_umatch(state, pattern);
            if (status != 0)
                break;
            ptr++;
        }
    } else

        while (ptr <= end) {
            ;
            state->start = state->ptr = ptr++;
            status = sre_umatch(state, pattern);
            if (status != 0)
                break;
        }

    return status;
}

static int
sre_uliteral_template(Py_UNICODE* ptr, int len)
{

    while (len-- > 0)
        if (*ptr++ == '\\')
            return 0;
    return 1;
}
extern PyTypeObject Pattern_Type;
extern PyTypeObject Match_Type;
extern PyTypeObject Scanner_Type;

static PyObject *
_compile(PyObject* self_, PyObject* args)
{


    PatternObject* self;
    int i, n;

    PyObject* pattern;
    int flags = 0;
    PyObject* code;
    int groups = 0;
    PyObject* groupindex = ((void *)0);
    PyObject* indexgroup = ((void *)0);
    if (!PyArg_ParseTuple(args, "OiO!|iOO", &pattern, &flags,
                          &PyList_Type, &code, &groups,
                          &groupindex, &indexgroup))
        return ((void *)0);

    n = (((PyListObject *)(code))->ob_size);

    self = ( (PatternObject *) PyObject_InitVar( (PyVarObject *) PyObject_Malloc((size_t) ( ( ((&Pattern_Type))->tp_basicsize + ((n))*((&Pattern_Type))->tp_itemsize + (4 - 1) ) & ~(4 - 1) ) ), (&Pattern_Type), (n)) );
    if (!self)
        return ((void *)0);

    self->codesize = n;

    for (i = 0; i < n; i++) {
        PyObject *o = (((PyListObject *)(code))->ob_item[i]);
        if ((_PyExt_GetObjType((PyObject *)((o))) == (&PyInt_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((o))), (&PyInt_Type))))
            self->code[i] = (unsigned short) PyInt_AsLong(o);
        else
            self->code[i] = (unsigned short) PyLong_AsUnsignedLong(o);
    }

    if (PyErr_Occurred()) {
        PyObject_Free(self);
        return ((void *)0);
    }

    ( (pattern)->ob_refcnt++);
    self->pattern = pattern;

    self->flags = flags;

    self->groups = groups;

    if ((groupindex) == ((void *)0)) ; else ( (groupindex)->ob_refcnt++);
    self->groupindex = groupindex;

    if ((indexgroup) == ((void *)0)) ; else ( (indexgroup)->ob_refcnt++);
    self->indexgroup = indexgroup;

    self->weakreflist = ((void *)0);

    return (PyObject*) self;
}

static PyObject *
sre_codesize(PyObject* self, PyObject* args)
{
    return Py_BuildValue("i", sizeof(unsigned short));
}

static PyObject *
sre_getlower(PyObject* self, PyObject* args)
{
    int character, flags;
    if (!PyArg_ParseTuple(args, "ii", &character, &flags))
        return ((void *)0);
    if (flags & 4)
        return Py_BuildValue("i", sre_lower_locale(character));
    if (flags & 32)

        return Py_BuildValue("i", sre_lower_unicode(character));



    return Py_BuildValue("i", sre_lower(character));
}

static void
state_reset(SRE_STATE* state)
{



    state->lastmark = -1;
    state->lastindex = -1;

    state->repeat = ((void *)0);

    data_stack_dealloc(state);
}

static void*
getstring(PyObject* string, int* p_length, int* p_charsize)
{




    PyBufferProcs *buffer;
    int size, bytes, charsize;
    void* ptr;


    if ((_PyExt_GetObjType((PyObject *)((string))) == (&PyUnicode_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((string))), (&PyUnicode_Type)))) {

        ptr = (void*) ((const char *)((PyUnicodeObject *)(string))->str);
        bytes = (((PyUnicodeObject *)(string))->length * sizeof(Py_UNICODE));
        size = (((PyUnicodeObject *)(string))->length);
        charsize = sizeof(Py_UNICODE);

    } else {



    buffer = _PyExt_GetObjType((PyObject *)(string))->tp_as_buffer;
    if (!buffer || !buffer->bf_getreadbuffer || !buffer->bf_getsegcount ||
        buffer->bf_getsegcount(string, ((void *)0)) != 1) {
        PyErr_SetString(PyExc_TypeError, "expected string or buffer");
        return ((void *)0);
    }


    bytes = buffer->bf_getreadbuffer(string, 0, &ptr);
    if (bytes < 0) {
        PyErr_SetString(PyExc_TypeError, "buffer has negative size");
        return ((void *)0);
    }



    size = PyObject_Size(string);




    if ((_PyExt_GetObjType((PyObject *)((string))) == (&PyString_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((string))), (&PyString_Type))) || bytes == size)
        charsize = 1;

    else if (bytes == (int) (size * sizeof(Py_UNICODE)))
        charsize = sizeof(Py_UNICODE);

    else {
        PyErr_SetString(PyExc_TypeError, "buffer size mismatch");
        return ((void *)0);
    }


    }


    *p_length = size;
    *p_charsize = charsize;

    return ptr;
}

static PyObject*
state_init(SRE_STATE* state, PatternObject* pattern, PyObject* string,
           int start, int end)
{


    int length;
    int charsize;
    void* ptr;

    memset(state, 0, sizeof(SRE_STATE));

    state->lastmark = -1;
    state->lastindex = -1;

    ptr = getstring(string, &length, &charsize);
    if (!ptr)
        return ((void *)0);


    if (start < 0)
        start = 0;
    else if (start > length)
        start = length;

    if (end < 0)
        end = 0;
    else if (end > length)
        end = length;

    state->charsize = charsize;

    state->beginning = ptr;

    state->start = (void*) ((char*) ptr + start * state->charsize);
    state->end = (void*) ((char*) ptr + end * state->charsize);

    ( (string)->ob_refcnt++);
    state->string = string;
    state->pos = start;
    state->endpos = end;

    if (pattern->flags & 4)
        state->lower = sre_lower_locale;
    else if (pattern->flags & 32)

        state->lower = sre_lower_unicode;



    else
        state->lower = sre_lower;

    return string;
}

static void
state_fini(SRE_STATE* state)
{
    if ((state->string) == ((void *)0)) ; else if ( --(state->string)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(state->string))))->tp_dealloc)((PyObject *)((PyObject *)(state->string))));
    data_stack_dealloc(state);
}





static PyObject*
state_getslice(SRE_STATE* state, int index, PyObject* string, int empty)
{
    int i, j;

    index = (index - 1) * 2;

    if (string == (&_Py_NoneStruct) || index >= state->lastmark || !state->mark[index] || !state->mark[index+1]) {
        if (empty)

            i = j = 0;
        else {
            ( ((&_Py_NoneStruct))->ob_refcnt++);
            return (&_Py_NoneStruct);
        }
    } else {
        i = (((char*)(state->mark[index]) - (char*)(state)->beginning) / (state)->charsize);
        j = (((char*)(state->mark[index+1]) - (char*)(state)->beginning) / (state)->charsize);
    }

    return PySequence_GetSlice(string, i, j);
}

static void
pattern_error(int status)
{
    switch (status) {
    case -3:
        PyErr_SetString(
            PyExc_RuntimeError,
            "maximum recursion limit exceeded"
            );
        break;
    case -9:
        PyErr_NoMemory();
        break;
    default:

        PyErr_SetString(
            PyExc_RuntimeError,
            "internal error in regular expression engine"
            );
    }
}

static PyObject*
pattern_new_match(PatternObject* pattern, SRE_STATE* state, int status)
{


    MatchObject* match;
    int i, j;
    char* base;
    int n;

    if (status > 0) {


        match = ( (MatchObject *) PyObject_InitVar( (PyVarObject *) PyObject_Malloc((size_t) ( ( ((&Match_Type))->tp_basicsize + ((2*(pattern->groups+1)))*((&Match_Type))->tp_itemsize + (4 - 1) ) & ~(4 - 1) ) ), (&Match_Type), (2*(pattern->groups+1))) );

        if (!match)
            return ((void *)0);

        ( (pattern)->ob_refcnt++);
        match->pattern = pattern;

        ( (state->string)->ob_refcnt++);
        match->string = state->string;

        match->regs = ((void *)0);
        match->groups = pattern->groups+1;



        base = (char*) state->beginning;
        n = state->charsize;

        match->mark[0] = ((char*) state->start - base) / n;
        match->mark[1] = ((char*) state->ptr - base) / n;

        for (i = j = 0; i < pattern->groups; i++, j+=2)
            if (j+1 <= state->lastmark && state->mark[j] && state->mark[j+1]) {
                match->mark[j+2] = ((char*) state->mark[j] - base) / n;
                match->mark[j+3] = ((char*) state->mark[j+1] - base) / n;
            } else
                match->mark[j+2] = match->mark[j+3] = -1;

        match->pos = state->pos;
        match->endpos = state->endpos;

        match->lastindex = state->lastindex;

        return (PyObject*) match;

    } else if (status == 0) {


        ( ((&_Py_NoneStruct))->ob_refcnt++);
        return (&_Py_NoneStruct);

    }


    pattern_error(status);
    return ((void *)0);
}

static PyObject*
pattern_scanner(PatternObject* pattern, PyObject* args)
{


    ScannerObject* self;

    PyObject* string;
    int start = 0;
    int end = 2147483647;
    if (!PyArg_ParseTuple(args, "O|ii:scanner", &string, &start, &end))
        return ((void *)0);


    self = ( (ScannerObject *) PyObject_Init( (PyObject *) PyObject_Malloc( ( (&Scanner_Type)->tp_basicsize ) ), (&Scanner_Type)) );
    if (!self)
        return ((void *)0);

    string = state_init(&self->state, pattern, string, start, end);
    if (!string) {
        PyObject_Free(self);
        return ((void *)0);
    }

    ( (pattern)->ob_refcnt++);
    self->pattern = (PyObject*) pattern;

    return (PyObject*) self;
}

static void
pattern_dealloc(PatternObject* self)
{
    if (self->weakreflist != ((void *)0))
        PyObject_ClearWeakRefs((PyObject *) self);
    if ((self->pattern) == ((void *)0)) ; else if ( --(self->pattern)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(self->pattern))))->tp_dealloc)((PyObject *)((PyObject *)(self->pattern))));
    if ((self->groupindex) == ((void *)0)) ; else if ( --(self->groupindex)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(self->groupindex))))->tp_dealloc)((PyObject *)((PyObject *)(self->groupindex))));
    if ((self->indexgroup) == ((void *)0)) ; else if ( --(self->indexgroup)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(self->indexgroup))))->tp_dealloc)((PyObject *)((PyObject *)(self->indexgroup))));
    PyObject_Free(self);
}

static PyObject*
pattern_match(PatternObject* self, PyObject* args, PyObject* kw)
{
    SRE_STATE state;
    int status;

    PyObject* string;
    int start = 0;
    int end = 2147483647;
    static char* kwlist__data[] __attribute__((section(".discard.data"), used)) = { "pattern", "pos", "endpos", ((void *)0) };
    extern char* kwlist[sizeof kwlist__data / sizeof kwlist__data[0]] __asm__("D_00381628");
    if (!PyArg_ParseTupleAndKeywords(args, kw, "O|ii:match", kwlist,
                                     &string, &start, &end))
        return ((void *)0);

    string = state_init(&state, self, string, start, end);
    if (!string)
        return ((void *)0);

    state.ptr = state.start;

    ;

    if (state.charsize == 1) {
        status = sre_match(&state, (((PatternObject*)(self))->code));
    } else {

        status = sre_umatch(&state, (((PatternObject*)(self))->code));

    }

    ;

    state_fini(&state);

    return pattern_new_match(self, &state, status);
}

static PyObject*
pattern_search(PatternObject* self, PyObject* args, PyObject* kw)
{
    SRE_STATE state;
    int status;

    PyObject* string;
    int start = 0;
    int end = 2147483647;
    static char* kwlist__data[] __attribute__((section(".discard.data"), used)) = { "pattern", "pos", "endpos", ((void *)0) };
    extern char* kwlist[sizeof kwlist__data / sizeof kwlist__data[0]] __asm__("D_00381638");
    if (!PyArg_ParseTupleAndKeywords(args, kw, "O|ii:search", kwlist,
                                     &string, &start, &end))
        return ((void *)0);

    string = state_init(&state, self, string, start, end);
    if (!string)
        return ((void *)0);

    ;

    if (state.charsize == 1) {
        status = sre_search(&state, (((PatternObject*)(self))->code));
    } else {

        status = sre_usearch(&state, (((PatternObject*)(self))->code));

    }

    ;

    state_fini(&state);

    return pattern_new_match(self, &state, status);
}

static PyObject*
call(char* module, char* function, PyObject* args)
{
    PyObject* name;
    PyObject* mod;
    PyObject* func;
    PyObject* result;

    if (!args)
        return ((void *)0);
    name = PyString_FromString(module);
    if (!name)
        return ((void *)0);
    mod = PyImport_Import(name);
    if ( --(name)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(name))))->tp_dealloc)((PyObject *)((PyObject *)(name))));
    if (!mod)
        return ((void *)0);
    func = PyObject_GetAttrString(mod, function);
    if ( --(mod)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(mod))))->tp_dealloc)((PyObject *)((PyObject *)(mod))));
    if (!func)
        return ((void *)0);
    result = PyObject_CallObject(func, args);
    if ( --(func)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(func))))->tp_dealloc)((PyObject *)((PyObject *)(func))));
    if ( --(args)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(args))))->tp_dealloc)((PyObject *)((PyObject *)(args))));
    return result;
}
static PyObject*
join_list(PyObject* list, PyObject* pattern)
{


    PyObject* joiner;

    PyObject* function;
    PyObject* args;

    PyObject* result;

    switch ((((PyListObject *)(list))->ob_size)) {
    case 0:
        if ( --(list)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(list))))->tp_dealloc)((PyObject *)((PyObject *)(list))));
        return PySequence_GetSlice(pattern, 0, 0);
    case 1:
        result = (((PyListObject *)(list))->ob_item[0]);
        ( (result)->ob_refcnt++);
        if ( --(list)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(list))))->tp_dealloc)((PyObject *)((PyObject *)(list))));
        return result;
    }




    joiner = PySequence_GetSlice(pattern, 0, 0);
    if (!joiner)
        return ((void *)0);


    function = PyObject_GetAttrString(joiner, "join");
    if (!function) {
        if ( --(joiner)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(joiner))))->tp_dealloc)((PyObject *)((PyObject *)(joiner))));
        return ((void *)0);
    }
    args = PyTuple_New(1);
    if (!args) {
        if ( --(function)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(function))))->tp_dealloc)((PyObject *)((PyObject *)(function))));
        if ( --(joiner)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(joiner))))->tp_dealloc)((PyObject *)((PyObject *)(joiner))));
        return ((void *)0);
    }
    (((PyTupleObject *)(args))->ob_item[0] = list);
    result = PyObject_CallObject(function, args);
    if ( --(args)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(args))))->tp_dealloc)((PyObject *)((PyObject *)(args))));
    if ( --(function)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(function))))->tp_dealloc)((PyObject *)((PyObject *)(function))));






    if ( --(joiner)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(joiner))))->tp_dealloc)((PyObject *)((PyObject *)(joiner))));

    return result;
}

static PyObject*
pattern_findall(PatternObject* self, PyObject* args, PyObject* kw)
{
    SRE_STATE state;
    PyObject* list;
    int status;
    int i, b, e;

    PyObject* string;
    int start = 0;
    int end = 2147483647;
    static char* kwlist__data[] __attribute__((section(".discard.data"), used)) = { "source", "pos", "endpos", ((void *)0) };
    extern char* kwlist[sizeof kwlist__data / sizeof kwlist__data[0]] __asm__("D_00380D68");
    if (!PyArg_ParseTupleAndKeywords(args, kw, "O|ii:findall", kwlist,
                                     &string, &start, &end))
        return ((void *)0);

    string = state_init(&state, self, string, start, end);
    if (!string)
        return ((void *)0);

    list = PyList_New(0);
    if (!list) {
        state_fini(&state);
        return ((void *)0);
    }

    while (state.start <= state.end) {

        PyObject* item;

        state_reset(&state);

        state.ptr = state.start;

        if (state.charsize == 1) {
            status = sre_search(&state, (((PatternObject*)(self))->code));
        } else {

            status = sre_usearch(&state, (((PatternObject*)(self))->code));

        }

        if (status <= 0) {
            if (status == 0)
                break;
            pattern_error(status);
            goto error;
        }


        switch (self->groups) {
        case 0:
            b = (((char*)(state.start) - (char*)(&state)->beginning) / (&state)->charsize);
            e = (((char*)(state.ptr) - (char*)(&state)->beginning) / (&state)->charsize);
            item = PySequence_GetSlice(string, b, e);
            if (!item)
                goto error;
            break;
        case 1:
            item = state_getslice(&state, 1, string, 1);
            if (!item)
                goto error;
            break;
        default:
            item = PyTuple_New(self->groups);
            if (!item)
                goto error;
            for (i = 0; i < self->groups; i++) {
                PyObject* o = state_getslice(&state, i+1, string, 1);
                if (!o) {
                    if ( --(item)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(item))))->tp_dealloc)((PyObject *)((PyObject *)(item))));
                    goto error;
                }
                (((PyTupleObject *)(item))->ob_item[i] = o);
            }
            break;
        }

        status = PyList_Append(list, item);
        if ( --(item)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(item))))->tp_dealloc)((PyObject *)((PyObject *)(item))));
        if (status < 0)
            goto error;

        if (state.ptr == state.start)
            state.start = (void*) ((char*) state.ptr + state.charsize);
        else
            state.start = state.ptr;

    }

    state_fini(&state);
    return list;

error:
    if ( --(list)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(list))))->tp_dealloc)((PyObject *)((PyObject *)(list))));
    state_fini(&state);
    return ((void *)0);

}


static PyObject*
pattern_finditer(PatternObject* pattern, PyObject* args)
{
    PyObject* scanner;
    PyObject* search;
    PyObject* iterator;

    scanner = pattern_scanner(pattern, args);
    if (!scanner)
        return ((void *)0);

    search = PyObject_GetAttrString(scanner, "search");
    if ( --(scanner)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(scanner))))->tp_dealloc)((PyObject *)((PyObject *)(scanner))));
    if (!search)
        return ((void *)0);

    iterator = PyCallIter_New(search, (&_Py_NoneStruct));
    if ( --(search)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(search))))->tp_dealloc)((PyObject *)((PyObject *)(search))));

    return iterator;
}


static PyObject*
pattern_split(PatternObject* self, PyObject* args, PyObject* kw)
{
    SRE_STATE state;
    PyObject* list;
    PyObject* item;
    int status;
    int n;
    int i;
    void* last;

    PyObject* string;
    int maxsplit = 0;
    static char* kwlist__data[] __attribute__((section(".discard.data"), used)) = { "source", "maxsplit", ((void *)0) };
    extern char* kwlist[sizeof kwlist__data / sizeof kwlist__data[0]] __asm__("D_00380D78");
    if (!PyArg_ParseTupleAndKeywords(args, kw, "O|i:split", kwlist,
                                     &string, &maxsplit))
        return ((void *)0);

    string = state_init(&state, self, string, 0, 2147483647);
    if (!string)
        return ((void *)0);

    list = PyList_New(0);
    if (!list) {
        state_fini(&state);
        return ((void *)0);
    }

    n = 0;
    last = state.start;

    while (!maxsplit || n < maxsplit) {

        state_reset(&state);

        state.ptr = state.start;

        if (state.charsize == 1) {
            status = sre_search(&state, (((PatternObject*)(self))->code));
        } else {

            status = sre_usearch(&state, (((PatternObject*)(self))->code));

        }

        if (status <= 0) {
            if (status == 0)
                break;
            pattern_error(status);
            goto error;
        }

        if (state.start == state.ptr) {
            if (last == state.end)
                break;

            state.start = (void*) ((char*) state.ptr + state.charsize);
            continue;
        }


        item = PySequence_GetSlice(
            string, (((char*)(last) - (char*)(&state)->beginning) / (&state)->charsize),
            (((char*)(state.start) - (char*)(&state)->beginning) / (&state)->charsize)
            );
        if (!item)
            goto error;
        status = PyList_Append(list, item);
        if ( --(item)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(item))))->tp_dealloc)((PyObject *)((PyObject *)(item))));
        if (status < 0)
            goto error;


        for (i = 0; i < self->groups; i++) {
            item = state_getslice(&state, i+1, string, 0);
            if (!item)
                goto error;
            status = PyList_Append(list, item);
            if ( --(item)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(item))))->tp_dealloc)((PyObject *)((PyObject *)(item))));
            if (status < 0)
                goto error;
        }

        n = n + 1;

        last = state.start = state.ptr;

    }


    item = PySequence_GetSlice(
        string, (((char*)(last) - (char*)(&state)->beginning) / (&state)->charsize), state.endpos
        );
    if (!item)
        goto error;
    status = PyList_Append(list, item);
    if ( --(item)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(item))))->tp_dealloc)((PyObject *)((PyObject *)(item))));
    if (status < 0)
        goto error;

    state_fini(&state);
    return list;

error:
    if ( --(list)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(list))))->tp_dealloc)((PyObject *)((PyObject *)(list))));
    state_fini(&state);
    return ((void *)0);

}

static PyObject*
pattern_subx(PatternObject* self, PyObject* template, PyObject* string,
             int count, int subn)
{
    SRE_STATE state;
    PyObject* list;
    PyObject* item;
    PyObject* filter;
    PyObject* args;
    PyObject* match;
    void* ptr;
    int status;
    int n;
    int i, b, e;
    int filter_is_callable;

    if (PyCallable_Check(template)) {

        filter = template;
        ( (filter)->ob_refcnt++);
        filter_is_callable = 1;
    } else {

        int literal;
        ptr = getstring(template, &n, &b);
        if (ptr) {
            if (b == 1) {
                literal = sre_literal_template(ptr, n);
            } else {

                literal = sre_uliteral_template(ptr, n);

            }
        } else {
            PyErr_Clear();
            literal = 0;
        }
        if (literal) {
            filter = template;
            ( (filter)->ob_refcnt++);
            filter_is_callable = 0;
        } else {

            filter = call(
                "sre", "_subx",
                PyTuple_Pack(2, self, template)
                );
            if (!filter)
                return ((void *)0);
            filter_is_callable = PyCallable_Check(filter);
        }
    }

    string = state_init(&state, self, string, 0, 2147483647);
    if (!string) {
        if ( --(filter)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(filter))))->tp_dealloc)((PyObject *)((PyObject *)(filter))));
        return ((void *)0);
    }

    list = PyList_New(0);
    if (!list) {
        if ( --(filter)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(filter))))->tp_dealloc)((PyObject *)((PyObject *)(filter))));
        state_fini(&state);
        return ((void *)0);
    }

    n = i = 0;

    while (!count || n < count) {

        state_reset(&state);

        state.ptr = state.start;

        if (state.charsize == 1) {
            status = sre_search(&state, (((PatternObject*)(self))->code));
        } else {

            status = sre_usearch(&state, (((PatternObject*)(self))->code));

        }

        if (status <= 0) {
            if (status == 0)
                break;
            pattern_error(status);
            goto error;
        }

        b = (((char*)(state.start) - (char*)(&state)->beginning) / (&state)->charsize);
        e = (((char*)(state.ptr) - (char*)(&state)->beginning) / (&state)->charsize);

        if (i < b) {

            item = PySequence_GetSlice(string, i, b);
            if (!item)
                goto error;
            status = PyList_Append(list, item);
            if ( --(item)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(item))))->tp_dealloc)((PyObject *)((PyObject *)(item))));
            if (status < 0)
                goto error;

        } else if (i == b && i == e && n > 0)

            goto next;

        if (filter_is_callable) {

            match = pattern_new_match(self, &state, 1);
            if (!match)
                goto error;
            args = PyTuple_Pack(1, match);
            if (!args) {
                if ( --(match)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(match))))->tp_dealloc)((PyObject *)((PyObject *)(match))));
                goto error;
            }
            item = PyObject_CallObject(filter, args);
            if ( --(args)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(args))))->tp_dealloc)((PyObject *)((PyObject *)(args))));
            if ( --(match)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(match))))->tp_dealloc)((PyObject *)((PyObject *)(match))));
            if (!item)
                goto error;
        } else {

            item = filter;
            ( (item)->ob_refcnt++);
        }


        if (item != (&_Py_NoneStruct)) {
            status = PyList_Append(list, item);
            if ( --(item)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(item))))->tp_dealloc)((PyObject *)((PyObject *)(item))));
            if (status < 0)
                goto error;
        }

        i = e;
        n = n + 1;

next:

        if (state.ptr == state.start)
            state.start = (void*) ((char*) state.ptr + state.charsize);
        else
            state.start = state.ptr;

    }


    if (i < state.endpos) {
        item = PySequence_GetSlice(string, i, state.endpos);
        if (!item)
            goto error;
        status = PyList_Append(list, item);
        if ( --(item)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(item))))->tp_dealloc)((PyObject *)((PyObject *)(item))));
        if (status < 0)
            goto error;
    }

    state_fini(&state);

    if ( --(filter)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(filter))))->tp_dealloc)((PyObject *)((PyObject *)(filter))));


    item = join_list(list, self->pattern);

    if (!item)
        return ((void *)0);

    if (subn)
        return Py_BuildValue("Ni", item, n);

    return item;

error:
    if ( --(list)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(list))))->tp_dealloc)((PyObject *)((PyObject *)(list))));
    state_fini(&state);
    if ( --(filter)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(filter))))->tp_dealloc)((PyObject *)((PyObject *)(filter))));
    return ((void *)0);

}

static PyObject*
pattern_sub(PatternObject* self, PyObject* args, PyObject* kw)
{
    PyObject* template;
    PyObject* string;
    int count = 0;
    static char* kwlist__data[] __attribute__((section(".discard.data"), used)) = { "repl", "string", "count", ((void *)0) };
    extern char* kwlist[sizeof kwlist__data / sizeof kwlist__data[0]] __asm__("D_00381648");
    if (!PyArg_ParseTupleAndKeywords(args, kw, "OO|i:sub", kwlist,
                                     &template, &string, &count))
        return ((void *)0);

    return pattern_subx(self, template, string, count, 0);
}

static PyObject*
pattern_subn(PatternObject* self, PyObject* args, PyObject* kw)
{
    PyObject* template;
    PyObject* string;
    int count = 0;
    static char* kwlist__data[] __attribute__((section(".discard.data"), used)) = { "repl", "string", "count", ((void *)0) };
    extern char* kwlist[sizeof kwlist__data / sizeof kwlist__data[0]] __asm__("D_00381658");
    if (!PyArg_ParseTupleAndKeywords(args, kw, "OO|i:subn", kwlist,
                                     &template, &string, &count))
        return ((void *)0);

    return pattern_subx(self, template, string, count, 1);
}

static PyObject*
pattern_copy(PatternObject* self, PyObject* args)
{
    PyErr_SetString(PyExc_TypeError, "cannot copy this pattern object");
    return ((void *)0);

}

static PyObject*
pattern_deepcopy(PatternObject* self, PyObject* args)
{
    PyErr_SetString(PyExc_TypeError, "cannot deepcopy this pattern object");
    return ((void *)0);

}

static char pattern_match_doc__data[] __attribute__((section(".discard.data"), used)) = "match(string[, pos[, endpos]]) --> match object or None.\n    Matches zero or more characters at the beginning of the string";
extern char pattern_match_doc[sizeof pattern_match_doc__data / sizeof pattern_match_doc__data[0]];



static char pattern_search_doc__data[] __attribute__((section(".discard.data"), used)) = "search(string[, pos[, endpos]]) --> match object or None.\n    Scan through string looking for a match, and return a corresponding\n    MatchObject instance. Return None if no position in the string matches.";
extern char pattern_search_doc[sizeof pattern_search_doc__data / sizeof pattern_search_doc__data[0]];




static char pattern_split_doc__data[] __attribute__((section(".discard.data"), used)) = "split(string[, maxsplit = 0])  --> list.\n    Split string by the occurrences of pattern.";
extern char pattern_split_doc[sizeof pattern_split_doc__data / sizeof pattern_split_doc__data[0]];



static char pattern_findall_doc__data[] __attribute__((section(".discard.data"), used)) = "findall(string[, pos[, endpos]]) --> list.\n   Return a list of all non-overlapping matches of pattern in string.";
extern char pattern_findall_doc[sizeof pattern_findall_doc__data / sizeof pattern_findall_doc__data[0]];



static char pattern_finditer_doc__data[] __attribute__((section(".discard.data"), used)) = "finditer(string[, pos[, endpos]]) --> iterator.\n    Return an iterator over all non-overlapping matches for the \n    RE pattern in string. For each match, the iterator returns a\n    match object.";
extern char pattern_finditer_doc[sizeof pattern_finditer_doc__data / sizeof pattern_finditer_doc__data[0]];





static char pattern_sub_doc__data[] __attribute__((section(".discard.data"), used)) = "sub(repl, string[, count = 0]) --> newstring\n    Return the string obtained by replacing the leftmost non-overlapping\n    occurrences of pattern in string by the replacement repl.";
extern char pattern_sub_doc[sizeof pattern_sub_doc__data / sizeof pattern_sub_doc__data[0]];




static char pattern_subn_doc__data[] __attribute__((section(".discard.data"), used)) = "subn(repl, string[, count = 0]) --> (newstring, number of subs)\n    Return the tuple (new_string, number_of_subs_made) found by replacing\n    the leftmost non-overlapping occurrences of pattern with the\n    replacement repl.";
extern char pattern_subn_doc[sizeof pattern_subn_doc__data / sizeof pattern_subn_doc__data[0]];





static char pattern_doc__data[] __attribute__((section(".discard.data"), used)) = "Compiled regular expression objects";
extern char pattern_doc[sizeof pattern_doc__data / sizeof pattern_doc__data[0]];

static PyMethodDef pattern_methods__data[] __attribute__((section(".discard.data"), used)) = {
    {"match", (PyCFunction) pattern_match, 0x0001|0x0002,
        pattern_match_doc},
    {"search", (PyCFunction) pattern_search, 0x0001|0x0002,
        pattern_search_doc},
    {"sub", (PyCFunction) pattern_sub, 0x0001|0x0002,
        pattern_sub_doc},
    {"subn", (PyCFunction) pattern_subn, 0x0001|0x0002,
        pattern_subn_doc},
    {"split", (PyCFunction) pattern_split, 0x0001|0x0002,
        pattern_split_doc},
    {"findall", (PyCFunction) pattern_findall, 0x0001|0x0002,
        pattern_findall_doc},

    {"finditer", (PyCFunction) pattern_finditer, 0x0001,
        pattern_finditer_doc},

    {"scanner", (PyCFunction) pattern_scanner, 0x0001},
    {"__copy__", (PyCFunction) pattern_copy, 0x0001},
    {"__deepcopy__", (PyCFunction) pattern_deepcopy, 0x0001},
    {((void *)0), ((void *)0)}
};
extern PyMethodDef pattern_methods[sizeof pattern_methods__data / sizeof pattern_methods__data[0]];

static PyObject*
pattern_getattr(PatternObject* self, char* name)
{
    PyObject* res;

    res = Py_FindMethod(pattern_methods, (PyObject*) self, name);

    if (res)
        return res;

    PyErr_Clear();


    if (!strcmp(name, "pattern")) {
        ( (self->pattern)->ob_refcnt++);
        return self->pattern;
    }

    if (!strcmp(name, "flags"))
        return Py_BuildValue("i", self->flags);

    if (!strcmp(name, "groups"))
        return Py_BuildValue("i", self->groups);

    if (!strcmp(name, "groupindex") && self->groupindex) {
        ( (self->groupindex)->ob_refcnt++);
        return self->groupindex;
    }

    PyErr_SetString(PyExc_AttributeError, name);
    return ((void *)0);
}

extern PyTypeObject Pattern_Type;
static PyTypeObject Pattern_Type__data __attribute__((section(".discard.data"), used)) = {
    1, ((void *)0),
    0, "_" "sre" ".SRE_Pattern",
    sizeof(PatternObject), sizeof(unsigned short),
    (destructor)pattern_dealloc,
    0,
    (getattrfunc)pattern_getattr,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    (1L<<6),
    pattern_doc,
    0,
    0,
    0,
    ((size_t) &((PatternObject *)0)->weakreflist),
};




static void
match_dealloc(MatchObject* self)
{
    if ((self->regs) == ((void *)0)) ; else if ( --(self->regs)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(self->regs))))->tp_dealloc)((PyObject *)((PyObject *)(self->regs))));
    if ((self->string) == ((void *)0)) ; else if ( --(self->string)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(self->string))))->tp_dealloc)((PyObject *)((PyObject *)(self->string))));
    if ( --(self->pattern)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(self->pattern))))->tp_dealloc)((PyObject *)((PyObject *)(self->pattern))));
    PyObject_Free(self);
}

static PyObject*
match_getslice_by_index(MatchObject* self, int index, PyObject* def)
{
    if (index < 0 || index >= self->groups) {

        PyErr_SetString(
            PyExc_IndexError,
            "no such group"
            );
        return ((void *)0);
    }

    index *= 2;

    if (self->string == (&_Py_NoneStruct) || self->mark[index] < 0) {

        ( (def)->ob_refcnt++);
        return def;
    }

    return PySequence_GetSlice(
        self->string, self->mark[index], self->mark[index+1]
        );
}

static int
match_getindex(MatchObject* self, PyObject* index)
{
    int i;

    if ((_PyExt_GetObjType((PyObject *)((index))) == (&PyInt_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((index))), (&PyInt_Type))))
        return (int) (((PyIntObject *)(index))->ob_ival);

    i = -1;

    if (self->pattern->groupindex) {
        index = PyObject_GetItem(self->pattern->groupindex, index);
        if (index) {
            if ((_PyExt_GetObjType((PyObject *)((index))) == (&PyInt_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((index))), (&PyInt_Type))))
                i = (int) (((PyIntObject *)(index))->ob_ival);
            if ( --(index)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(index))))->tp_dealloc)((PyObject *)((PyObject *)(index))));
        } else
            PyErr_Clear();
    }

    return i;
}

static PyObject*
match_getslice(MatchObject* self, PyObject* index, PyObject* def)
{
    return match_getslice_by_index(self, match_getindex(self, index), def);
}

static PyObject*
match_expand(MatchObject* self, PyObject* args)
{
    PyObject* template;
    if (!PyArg_ParseTuple(args, "O:expand", &template))
        return ((void *)0);


    return call(
        "sre", "_expand",
        PyTuple_Pack(3, self->pattern, self, template)
        );
}

static PyObject*
match_group(MatchObject* self, PyObject* args)
{
    PyObject* result;
    int i, size;

    size = (((PyTupleObject *)(args))->ob_size);

    switch (size) {
    case 0:
        result = match_getslice(self, ((PyObject *) &_Py_ZeroStruct), (&_Py_NoneStruct));
        break;
    case 1:
        result = match_getslice(self, (((PyTupleObject *)(args))->ob_item[0]), (&_Py_NoneStruct));
        break;
    default:

        result = PyTuple_New(size);
        if (!result)
            return ((void *)0);
        for (i = 0; i < size; i++) {
            PyObject* item = match_getslice(
                self, (((PyTupleObject *)(args))->ob_item[i]), (&_Py_NoneStruct)
                );
            if (!item) {
                if ( --(result)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(result))))->tp_dealloc)((PyObject *)((PyObject *)(result))));
                return ((void *)0);
            }
            (((PyTupleObject *)(result))->ob_item[i] = item);
        }
        break;
    }
    return result;
}

static PyObject*
match_groups(MatchObject* self, PyObject* args, PyObject* kw)
{
    PyObject* result;
    int index;

    PyObject* def = (&_Py_NoneStruct);
    static char* kwlist__data[] __attribute__((section(".discard.data"), used)) = { "default", ((void *)0) };
    extern char* kwlist[sizeof kwlist__data / sizeof kwlist__data[0]] __asm__("D_00381668");
    if (!PyArg_ParseTupleAndKeywords(args, kw, "|O:groups", kwlist, &def))
        return ((void *)0);

    result = PyTuple_New(self->groups-1);
    if (!result)
        return ((void *)0);

    for (index = 1; index < self->groups; index++) {
        PyObject* item;
        item = match_getslice_by_index(self, index, def);
        if (!item) {
            if ( --(result)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(result))))->tp_dealloc)((PyObject *)((PyObject *)(result))));
            return ((void *)0);
        }
        (((PyTupleObject *)(result))->ob_item[index-1] = item);
    }

    return result;
}

static PyObject*
match_groupdict(MatchObject* self, PyObject* args, PyObject* kw)
{
    PyObject* result;
    PyObject* keys;
    int index;

    PyObject* def = (&_Py_NoneStruct);
    static char* kwlist__data[] __attribute__((section(".discard.data"), used)) = { "default", ((void *)0) };
    extern char* kwlist[sizeof kwlist__data / sizeof kwlist__data[0]] __asm__("D_00381390");
    if (!PyArg_ParseTupleAndKeywords(args, kw, "|O:groupdict", kwlist, &def))
        return ((void *)0);

    result = PyDict_New();
    if (!result || !self->pattern->groupindex)
        return result;

    keys = PyObject_CallMethod(self->pattern->groupindex,"keys",((void *)0));
    if (!keys)
        goto failed;

    for (index = 0; index < (((PyListObject *)(keys))->ob_size); index++) {
        int status;
        PyObject* key;
        PyObject* value;
        key = (((PyListObject *)(keys))->ob_item[index]);
        if (!key)
            goto failed;
        value = match_getslice(self, key, def);
        if (!value) {
            if ( --(key)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(key))))->tp_dealloc)((PyObject *)((PyObject *)(key))));
            goto failed;
        }
        status = PyDict_SetItem(result, key, value);
        if ( --(value)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(value))))->tp_dealloc)((PyObject *)((PyObject *)(value))));
        if (status < 0)
            goto failed;
    }

    if ( --(keys)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(keys))))->tp_dealloc)((PyObject *)((PyObject *)(keys))));

    return result;

failed:
    if ( --(keys)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(keys))))->tp_dealloc)((PyObject *)((PyObject *)(keys))));
    if ( --(result)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(result))))->tp_dealloc)((PyObject *)((PyObject *)(result))));
    return ((void *)0);
}

static PyObject*
match_start(MatchObject* self, PyObject* args)
{
    int index;

    PyObject* index_ = ((PyObject *) &_Py_ZeroStruct);
    if (!PyArg_ParseTuple(args, "|O:start", &index_))
        return ((void *)0);

    index = match_getindex(self, index_);

    if (index < 0 || index >= self->groups) {
        PyErr_SetString(
            PyExc_IndexError,
            "no such group"
            );
        return ((void *)0);
    }


    return Py_BuildValue("i", self->mark[index*2]);
}

static PyObject*
match_end(MatchObject* self, PyObject* args)
{
    int index;

    PyObject* index_ = ((PyObject *) &_Py_ZeroStruct);
    if (!PyArg_ParseTuple(args, "|O:end", &index_))
        return ((void *)0);

    index = match_getindex(self, index_);

    if (index < 0 || index >= self->groups) {
        PyErr_SetString(
            PyExc_IndexError,
            "no such group"
            );
        return ((void *)0);
    }


    return Py_BuildValue("i", self->mark[index*2+1]);
}

static PyObject*
_pair(int i1, int i2)
{
    PyObject* pair;
    PyObject* item;

    pair = PyTuple_New(2);
    if (!pair)
        return ((void *)0);

    item = PyInt_FromLong(i1);
    if (!item)
        goto error;
    (((PyTupleObject *)(pair))->ob_item[0] = item);

    item = PyInt_FromLong(i2);
    if (!item)
        goto error;
    (((PyTupleObject *)(pair))->ob_item[1] = item);

    return pair;

  error:
    if ( --(pair)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(pair))))->tp_dealloc)((PyObject *)((PyObject *)(pair))));
    return ((void *)0);
}

static PyObject*
match_span(MatchObject* self, PyObject* args)
{
    int index;

    PyObject* index_ = ((PyObject *) &_Py_ZeroStruct);
    if (!PyArg_ParseTuple(args, "|O:span", &index_))
        return ((void *)0);

    index = match_getindex(self, index_);

    if (index < 0 || index >= self->groups) {
        PyErr_SetString(
            PyExc_IndexError,
            "no such group"
            );
        return ((void *)0);
    }


    return _pair(self->mark[index*2], self->mark[index*2+1]);
}

static PyObject*
match_regs(MatchObject* self)
{
    PyObject* regs;
    PyObject* item;
    int index;

    regs = PyTuple_New(self->groups);
    if (!regs)
        return ((void *)0);

    for (index = 0; index < self->groups; index++) {
        item = _pair(self->mark[index*2], self->mark[index*2+1]);
        if (!item) {
            if ( --(regs)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(regs))))->tp_dealloc)((PyObject *)((PyObject *)(regs))));
            return ((void *)0);
        }
        (((PyTupleObject *)(regs))->ob_item[index] = item);
    }

    ( (regs)->ob_refcnt++);
    self->regs = regs;

    return regs;
}

static PyObject*
match_copy(MatchObject* self, PyObject* args)
{
    PyErr_SetString(PyExc_TypeError, "cannot copy this match object");
    return ((void *)0);

}

static PyObject*
match_deepcopy(MatchObject* self, PyObject* args)
{
    PyErr_SetString(PyExc_TypeError, "cannot deepcopy this match object");
    return ((void *)0);

}

static PyMethodDef match_methods__data[] __attribute__((section(".discard.data"), used)) = {
    {"group", (PyCFunction) match_group, 0x0001},
    {"start", (PyCFunction) match_start, 0x0001},
    {"end", (PyCFunction) match_end, 0x0001},
    {"span", (PyCFunction) match_span, 0x0001},
    {"groups", (PyCFunction) match_groups, 0x0001|0x0002},
    {"groupdict", (PyCFunction) match_groupdict, 0x0001|0x0002},
    {"expand", (PyCFunction) match_expand, 0x0001},
    {"__copy__", (PyCFunction) match_copy, 0x0001},
    {"__deepcopy__", (PyCFunction) match_deepcopy, 0x0001},
    {((void *)0), ((void *)0)}
};
extern PyMethodDef match_methods[sizeof match_methods__data / sizeof match_methods__data[0]];

static PyObject*
match_getattr(MatchObject* self, char* name)
{
    PyObject* res;

    res = Py_FindMethod(match_methods, (PyObject*) self, name);
    if (res)
        return res;

    PyErr_Clear();

    if (!strcmp(name, "lastindex")) {
        if (self->lastindex >= 0)
            return Py_BuildValue("i", self->lastindex);
        ( ((&_Py_NoneStruct))->ob_refcnt++);
        return (&_Py_NoneStruct);
    }

    if (!strcmp(name, "lastgroup")) {
        if (self->pattern->indexgroup && self->lastindex >= 0) {
            PyObject* result = PySequence_GetItem(
                self->pattern->indexgroup, self->lastindex
                );
            if (result)
                return result;
            PyErr_Clear();
        }
        ( ((&_Py_NoneStruct))->ob_refcnt++);
        return (&_Py_NoneStruct);
    }

    if (!strcmp(name, "string")) {
        if (self->string) {
            ( (self->string)->ob_refcnt++);
            return self->string;
        } else {
            ( ((&_Py_NoneStruct))->ob_refcnt++);
            return (&_Py_NoneStruct);
        }
    }

    if (!strcmp(name, "regs")) {
        if (self->regs) {
            ( (self->regs)->ob_refcnt++);
            return self->regs;
        } else
            return match_regs(self);
    }

    if (!strcmp(name, "re")) {
        ( (self->pattern)->ob_refcnt++);
        return (PyObject*) self->pattern;
    }

    if (!strcmp(name, "pos"))
        return Py_BuildValue("i", self->pos);

    if (!strcmp(name, "endpos"))
        return Py_BuildValue("i", self->endpos);

    PyErr_SetString(PyExc_AttributeError, name);
    return ((void *)0);
}




extern PyTypeObject Match_Type;
static PyTypeObject Match_Type__data __attribute__((section(".discard.data"), used)) = {
    1, ((void *)0),
    0, "_" "sre" ".SRE_Match",
    sizeof(MatchObject), sizeof(int),
    (destructor)match_dealloc,
    0,
    (getattrfunc)match_getattr
};




static void
scanner_dealloc(ScannerObject* self)
{
    state_fini(&self->state);
    if ( --(self->pattern)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(self->pattern))))->tp_dealloc)((PyObject *)((PyObject *)(self->pattern))));
    PyObject_Free(self);
}

static PyObject*
scanner_match(ScannerObject* self, PyObject* args)
{
    SRE_STATE* state = &self->state;
    PyObject* match;
    int status;

    state_reset(state);

    state->ptr = state->start;

    if (state->charsize == 1) {
        status = sre_match(state, (((PatternObject*)(self->pattern))->code));
    } else {

        status = sre_umatch(state, (((PatternObject*)(self->pattern))->code));

    }

    match = pattern_new_match((PatternObject*) self->pattern,
                               state, status);

    if (status == 0 || state->ptr == state->start)
        state->start = (void*) ((char*) state->ptr + state->charsize);
    else
        state->start = state->ptr;

    return match;
}


static PyObject*
scanner_search(ScannerObject* self, PyObject* args)
{
    SRE_STATE* state = &self->state;
    PyObject* match;
    int status;

    state_reset(state);

    state->ptr = state->start;

    if (state->charsize == 1) {
        status = sre_search(state, (((PatternObject*)(self->pattern))->code));
    } else {

        status = sre_usearch(state, (((PatternObject*)(self->pattern))->code));

    }

    match = pattern_new_match((PatternObject*) self->pattern,
                               state, status);

    if (status == 0 || state->ptr == state->start)
        state->start = (void*) ((char*) state->ptr + state->charsize);
    else
        state->start = state->ptr;

    return match;
}

static PyMethodDef scanner_methods__data[] __attribute__((section(".discard.data"), used)) = {


    {"match", (PyCFunction) scanner_match, 0},
    {"search", (PyCFunction) scanner_search, 0},
    {((void *)0), ((void *)0)}
};
extern PyMethodDef scanner_methods[sizeof scanner_methods__data / sizeof scanner_methods__data[0]];

static PyObject*
scanner_getattr(ScannerObject* self, char* name)
{
    PyObject* res;

    res = Py_FindMethod(scanner_methods, (PyObject*) self, name);
    if (res)
        return res;

    PyErr_Clear();


    if (!strcmp(name, "pattern")) {
        ( (self->pattern)->ob_refcnt++);
        return self->pattern;
    }

    PyErr_SetString(PyExc_AttributeError, name);
    return ((void *)0);
}

extern PyTypeObject Scanner_Type;
static PyTypeObject Scanner_Type__data __attribute__((section(".discard.data"), used)) = {
    1, ((void *)0),
    0, "_" "sre" ".SRE_Scanner",
    sizeof(ScannerObject), 0,
    (destructor)scanner_dealloc,
    0,
    (getattrfunc)scanner_getattr,
};

static PyMethodDef _functions__data[] __attribute__((section(".discard.data"), used)) = {
    {"compile", _compile, 0x0001},
    {"getcodesize", sre_codesize, 0x0001},
    {"getlower", sre_getlower, 0x0001},
    {((void *)0), ((void *)0)}
};
extern PyMethodDef _functions[sizeof _functions__data / sizeof _functions__data[0]];
void init_sre(void);
void init_sre__c(void) __attribute__((section(".discard.text")));





void init_sre__c(void)

{
    PyObject* m;
    PyObject* d;
    PyObject* x;


    Pattern_Type.ob_type = Match_Type.ob_type =
        Scanner_Type.ob_type = &PyType_Type;

    m = Py_InitModule4("_" "sre", _functions, (char *)((void *)0), (PyObject *)((void *)0), 1012);
    d = PyModule_GetDict(m);

    x = PyInt_FromLong(20031017);
    if (x) {
        PyDict_SetItemString(d, "MAGIC", x);
        if ( --(x)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(x))))->tp_dealloc)((PyObject *)((PyObject *)(x))));
    }

    x = PyInt_FromLong(sizeof(unsigned short));
    if (x) {
        PyDict_SetItemString(d, "CODESIZE", x);
        if ( --(x)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(x))))->tp_dealloc)((PyObject *)((PyObject *)(x))));
    }

    x = PyString_FromString(copyright);
    if (x) {
        PyDict_SetItemString(d, "copyright", x);
        if ( --(x)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(x))))->tp_dealloc)((PyObject *)((PyObject *)(x))));
    }
}
INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Modules/_sre", init_sre);



void Modules__sre__keep(void) __attribute__((section(".discard.asm"), noinline));
void Modules__sre__keep(void)
{
}

/* names the asm (data blob, other units) uses for this unit's static functions and strings:
   from a discarded function output last, after the string labels (psp-as resolves no forward .set) */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _compile\n"
            ".globl getstring\n"
            ".globl join_list\n"
            ".globl match_copy\n"
            ".globl match_dealloc\n"
            ".globl match_deepcopy\n"
            ".globl match_end\n"
            ".globl match_expand\n"
            ".globl match_getattr\n"
            ".globl match_group\n"
            ".globl match_groupdict\n"
            ".globl match_groups\n"
            ".globl match_span\n"
            ".globl match_start\n"
            ".globl pattern_copy\n"
            ".globl pattern_dealloc\n"
            ".globl pattern_deepcopy\n"
            ".globl pattern_findall\n"
            ".globl pattern_finditer\n"
            ".globl pattern_getattr\n"
            ".globl pattern_match\n"
            ".globl pattern_new_match\n"
            ".globl pattern_scanner\n"
            ".globl pattern_search\n"
            ".globl pattern_split\n"
            ".globl pattern_sub\n"
            ".globl pattern_subn\n"
            ".globl pattern_subx\n"
            ".globl scanner_dealloc\n"
            ".globl scanner_getattr\n"
            ".globl scanner_match\n"
            ".globl scanner_search\n"
            ".globl sre_at\n"
            ".globl sre_category\n"
            ".globl sre_charset\n"
            ".globl sre_codesize\n"
            ".globl sre_count\n"
            ".globl sre_getlower\n"
            ".globl sre_lower\n"
            ".globl sre_lower_locale\n"
            ".globl sre_lower_unicode\n"
            ".globl sre_match\n"
            ".globl sre_search\n"
            ".globl sre_uat\n"
            ".globl sre_ucharset\n"
            ".globl sre_ucount\n"
            ".globl sre_umatch\n"
            ".globl sre_usearch\n"
            ".globl state_init\n"
            ".globl D_002FA480\nD_002FA480 = $LC7\n"
            ".globl D_002FA488\nD_002FA488 = $LC8\n"
            ".globl D_002FA48C\nD_002FA48C = $LC9\n"
            ".globl D_002FA494\nD_002FA494 = $LC11\n"
            ".globl D_002FA4A0\nD_002FA4A0 = $LC16\n"
            ".globl D_002FA4A8\nD_002FA4A8 = $LC17\n"
            ".globl D_002FA4B0\nD_002FA4B0 = $LC18\n"
            ".globl D_002FA4B4\nD_002FA4B4 = $LC19\n"
            ".globl D_002FA4BC\nD_002FA4BC = $LC20\n"
            ".globl D_002FA4C4\nD_002FA4C4 = $LC21\n"
            ".globl D_002FA4CC\nD_002FA4CC = $LC22\n"
            ".globl D_002FA4D8\nD_002FA4D8 = $LC23\n"
            ".globl D_002FA4E0\nD_002FA4E0 = $LC24\n"
            ".globl D_002FA4EC\nD_002FA4EC = $LC25\n"
            ".globl D_002FA4FC\nD_002FA4FC = $LC26\n"
            ".globl D_002FA510\nD_002FA510 = $LC28\n"
            ".globl D_002FA518\nD_002FA518 = $LC31\n"
            ".globl D_002FA520\nD_002FA520 = $LC32\n"
            ".globl D_002FA528\nD_002FA528 = $LC33\n"
            ".globl D_002FA52C\nD_002FA52C = $LC34\n"
            ".globl D_002FA534\nD_002FA534 = $LC35\n"
            ".globl D_002FA53C\nD_002FA53C = $LC36\n"
            ".globl D_002FA548\nD_002FA548 = $LC37\n"
            ".globl D_002FA550\nD_002FA550 = $LC44\n"
            ".globl D_002FA560\nD_002FA560 = $LC45\n"
            ".globl D_002FA574\nD_002FA574 = $LC46\n"
            ".globl D_002FA57C\nD_002FA57C = $LC47\n"
            ".globl D_002FA588\nD_002FA588 = $LC48\n"
            ".globl D_002FA594\nD_002FA594 = $LC49\n"
            ".globl D_002FA59C\nD_002FA59C = $LC50\n"
            ".globl D_002FA5A4\nD_002FA5A4 = $LC51\n"
            ".globl D_002FA5B0\nD_002FA5B0 = $LC52\n"
            ".globl D_002FA5BC\nD_002FA5BC = $LC55\n"
            ".globl D_002FA5C4\nD_002FA5C4 = $LC58\n"
            ".globl D_002FA5CC\nD_002FA5CC = $LC41\n"
            ".globl D_002FA5D4\nD_002FA5D4 = $LC59\n"
            ".globl D_002FA834\nD_002FA834 = $LC0\n"
            ".globl D_002FA840\nD_002FA840 = $LC39\n"
            ".globl D_002FA844\nD_002FA844 = $LC53\n"
            ".globl D_002FA848\nD_002FA848 = $LC54\n"
            ".globl D_002FA858\nD_002FA858 = $LC56\n"
            ".globl D_002FA864\nD_002FA864 = $LC57\n"
            ".globl D_002FA870\nD_002FA870 = $LC10\n"
            ".globl D_002FA880\nD_002FA880 = $LC5\n"
            ".globl D_002FA8AC\nD_002FA8AC = $LC4\n"
            ".globl D_002FA8D0\nD_002FA8D0 = $LC12\n"
            ".globl D_002FA8DC\nD_002FA8DC = $LC60\n"
            ".globl D_002FA8E8\nD_002FA8E8 = $LC61\n"
            ".globl D_002FA8F4\nD_002FA8F4 = $LC62\n"
            ".globl D_002FA914\nD_002FA914 = $LC63\n"
            ".globl D_002FA938\nD_002FA938 = $LC64\n"
            ".globl D_002FA940\nD_002FA940 = $LC65\n"
            ".globl D_002FA94C\nD_002FA94C = $LC66\n"
            ".globl D_002FA958\nD_002FA958 = $LC13\n"
            ".globl D_002FA95C\nD_002FA95C = $LC67\n"
            ".globl D_002FA964\nD_002FA964 = $LC27\n"
            ".globl D_002FA974\nD_002FA974 = $LC68\n"
            ".globl D_002FA980\nD_002FA980 = $LC29\n"
            ".globl D_002FA990\nD_002FA990 = $LC30\n"
            ".globl D_002FA998\nD_002FA998 = $LC69\n"
            ".globl D_002FA9A4\nD_002FA9A4 = $LC70\n"
            ".globl D_002FA9AC\nD_002FA9AC = $LC71\n"
            ".globl D_002FA9B4\nD_002FA9B4 = $LC72\n"
            ".globl D_002FA9D4\nD_002FA9D4 = $LC73\n"
            ".globl D_002FA9F8\nD_002FA9F8 = $LC38\n"
            ".globl D_002FAA04\nD_002FAA04 = $LC40\n"
            ".globl D_002FAA10\nD_002FAA10 = $LC42\n"
            ".globl D_002FAA18\nD_002FAA18 = $LC43\n"
            ".globl D_002FAA1C\nD_002FAA1C = $LC15\n"
            ".globl D_002FAA20\nD_002FAA20 = $LC14\n"
            ".globl D_002FAA28\nD_002FAA28 = $LC1\n"
            ".globl D_002FAA44\nD_002FAA44 = $LC3\n"
            ".globl D_002FAA5C\nD_002FAA5C = $LC2\n"
            ".globl D_002FAA78\nD_002FAA78 = $LC6\n"
            ".globl D_002FA5DC\nD_002FA5DC = $LC59 + 8\n"
            ".globl D_002FA624\nD_002FA624 = $LC59 + 80\n"
            ".globl D_002FA654\nD_002FA654 = $LC59 + 128\n"
            ".globl D_002FA6C4\nD_002FA6C4 = $LC59 + 240\n"
            ".globl D_002FA72C\nD_002FA72C = $LC59 + 344\n"
            ".globl D_002FA75C\nD_002FA75C = $LC59 + 392\n"
            ".globl D_002FA7CC\nD_002FA7CC = $LC59 + 504\n");
}
