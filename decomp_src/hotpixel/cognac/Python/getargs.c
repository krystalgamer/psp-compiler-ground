/* Python/getargs.c: Python 2.4.1's Python/getargs.c, preprocessed (tmp/hotpixel/ppy.sh: psp newlib headers, the module's
   pyconfig.h, -DNDEBUG -D__DYNAMIC_REENT__ -D_CLOCKS_PER_SEC_=1000000) with zslide's _PyExt_GetObjType/_PyExt_SetObjType accessors for ob_type (and
   _PyExt_Get/SetInstanceClass for in_class)
   and single precision (every `double` of Python's sources/headers is `float`, DWARF).  File-scope data stays in the asm data blob (extern); the
   initializers are kept in .discard.data copies for the order of the strings they point to. */
/* cflags: -O3 -fno-strict-aliasing -Wall */
/* zslide's source changes (reconstructed from the strings, DWARF lines/variables and the code):
   convertbuffer: asm with its rodata (its C copy is deferred once convertsimple is asm; the original outputs it at its definition). */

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
int PyArg_Parse(PyObject *, char *, ...);
int PyArg_ParseTuple(PyObject *, char *, ...);
int PyArg_VaParse(PyObject *, char *, va_list);

int PyArg_ParseTupleAndKeywords(PyObject *, PyObject *,
                                char *, char **, ...);
int PyArg_VaParseTupleAndKeywords(PyObject *, PyObject *,
                                char *, char **, va_list);



static int vgetargs1(PyObject *, char *, va_list *, int);
static void seterror(int, char *, int *, char *, char *);
static char *convertitem(PyObject *, char **, va_list *, int *, char *,
                         size_t, PyObject **);
static char *converttuple(PyObject *, char **, va_list *,
                          int *, char *, size_t, int, PyObject **);
static char *convertsimple(PyObject *, char **, va_list *, char *,
                           size_t, PyObject **);
static int convertbuffer(PyObject *, void **p, char **);


static int vgetargskeywords(PyObject *, PyObject *,
                            char *, char **, va_list *);
static char *skipitem(char **, va_list *);

int
PyArg_Parse(PyObject *args, char *format, ...)
{
        int retval;
        va_list va;

        __builtin_va_start(va,format);
        retval = vgetargs1(args, format, &va, 1);
        __builtin_va_end(va);
        return retval;
}


int
PyArg_ParseTuple(PyObject *args, char *format, ...)
{
        int retval;
        va_list va;

        __builtin_va_start(va,format);
        retval = vgetargs1(args, format, &va, 0);
        __builtin_va_end(va);
        return retval;
}


int
PyArg_VaParse(PyObject *args, char *format, va_list va)
{
        va_list lva;





        __builtin_va_copy(lva,va);





        return vgetargs1(args, format, &lva, 0);
}




static int
addcleanup(void *ptr, PyObject **freelist)
{
        PyObject *cobj;
        if (!*freelist) {
                *freelist = PyList_New(0);
                if (!*freelist) {
                        PyObject_Free(ptr);
                        return -1;
                }
        }
        cobj = PyCObject_FromVoidPtr(ptr, ((void *)0));
        if (!cobj) {
                PyObject_Free(ptr);
                return -1;
        }
        if(PyList_Append(*freelist, cobj)) {
                PyObject_Free(ptr);
                if ( --(cobj)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(cobj))))->tp_dealloc)((PyObject *)((PyObject *)(cobj))));
                return -1;
        }
        if ( --(cobj)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(cobj))))->tp_dealloc)((PyObject *)((PyObject *)(cobj))));
        return 0;
}

static int
cleanreturn(int retval, PyObject *freelist)
{
        if(freelist) {
                if((retval) == 0) {
                        int len = (((PyListObject *)(freelist))->ob_size), i;
                        for (i = 0; i < len; i++)
                                PyObject_Free(PyCObject_AsVoidPtr(
                                                (((PyListObject *)(freelist))->ob_item[i])));
                }
                if ( --(freelist)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(freelist))))->tp_dealloc)((PyObject *)((PyObject *)(freelist))));
        }
        return retval;
}


static int
vgetargs1(PyObject *args, char *format, va_list *p_va, int compat)
{
        char msgbuf[256];
        int levels[32];
        char *fname = ((void *)0);
        char *message = ((void *)0);
        int min = -1;
        int max = 0;
        int level = 0;
        int endfmt = 0;
        char *formatsave = format;
        int i, len;
        char *msg;
        PyObject *freelist = ((void *)0);

        ((void)0);

        while (endfmt == 0) {
                int c = *format++;
                switch (c) {
                case '(':
                        if (level == 0)
                                max++;
                        level++;
                        break;
                case ')':
                        if (level == 0)
                                Py_FatalError("excess ')' in getargs format");
                        else
                                level--;
                        break;
                case '\0':
                        endfmt = 1;
                        break;
                case ':':
                        fname = format;
                        endfmt = 1;
                        break;
                case ';':
                        message = format;
                        endfmt = 1;
                        break;
                default:
                        if (level == 0) {
                                if (c == 'O')
                                        max++;
                                else if (((_ctype_+1)[(unsigned)(c)]&(01|02))) {
                                        if (c != 'e')
                                                max++;
                                } else if (c == '|')
                                        min = max;
                        }
                        break;
                }
        }

        if (level != 0)
                Py_FatalError( "missing ')' in getargs format");

        if (min < 0)
                min = max;

        format = formatsave;

        if (compat) {
                if (max == 0) {
                        if (args == ((void *)0))
                                return 1;
                        PyOS_snprintf(msgbuf, sizeof(msgbuf),
                                      "%.200s%s takes no arguments",
                                      fname==((void *)0) ? "function" : fname,
                                      fname==((void *)0) ? "" : "()");
                        PyErr_SetString(PyExc_TypeError, msgbuf);
                        return 0;
                }
                else if (min == 1 && max == 1) {
                        if (args == ((void *)0)) {
                                PyOS_snprintf(msgbuf, sizeof(msgbuf),
                                      "%.200s%s takes at least one argument",
                                              fname==((void *)0) ? "function" : fname,
                                              fname==((void *)0) ? "" : "()");
                                PyErr_SetString(PyExc_TypeError, msgbuf);
                                return 0;
                        }
                        msg = convertitem(args, &format, p_va, levels, msgbuf,
                                          sizeof(msgbuf), &freelist);
                        if (msg == ((void *)0))
                                return cleanreturn(1, freelist);
                        seterror(levels[0], msg, levels+1, fname, message);
                        return cleanreturn(0, freelist);
                }
                else {
                        PyErr_SetString(PyExc_SystemError,
                            "old style getargs format uses new features");
                        return 0;
                }
        }

        if (!(_PyExt_GetObjType((PyObject *)((args))) == (&PyTuple_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((args))), (&PyTuple_Type)))) {
                PyErr_SetString(PyExc_SystemError,
                    "new style getargs format but argument is not a tuple");
                return 0;
        }

        len = (((PyTupleObject *)(args))->ob_size);

        if (len < min || max < len) {
                if (message == ((void *)0)) {
                        PyOS_snprintf(msgbuf, sizeof(msgbuf),
                                      "%.150s%s takes %s %d argument%s "
                                      "(%d given)",
                                      fname==((void *)0) ? "function" : fname,
                                      fname==((void *)0) ? "" : "()",
                                      min==max ? "exactly"
                                      : len < min ? "at least" : "at most",
                                      len < min ? min : max,
                                      (len < min ? min : max) == 1 ? "" : "s",
                                      len);
                        message = msgbuf;
                }
                PyErr_SetString(PyExc_TypeError, message);
                return 0;
        }

        for (i = 0; i < len; i++) {
                if (*format == '|')
                        format++;
                msg = convertitem((((PyTupleObject *)(args))->ob_item[i]), &format, p_va,
                                  levels, msgbuf, sizeof(msgbuf), &freelist);
                if (msg) {
                        seterror(i+1, msg, levels, fname, message);
                        return cleanreturn(0, freelist);
                }
        }

        if (*format != '\0' && !((_ctype_+1)[(unsigned)((int)(*format))]&(01|02)) &&
            *format != '(' &&
            *format != '|' && *format != ':' && *format != ';') {
                PyErr_Format(PyExc_SystemError,
                             "bad format string: %.200s", formatsave);
                return cleanreturn(0, freelist);
        }

        return cleanreturn(1, freelist);
}



static void
seterror(int iarg, char *msg, int *levels, char *fname, char *message)
{
        char buf[512];
        int i;
        char *p = buf;

        if (PyErr_Occurred())
                return;
        else if (message == ((void *)0)) {
                if (fname != ((void *)0)) {
                        PyOS_snprintf(p, sizeof(buf), "%.200s() ", fname);
                        p += strlen(p);
                }
                if (iarg != 0) {
                        PyOS_snprintf(p, sizeof(buf) - (p - buf),
                                      "argument %d", iarg);
                        i = 0;
                        p += strlen(p);
                        while (levels[i] > 0 && (int)(p-buf) < 220) {
                                PyOS_snprintf(p, sizeof(buf) - (buf - p),
                                              ", item %d", levels[i]-1);
                                p += strlen(p);
                                i++;
                        }
                }
                else {
                        PyOS_snprintf(p, sizeof(buf) - (p - buf), "argument");
                        p += strlen(p);
                }
                PyOS_snprintf(p, sizeof(buf) - (p - buf), " %.256s", msg);
                message = buf;
        }
        PyErr_SetString(PyExc_TypeError, message);
}
static char *
converttuple(PyObject *arg, char **p_format, va_list *p_va, int *levels,
             char *msgbuf, size_t bufsize, int toplevel, PyObject **freelist)
{
        int level = 0;
        int n = 0;
        char *format = *p_format;
        int i;

        for (;;) {
                int c = *format++;
                if (c == '(') {
                        if (level == 0)
                                n++;
                        level++;
                }
                else if (c == ')') {
                        if (level == 0)
                                break;
                        level--;
                }
                else if (c == ':' || c == ';' || c == '\0')
                        break;
                else if (level == 0 && ((_ctype_+1)[(unsigned)(c)]&(01|02)))
                        n++;
        }

        if (!PySequence_Check(arg) || (_PyExt_GetObjType((PyObject *)((arg))) == (&PyString_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((arg))), (&PyString_Type)))) {
                levels[0] = 0;
                PyOS_snprintf(msgbuf, bufsize,
                              toplevel ? "expected %d arguments, not %.50s" :
                                      "must be %d-item sequence, not %.50s",
                              n,
                              arg == (&_Py_NoneStruct) ? "None" : _PyExt_GetObjType((PyObject *)(arg))->tp_name);
                return msgbuf;
        }

        if ((i = PySequence_Size(arg)) != n) {
                levels[0] = 0;
                PyOS_snprintf(msgbuf, bufsize,
                              toplevel ? "expected %d arguments, not %d" :
                                     "must be sequence of length %d, not %d",
                              n, i);
                return msgbuf;
        }

        format = *p_format;
        for (i = 0; i < n; i++) {
                char *msg;
                PyObject *item;
                item = PySequence_GetItem(arg, i);
                msg = convertitem(item, &format, p_va, levels+1, msgbuf,
                                  bufsize, freelist);

                if ((item) == ((void *)0)) ; else if ( --(item)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(item))))->tp_dealloc)((PyObject *)((PyObject *)(item))));
                if (msg != ((void *)0)) {
                        levels[0] = i+1;
                        return msg;
                }
        }

        *p_format = format;
        return ((void *)0);
}




static char *
convertitem(PyObject *arg, char **p_format, va_list *p_va, int *levels,
            char *msgbuf, size_t bufsize, PyObject **freelist)
{
        char *msg;
        char *format = *p_format;

        if (*format == '(' ) {
                format++;
                msg = converttuple(arg, &format, p_va, levels, msgbuf,
                                   bufsize, 0, freelist);
                if (msg == ((void *)0))
                        format++;
        }
        else {
                msg = convertsimple(arg, &format, p_va, msgbuf, bufsize,
                                    freelist);
                if (msg != ((void *)0))
                        levels[0] = 0;
        }
        if (msg == ((void *)0))
                *p_format = format;
        return msg;
}
static char *
converterr(char *expected, PyObject *arg, char *msgbuf, size_t bufsize)
{
        ((void)0);
        ((void)0);
        PyOS_snprintf(msgbuf, bufsize,
                      "must be %.50s, not %.50s", expected,
                      arg == (&_Py_NoneStruct) ? "None" : _PyExt_GetObjType((PyObject *)(arg))->tp_name);
        return msgbuf;
}





static int
float_argument_error(PyObject *arg)
{
        if ((_PyExt_GetObjType((PyObject *)((arg))) == (&PyFloat_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((arg))), (&PyFloat_Type))) &&
            PyErr_Warn(PyExc_DeprecationWarning,
                       "integer argument expected, got float" ))
                return 1;
        else
                return 0;
}
static char *
convertsimple(PyObject *arg, char **p_format, va_list *p_va, char *msgbuf,
              size_t bufsize, PyObject **freelist)
{
        char *format = *p_format;
        char c = *format++;

        PyObject *uarg;


        switch (c) {

        case 'b': {
                char *p = __builtin_va_arg(*p_va,char *);
                long ival;
                if (float_argument_error(arg))
                        return converterr("integer<b>", arg, msgbuf, bufsize);
                ival = PyInt_AsLong(arg);
                if (ival == -1 && PyErr_Occurred())
                        return converterr("integer<b>", arg, msgbuf, bufsize);
                else if (ival < 0) {
                        PyErr_SetString(PyExc_OverflowError,
                        "unsigned byte integer is less than minimum");
                        return converterr("integer<b>", arg, msgbuf, bufsize);
                }
                else if (ival > (127 * 2 + 1)) {
                        PyErr_SetString(PyExc_OverflowError,
                        "unsigned byte integer is greater than maximum");
                        return converterr("integer<b>", arg, msgbuf, bufsize);
                }
                else
                        *p = (unsigned char) ival;
                break;
        }

        case 'B': {

                char *p = __builtin_va_arg(*p_va,char *);
                long ival;
                if (float_argument_error(arg))
                        return converterr("integer<B>", arg, msgbuf, bufsize);
                ival = PyInt_AsUnsignedLongMask(arg);
                if (ival == -1 && PyErr_Occurred())
                        return converterr("integer<B>", arg, msgbuf, bufsize);
                else
                        *p = (unsigned char) ival;
                break;
        }

        case 'h': {
                short *p = __builtin_va_arg(*p_va,short *);
                long ival;
                if (float_argument_error(arg))
                        return converterr("integer<h>", arg, msgbuf, bufsize);
                ival = PyInt_AsLong(arg);
                if (ival == -1 && PyErr_Occurred())
                        return converterr("integer<h>", arg, msgbuf, bufsize);
                else if (ival < (-32767 - 1)) {
                        PyErr_SetString(PyExc_OverflowError,
                        "signed short integer is less than minimum");
                        return converterr("integer<h>", arg, msgbuf, bufsize);
                }
                else if (ival > 32767) {
                        PyErr_SetString(PyExc_OverflowError,
                        "signed short integer is greater than maximum");
                        return converterr("integer<h>", arg, msgbuf, bufsize);
                }
                else
                        *p = (short) ival;
                break;
        }

        case 'H': {

                unsigned short *p = __builtin_va_arg(*p_va,unsigned short *);
                long ival;
                if (float_argument_error(arg))
                        return converterr("integer<H>", arg, msgbuf, bufsize);
                ival = PyInt_AsUnsignedLongMask(arg);
                if (ival == -1 && PyErr_Occurred())
                        return converterr("integer<H>", arg, msgbuf, bufsize);
                else
                        *p = (unsigned short) ival;
                break;
        }

        case 'i': {
                int *p = __builtin_va_arg(*p_va,int *);
                long ival;
                if (float_argument_error(arg))
                        return converterr("integer<i>", arg, msgbuf, bufsize);
                ival = PyInt_AsLong(arg);
                if (ival == -1 && PyErr_Occurred())
                        return converterr("integer<i>", arg, msgbuf, bufsize);
                else if (ival > 2147483647) {
                        PyErr_SetString(PyExc_OverflowError,
                                "signed integer is greater than maximum");
                        return converterr("integer<i>", arg, msgbuf, bufsize);
                }
                else if (ival < (-2147483647 - 1)) {
                        PyErr_SetString(PyExc_OverflowError,
                                "signed integer is less than minimum");
                        return converterr("integer<i>", arg, msgbuf, bufsize);
                }
                else
                        *p = ival;
                break;
        }

        case 'I': {

                unsigned int *p = __builtin_va_arg(*p_va,unsigned int *);
                unsigned int ival;
                if (float_argument_error(arg))
                        return converterr("integer<I>", arg, msgbuf, bufsize);
                ival = PyInt_AsUnsignedLongMask(arg);
                if (ival == -1 && PyErr_Occurred())
                        return converterr("integer<I>", arg, msgbuf, bufsize);
                else
                        *p = ival;
                break;
        }

        case 'l': {
                long *p = __builtin_va_arg(*p_va,long *);
                long ival;
                if (float_argument_error(arg))
                        return converterr("integer<l>", arg, msgbuf, bufsize);
                ival = PyInt_AsLong(arg);
                if (ival == -1 && PyErr_Occurred())
                        return converterr("integer<l>", arg, msgbuf, bufsize);
                else
                        *p = ival;
                break;
        }

        case 'k': {
                unsigned long *p = __builtin_va_arg(*p_va,unsigned long *);
                unsigned long ival;
                if ((_PyExt_GetObjType((PyObject *)((arg))) == (&PyInt_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((arg))), (&PyInt_Type))))
                        ival = PyInt_AsUnsignedLongMask(arg);
                else if ((_PyExt_GetObjType((PyObject *)((arg))) == (&PyLong_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((arg))), (&PyLong_Type))))
                        ival = PyLong_AsUnsignedLongMask(arg);
                else
                        return converterr("integer<k>", arg, msgbuf, bufsize);
                *p = ival;
                break;
        }


        case 'L': {
                long long *p = __builtin_va_arg(*p_va,long long *);
                long long ival = PyLong_AsLongLong( arg );
                if( ival == (long long)-1 && PyErr_Occurred() ) {
                        return converterr("long<L>", arg, msgbuf, bufsize);
                } else {
                        *p = ival;
                }
                break;
        }

        case 'K': {
                unsigned long long *p = __builtin_va_arg(*p_va,unsigned long long *);
                unsigned long long ival;
                if ((_PyExt_GetObjType((PyObject *)((arg))) == (&PyInt_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((arg))), (&PyInt_Type))))
                        ival = PyInt_AsUnsignedLongMask(arg);
                else if ((_PyExt_GetObjType((PyObject *)((arg))) == (&PyLong_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((arg))), (&PyLong_Type))))
                        ival = PyLong_AsUnsignedLongLongMask(arg);
                else
                        return converterr("integer<K>", arg, msgbuf, bufsize);
                *p = ival;
                break;
        }


        case 'f': {
                float *p = __builtin_va_arg(*p_va,float *);
                float dval = PyFloat_AsDouble(arg);
                if (PyErr_Occurred())
                        return converterr("float<f>", arg, msgbuf, bufsize);
                else
                        *p = (float) dval;
                break;
        }

        case 'd': {
                float *p = __builtin_va_arg(*p_va,float *);
                float dval = PyFloat_AsDouble(arg);
                if (PyErr_Occurred())
                        return converterr("float<d>", arg, msgbuf, bufsize);
                else
                        *p = dval;
                break;
        }


        case 'D': {
                Py_complex *p = __builtin_va_arg(*p_va,Py_complex *);
                Py_complex cval;
                cval = PyComplex_AsCComplex(arg);
                if (PyErr_Occurred())
                        return converterr("complex<D>", arg, msgbuf, bufsize);
                else
                        *p = cval;
                break;
        }


        case 'c': {
                char *p = __builtin_va_arg(*p_va,char *);
                if ((_PyExt_GetObjType((PyObject *)((arg))) == (&PyString_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((arg))), (&PyString_Type))) && PyString_Size(arg) == 1)
                        *p = (((PyStringObject *)(arg))->ob_sval)[0];
                else
                        return converterr("char", arg, msgbuf, bufsize);
                break;
        }

        case 's': {
                if (*format == '#') {
                        void **p = (void **)__builtin_va_arg(*p_va,char **);
                        int *q = __builtin_va_arg(*p_va,int *);

                        if ((_PyExt_GetObjType((PyObject *)((arg))) == (&PyString_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((arg))), (&PyString_Type)))) {
                                *p = (((PyStringObject *)(arg))->ob_sval);
                                *q = (((PyStringObject *)(arg))->ob_size);
                        }

                        else if ((_PyExt_GetObjType((PyObject *)((arg))) == (&PyUnicode_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((arg))), (&PyUnicode_Type)))) {
                                uarg = _PyUnicodeUCS2_AsDefaultEncodedString(arg, ((void *)0));
                                if (uarg == ((void *)0))
                                        return converterr("(unicode conversion error)",
                                                          arg, msgbuf, bufsize);
                                *p = (((PyStringObject *)(uarg))->ob_sval);
                                *q = (((PyStringObject *)(uarg))->ob_size);
                        }

                        else {
                                char *buf;
                                int count = convertbuffer(arg, p, &buf);
                                if (count < 0)
                                        return converterr(buf, arg, msgbuf, bufsize);
                                *q = count;
                        }
                        format++;
                } else {
                        char **p = __builtin_va_arg(*p_va,char **);

                        if ((_PyExt_GetObjType((PyObject *)((arg))) == (&PyString_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((arg))), (&PyString_Type))))
                                *p = (((PyStringObject *)(arg))->ob_sval);

                        else if ((_PyExt_GetObjType((PyObject *)((arg))) == (&PyUnicode_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((arg))), (&PyUnicode_Type)))) {
                                uarg = _PyUnicodeUCS2_AsDefaultEncodedString(arg, ((void *)0));
                                if (uarg == ((void *)0))
                                        return converterr("(unicode conversion error)",
                                                          arg, msgbuf, bufsize);
                                *p = (((PyStringObject *)(uarg))->ob_sval);
                        }

                        else
                                return converterr("string", arg, msgbuf, bufsize);
                        if ((int)strlen(*p) != PyString_Size(arg))
                                return converterr("string without null bytes",
                                                  arg, msgbuf, bufsize);
                }
                break;
        }

        case 'z': {
                if (*format == '#') {
                        void **p = (void **)__builtin_va_arg(*p_va,char **);
                        int *q = __builtin_va_arg(*p_va,int *);

                        if (arg == (&_Py_NoneStruct)) {
                                *p = 0;
                                *q = 0;
                        }
                        else if ((_PyExt_GetObjType((PyObject *)((arg))) == (&PyString_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((arg))), (&PyString_Type)))) {
                                *p = (((PyStringObject *)(arg))->ob_sval);
                                *q = (((PyStringObject *)(arg))->ob_size);
                        }

                        else if ((_PyExt_GetObjType((PyObject *)((arg))) == (&PyUnicode_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((arg))), (&PyUnicode_Type)))) {
                                uarg = _PyUnicodeUCS2_AsDefaultEncodedString(arg, ((void *)0));
                                if (uarg == ((void *)0))
                                        return converterr("(unicode conversion error)",
                                                          arg, msgbuf, bufsize);
                                *p = (((PyStringObject *)(uarg))->ob_sval);
                                *q = (((PyStringObject *)(uarg))->ob_size);
                        }

                        else {
                                char *buf;
                                int count = convertbuffer(arg, p, &buf);
                                if (count < 0)
                                        return converterr(buf, arg, msgbuf, bufsize);
                                *q = count;
                        }
                        format++;
                } else {
                        char **p = __builtin_va_arg(*p_va,char **);

                        if (arg == (&_Py_NoneStruct))
                                *p = 0;
                        else if ((_PyExt_GetObjType((PyObject *)((arg))) == (&PyString_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((arg))), (&PyString_Type))))
                                *p = (((PyStringObject *)(arg))->ob_sval);

                        else if ((_PyExt_GetObjType((PyObject *)((arg))) == (&PyUnicode_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((arg))), (&PyUnicode_Type)))) {
                                uarg = _PyUnicodeUCS2_AsDefaultEncodedString(arg, ((void *)0));
                                if (uarg == ((void *)0))
                                        return converterr("(unicode conversion error)",
                                                          arg, msgbuf, bufsize);
                                *p = (((PyStringObject *)(uarg))->ob_sval);
                        }

                        else
                                return converterr("string or None",
                                                  arg, msgbuf, bufsize);
                        if (*format == '#') {
                                int *q = __builtin_va_arg(*p_va,int *);
                                if (arg == (&_Py_NoneStruct))
                                        *q = 0;
                                else
                                        *q = PyString_Size(arg);
                                format++;
                        }
                        else if (*p != ((void *)0) &&
                                 (int)strlen(*p) != PyString_Size(arg))
                                return converterr(
                                        "string without null bytes or None",
                                        arg, msgbuf, bufsize);
                }
                break;
        }

        case 'e': {
                char **buffer;
                const char *encoding;
                PyObject *s;
                int size, recode_strings;


                encoding = (const char *)__builtin_va_arg(*p_va,const char *);

                if (encoding == ((void *)0))
                        encoding = PyUnicodeUCS2_GetDefaultEncoding();






                if (*format == 's')
                        recode_strings = 1;
                else if (*format == 't')
                        recode_strings = 0;
                else
                        return converterr(
                                "(unknown parser marker combination)",
                                arg, msgbuf, bufsize);
                buffer = (char **)__builtin_va_arg(*p_va,char **);
                format++;
                if (buffer == ((void *)0))
                        return converterr("(buffer is NULL)",
                                          arg, msgbuf, bufsize);


                if (!recode_strings && (_PyExt_GetObjType((PyObject *)((arg))) == (&PyString_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((arg))), (&PyString_Type)))) {
                        s = arg;
                        ( (s)->ob_refcnt++);
                }
                else {

                        PyObject *u;


                        u = PyUnicodeUCS2_FromObject(arg);
                        if (u == ((void *)0))
                                return converterr(
                                        "string or unicode or text buffer",
                                        arg, msgbuf, bufsize);


                        s = PyUnicodeUCS2_AsEncodedString(u,
                                                      encoding,
                                                      ((void *)0));
                        if ( --(u)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(u))))->tp_dealloc)((PyObject *)((PyObject *)(u))));
                        if (s == ((void *)0))
                                return converterr("(encoding failed)",
                                                  arg, msgbuf, bufsize);
                        if (!(_PyExt_GetObjType((PyObject *)((s))) == (&PyString_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((s))), (&PyString_Type)))) {
                                if ( --(s)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(s))))->tp_dealloc)((PyObject *)((PyObject *)(s))));
                                return converterr(
                                        "(encoder failed to return a string)",
                                        arg, msgbuf, bufsize);
                        }



                }
                size = (((PyStringObject *)(s))->ob_size);


                if (*format == '#') {
                        int *buffer_len = __builtin_va_arg(*p_va,int *);

                        format++;
                        if (buffer_len == ((void *)0)) {
                                if ( --(s)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(s))))->tp_dealloc)((PyObject *)((PyObject *)(s))));
                                return converterr(
                                        "(buffer_len is NULL)",
                                        arg, msgbuf, bufsize);
                        }
                        if (*buffer == ((void *)0)) {
                                *buffer = ( (char *) malloc(((size + 1) * sizeof(char)) ? ((size + 1) * sizeof(char)) : 1) );
                                if (*buffer == ((void *)0)) {
                                        if ( --(s)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(s))))->tp_dealloc)((PyObject *)((PyObject *)(s))));
                                        return converterr(
                                                "(memory error)",
                                                arg, msgbuf, bufsize);
                                }
                                if(addcleanup(*buffer, freelist)) {
                                        if ( --(s)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(s))))->tp_dealloc)((PyObject *)((PyObject *)(s))));
                                        return converterr(
                                                "(cleanup problem)",
                                                arg, msgbuf, bufsize);
                                }
                        } else {
                                if (size + 1 > *buffer_len) {
                                        if ( --(s)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(s))))->tp_dealloc)((PyObject *)((PyObject *)(s))));
                                        return converterr(
                                                "(buffer overflow)",
                                                arg, msgbuf, bufsize);
                                }
                        }
                        memcpy(*buffer,
                               (((PyStringObject *)(s))->ob_sval),
                               size + 1);
                        *buffer_len = size;
                } else {
                        if ((int)strlen((((PyStringObject *)(s))->ob_sval)) != size) {
                                if ( --(s)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(s))))->tp_dealloc)((PyObject *)((PyObject *)(s))));
                                return converterr(
                                        "(encoded string without NULL bytes)",
                                        arg, msgbuf, bufsize);
                        }
                        *buffer = ( (char *) malloc(((size + 1) * sizeof(char)) ? ((size + 1) * sizeof(char)) : 1) );
                        if (*buffer == ((void *)0)) {
                                if ( --(s)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(s))))->tp_dealloc)((PyObject *)((PyObject *)(s))));
                                return converterr("(memory error)",
                                                  arg, msgbuf, bufsize);
                        }
                        if(addcleanup(*buffer, freelist)) {
                                if ( --(s)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(s))))->tp_dealloc)((PyObject *)((PyObject *)(s))));
                                return converterr("(cleanup problem)",
                                                arg, msgbuf, bufsize);
                        }
                        memcpy(*buffer,
                               (((PyStringObject *)(s))->ob_sval),
                               size + 1);
                }
                if ( --(s)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(s))))->tp_dealloc)((PyObject *)((PyObject *)(s))));
                break;
        }


        case 'u': {
                if (*format == '#') {
                        void **p = (void **)__builtin_va_arg(*p_va,char **);
                        int *q = __builtin_va_arg(*p_va,int *);
                        if ((_PyExt_GetObjType((PyObject *)((arg))) == (&PyUnicode_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((arg))), (&PyUnicode_Type)))) {
                                *p = (((PyUnicodeObject *)(arg))->str);
                                *q = (((PyUnicodeObject *)(arg))->length);
                        }
                        else {
                        char *buf;
                        int count = convertbuffer(arg, p, &buf);
                        if (count < 0)
                                return converterr(buf, arg, msgbuf, bufsize);
                        *q = count/(sizeof(Py_UNICODE));
                        }
                        format++;
                } else {
                        Py_UNICODE **p = __builtin_va_arg(*p_va,Py_UNICODE **);
                        if ((_PyExt_GetObjType((PyObject *)((arg))) == (&PyUnicode_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((arg))), (&PyUnicode_Type))))
                                *p = (((PyUnicodeObject *)(arg))->str);
                        else
                                return converterr("unicode", arg, msgbuf, bufsize);
                }
                break;
        }


        case 'S': {
                PyObject **p = __builtin_va_arg(*p_va,PyObject **);
                if ((_PyExt_GetObjType((PyObject *)((arg))) == (&PyString_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((arg))), (&PyString_Type))))
                        *p = arg;
                else
                        return converterr("string", arg, msgbuf, bufsize);
                break;
        }


        case 'U': {
                PyObject **p = __builtin_va_arg(*p_va,PyObject **);
                if ((_PyExt_GetObjType((PyObject *)((arg))) == (&PyUnicode_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((arg))), (&PyUnicode_Type))))
                        *p = arg;
                else
                        return converterr("unicode", arg, msgbuf, bufsize);
                break;
        }


        case 'O': {
                PyTypeObject *type;
                PyObject **p;
                if (*format == '!') {
                        type = __builtin_va_arg(*p_va,PyTypeObject*);
                        p = __builtin_va_arg(*p_va,PyObject **);
                        format++;
                        if (PyType_IsSubtype(_PyExt_GetObjType((PyObject *)(arg)), type))
                                *p = arg;
                        else
                                return converterr(type->tp_name, arg, msgbuf, bufsize);

                }
                else if (*format == '?') {
                        inquiry pred = __builtin_va_arg(*p_va,inquiry);
                        p = __builtin_va_arg(*p_va,PyObject **);
                        format++;
                        if ((*pred)(arg))
                                *p = arg;
                        else
                                return converterr("(unspecified)",
                                                  arg, msgbuf, bufsize);

                }
                else if (*format == '&') {
                        typedef int (*converter)(PyObject *, void *);
                        converter convert = __builtin_va_arg(*p_va,converter);
                        void *addr = __builtin_va_arg(*p_va,void *);
                        format++;
                        if (! (*convert)(arg, addr))
                                return converterr("(unspecified)",
                                                  arg, msgbuf, bufsize);
                }
                else {
                        p = __builtin_va_arg(*p_va,PyObject **);
                        *p = arg;
                }
                break;
        }


        case 'w': {
                void **p = __builtin_va_arg(*p_va,void **);
                PyBufferProcs *pb = _PyExt_GetObjType((PyObject *)(arg))->tp_as_buffer;
                int count;

                if (pb == ((void *)0) ||
                    pb->bf_getwritebuffer == ((void *)0) ||
                    pb->bf_getsegcount == ((void *)0))
                        return converterr("read-write buffer", arg, msgbuf, bufsize);
                if ((*pb->bf_getsegcount)(arg, ((void *)0)) != 1)
                        return converterr("single-segment read-write buffer",
                                          arg, msgbuf, bufsize);
                if ((count = pb->bf_getwritebuffer(arg, 0, p)) < 0)
                        return converterr("(unspecified)", arg, msgbuf, bufsize);
                if (*format == '#') {
                        int *q = __builtin_va_arg(*p_va,int *);

                        *q = count;
                        format++;
                }
                break;
        }

        case 't': {
                const char **p = __builtin_va_arg(*p_va,const char **);
                PyBufferProcs *pb = _PyExt_GetObjType((PyObject *)(arg))->tp_as_buffer;
                int count;

                if (*format++ != '#')
                        return converterr(
                                "invalid use of 't' format character",
                                arg, msgbuf, bufsize);
                if (!(((_PyExt_GetObjType((PyObject *)(arg)))->tp_flags & ((1L<<0))) != 0) ||

                    pb == ((void *)0) || pb->bf_getcharbuffer == ((void *)0) ||
                    pb->bf_getsegcount == ((void *)0))
                        return converterr(
                                "string or read-only character buffer",
                                arg, msgbuf, bufsize);

                if (pb->bf_getsegcount(arg, ((void *)0)) != 1)
                        return converterr(
                                "string or single-segment read-only buffer",
                                arg, msgbuf, bufsize);

                count = pb->bf_getcharbuffer(arg, 0, p);
                if (count < 0)
                        return converterr("(unspecified)", arg, msgbuf, bufsize);
                *__builtin_va_arg(*p_va,int *) = count;
                break;
        }

        default:
                return converterr("impossible<bad format char>", arg, msgbuf, bufsize);

        }

        *p_format = format;
        return ((void *)0);
}
RO_INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Python/getargs", convertbuffer);







int
PyArg_ParseTupleAndKeywords(PyObject *args,
                            PyObject *keywords,
                            char *format,
                            char **kwlist, ...)
{
        int retval;
        va_list va;

        if ((args == ((void *)0) || !(_PyExt_GetObjType((PyObject *)((args))) == (&PyTuple_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((args))), (&PyTuple_Type)))) ||
            (keywords != ((void *)0) && !(_PyExt_GetObjType((PyObject *)((keywords))) == (&PyDict_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((keywords))), (&PyDict_Type)))) ||
            format == ((void *)0) ||
            kwlist == ((void *)0))
        {
                _PyErr_BadInternalCall("Python/getargs.c", 1146);
                return 0;
        }

        __builtin_va_start(va,kwlist);
        retval = vgetargskeywords(args, keywords, format, kwlist, &va);
        __builtin_va_end(va);
        return retval;
}


int
PyArg_VaParseTupleAndKeywords(PyObject *args,
                            PyObject *keywords,
                            char *format,
                            char **kwlist, va_list va)
{
        int retval;
        va_list lva;

        if ((args == ((void *)0) || !(_PyExt_GetObjType((PyObject *)((args))) == (&PyTuple_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((args))), (&PyTuple_Type)))) ||
            (keywords != ((void *)0) && !(_PyExt_GetObjType((PyObject *)((keywords))) == (&PyDict_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((keywords))), (&PyDict_Type)))) ||
            format == ((void *)0) ||
            kwlist == ((void *)0))
        {
                _PyErr_BadInternalCall("Python/getargs.c", 1171);
                return 0;
        }





        __builtin_va_copy(lva,va);





        retval = vgetargskeywords(args, keywords, format, kwlist, &lva);
        return retval;
}


static int
vgetargskeywords(PyObject *args, PyObject *keywords, char *format,
                 char **kwlist, va_list *p_va)
{
        char msgbuf[512];
        int levels[32];
        char *fname, *message;
        int min, max;
        char *formatsave;
        int i, len, nargs, nkeywords;
        char *msg, **p;
        PyObject *freelist = ((void *)0);

        ((void)0);
        ((void)0);
        ((void)0);
        ((void)0);
        ((void)0);
        fname = message = ((void *)0);
        formatsave = format;
        p = kwlist;
        min = -1;
        max = 0;
        while ((i = *format++) != '\0') {
                if (((_ctype_+1)[(unsigned)(i)]&(01|02)) && i != 'e') {
                        max++;
                        if (*p == ((void *)0)) {
                                PyErr_SetString(PyExc_RuntimeError,
                                        "more argument specifiers than "
                                        "keyword list entries");
                                return 0;
                        }
                        p++;
                }
                else if (i == '|')
                        min = max;
                else if (i == ':') {
                        fname = format;
                        break;
                }
                else if (i == ';') {
                        message = format;
                        break;
                }
                else if (i == '(') {
                        PyErr_SetString(PyExc_RuntimeError,
                                "tuple found in format when using keyword "
                                "arguments");
                        return 0;
                }
        }
        format = formatsave;
        if (*p != ((void *)0)) {
                PyErr_SetString(PyExc_RuntimeError,
                        "more keyword list entries than "
                        "argument specifiers");
                return 0;
        }
        if (min < 0) {

                min = max;
        }

        nargs = (((PyTupleObject *)(args))->ob_size);
        nkeywords = keywords == ((void *)0) ? 0 : PyDict_Size(keywords);




        if (nkeywords > 0) {
                for (i = 0; i < nargs; i++) {
                        char *thiskw = kwlist[i];
                        if (thiskw == ((void *)0))
                                break;
                        if (PyDict_GetItemString(keywords, thiskw)) {
                                PyErr_Format(PyExc_TypeError,
                                        "keyword parameter '%s' was given "
                                        "by position and by name",
                                        thiskw);
                                return 0;
                        }
                        else if (PyErr_Occurred())
                                return 0;
                }
        }





        len = nargs;
        if (nkeywords > 0 && nargs < min) {
                for (i = nargs; i < min; i++) {
                        if (PyDict_GetItemString(keywords, kwlist[i]))
                                len++;
                        else if (PyErr_Occurred())
                                return 0;
                }
        }





        if (len < min || max < len) {
                if (message == ((void *)0)) {
                        PyOS_snprintf(msgbuf, sizeof(msgbuf),
                                      "%.200s%s takes %s %d argument%s "
                                      "(%d given)",
                                      fname==((void *)0) ? "function" : fname,
                                      fname==((void *)0) ? "" : "()",
                                      min==max ? "exactly"
                                      : len < min ? "at least" : "at most",
                                      len < min ? min : max,
                                      (len < min ? min : max) == 1 ? "" : "s",
                                      len);
                        message = msgbuf;
                }
                PyErr_SetString(PyExc_TypeError, message);
                return 0;
        }


        for (i = 0; i < nargs; i++) {
                if (*format == '|')
                        format++;
                msg = convertitem((((PyTupleObject *)(args))->ob_item[i]), &format, p_va,
                                  levels, msgbuf, sizeof(msgbuf), &freelist);
                if (msg) {
                        seterror(i+1, msg, levels, fname, message);
                        return cleanreturn(0, freelist);
                }
        }


        if (nkeywords == 0)
                return cleanreturn(1, freelist);



        for (i = nargs; i < max; i++) {
                PyObject *item;
                if (*format == '|')
                        format++;
                item = PyDict_GetItemString(keywords, kwlist[i]);
                if (item != ((void *)0)) {
                        ( (item)->ob_refcnt++);
                        msg = convertitem(item, &format, p_va, levels, msgbuf,
                                          sizeof(msgbuf), &freelist);
                        if ( --(item)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(item))))->tp_dealloc)((PyObject *)((PyObject *)(item))));
                        if (msg) {
                                seterror(i+1, msg, levels, fname, message);
                                return cleanreturn(0, freelist);
                        }
                        --nkeywords;
                        if (nkeywords == 0)
                                break;
                }
                else if (PyErr_Occurred())
                        return cleanreturn(0, freelist);
                else {
                        msg = skipitem(&format, p_va);
                        if (msg) {
                                seterror(i+1, msg, levels, fname, message);
                                return cleanreturn(0, freelist);
                        }
                }
        }


        if (nkeywords > 0) {
                PyObject *key, *value;
                int pos = 0;
                while (PyDict_Next(keywords, &pos, &key, &value)) {
                        int match = 0;
                        char *ks;
                        if (!(_PyExt_GetObjType((PyObject *)((key))) == (&PyString_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((key))), (&PyString_Type)))) {
                                PyErr_SetString(PyExc_TypeError,
                                                "keywords must be strings");
                                return cleanreturn(0, freelist);
                        }
                        ks = PyString_AsString(key);
                        for (i = 0; i < max; i++) {
                                if (!strcmp(ks, kwlist[i])) {
                                        match = 1;
                                        break;
                                }
                        }
                        if (!match) {
                                PyErr_Format(PyExc_TypeError,
                                             "'%s' is an invalid keyword "
                                             "argument for this function",
                                             ks);
                                return cleanreturn(0, freelist);
                        }
                }
        }

        return cleanreturn(1, freelist);
}


static char *
skipitem(char **p_format, va_list *p_va)
{
        char *format = *p_format;
        char c = *format++;

        switch (c) {

        case 'b':
        case 'B':
                {
                        (void) __builtin_va_arg(*p_va,char *);
                        break;
                }

        case 'h':
                {
                        (void) __builtin_va_arg(*p_va,short *);
                        break;
                }

        case 'H':
                {
                        (void) __builtin_va_arg(*p_va,unsigned short *);
                        break;
                }

        case 'i':
                {
                        (void) __builtin_va_arg(*p_va,int *);
                        break;
                }

        case 'l':
                {
                        (void) __builtin_va_arg(*p_va,long *);
                        break;
                }


        case 'L':
                {
                        (void) __builtin_va_arg(*p_va,long long *);
                        break;
                }


        case 'f':
                {
                        (void) __builtin_va_arg(*p_va,float *);
                        break;
                }

        case 'd':
                {
                        (void) __builtin_va_arg(*p_va,float *);
                        break;
                }


        case 'D':
                {
                        (void) __builtin_va_arg(*p_va,Py_complex *);
                        break;
                }


        case 'c':
                {
                        (void) __builtin_va_arg(*p_va,char *);
                        break;
                }

        case 's':
                {
                        (void) __builtin_va_arg(*p_va,char **);
                        if (*format == '#') {
                                (void) __builtin_va_arg(*p_va,int *);
                                format++;
                        }
                        break;
                }

        case 'z':
                {
                        (void) __builtin_va_arg(*p_va,char **);
                        if (*format == '#') {
                                (void) __builtin_va_arg(*p_va,int *);
                                format++;
                        }
                        break;
                }

        case 'S':
                {
                        (void) __builtin_va_arg(*p_va,PyObject **);
                        break;
                }

        case 'O':
                {
                        if (*format == '!') {
                                format++;
                                (void) __builtin_va_arg(*p_va,PyTypeObject*);
                                (void) __builtin_va_arg(*p_va,PyObject **);
                        }
                        else if (*format == '&') {
                                typedef int (*converter)(PyObject *, void *);
                                (void) __builtin_va_arg(*p_va,converter);
                                (void) __builtin_va_arg(*p_va,void *);
                                format++;
                        }
                        else {
                                (void) __builtin_va_arg(*p_va,PyObject **);
                        }
                        break;
                }

        default:
                return "impossible<bad format char>";

        }

        *p_format = format;
        return ((void *)0);
}


int
PyArg_UnpackTuple(PyObject *args, char *name, int min, int max, ...)
{
        int i, l;
        PyObject **o;
        va_list vargs;


        __builtin_va_start(vargs,max);




        ((void)0);
        ((void)0);
        if (!(_PyExt_GetObjType((PyObject *)((args))) == (&PyTuple_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((args))), (&PyTuple_Type)))) {
                PyErr_SetString(PyExc_SystemError,
                    "PyArg_UnpackTuple() argument list is not a tuple");
                return 0;
        }
        l = (((PyTupleObject *)(args))->ob_size);
        if (l < min) {
                if (name != ((void *)0))
                        PyErr_Format(
                            PyExc_TypeError,
                            "%s expected %s%d arguments, got %d",
                            name, (min == max ? "" : "at least "), min, l);
                else
                        PyErr_Format(
                            PyExc_TypeError,
                            "unpacked tuple should have %s%d elements,"
                            " but has %d",
                            (min == max ? "" : "at least "), min, l);
                __builtin_va_end(vargs);
                return 0;
        }
        if (l > max) {
                if (name != ((void *)0))
                        PyErr_Format(
                            PyExc_TypeError,
                            "%s expected %s%d arguments, got %d",
                            name, (min == max ? "" : "at most "), max, l);
                else
                        PyErr_Format(
                            PyExc_TypeError,
                            "unpacked tuple should have %s%d elements,"
                            " but has %d",
                            (min == max ? "" : "at most "), max, l);
                __builtin_va_end(vargs);
                return 0;
        }
        for (i = 0; i < l; i++) {
                o = __builtin_va_arg(vargs,PyObject **);
                *o = (((PyTupleObject *)(args))->ob_item[i]);
        }
        __builtin_va_end(vargs);
        return 1;
}

void Python_getargs__keep(void) __attribute__((section(".discard.asm"), noinline));
void Python_getargs__keep(void)
{
}

/* names the asm (data blob, other units) uses for this unit's static functions and strings:
   from a discarded function output last, after the string labels (psp-as resolves no forward .set) */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl addcleanup\n"
            ".globl convertitem\n"
            ".globl convertsimple\n"
            ".globl converttuple\n"
            ".globl seterror\n"
            ".globl skipitem\n"
            ".globl vgetargs1\n"
            ".globl vgetargskeywords\n"
            ".globl D_002F6AAC\nD_002F6AAC = $LC1\n"
            ".globl D_002F6ACC\nD_002F6ACC = $LC5\n"
            ".globl D_002F6AD0\nD_002F6AD0 = $LC2\n"
            ".globl D_002F6AEC\nD_002F6AEC = $LC3\n"
            ".globl D_002F6AF8\nD_002F6AF8 = $LC4\n"
            ".globl D_002F6AFC\nD_002F6AFC = $LC6\n"
            ".globl D_002F6B24\nD_002F6B24 = $LC7\n"
            ".globl D_002F6B50\nD_002F6B50 = $LC12\n"
            ".globl D_002F6B58\nD_002F6B58 = $LC10\n"
            ".globl D_002F6B64\nD_002F6B64 = $LC11\n"
            ".globl D_002F6B6C\nD_002F6B6C = $LC13\n"
            ".globl D_002F6B70\nD_002F6B70 = $LC9\n"
            ".globl D_002F6B9C\nD_002F6B9C = $LC14\n"
            ".globl D_002F6BB8\nD_002F6BB8 = $LC8\n"
            ".globl D_002F6BF0\nD_002F6BF0 = $LC0\n"
            ".globl D_002F6C10\nD_002F6C10 = $LC15\n"
            ".globl D_002F6C1C\nD_002F6C1C = $LC16\n"
            ".globl D_002F6C28\nD_002F6C28 = $LC17\n"
            ".globl D_002F6C34\nD_002F6C34 = $LC19\n"
            ".globl D_002F6C3C\nD_002F6C3C = $LC18\n"
            ".globl D_002F6C48\nD_002F6C48 = $LC25\n"
            ".globl D_002F6C70\nD_002F6C70 = $LC29\n"
            ".globl D_002F6CA0\nD_002F6CA0 = $LC20\n"
            ".globl D_002F6CA8\nD_002F6CA8 = $LC26\n"
            ".globl D_002F6CB4\nD_002F6CB4 = $LC27\n"
            ".globl D_002F6CD0\nD_002F6CD0 = $LC28\n"
            ".globl D_002F6CFC\nD_002F6CFC = $LC30\n"
            ".globl D_002F6D08\nD_002F6D08 = $LC45\n"
            ".globl D_002F6D14\nD_002F6D14 = $LC34\n"
            ".globl D_002F6D20\nD_002F6D20 = $LC38\n"
            ".globl D_002F6D2C\nD_002F6D2C = $LC42\n"
            ".globl D_002F6D38\nD_002F6D38 = $LC41\n"
            ".globl D_002F6D40\nD_002F6D40 = $LC63\n"
            ".globl D_002F6D50\nD_002F6D50 = $LC48\n"
            ".globl D_002F6D58\nD_002F6D58 = $LC62\n"
            ".globl D_002F6D60\nD_002F6D60 = $LC46\n"
            ".globl D_002F6D68\nD_002F6D68 = $LC44\n"
            ".globl D_002F6D74\nD_002F6D74 = $LC52\n"
            ".globl D_002F6D98\nD_002F6D98 = $LC61\n"
            ".globl D_002F6DBC\nD_002F6DBC = $LC59\n"
            ".globl D_002F6DD0\nD_002F6DD0 = $LC58\n"
            ".globl D_002F6DE0\nD_002F6DE0 = $LC60\n"
            ".globl D_002F6DF4\nD_002F6DF4 = $LC57\n"
            ".globl D_002F6E0C\nD_002F6E0C = $LC56\n"
            ".globl D_002F6E30\nD_002F6E30 = $LC55\n"
            ".globl D_002F6E44\nD_002F6E44 = $LC54\n"
            ".globl D_002F6E68\nD_002F6E68 = $LC53\n"
            ".globl D_002F6E7C\nD_002F6E7C = $LC43\n"
            ".globl D_002F6E88\nD_002F6E88 = $LC33\n"
            ".globl D_002F6EB8\nD_002F6EB8 = $LC31\n"
            ".globl D_002F6EC4\nD_002F6EC4 = $LC32\n"
            ".globl D_002F6EF0\nD_002F6EF0 = $LC35\n"
            ".globl D_002F6EFC\nD_002F6EFC = $LC40\n"
            ".globl D_002F6F08\nD_002F6F08 = $LC39\n"
            ".globl D_002F6F14\nD_002F6F14 = $LC49\n"
            ".globl D_002F6F30\nD_002F6F30 = $LC47\n"
            ".globl D_002F6F4C\nD_002F6F4C = $LC66\n"
            ".globl D_002F6F70\nD_002F6F70 = $LC67\n"
            ".globl D_002F6F98\nD_002F6F98 = $LC68\n"
            ".globl D_002F6FC4\nD_002F6FC4 = $LC64\n"
            ".globl D_002F6FD8\nD_002F6FD8 = $LC65\n"
            ".globl D_002F6FFC\nD_002F6FFC = $LC69\n"
            ".globl D_002F7018\nD_002F7018 = $LC51\n"
            ".globl D_002F703C\nD_002F703C = $LC50\n"
            ".globl D_002F714C\nD_002F714C = $LC70\n"
            ".globl D_002F7160\nD_002F7160 = $LC75\n"
            ".globl D_002F718C\nD_002F718C = $LC77\n"
            ".globl D_002F71C4\nD_002F71C4 = $LC76\n"
            ".globl D_002F71E0\nD_002F71E0 = $LC74\n"
            ".globl D_002F721C\nD_002F721C = $LC73\n"
            ".globl D_002F7250\nD_002F7250 = $LC71\n"
            ".globl D_002F7284\nD_002F7284 = $LC72\n"
            ".globl D_002F739C\nD_002F739C = $LC80\n"
            ".globl D_002F73A8\nD_002F73A8 = $LC79\n"
            ".globl D_002F73CC\nD_002F73CC = $LC81\n"
            ".globl D_002F7404\nD_002F7404 = $LC82\n"
            ".globl D_002F7410\nD_002F7410 = $LC78\n"
            ".globl D_002F7444\nD_002F7444 = $LC21\n"
            ".globl D_002F7468\nD_002F7468 = $LC22\n"
            ".globl D_002F748C\nD_002F748C = $LC23\n"
            ".globl D_002F74AC\nD_002F74AC = $LC24\n"
            ".globl D_002F704C\nD_002F704C = $LC50 + 16\n"
            ".globl D_002F72B8\nD_002F72B8 = $LC72 + 52\n");
}
