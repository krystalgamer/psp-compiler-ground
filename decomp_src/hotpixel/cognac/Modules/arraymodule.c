/* Modules/arraymodule.c: Python 2.4.1's Modules/arraymodule.c, preprocessed (tmp/hotpixel/ppy.sh: psp newlib headers, the module's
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
struct arrayobject;





struct arraydescr {
        int typecode;
        int itemsize;
        PyObject * (*getitem)(struct arrayobject *, int);
        int (*setitem)(struct arrayobject *, int, PyObject *);
};

typedef struct arrayobject {
        int ob_refcnt; struct _typeobject *ob_type;
        int ob_size;
        char *ob_item;
        int allocated;
        struct arraydescr *ob_descr;
        PyObject *weakreflist;
} arrayobject;

extern PyTypeObject Arraytype;




static int
array_resize(arrayobject *self, int newsize)
{
        char *items;
        size_t _new_size;






        if (self->allocated >= newsize &&
            self->ob_size < newsize + 16 &&
            self->ob_item != ((void *)0)) {
                self->ob_size = newsize;
                return 0;
        }
        _new_size = (newsize >> 4) + (self->ob_size < 8 ? 3 : 7) + newsize;
        items = self->ob_item;


        if (_new_size <= ((~(size_t)0) / self->ob_descr->itemsize))
                ( (items) = (char *) realloc(((items)), (((_new_size * self->ob_descr->itemsize)) * sizeof(char)) ? (((_new_size * self->ob_descr->itemsize)) * sizeof(char)) : 1) );
        else
                items = ((void *)0);
        if (items == ((void *)0)) {
                PyErr_NoMemory();
                return -1;
        }
        self->ob_item = items;
        self->ob_size = newsize;
        self->allocated = _new_size;
        return 0;
}
static PyObject *
c_getitem(arrayobject *ap, int i)
{
        return PyString_FromStringAndSize(&((char *)ap->ob_item)[i], 1);
}

static int
c_setitem(arrayobject *ap, int i, PyObject *v)
{
        char x;
        if (!PyArg_Parse(v, "c;array item must be char", &x))
                return -1;
        if (i >= 0)
                ((char *)ap->ob_item)[i] = x;
        return 0;
}

static PyObject *
b_getitem(arrayobject *ap, int i)
{
        long x = ((char *)ap->ob_item)[i];
        if (x >= 128)
                x -= 256;
        return PyInt_FromLong(x);
}

static int
b_setitem(arrayobject *ap, int i, PyObject *v)
{
        short x;



        if (!PyArg_Parse(v, "h;array item must be integer", &x))
                return -1;
        else if (x < -128) {
                PyErr_SetString(PyExc_OverflowError,
                        "signed char is less than minimum");
                return -1;
        }
        else if (x > 127) {
                PyErr_SetString(PyExc_OverflowError,
                        "signed char is greater than maximum");
                return -1;
        }
        if (i >= 0)
                ((char *)ap->ob_item)[i] = (char)x;
        return 0;
}

static PyObject *
BB_getitem(arrayobject *ap, int i)
{
        long x = ((unsigned char *)ap->ob_item)[i];
        return PyInt_FromLong(x);
}

static int
BB_setitem(arrayobject *ap, int i, PyObject *v)
{
        unsigned char x;

        if (!PyArg_Parse(v, "b;array item must be integer", &x))
                return -1;
        if (i >= 0)
                ((char *)ap->ob_item)[i] = x;
        return 0;
}


static PyObject *
u_getitem(arrayobject *ap, int i)
{
        return PyUnicodeUCS2_FromUnicode(&((Py_UNICODE *) ap->ob_item)[i], 1);
}

static int
u_setitem(arrayobject *ap, int i, PyObject *v)
{
        Py_UNICODE *p;
        int len;

        if (!PyArg_Parse(v, "u#;array item must be unicode character", &p, &len))
                return -1;
        if (len != 1) {
                PyErr_SetString(PyExc_TypeError, "array item must be unicode character");
                return -1;
        }
        if (i >= 0)
                ((Py_UNICODE *)ap->ob_item)[i] = p[0];
        return 0;
}


static PyObject *
h_getitem(arrayobject *ap, int i)
{
        return PyInt_FromLong((long) ((short *)ap->ob_item)[i]);
}

static int
h_setitem(arrayobject *ap, int i, PyObject *v)
{
        short x;

        if (!PyArg_Parse(v, "h;array item must be integer", &x))
                return -1;
        if (i >= 0)
                     ((short *)ap->ob_item)[i] = x;
        return 0;
}

static PyObject *
HH_getitem(arrayobject *ap, int i)
{
        return PyInt_FromLong((long) ((unsigned short *)ap->ob_item)[i]);
}

static int
HH_setitem(arrayobject *ap, int i, PyObject *v)
{
        int x;


        if (!PyArg_Parse(v, "i;array item must be integer", &x))
                return -1;
        else if (x < 0) {
                PyErr_SetString(PyExc_OverflowError,
                        "unsigned short is less than minimum");
                return -1;
        }
        else if (x > (32767 * 2 + 1)) {
                PyErr_SetString(PyExc_OverflowError,
                        "unsigned short is greater than maximum");
                return -1;
        }
        if (i >= 0)
                ((short *)ap->ob_item)[i] = (short)x;
        return 0;
}

static PyObject *
i_getitem(arrayobject *ap, int i)
{
        return PyInt_FromLong((long) ((int *)ap->ob_item)[i]);
}

static int
i_setitem(arrayobject *ap, int i, PyObject *v)
{
        int x;

        if (!PyArg_Parse(v, "i;array item must be integer", &x))
                return -1;
        if (i >= 0)
                     ((int *)ap->ob_item)[i] = x;
        return 0;
}

static PyObject *
II_getitem(arrayobject *ap, int i)
{
        return PyLong_FromUnsignedLong(
                (unsigned long) ((unsigned int *)ap->ob_item)[i]);
}

static int
II_setitem(arrayobject *ap, int i, PyObject *v)
{
        unsigned long x;
        if ((_PyExt_GetObjType((PyObject *)((v))) == (&PyLong_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((v))), (&PyLong_Type)))) {
                x = PyLong_AsUnsignedLong(v);
                if (x == (unsigned long) -1 && PyErr_Occurred())
                        return -1;
        }
        else {
                long y;
                if (!PyArg_Parse(v, "l;array item must be integer", &y))
                        return -1;
                if (y < 0) {
                        PyErr_SetString(PyExc_OverflowError,
                                "unsigned int is less than minimum");
                        return -1;
                }
                x = (unsigned long)y;

        }
        if (x > (2147483647 * 2U + 1U)) {
                PyErr_SetString(PyExc_OverflowError,
                        "unsigned int is greater than maximum");
                return -1;
        }

        if (i >= 0)
                ((unsigned int *)ap->ob_item)[i] = (unsigned int)x;
        return 0;
}

static PyObject *
l_getitem(arrayobject *ap, int i)
{
        return PyInt_FromLong(((long *)ap->ob_item)[i]);
}

static int
l_setitem(arrayobject *ap, int i, PyObject *v)
{
        long x;
        if (!PyArg_Parse(v, "l;array item must be integer", &x))
                return -1;
        if (i >= 0)
                     ((long *)ap->ob_item)[i] = x;
        return 0;
}

static PyObject *
LL_getitem(arrayobject *ap, int i)
{
        return PyLong_FromUnsignedLong(((unsigned long *)ap->ob_item)[i]);
}

static int
LL_setitem(arrayobject *ap, int i, PyObject *v)
{
        unsigned long x;
        if ((_PyExt_GetObjType((PyObject *)((v))) == (&PyLong_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((v))), (&PyLong_Type)))) {
                x = PyLong_AsUnsignedLong(v);
                if (x == (unsigned long) -1 && PyErr_Occurred())
                        return -1;
        }
        else {
                long y;
                if (!PyArg_Parse(v, "l;array item must be integer", &y))
                        return -1;
                if (y < 0) {
                        PyErr_SetString(PyExc_OverflowError,
                                "unsigned long is less than minimum");
                        return -1;
                }
                x = (unsigned long)y;

        }
        if (x > (2147483647L * 2UL + 1UL)) {
                PyErr_SetString(PyExc_OverflowError,
                        "unsigned long is greater than maximum");
                return -1;
        }

        if (i >= 0)
                ((unsigned long *)ap->ob_item)[i] = x;
        return 0;
}

static PyObject *
f_getitem(arrayobject *ap, int i)
{
        return PyFloat_FromDouble((float) ((float *)ap->ob_item)[i]);
}

static int
f_setitem(arrayobject *ap, int i, PyObject *v)
{
        float x;
        if (!PyArg_Parse(v, "f;array item must be float", &x))
                return -1;
        if (i >= 0)
                     ((float *)ap->ob_item)[i] = x;
        return 0;
}

static PyObject *
d_getitem(arrayobject *ap, int i)
{
        return PyFloat_FromDouble(((float *)ap->ob_item)[i]);
}

static int
d_setitem(arrayobject *ap, int i, PyObject *v)
{
        float x;
        if (!PyArg_Parse(v, "d;array item must be float", &x))
                return -1;
        if (i >= 0)
                     ((float *)ap->ob_item)[i] = x;
        return 0;
}


static struct arraydescr descriptors__data[] __attribute__((section(".discard.data"), used)) = {
        {'c', sizeof(char), c_getitem, c_setitem},
        {'b', sizeof(char), b_getitem, b_setitem},
        {'B', sizeof(char), BB_getitem, BB_setitem},

        {'u', sizeof(Py_UNICODE), u_getitem, u_setitem},

        {'h', sizeof(short), h_getitem, h_setitem},
        {'H', sizeof(short), HH_getitem, HH_setitem},
        {'i', sizeof(int), i_getitem, i_setitem},
        {'I', sizeof(int), II_getitem, II_setitem},
        {'l', sizeof(long), l_getitem, l_setitem},
        {'L', sizeof(long), LL_getitem, LL_setitem},
        {'f', sizeof(float), f_getitem, f_setitem},
        {'d', sizeof(float), d_getitem, d_setitem},
        {'\0', 0, 0, 0}
};
extern struct arraydescr descriptors[sizeof descriptors__data / sizeof descriptors__data[0]];





static PyObject *
newarrayobject(PyTypeObject *type, int size, struct arraydescr *descr)
{
        arrayobject *op;
        size_t nbytes;

        if (size < 0) {
                _PyErr_BadInternalCall("Modules/arraymodule.c", 421);
                return ((void *)0);
        }

        nbytes = size * descr->itemsize;

        if (nbytes / descr->itemsize != (size_t)size) {
                return PyErr_NoMemory();
        }
        op = (arrayobject *) type->tp_alloc(type, 0);
        if (op == ((void *)0)) {
                return ((void *)0);
        }
        op->ob_size = size;
        if (size <= 0) {
                op->ob_item = ((void *)0);
        }
        else {
                op->ob_item = ( (char *) malloc(((nbytes) * sizeof(char)) ? ((nbytes) * sizeof(char)) : 1) );
                if (op->ob_item == ((void *)0)) {
                        PyObject_Free(op);
                        return PyErr_NoMemory();
                }
        }
        op->ob_descr = descr;
        op->allocated = size;
        op->weakreflist = ((void *)0);
        return (PyObject *) op;
}

static PyObject *
getarrayitem(PyObject *op, int i)
{
        register arrayobject *ap;
        ((void)0);
        ap = (arrayobject *)op;
        ((void)0);
        return (*ap->ob_descr->getitem)(ap, i);
}

static int
ins1(arrayobject *self, int where, PyObject *v)
{
        char *items;
        int n = self->ob_size;
        if (v == ((void *)0)) {
                _PyErr_BadInternalCall("Modules/arraymodule.c", 467);
                return -1;
        }
        if ((*self->ob_descr->setitem)(self, -1, v) < 0)
                return -1;

        if (array_resize(self, n+1) == -1)
                return -1;
        items = self->ob_item;
        if (where < 0) {
                where += n;
                if (where < 0)
                        where = 0;
        }
        if (where > n)
                where = n;

        if (where != n)
                memmove(items + (where+1)*self->ob_descr->itemsize,
                        items + where*self->ob_descr->itemsize,
                        (n-where)*self->ob_descr->itemsize);
        return (*self->ob_descr->setitem)(self, where, v);
}



static void
array_dealloc(arrayobject *op)
{
        if (op->weakreflist != ((void *)0))
                PyObject_ClearWeakRefs((PyObject *) op);
        if (op->ob_item != ((void *)0))
                PyObject_Free(op->ob_item);
        _PyExt_GetObjType((PyObject *)(op))->tp_free((PyObject *)op);
}

static PyObject *
array_richcompare(PyObject *v, PyObject *w, int op)
{
        arrayobject *va, *wa;
        PyObject *vi = ((void *)0);
        PyObject *wi = ((void *)0);
        int i, k;
        PyObject *res;

        if (!(_PyExt_GetObjType((PyObject *)((v))) == (&Arraytype) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((v))), (&Arraytype))) || !(_PyExt_GetObjType((PyObject *)((w))) == (&Arraytype) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((w))), (&Arraytype)))) {
                ( ((&_Py_NotImplementedStruct))->ob_refcnt++);
                return (&_Py_NotImplementedStruct);
        }

        va = (arrayobject *)v;
        wa = (arrayobject *)w;

        if (va->ob_size != wa->ob_size && (op == 2 || op == 3)) {

                if (op == 2)
                        res = ((PyObject *) &_Py_ZeroStruct);
                else
                        res = ((PyObject *) &_Py_TrueStruct);
                ( (res)->ob_refcnt++);
                return res;
        }


        k = 1;
        for (i = 0; i < va->ob_size && i < wa->ob_size; i++) {
                vi = getarrayitem(v, i);
                wi = getarrayitem(w, i);
                if (vi == ((void *)0) || wi == ((void *)0)) {
                        if ((vi) == ((void *)0)) ; else if ( --(vi)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(vi))))->tp_dealloc)((PyObject *)((PyObject *)(vi))));
                        if ((wi) == ((void *)0)) ; else if ( --(wi)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(wi))))->tp_dealloc)((PyObject *)((PyObject *)(wi))));
                        return ((void *)0);
                }
                k = PyObject_RichCompareBool(vi, wi, 2);
                if (k == 0)
                        break;
                if ( --(vi)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(vi))))->tp_dealloc)((PyObject *)((PyObject *)(vi))));
                if ( --(wi)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(wi))))->tp_dealloc)((PyObject *)((PyObject *)(wi))));
                if (k < 0)
                        return ((void *)0);
        }

        if (k) {

                int vs = va->ob_size;
                int ws = wa->ob_size;
                int cmp;
                switch (op) {
                case 0: cmp = vs < ws; break;
                case 1: cmp = vs <= ws; break;
                case 2: cmp = vs == ws; break;
                case 3: cmp = vs != ws; break;
                case 4: cmp = vs > ws; break;
                case 5: cmp = vs >= ws; break;
                default: return ((void *)0);
                }
                if (cmp)
                        res = ((PyObject *) &_Py_TrueStruct);
                else
                        res = ((PyObject *) &_Py_ZeroStruct);
                ( (res)->ob_refcnt++);
                return res;
        }


        if (op == 2) {
                ( (((PyObject *) &_Py_ZeroStruct))->ob_refcnt++);
                res = ((PyObject *) &_Py_ZeroStruct);
        }
        else if (op == 3) {
                ( (((PyObject *) &_Py_TrueStruct))->ob_refcnt++);
                res = ((PyObject *) &_Py_TrueStruct);
        }
        else {

                res = PyObject_RichCompare(vi, wi, op);
        }
        if ( --(vi)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(vi))))->tp_dealloc)((PyObject *)((PyObject *)(vi))));
        if ( --(wi)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(wi))))->tp_dealloc)((PyObject *)((PyObject *)(wi))));
        return res;
}

static int
array_length(arrayobject *a)
{
        return a->ob_size;
}

static PyObject *
array_item(arrayobject *a, int i)
{
        if (i < 0 || i >= a->ob_size) {
                PyErr_SetString(PyExc_IndexError, "array index out of range");
                return ((void *)0);
        }
        return getarrayitem((PyObject *)a, i);
}

static PyObject *
array_slice(arrayobject *a, int ilow, int ihigh)
{
        arrayobject *np;
        if (ilow < 0)
                ilow = 0;
        else if (ilow > a->ob_size)
                ilow = a->ob_size;
        if (ihigh < 0)
                ihigh = 0;
        if (ihigh < ilow)
                ihigh = ilow;
        else if (ihigh > a->ob_size)
                ihigh = a->ob_size;
        np = (arrayobject *) newarrayobject(&Arraytype, ihigh - ilow, a->ob_descr);
        if (np == ((void *)0))
                return ((void *)0);
        memcpy(np->ob_item, a->ob_item + ilow * a->ob_descr->itemsize,
               (ihigh-ilow) * a->ob_descr->itemsize);
        return (PyObject *)np;
}

static PyObject *
array_copy(arrayobject *a, PyObject *unused)
{
        return array_slice(a, 0, a->ob_size);
}

static char copy_doc__data[] __attribute__((section(".discard.data"), used)) = "copy(array)\n\n Return a copy of the array.";
extern char copy_doc[sizeof copy_doc__data / sizeof copy_doc__data[0]] __asm__("copy_doc_382A1C");




static PyObject *
array_concat(arrayobject *a, PyObject *bb)
{
        int size;
        arrayobject *np;
        if (!(_PyExt_GetObjType((PyObject *)((bb))) == (&Arraytype) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((bb))), (&Arraytype)))) {
                PyErr_Format(PyExc_TypeError,
                     "can only append array (not \"%.200s\") to array",
                             _PyExt_GetObjType((PyObject *)(bb))->tp_name);
                return ((void *)0);
        }

        if (a->ob_descr != ((arrayobject *)bb)->ob_descr) {
                PyErr_BadArgument();
                return ((void *)0);
        }
        size = a->ob_size + ((arrayobject *)bb)->ob_size;
        np = (arrayobject *) newarrayobject(&Arraytype, size, a->ob_descr);
        if (np == ((void *)0)) {
                return ((void *)0);
        }
        memcpy(np->ob_item, a->ob_item, a->ob_size*a->ob_descr->itemsize);
        memcpy(np->ob_item + a->ob_size*a->ob_descr->itemsize,
               ((arrayobject *)bb)->ob_item, ((arrayobject *)bb)->ob_size*((arrayobject *)bb)->ob_descr->itemsize);
        return (PyObject *)np;

}

static PyObject *
array_repeat(arrayobject *a, int n)
{
        int i;
        int size;
        arrayobject *np;
        char *p;
        int nbytes;
        if (n < 0)
                n = 0;
        size = a->ob_size * n;
        np = (arrayobject *) newarrayobject(&Arraytype, size, a->ob_descr);
        if (np == ((void *)0))
                return ((void *)0);
        p = np->ob_item;
        nbytes = a->ob_size * a->ob_descr->itemsize;
        for (i = 0; i < n; i++) {
                memcpy(p, a->ob_item, nbytes);
                p += nbytes;
        }
        return (PyObject *) np;
}

static int
array_ass_slice(arrayobject *a, int ilow, int ihigh, PyObject *v)
{
        char *item;
        int n;
        int d;

        if (v == ((void *)0))
                n = 0;
        else if ((_PyExt_GetObjType((PyObject *)((v))) == (&Arraytype) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((v))), (&Arraytype)))) {
                n = ((arrayobject *)v)->ob_size;
                if (a == ((arrayobject *)v)) {

                        int ret;
                        v = array_slice(((arrayobject *)v), 0, n);
                        ret = array_ass_slice(a, ilow, ihigh, v);
                        if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
                        return ret;
                }
                if (((arrayobject *)v)->ob_descr != a->ob_descr) {
                        PyErr_BadArgument();
                        return -1;
                }
        }
        else {
                PyErr_Format(PyExc_TypeError,
             "can only assign array (not \"%.200s\") to array slice",
                             _PyExt_GetObjType((PyObject *)(v))->tp_name);
                return -1;
        }
        if (ilow < 0)
                ilow = 0;
        else if (ilow > a->ob_size)
                ilow = a->ob_size;
        if (ihigh < 0)
                ihigh = 0;
        if (ihigh < ilow)
                ihigh = ilow;
        else if (ihigh > a->ob_size)
                ihigh = a->ob_size;
        item = a->ob_item;
        d = n - (ihigh-ilow);
        if (d < 0) {
                memmove(item + (ihigh+d)*a->ob_descr->itemsize,
                        item + ihigh*a->ob_descr->itemsize,
                        (a->ob_size-ihigh)*a->ob_descr->itemsize);
                a->ob_size += d;
                ( (item) = (char *) realloc(((item)), ((a->ob_size*a->ob_descr->itemsize) * sizeof(char)) ? ((a->ob_size*a->ob_descr->itemsize) * sizeof(char)) : 1) );

                a->ob_item = item;
                a->allocated = a->ob_size;
        }
        else if (d > 0) {
                ( (item) = (char *) realloc(((item)), (((a->ob_size + d)*a->ob_descr->itemsize) * sizeof(char)) ? (((a->ob_size + d)*a->ob_descr->itemsize) * sizeof(char)) : 1) );

                if (item == ((void *)0)) {
                        PyErr_NoMemory();
                        return -1;
                }
                memmove(item + (ihigh+d)*a->ob_descr->itemsize,
                        item + ihigh*a->ob_descr->itemsize,
                        (a->ob_size-ihigh)*a->ob_descr->itemsize);
                a->ob_item = item;
                a->ob_size += d;
                a->allocated = a->ob_size;
        }
        if (n > 0)
                memcpy(item + ilow*a->ob_descr->itemsize, ((arrayobject *)v)->ob_item,
                       n*((arrayobject *)v)->ob_descr->itemsize);
        return 0;

}

static int
array_ass_item(arrayobject *a, int i, PyObject *v)
{
        if (i < 0 || i >= a->ob_size) {
                PyErr_SetString(PyExc_IndexError,
                                 "array assignment index out of range");
                return -1;
        }
        if (v == ((void *)0))
                return array_ass_slice(a, i, i+1, v);
        return (*a->ob_descr->setitem)(a, i, v);
}

static int
setarrayitem(PyObject *a, int i, PyObject *v)
{
        ((void)0);
        return array_ass_item((arrayobject *)a, i, v);
}

static int
array_iter_extend(arrayobject *self, PyObject *bb)
{
        PyObject *it, *v;

        it = PyObject_GetIter(bb);
        if (it == ((void *)0))
                return -1;

        while ((v = PyIter_Next(it)) != ((void *)0)) {
                if (ins1(self, (int) self->ob_size, v) != 0) {
                        if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
                        if ( --(it)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(it))))->tp_dealloc)((PyObject *)((PyObject *)(it))));
                        return -1;
                }
                if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
        }
        if ( --(it)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(it))))->tp_dealloc)((PyObject *)((PyObject *)(it))));
        if (PyErr_Occurred())
                return -1;
        return 0;
}

static int
array_do_extend(arrayobject *self, PyObject *bb)
{
        int size;

        if (!(_PyExt_GetObjType((PyObject *)((bb))) == (&Arraytype) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((bb))), (&Arraytype))))
                return array_iter_extend(self, bb);

        if (self->ob_descr != ((arrayobject *)bb)->ob_descr) {
                PyErr_SetString(PyExc_TypeError,
                             "can only extend with array of same kind");
                return -1;
        }
        size = self->ob_size + ((arrayobject *)bb)->ob_size;
        ( (self->ob_item) = (char *) realloc(((self->ob_item)), ((size*self->ob_descr->itemsize) * sizeof(char)) ? ((size*self->ob_descr->itemsize) * sizeof(char)) : 1) );
        if (self->ob_item == ((void *)0)) {
                PyObject_Free(self);
                PyErr_NoMemory();
                return -1;
        }
        memcpy(self->ob_item + self->ob_size*self->ob_descr->itemsize,
               ((arrayobject *)bb)->ob_item, ((arrayobject *)bb)->ob_size*((arrayobject *)bb)->ob_descr->itemsize);
        self->ob_size = size;
        self->allocated = size;

        return 0;

}

static PyObject *
array_inplace_concat(arrayobject *self, PyObject *bb)
{
        if (!(_PyExt_GetObjType((PyObject *)((bb))) == (&Arraytype) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((bb))), (&Arraytype)))) {
                PyErr_Format(PyExc_TypeError,
                        "can only extend array with array (not \"%.200s\")",
                        _PyExt_GetObjType((PyObject *)(bb))->tp_name);
                return ((void *)0);
        }
        if (array_do_extend(self, bb) == -1)
                return ((void *)0);
        ( (self)->ob_refcnt++);
        return (PyObject *)self;
}

static PyObject *
array_inplace_repeat(arrayobject *self, int n)
{
        char *items, *p;
        int size, i;

        if (self->ob_size > 0) {
                if (n < 0)
                        n = 0;
                items = self->ob_item;
                size = self->ob_size * self->ob_descr->itemsize;
                if (n == 0) {
                        PyObject_Free(items);
                        self->ob_item = ((void *)0);
                        self->ob_size = 0;
                        self->allocated = 0;
                }
                else {
                        ( (items) = (char *) PyMem_Realloc((items), (n * size) * sizeof(char)) );
                        if (items == ((void *)0))
                                return PyErr_NoMemory();
                        p = items;
                        for (i = 1; i < n; i++) {
                                p += size;
                                memcpy(p, items, size);
                        }
                        self->ob_item = items;
                        self->ob_size *= n;
                        self->allocated = self->ob_size;
                }
        }
        ( (self)->ob_refcnt++);
        return (PyObject *)self;
}


static PyObject *
ins(arrayobject *self, int where, PyObject *v)
{
        if (ins1(self, where, v) != 0)
                return ((void *)0);
        ( ((&_Py_NoneStruct))->ob_refcnt++);
        return (&_Py_NoneStruct);
}

static PyObject *
array_count(arrayobject *self, PyObject *v)
{
        int count = 0;
        int i;

        for (i = 0; i < self->ob_size; i++) {
                PyObject *selfi = getarrayitem((PyObject *)self, i);
                int cmp = PyObject_RichCompareBool(selfi, v, 2);
                if ( --(selfi)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(selfi))))->tp_dealloc)((PyObject *)((PyObject *)(selfi))));
                if (cmp > 0)
                        count++;
                else if (cmp < 0)
                        return ((void *)0);
        }
        return PyInt_FromLong((long)count);
}

static char count_doc__data[] __attribute__((section(".discard.data"), used)) = "count(x)\n\nReturn number of occurences of x in the array.";
extern char count_doc[sizeof count_doc__data / sizeof count_doc__data[0]] __asm__("count_doc_382A48");




static PyObject *
array_index(arrayobject *self, PyObject *v)
{
        int i;

        for (i = 0; i < self->ob_size; i++) {
                PyObject *selfi = getarrayitem((PyObject *)self, i);
                int cmp = PyObject_RichCompareBool(selfi, v, 2);
                if ( --(selfi)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(selfi))))->tp_dealloc)((PyObject *)((PyObject *)(selfi))));
                if (cmp > 0) {
                        return PyInt_FromLong((long)i);
                }
                else if (cmp < 0)
                        return ((void *)0);
        }
        PyErr_SetString(PyExc_ValueError, "array.index(x): x not in list");
        return ((void *)0);
}

static char index_doc__data[] __attribute__((section(".discard.data"), used)) = "index(x)\n\nReturn index of first occurence of x in the array.";
extern char index_doc[sizeof index_doc__data / sizeof index_doc__data[0]] __asm__("index_doc_382A84");




static int
array_contains(arrayobject *self, PyObject *v)
{
        int i, cmp;

        for (i = 0, cmp = 0 ; cmp == 0 && i < self->ob_size; i++) {
                PyObject *selfi = getarrayitem((PyObject *)self, i);
                cmp = PyObject_RichCompareBool(selfi, v, 2);
                if ( --(selfi)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(selfi))))->tp_dealloc)((PyObject *)((PyObject *)(selfi))));
        }
        return cmp;
}

static PyObject *
array_remove(arrayobject *self, PyObject *v)
{
        int i;

        for (i = 0; i < self->ob_size; i++) {
                PyObject *selfi = getarrayitem((PyObject *)self,i);
                int cmp = PyObject_RichCompareBool(selfi, v, 2);
                if ( --(selfi)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(selfi))))->tp_dealloc)((PyObject *)((PyObject *)(selfi))));
                if (cmp > 0) {
                        if (array_ass_slice(self, i, i+1,
                                           (PyObject *)((void *)0)) != 0)
                                return ((void *)0);
                        ( ((&_Py_NoneStruct))->ob_refcnt++);
                        return (&_Py_NoneStruct);
                }
                else if (cmp < 0)
                        return ((void *)0);
        }
        PyErr_SetString(PyExc_ValueError, "array.remove(x): x not in list");
        return ((void *)0);
}

static char remove_doc__data[] __attribute__((section(".discard.data"), used)) = "remove(x)\n\nRemove the first occurence of x in the array.";
extern char remove_doc[sizeof remove_doc__data / sizeof remove_doc__data[0]] __asm__("remove_doc_382AC4");




static PyObject *
array_pop(arrayobject *self, PyObject *args)
{
        int i = -1;
        PyObject *v;
        if (!PyArg_ParseTuple(args, "|i:pop", &i))
                return ((void *)0);
        if (self->ob_size == 0) {

                PyErr_SetString(PyExc_IndexError, "pop from empty array");
                return ((void *)0);
        }
        if (i < 0)
                i += self->ob_size;
        if (i < 0 || i >= self->ob_size) {
                PyErr_SetString(PyExc_IndexError, "pop index out of range");
                return ((void *)0);
        }
        v = getarrayitem((PyObject *)self,i);
        if (array_ass_slice(self, i, i+1, (PyObject *)((void *)0)) != 0) {
                if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
                return ((void *)0);
        }
        return v;
}

static char pop_doc__data[] __attribute__((section(".discard.data"), used)) = "pop([i])\n\nReturn the i-th element and delete it from the array. i defaults to -1.";
extern char pop_doc[sizeof pop_doc__data / sizeof pop_doc__data[0]] __asm__("pop_doc_382B00");




static PyObject *
array_extend(arrayobject *self, PyObject *bb)
{
        if (array_do_extend(self, bb) == -1)
                return ((void *)0);
        ( ((&_Py_NoneStruct))->ob_refcnt++);
        return (&_Py_NoneStruct);
}

static char extend_doc__data[] __attribute__((section(".discard.data"), used)) = "extend(array or iterable)\n\n Append items to the end of the array.";
extern char extend_doc[sizeof extend_doc__data / sizeof extend_doc__data[0]] __asm__("extend_doc_382B54");




static PyObject *
array_insert(arrayobject *self, PyObject *args)
{
        int i;
        PyObject *v;
        if (!PyArg_ParseTuple(args, "iO:insert", &i, &v))
                return ((void *)0);
        return ins(self, i, v);
}

static char insert_doc__data[] __attribute__((section(".discard.data"), used)) = "insert(i,x)\n\nInsert a new item x into the array before position i.";
extern char insert_doc[sizeof insert_doc__data / sizeof insert_doc__data[0]] __asm__("insert_doc_382B98");





static PyObject *
array_buffer_info(arrayobject *self, PyObject *unused)
{
        PyObject* retval = ((void *)0);
        retval = PyTuple_New(2);
        if (!retval)
                return ((void *)0);

        (((PyTupleObject *)(retval))->ob_item[0] = PyLong_FromVoidPtr(self->ob_item));
        (((PyTupleObject *)(retval))->ob_item[1] = PyInt_FromLong((long)(self->ob_size)));

        return retval;
}

static char buffer_info_doc__data[] __attribute__((section(".discard.data"), used)) = "buffer_info() -> (address, length)\n\nReturn a tuple (address, length) giving the current memory address and\nthe length in items of the buffer used to hold array's contents\nThe length should be multiplied by the itemsize attribute to calculate\nthe buffer length in bytes.";
extern char buffer_info_doc[sizeof buffer_info_doc__data / sizeof buffer_info_doc__data[0]];
static PyObject *
array_append(arrayobject *self, PyObject *v)
{
        return ins(self, (int) self->ob_size, v);
}

static char append_doc__data[] __attribute__((section(".discard.data"), used)) = "append(x)\n\nAppend new value x to the end of the array.";
extern char append_doc[sizeof append_doc__data / sizeof append_doc__data[0]] __asm__("append_doc_382CEC");





static PyObject *
array_byteswap(arrayobject *self, PyObject *unused)
{
        char *p;
        int i;

        switch (self->ob_descr->itemsize) {
        case 1:
                break;
        case 2:
                for (p = self->ob_item, i = self->ob_size; --i >= 0; p += 2) {
                        char p0 = p[0];
                        p[0] = p[1];
                        p[1] = p0;
                }
                break;
        case 4:
                for (p = self->ob_item, i = self->ob_size; --i >= 0; p += 4) {
                        char p0 = p[0];
                        char p1 = p[1];
                        p[0] = p[3];
                        p[1] = p[2];
                        p[2] = p1;
                        p[3] = p0;
                }
                break;
        case 8:
                for (p = self->ob_item, i = self->ob_size; --i >= 0; p += 8) {
                        char p0 = p[0];
                        char p1 = p[1];
                        char p2 = p[2];
                        char p3 = p[3];
                        p[0] = p[7];
                        p[1] = p[6];
                        p[2] = p[5];
                        p[3] = p[4];
                        p[4] = p3;
                        p[5] = p2;
                        p[6] = p1;
                        p[7] = p0;
                }
                break;
        default:
                PyErr_SetString(PyExc_RuntimeError,
                           "don't know how to byteswap this array type");
                return ((void *)0);
        }
        ( ((&_Py_NoneStruct))->ob_refcnt++);
        return (&_Py_NoneStruct);
}

static char byteswap_doc__data[] __attribute__((section(".discard.data"), used)) = "byteswap()\n\nByteswap all items of the array.  If the items in the array are not 1, 2,\n4, or 8 bytes in size, RuntimeError is raised.";
extern char byteswap_doc[sizeof byteswap_doc__data / sizeof byteswap_doc__data[0]];





static PyObject *
array_reverse(arrayobject *self, PyObject *unused)
{
        register int itemsize = self->ob_descr->itemsize;
        register char *p, *q;

        char tmp[256];
        ((void)0);

        if (self->ob_size > 1) {
                for (p = self->ob_item,
                     q = self->ob_item + (self->ob_size - 1)*itemsize;
                     p < q;
                     p += itemsize, q -= itemsize) {



                        memcpy(tmp, p, itemsize);
                        memcpy(p, q, itemsize);
                        memcpy(q, tmp, itemsize);
                }
        }

        ( ((&_Py_NoneStruct))->ob_refcnt++);
        return (&_Py_NoneStruct);
}

static char reverse_doc__data[] __attribute__((section(".discard.data"), used)) = "reverse()\n\nReverse the order of the items in the array.";
extern char reverse_doc[sizeof reverse_doc__data / sizeof reverse_doc__data[0]] __asm__("reverse_doc_382DAC");




static PyObject *
array_fromfile(arrayobject *self, PyObject *args)
{
        PyObject *f;
        int n;
        FILE *fp;
        if (!PyArg_ParseTuple(args, "Oi:fromfile", &f, &n))
                return ((void *)0);
        fp = PyFile_AsFile(f);
        if (fp == ((void *)0)) {
                PyErr_SetString(PyExc_TypeError, "arg1 must be open file");
                return ((void *)0);
        }
        if (n > 0) {
                char *item = self->ob_item;
                int itemsize = self->ob_descr->itemsize;
                size_t nread;
                int newlength;
                size_t newbytes;

                if ((newlength = self->ob_size + n) <= 0 ||
                    (newbytes = newlength * itemsize) / itemsize !=
                    (size_t)newlength)
                        goto nomem;
                ( (item) = (char *) realloc(((item)), ((newbytes) * sizeof(char)) ? ((newbytes) * sizeof(char)) : 1) );
                if (item == ((void *)0)) {
                  nomem:
                        PyErr_NoMemory();
                        return ((void *)0);
                }
                self->ob_item = item;
                self->ob_size += n;
                self->allocated = self->ob_size;
                nread = fread(item + (self->ob_size - n) * itemsize,
                              itemsize, n, fp);
                if (nread < (size_t)n) {
                        self->ob_size -= (n - nread);
                        ( (item) = (char *) realloc(((item)), ((self->ob_size*itemsize) * sizeof(char)) ? ((self->ob_size*itemsize) * sizeof(char)) : 1) );
                        self->ob_item = item;
                        self->allocated = self->ob_size;
                        PyErr_SetString(PyExc_EOFError,
                                         "not enough items in file");
                        return ((void *)0);
                }
        }
        ( ((&_Py_NoneStruct))->ob_refcnt++);
        return (&_Py_NoneStruct);
}

static char fromfile_doc__data[] __attribute__((section(".discard.data"), used)) = "fromfile(f, n)\n\nRead n objects from the file object f and append them to the end of the\narray.  Also called as read.";
extern char fromfile_doc[sizeof fromfile_doc__data / sizeof fromfile_doc__data[0]];






static PyObject *
array_tofile(arrayobject *self, PyObject *f)
{
        FILE *fp;

        fp = PyFile_AsFile(f);
        if (fp == ((void *)0)) {
                PyErr_SetString(PyExc_TypeError, "arg must be open file");
                return ((void *)0);
        }
        if (self->ob_size > 0) {
                if (fwrite(self->ob_item, self->ob_descr->itemsize,
                           self->ob_size, fp) != (size_t)self->ob_size) {
                        PyErr_SetFromErrno(PyExc_IOError);
                        ((void)((fp)->_flags &= ~(0x0040|0x0020)));
                        return ((void *)0);
                }
        }
        ( ((&_Py_NoneStruct))->ob_refcnt++);
        return (&_Py_NoneStruct);
}

static char tofile_doc__data[] __attribute__((section(".discard.data"), used)) = "tofile(f)\n\nWrite all items (as machine values) to the file object f.  Also called as\nwrite.";
extern char tofile_doc[sizeof tofile_doc__data / sizeof tofile_doc__data[0]];






static PyObject *
array_fromlist(arrayobject *self, PyObject *list)
{
        int n;
        int itemsize = self->ob_descr->itemsize;

        if (!(_PyExt_GetObjType((PyObject *)((list))) == (&PyList_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((list))), (&PyList_Type)))) {
                PyErr_SetString(PyExc_TypeError, "arg must be list");
                return ((void *)0);
        }
        n = PyList_Size(list);
        if (n > 0) {
                char *item = self->ob_item;
                int i;
                ( (item) = (char *) realloc(((item)), (((self->ob_size + n) * itemsize) * sizeof(char)) ? (((self->ob_size + n) * itemsize) * sizeof(char)) : 1) );
                if (item == ((void *)0)) {
                        PyErr_NoMemory();
                        return ((void *)0);
                }
                self->ob_item = item;
                self->ob_size += n;
                self->allocated = self->ob_size;
                for (i = 0; i < n; i++) {
                        PyObject *v = PyList_GetItem(list, i);
                        if ((*self->ob_descr->setitem)(self,
                                        self->ob_size - n + i, v) != 0) {
                                self->ob_size -= n;
                                ( (item) = (char *) realloc(((item)), ((self->ob_size * itemsize) * sizeof(char)) ? ((self->ob_size * itemsize) * sizeof(char)) : 1) );

                                self->ob_item = item;
                                self->allocated = self->ob_size;
                                return ((void *)0);
                        }
                }
        }
        ( ((&_Py_NoneStruct))->ob_refcnt++);
        return (&_Py_NoneStruct);
}

static char fromlist_doc__data[] __attribute__((section(".discard.data"), used)) = "fromlist(list)\n\nAppend items to array from list.";
extern char fromlist_doc[sizeof fromlist_doc__data / sizeof fromlist_doc__data[0]];





static PyObject *
array_tolist(arrayobject *self, PyObject *unused)
{
        PyObject *list = PyList_New(self->ob_size);
        int i;

        if (list == ((void *)0))
                return ((void *)0);
        for (i = 0; i < self->ob_size; i++) {
                PyObject *v = getarrayitem((PyObject *)self, i);
                if (v == ((void *)0)) {
                        if ( --(list)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(list))))->tp_dealloc)((PyObject *)((PyObject *)(list))));
                        return ((void *)0);
                }
                PyList_SetItem(list, i, v);
        }
        return list;
}

static char tolist_doc__data[] __attribute__((section(".discard.data"), used)) = "tolist() -> list\n\nConvert array to an ordinary list with the same items.";
extern char tolist_doc[sizeof tolist_doc__data / sizeof tolist_doc__data[0]];





static PyObject *
array_fromstring(arrayobject *self, PyObject *args)
{
        char *str;
        int n;
        int itemsize = self->ob_descr->itemsize;
        if (!PyArg_ParseTuple(args, "s#:fromstring", &str, &n))
                return ((void *)0);
        if (n % itemsize != 0) {
                PyErr_SetString(PyExc_ValueError,
                           "string length not a multiple of item size");
                return ((void *)0);
        }
        n = n / itemsize;
        if (n > 0) {
                char *item = self->ob_item;
                ( (item) = (char *) realloc(((item)), (((self->ob_size + n) * itemsize) * sizeof(char)) ? (((self->ob_size + n) * itemsize) * sizeof(char)) : 1) );
                if (item == ((void *)0)) {
                        PyErr_NoMemory();
                        return ((void *)0);
                }
                self->ob_item = item;
                self->ob_size += n;
                self->allocated = self->ob_size;
                memcpy(item + (self->ob_size - n) * itemsize,
                       str, itemsize*n);
        }
        ( ((&_Py_NoneStruct))->ob_refcnt++);
        return (&_Py_NoneStruct);
}

static char fromstring_doc__data[] __attribute__((section(".discard.data"), used)) = "fromstring(string)\n\nAppends items from the string, interpreting it as an array of machine\nvalues,as if it had been read from a file using the fromfile() method).";
extern char fromstring_doc[sizeof fromstring_doc__data / sizeof fromstring_doc__data[0]];






static PyObject *
array_tostring(arrayobject *self, PyObject *unused)
{
        return PyString_FromStringAndSize(self->ob_item,
                                    self->ob_size * self->ob_descr->itemsize);
}

static char tostring_doc__data[] __attribute__((section(".discard.data"), used)) = "tostring() -> string\n\nConvert the array to an array of machine values and return the string\nrepresentation.";
extern char tostring_doc[sizeof tostring_doc__data / sizeof tostring_doc__data[0]];
static PyObject *
array_fromunicode(arrayobject *self, PyObject *args)
{
        Py_UNICODE *ustr;
        int n;

        if (!PyArg_ParseTuple(args, "u#:fromunicode", &ustr, &n))
                return ((void *)0);
        if (self->ob_descr->typecode != 'u') {
                PyErr_SetString(PyExc_ValueError,
                        "fromunicode() may only be called on "
                        "type 'u' arrays");
                return ((void *)0);
        }
        if (n > 0) {
                Py_UNICODE *item = (Py_UNICODE *) self->ob_item;
                ( (item) = (Py_UNICODE *) realloc(((item)), ((self->ob_size + n) * sizeof(Py_UNICODE)) ? ((self->ob_size + n) * sizeof(Py_UNICODE)) : 1) );
                if (item == ((void *)0)) {
                        PyErr_NoMemory();
                        return ((void *)0);
                }
                self->ob_item = (char *) item;
                self->ob_size += n;
                self->allocated = self->ob_size;
                memcpy(item + self->ob_size - n,
                       ustr, n * sizeof(Py_UNICODE));
        }

        ( ((&_Py_NoneStruct))->ob_refcnt++);
        return (&_Py_NoneStruct);
}

static char fromunicode_doc__data[] __attribute__((section(".discard.data"), used)) = "fromunicode(ustr)\n\nExtends this array with data from the unicode string ustr.\nThe array must be a type 'u' array; otherwise a ValueError\nis raised.  Use array.fromstring(ustr.decode(...)) to\nappend Unicode data to an array of some other type.";
extern char fromunicode_doc[sizeof fromunicode_doc__data / sizeof fromunicode_doc__data[0]];
static PyObject *
array_tounicode(arrayobject *self, PyObject *unused)
{
        if (self->ob_descr->typecode != 'u') {
                PyErr_SetString(PyExc_ValueError,
                        "tounicode() may only be called on type 'u' arrays");
                return ((void *)0);
        }
        return PyUnicodeUCS2_FromUnicode((Py_UNICODE *) self->ob_item, self->ob_size);
}

static char tounicode_doc__data[] __attribute__((section(".discard.data"), used)) = "tounicode() -> unicode\n\nConvert the array to a unicode string.  The array must be\na type 'u' array; otherwise a ValueError is raised.  Use\narray.tostring().decode() to obtain a unicode string from\nan array of some other type.";
extern char tounicode_doc[sizeof tounicode_doc__data / sizeof tounicode_doc__data[0]];
static PyObject *
array_get_typecode(arrayobject *a, void *closure)
{
        char tc = a->ob_descr->typecode;
        return PyString_FromStringAndSize(&tc, 1);
}

static PyObject *
array_get_itemsize(arrayobject *a, void *closure)
{
        return PyInt_FromLong((long)a->ob_descr->itemsize);
}

static PyGetSetDef array_getsets__data [] __attribute__((section(".discard.data"), used)) = {
        {"typecode", (getter) array_get_typecode, ((void *)0),
         "the typecode character used to create the array"},
        {"itemsize", (getter) array_get_itemsize, ((void *)0),
         "the size, in bytes, of one array item"},
        {((void *)0)}
};
extern PyGetSetDef array_getsets [sizeof array_getsets__data / sizeof array_getsets__data[0]];

static PyMethodDef array_methods__data[] __attribute__((section(".discard.data"), used)) = {
        {"append", (PyCFunction)array_append, 0x0008,
         append_doc},
        {"buffer_info", (PyCFunction)array_buffer_info, 0x0004,
         buffer_info_doc},
        {"byteswap", (PyCFunction)array_byteswap, 0x0004,
         byteswap_doc},
        {"__copy__", (PyCFunction)array_copy, 0x0004,
         copy_doc},
        {"count", (PyCFunction)array_count, 0x0008,
         count_doc},
        {"__deepcopy__",(PyCFunction)array_copy, 0x0004,
         copy_doc},
        {"extend", (PyCFunction)array_extend, 0x0008,
         extend_doc},
        {"fromfile", (PyCFunction)array_fromfile, 0x0001,
         fromfile_doc},
        {"fromlist", (PyCFunction)array_fromlist, 0x0008,
         fromlist_doc},
        {"fromstring", (PyCFunction)array_fromstring, 0x0001,
         fromstring_doc},

        {"fromunicode", (PyCFunction)array_fromunicode, 0x0001,
         fromunicode_doc},

        {"index", (PyCFunction)array_index, 0x0008,
         index_doc},
        {"insert", (PyCFunction)array_insert, 0x0001,
         insert_doc},
        {"pop", (PyCFunction)array_pop, 0x0001,
         pop_doc},
        {"read", (PyCFunction)array_fromfile, 0x0001,
         fromfile_doc},
        {"remove", (PyCFunction)array_remove, 0x0008,
         remove_doc},
        {"reverse", (PyCFunction)array_reverse, 0x0004,
         reverse_doc},


        {"tofile", (PyCFunction)array_tofile, 0x0008,
         tofile_doc},
        {"tolist", (PyCFunction)array_tolist, 0x0004,
         tolist_doc},
        {"tostring", (PyCFunction)array_tostring, 0x0004,
         tostring_doc},

        {"tounicode", (PyCFunction)array_tounicode, 0x0004,
         tounicode_doc},

        {"write", (PyCFunction)array_tofile, 0x0008,
         tofile_doc},
        {((void *)0), ((void *)0)}
};
extern PyMethodDef array_methods[sizeof array_methods__data / sizeof array_methods__data[0]];

static PyObject *
array_repr(arrayobject *a)
{
        char buf[256], typecode;
        PyObject *s, *t, *v = ((void *)0);
        int len;

        len = a->ob_size;
        typecode = a->ob_descr->typecode;
        if (len == 0) {
                PyOS_snprintf(buf, sizeof(buf), "array('%c')", typecode);
                return PyString_FromString(buf);
        }

        if (typecode == 'c')
                v = array_tostring(a, ((void *)0));

        else if (typecode == 'u')
                v = array_tounicode(a, ((void *)0));

        else
                v = array_tolist(a, ((void *)0));
        t = PyObject_Repr(v);
        if ((v) == ((void *)0)) ; else if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));

        PyOS_snprintf(buf, sizeof(buf), "array('%c', ", typecode);
        s = PyString_FromString(buf);
        PyString_ConcatAndDel(&s, t);
        PyString_ConcatAndDel(&s, PyString_FromString(")"));
        return s;
}

static PyObject*
array_subscr(arrayobject* self, PyObject* item)
{
        if ((_PyExt_GetObjType((PyObject *)((item))) == (&PyInt_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((item))), (&PyInt_Type)))) {
                long i = (((PyIntObject *)(item))->ob_ival);
                if (i < 0)
                        i += self->ob_size;
                return array_item(self, i);
        }
        else if ((_PyExt_GetObjType((PyObject *)((item))) == (&PyLong_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((item))), (&PyLong_Type)))) {
                long i = PyLong_AsLong(item);
                if (i == -1 && PyErr_Occurred())
                        return ((void *)0);
                if (i < 0)
                        i += self->ob_size;
                return array_item(self, i);
        }
        else if ((_PyExt_GetObjType((PyObject *)((item))) == &PySlice_Type)) {
                int start, stop, step, slicelength, cur, i;
                PyObject* result;
                arrayobject* ar;
                int itemsize = self->ob_descr->itemsize;

                if (PySlice_GetIndicesEx((PySliceObject*)item, self->ob_size,
                                 &start, &stop, &step, &slicelength) < 0) {
                        return ((void *)0);
                }

                if (slicelength <= 0) {
                        return newarrayobject(&Arraytype, 0, self->ob_descr);
                }
                else {
                        result = newarrayobject(&Arraytype, slicelength, self->ob_descr);
                        if (!result) return ((void *)0);

                        ar = (arrayobject*)result;

                        for (cur = start, i = 0; i < slicelength;
                             cur += step, i++) {
                                memcpy(ar->ob_item + i*itemsize,
                                       self->ob_item + cur*itemsize,
                                       itemsize);
                        }

                        return result;
                }
        }
        else {
                PyErr_SetString(PyExc_TypeError,
                                "list indices must be integers");
                return ((void *)0);
        }
}

static int
array_ass_subscr(arrayobject* self, PyObject* item, PyObject* value)
{
        if ((_PyExt_GetObjType((PyObject *)((item))) == (&PyInt_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((item))), (&PyInt_Type)))) {
                long i = (((PyIntObject *)(item))->ob_ival);
                if (i < 0)
                        i += self->ob_size;
                return array_ass_item(self, i, value);
        }
        else if ((_PyExt_GetObjType((PyObject *)((item))) == (&PyLong_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((item))), (&PyLong_Type)))) {
                long i = PyLong_AsLong(item);
                if (i == -1 && PyErr_Occurred())
                        return -1;
                if (i < 0)
                        i += self->ob_size;
                return array_ass_item(self, i, value);
        }
        else if ((_PyExt_GetObjType((PyObject *)((item))) == &PySlice_Type)) {
                int start, stop, step, slicelength;
                int itemsize = self->ob_descr->itemsize;

                if (PySlice_GetIndicesEx((PySliceObject*)item, self->ob_size,
                                 &start, &stop, &step, &slicelength) < 0) {
                        return -1;
                }


                if (step == 1 && ((PySliceObject*)item)->step == (&_Py_NoneStruct))
                        return array_ass_slice(self, start, stop, value);

                if (value == ((void *)0)) {

                        int cur, i, extra;

                        if (slicelength <= 0)
                                return 0;

                        if (step < 0) {
                                stop = start + 1;
                                start = stop + step*(slicelength - 1) - 1;
                                step = -step;
                        }

                        for (cur = start, i = 0; i < slicelength - 1;
                             cur += step, i++) {
                                memmove(self->ob_item + (cur - i)*itemsize,
                                        self->ob_item + (cur + 1)*itemsize,
                                        (step - 1) * itemsize);
                        }
                        extra = self->ob_size - (cur + 1);
                        if (extra > 0) {
                                memmove(self->ob_item + (cur - i)*itemsize,
                                        self->ob_item + (cur + 1)*itemsize,
                                        extra*itemsize);
                        }

                        self->ob_size -= slicelength;
                        self->ob_item = realloc((self->ob_item), (itemsize*self->ob_size) ? (itemsize*self->ob_size) : 1);
                        self->allocated = self->ob_size;

                        return 0;
                }
                else {

                        int cur, i;
                        arrayobject* av;

                        if (!(_PyExt_GetObjType((PyObject *)((value))) == (&Arraytype) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((value))), (&Arraytype)))) {
                                PyErr_Format(PyExc_TypeError,
                             "must assign array (not \"%.200s\") to slice",
                                             _PyExt_GetObjType((PyObject *)(value))->tp_name);
                                return -1;
                        }

                        av = (arrayobject*)value;

                        if (av->ob_size != slicelength) {
                                PyErr_Format(PyExc_ValueError,
            "attempt to assign array of size %d to extended slice of size %d",
                                             av->ob_size, slicelength);
                                return -1;
                        }

                        if (!slicelength)
                                return 0;


                        if (self == av) {
                                value = array_slice(av, 0, av->ob_size);
                                av = (arrayobject*)value;
                        }
                        else {
                                ( (value)->ob_refcnt++);
                        }

                        for (cur = start, i = 0; i < slicelength;
                             cur += step, i++) {
                                memcpy(self->ob_item + cur*itemsize,
                                       av->ob_item + i*itemsize,
                                       itemsize);
                        }

                        if ( --(value)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(value))))->tp_dealloc)((PyObject *)((PyObject *)(value))));

                        return 0;
                }
        }
        else {
                PyErr_SetString(PyExc_TypeError,
                                "list indices must be integers");
                return -1;
        }
}

extern PyMappingMethods array_as_mapping;
static PyMappingMethods array_as_mapping__data __attribute__((section(".discard.data"), used)) = {
        (inquiry)array_length,
        (binaryfunc)array_subscr,
        (objobjargproc)array_ass_subscr
};

static int
array_buffer_getreadbuf(arrayobject *self, int index, const void **ptr)
{
        if ( index != 0 ) {
                PyErr_SetString(PyExc_SystemError,
                                "Accessing non-existent array segment");
                return -1;
        }
        *ptr = (void *)self->ob_item;
        return self->ob_size*self->ob_descr->itemsize;
}

static int
array_buffer_getwritebuf(arrayobject *self, int index, const void **ptr)
{
        if ( index != 0 ) {
                PyErr_SetString(PyExc_SystemError,
                                "Accessing non-existent array segment");
                return -1;
        }
        *ptr = (void *)self->ob_item;
        return self->ob_size*self->ob_descr->itemsize;
}

static int
array_buffer_getsegcount(arrayobject *self, int *lenp)
{
        if ( lenp )
                *lenp = self->ob_size*self->ob_descr->itemsize;
        return 1;
}

extern PySequenceMethods array_as_sequence;
static PySequenceMethods array_as_sequence__data __attribute__((section(".discard.data"), used)) = {
        (inquiry)array_length,
        (binaryfunc)array_concat,
        (intargfunc)array_repeat,
        (intargfunc)array_item,
        (intintargfunc)array_slice,
        (intobjargproc)array_ass_item,
        (intintobjargproc)array_ass_slice,
        (objobjproc)array_contains,
        (binaryfunc)array_inplace_concat,
        (intargfunc)array_inplace_repeat
};

extern PyBufferProcs array_as_buffer;
static PyBufferProcs array_as_buffer__data __attribute__((section(".discard.data"), used)) = {
        (getreadbufferproc)array_buffer_getreadbuf,
        (getwritebufferproc)array_buffer_getwritebuf,
        (getsegcountproc)array_buffer_getsegcount,
};

static PyObject *
array_new(PyTypeObject *type, PyObject *args, PyObject *kwds)
{
        char c;
        PyObject *initial = ((void *)0), *it = ((void *)0);
        struct arraydescr *descr;

        if (kwds != ((void *)0)) {
                int i = PyObject_Size(kwds);
                if (i < 0)
                        return ((void *)0);
                else if (i > 0) {
                        PyErr_SetString(PyExc_TypeError,
                            "array.array constructor takes "
                            "no keyword arguments");
                        return ((void *)0);
                }
        }

        if (!PyArg_ParseTuple(args, "c|O:array", &c, &initial))
                return ((void *)0);

        if (!(initial == ((void *)0) || (_PyExt_GetObjType((PyObject *)((initial))) == (&PyList_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((initial))), (&PyList_Type)))
              || (_PyExt_GetObjType((PyObject *)((initial))) == (&PyString_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((initial))), (&PyString_Type))) || (_PyExt_GetObjType((PyObject *)((initial))) == (&PyTuple_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((initial))), (&PyTuple_Type)))
              || (c == 'u' && (_PyExt_GetObjType((PyObject *)((initial))) == (&PyUnicode_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((initial))), (&PyUnicode_Type)))))) {
                it = PyObject_GetIter(initial);
                if (it == ((void *)0))
                        return ((void *)0);





                initial = ((void *)0);
        }
        for (descr = descriptors; descr->typecode != '\0'; descr++) {
                if (descr->typecode == c) {
                        PyObject *a;
                        int len;

                        if (initial == ((void *)0) || !((_PyExt_GetObjType((PyObject *)((initial))) == (&PyList_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((initial))), (&PyList_Type)))
                                || (_PyExt_GetObjType((PyObject *)((initial))) == (&PyTuple_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((initial))), (&PyTuple_Type)))))
                                len = 0;
                        else
                                len = PySequence_Size(initial);

                        a = newarrayobject(type, len, descr);
                        if (a == ((void *)0))
                                return ((void *)0);

                        if (len > 0) {
                                int i;
                                for (i = 0; i < len; i++) {
                                        PyObject *v =
                                                PySequence_GetItem(initial, i);
                                        if (v == ((void *)0)) {
                                                if ( --(a)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(a))))->tp_dealloc)((PyObject *)((PyObject *)(a))));
                                                return ((void *)0);
                                        }
                                        if (setarrayitem(a, i, v) != 0) {
                                                if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
                                                if ( --(a)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(a))))->tp_dealloc)((PyObject *)((PyObject *)(a))));
                                                return ((void *)0);
                                        }
                                        if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
                                }
                        } else if (initial != ((void *)0) && (_PyExt_GetObjType((PyObject *)((initial))) == (&PyString_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((initial))), (&PyString_Type)))) {
                                PyObject *t_initial = PyTuple_Pack(1,
                                                                    initial);
                                PyObject *v =
                                        array_fromstring((arrayobject *)a,
                                                         t_initial);
                                if ( --(t_initial)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(t_initial))))->tp_dealloc)((PyObject *)((PyObject *)(t_initial))));
                                if (v == ((void *)0)) {
                                        if ( --(a)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(a))))->tp_dealloc)((PyObject *)((PyObject *)(a))));
                                        return ((void *)0);
                                }
                                if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));

                        } else if (initial != ((void *)0) && (_PyExt_GetObjType((PyObject *)((initial))) == (&PyUnicode_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((initial))), (&PyUnicode_Type)))) {
                                int n = (((PyUnicodeObject *)(initial))->length * sizeof(Py_UNICODE));
                                if (n > 0) {
                                        arrayobject *self = (arrayobject *)a;
                                        char *item = self->ob_item;
                                        item = PyMem_Realloc(item, n);
                                        if (item == ((void *)0)) {
                                                PyErr_NoMemory();
                                                if ( --(a)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(a))))->tp_dealloc)((PyObject *)((PyObject *)(a))));
                                                return ((void *)0);
                                        }
                                        self->ob_item = item;
                                        self->ob_size = n / sizeof(Py_UNICODE);
                                        memcpy(item, ((const char *)((PyUnicodeObject *)(initial))->str), n);
                                        self->allocated = self->ob_size;
                                }

                        }
                        if (it != ((void *)0)) {
                                if (array_iter_extend((arrayobject *)a, it) == -1) {
                                        if ( --(it)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(it))))->tp_dealloc)((PyObject *)((PyObject *)(it))));
                                        if ( --(a)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(a))))->tp_dealloc)((PyObject *)((PyObject *)(a))));
                                        return ((void *)0);
                                }
                                if ( --(it)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(it))))->tp_dealloc)((PyObject *)((PyObject *)(it))));
                        }
                        return a;
                }
        }
        PyErr_SetString(PyExc_ValueError,
                "bad typecode (must be c, b, B, u, h, H, i, I, l, L, f or d)");
        return ((void *)0);
}


static char module_doc__data[] __attribute__((section(".discard.data"), used)) = "This module defines an object type which can efficiently represent\nan array of basic values: characters, integers, floating point\nnumbers.  Arrays are sequence types and behave very much like lists,\nexcept that the type of objects stored in them is constrained.  The\ntype is specified at object creation time by using a type code, which\nis a single character.  The following type codes are defined:\n\n    Type code   C Type             Minimum size in bytes \n    'c'         character          1 \n    'b'         signed integer     1 \n    'B'         unsigned integer   1 \n    'u'         Unicode character  2 \n    'h'         signed integer     2 \n    'H'         unsigned integer   2 \n    'i'         signed integer     2 \n    'I'         unsigned integer   2 \n    'l'         signed integer     4 \n    'L'         unsigned integer   4 \n    'f'         floating point     4 \n    'd'         floating point     8 \n\nThe constructor is:\n\narray(typecode [, initializer]) -- create a new array\n";
extern char module_doc[sizeof module_doc__data / sizeof module_doc__data[0]] __asm__("module_doc_383410");
static char arraytype_doc__data[] __attribute__((section(".discard.data"), used)) = "array(typecode [, initializer]) -> array\n\nReturn a new array whose items are restricted by typecode, and\ninitialized from the optional initializer value, which must be a list,\nstring. or iterable over elements of the appropriate type.\n\nArrays represent basic values and behave very much like lists, except\nthe type of objects stored in them is constrained.\n\nMethods:\n\nappend() -- append a new item to the end of the array\nbuffer_info() -- return information giving the current memory info\nbyteswap() -- byteswap all the items of the array\ncount() -- return number of occurences of an object\nextend() -- extend array by appending multiple elements from an iterable\nfromfile() -- read items from a file object\nfromlist() -- append items from the list\nfromstring() -- append items from the string\nindex() -- return index of first occurence of an object\ninsert() -- insert a new item into the array at a provided position\npop() -- remove and return item (default last)\nread() -- DEPRECATED, use fromfile()\nremove() -- remove first occurence of an object\nreverse() -- reverse the order of the items in the array\ntofile() -- write all items to a file object\ntolist() -- return the array converted to an ordinary list\ntostring() -- return the array converted to a string\nwrite() -- DEPRECATED, use tofile()\n\nAttributes:\n\ntypecode -- the typecode character used to create the array\nitemsize -- the length in bytes of one array item\n";
extern char arraytype_doc[sizeof arraytype_doc__data / sizeof arraytype_doc__data[0]];
static PyObject *array_iter(arrayobject *ao);

extern PyTypeObject Arraytype;
static PyTypeObject Arraytype__data __attribute__((section(".discard.data"), used)) = {
        1, ((void *)0),
        0,
        "array.array",
        sizeof(arrayobject),
        0,
        (destructor)array_dealloc,
        0,
        0,
        0,
        0,
        (reprfunc)array_repr,
        0,
        &array_as_sequence,
        &array_as_mapping,
        0,
        0,
        0,
        PyObject_GenericGetAttr,
        0,
        &array_as_buffer,
        ( (1L<<0) | (1L<<1) | (1L<<3) | (1L<<5) | (1L<<6) | (1L<<7) | (1L<<8) | 0 | 0) | (1L<<10) | (1L<<6),
        arraytype_doc,
        0,
        0,
        array_richcompare,
        ((size_t) &((arrayobject *)0)->weakreflist),
        (getiterfunc)array_iter,
        0,
        array_methods,
        0,
        array_getsets,
        0,
        0,
        0,
        0,
        0,
        0,
        PyType_GenericAlloc,
        array_new,
        PyObject_Free,
};




typedef struct {
        int ob_refcnt; struct _typeobject *ob_type;
        long index;
        arrayobject *ao;
        PyObject * (*getitem)(struct arrayobject *, int);
} arrayiterobject;

extern PyTypeObject PyArrayIter_Type;



static PyObject *
array_iter(arrayobject *ao)
{
        arrayiterobject *it;

        if (!(_PyExt_GetObjType((PyObject *)((ao))) == (&Arraytype) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((ao))), (&Arraytype)))) {
                _PyErr_BadInternalCall("Modules/arraymodule.c", 2014);
                return ((void *)0);
        }

        it = ( (arrayiterobject *) _PyObject_GC_New(&PyArrayIter_Type) );
        if (it == ((void *)0))
                return ((void *)0);

        ( (ao)->ob_refcnt++);
        it->ao = ao;
        it->index = 0;
        it->getitem = ao->ob_descr->getitem;
        PyObject_GC_Track(it);
        return (PyObject *)it;
}

static PyObject *
arrayiter_next(arrayiterobject *it)
{
        ((void)0);
        if (it->index < it->ao->ob_size)
                return (*it->getitem)(it->ao, it->index++);
        return ((void *)0);
}

static void
arrayiter_dealloc(arrayiterobject *it)
{
        PyObject_GC_UnTrack(it);
        if ((it->ao) == ((void *)0)) ; else if ( --(it->ao)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(it->ao))))->tp_dealloc)((PyObject *)((PyObject *)(it->ao))));
        PyObject_GC_Del(it);
}

static int
arrayiter_traverse(arrayiterobject *it, visitproc visit, void *arg)
{
        if (it->ao != ((void *)0))
                return visit((PyObject *)(it->ao), arg);
        return 0;
}

extern PyTypeObject PyArrayIter_Type;
static PyTypeObject PyArrayIter_Type__data __attribute__((section(".discard.data"), used)) = {
        1, ((void *)0),
        0,
        "arrayiterator",
        sizeof(arrayiterobject),
        0,

        (destructor)arrayiter_dealloc,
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
        PyObject_GenericGetAttr,
        0,
        0,
        ( (1L<<0) | (1L<<1) | (1L<<3) | (1L<<5) | (1L<<6) | (1L<<7) | (1L<<8) | 0 | 0) | (1L<<14),
        0,
        (traverseproc)arrayiter_traverse,
        0,
        0,
        0,
        PyObject_SelfIter,
        (iternextfunc)arrayiter_next,
        0,
};





static PyMethodDef a_methods__data[] __attribute__((section(".discard.data"), used)) = {
    {((void *)0), ((void *)0), 0, ((void *)0)}
};
extern PyMethodDef a_methods[sizeof a_methods__data / sizeof a_methods__data[0]];
void
initarray(void);
void
initarray__c(void) __attribute__((section(".discard.text")));



void
initarray__c(void)
{
        PyObject *m;

        Arraytype.ob_type = &PyType_Type;
        PyArrayIter_Type.ob_type = &PyType_Type;
        m = Py_InitModule4("array", a_methods, module_doc, (PyObject *)((void *)0), 1012);

        ( ((PyObject *)&Arraytype)->ob_refcnt++);
        PyModule_AddObject(m, "ArrayType", (PyObject *)&Arraytype);
        ( ((PyObject *)&Arraytype)->ob_refcnt++);
        PyModule_AddObject(m, "array", (PyObject *)&Arraytype);

}
INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Modules/arraymodule", initarray);



void Modules_arraymodule__keep(void) __attribute__((section(".discard.asm"), noinline));
void Modules_arraymodule__keep(void)
{
}

/* names the asm (data blob, other units) uses for this unit's static functions and strings:
   from a discarded function output last, after the string labels (psp-as resolves no forward .set) */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl BB_getitem\n"
            ".globl BB_setitem\n"
            ".globl HH_getitem\n"
            ".globl HH_setitem\n"
            ".globl II_getitem\n"
            ".globl II_setitem\n"
            ".globl LL_getitem\n"
            ".globl LL_setitem\n"
            ".globl array_append\n"
            ".globl array_ass_item\n"
            ".globl array_ass_slice\n"
            ".globl array_ass_subscr\n"
            ".globl array_buffer_getreadbuf\n"
            ".globl array_buffer_getsegcount\n"
            ".globl array_buffer_getwritebuf\n"
            ".globl array_buffer_info\n"
            ".globl array_byteswap\n"
            ".globl array_concat\n"
            ".globl array_contains\n"
            ".globl array_copy\n"
            ".globl array_count\n"
            ".globl array_dealloc\n"
            ".globl array_do_extend\n"
            ".globl array_extend\n"
            ".globl array_fromfile\n"
            ".globl array_fromlist\n"
            ".globl array_fromstring\n"
            ".globl array_fromunicode\n"
            ".globl array_get_itemsize\n"
            ".globl array_get_typecode\n"
            ".globl array_index\n"
            ".globl array_inplace_concat\n"
            ".globl array_inplace_repeat\n"
            ".globl array_insert\n"
            ".globl array_item\n"
            ".globl array_iter\n"
            ".globl array_length\n"
            ".globl array_new\n"
            ".globl array_pop\n"
            ".globl array_remove\n"
            ".globl array_repeat\n"
            ".globl array_repr\n"
            ".globl array_reverse\n"
            ".globl array_richcompare\n"
            ".globl array_slice\n"
            ".globl array_subscr\n"
            ".globl array_tofile\n"
            ".globl array_tolist\n"
            ".globl array_tostring\n"
            ".globl array_tounicode\n"
            ".globl arrayiter_dealloc\n"
            ".globl arrayiter_next\n"
            ".globl arrayiter_traverse\n"
            ".globl b_getitem\n"
            ".globl b_setitem\n"
            ".globl c_getitem\n"
            ".globl c_setitem\n"
            ".globl d_getitem\n"
            ".globl d_setitem\n"
            ".globl f_getitem\n"
            ".globl f_setitem\n"
            ".globl h_getitem\n"
            ".globl h_setitem\n"
            ".globl i_getitem\n"
            ".globl i_setitem\n"
            ".globl ins1_12D940\nins1_12D940 = ins1\n"
            ".globl l_getitem\n"
            ".globl l_setitem\n"
            ".globl newarrayobject\n"
            ".globl u_getitem\n"
            ".globl u_setitem\n"
            ".globl D_002FB654\nD_002FB654 = $LC6\n"
            ".globl D_002FB688\nD_002FB688 = $LC16\n"
            ".globl D_002FB694\nD_002FB694 = $LC17\n"
            ".globl D_002FB6C4\nD_002FB6C4 = $LC18\n"
            ".globl D_002FB6D0\nD_002FB6D0 = $LC19\n"
            ".globl D_002FB6F8\nD_002FB6F8 = $LC20\n"
            ".globl D_002FB700\nD_002FB700 = $LC21\n"
            ".globl D_002FB70C\nD_002FB70C = $LC22\n"
            ".globl D_002FB718\nD_002FB718 = $LC23\n"
            ".globl D_002FB724\nD_002FB724 = $LC24\n"
            ".globl D_002FB72C\nD_002FB72C = $LC25\n"
            ".globl D_002FB73C\nD_002FB73C = $LC26\n"
            ".globl D_002FB744\nD_002FB744 = $LC27\n"
            ".globl D_002FB750\nD_002FB750 = $LC28\n"
            ".globl D_002FB75C\nD_002FB75C = $LC29\n"
            ".globl D_002FB768\nD_002FB768 = $LC30\n"
            ".globl D_002FB774\nD_002FB774 = $LC31\n"
            ".globl D_002FB77C\nD_002FB77C = $LC32\n"
            ".globl D_002FB784\nD_002FB784 = $LC33\n"
            ".globl D_002FB788\nD_002FB788 = $LC34\n"
            ".globl D_002FB790\nD_002FB790 = $LC35\n"
            ".globl D_002FB798\nD_002FB798 = $LC36\n"
            ".globl D_002FB7A0\nD_002FB7A0 = $LC37\n"
            ".globl D_002FB7A8\nD_002FB7A8 = $LC38\n"
            ".globl D_002FB7B0\nD_002FB7B0 = $LC39\n"
            ".globl D_002FB7BC\nD_002FB7BC = $LC40\n"
            ".globl D_002FB7C8\nD_002FB7C8 = $LC41\n"
            ".globl D_002FB7D0\nD_002FB7D0 = $LC54\n"
            ".globl D_002FB7DC\nD_002FB7DC = $LC55\n"
            ".globl D_002FB7EC\nD_002FB7EC = $LC79\n"
            ".globl D_002FB7F4\nD_002FB7F4 = $LC80\n"
            ".globl D_002FB800\nD_002FB800 = $LC56\n"
            ".globl D_002FB81C\nD_002FB81C = $LC57\n"
            ".globl D_002FB83C\nD_002FB83C = $LC58\n"
            ".globl D_002FB860\nD_002FB860 = $LC59\n"
            ".globl D_002FB884\nD_002FB884 = $LC60\n"
            ".globl D_002FB8A4\nD_002FB8A4 = $LC61\n"
            ".globl D_002FB8CC\nD_002FB8CC = $LC62\n"
            ".globl D_002FB8F4\nD_002FB8F4 = $LC63\n"
            ".globl D_002FB914\nD_002FB914 = $LC64\n"
            ".globl D_002FB938\nD_002FB938 = $LC65\n"
            ".globl D_002FB960\nD_002FB960 = $LC0\n"
            ".globl D_002FB980\nD_002FB980 = $LC1\n"
            ".globl D_002FB9A4\nD_002FB9A4 = $LC3\n"
            ".globl D_002FB9C8\nD_002FB9C8 = $LC66\n"
            ".globl D_002FB9E4\nD_002FB9E4 = $LC67\n"
            ".globl D_002FBA00\nD_002FBA00 = $LC5\n"
            ".globl D_002FBA30\nD_002FBA30 = $LC46\n"
            ".globl D_002FBA4C\nD_002FBA4C = $LC68\n"
            ".globl D_002FBA7C\nD_002FBA7C = $LC48\n"
            ".globl D_002FBAA0\nD_002FBAA0 = $LC70\n"
            ".globl D_002FBAD0\nD_002FBAD0 = $LC71\n"
            ".globl D_002FBAF0\nD_002FBAF0 = $LC72\n"
            ".globl D_002FBB10\nD_002FBB10 = $LC73\n"
            ".globl D_002FBB18\nD_002FBB18 = $LC75\n"
            ".globl D_002FBB30\nD_002FBB30 = $LC74\n"
            ".globl D_002FBB48\nD_002FBB48 = $LC76\n"
            ".globl D_002FBB54\nD_002FBB54 = $LC7\n"
            ".globl D_002FBB80\nD_002FBB80 = $LC8\n"
            ".globl D_002FBB8C\nD_002FBB8C = $LC10\n"
            ".globl D_002FBBA8\nD_002FBBA8 = $LC9\n"
            ".globl D_002FBBC0\nD_002FBBC0 = $LC77\n"
            ".globl D_002FBBD8\nD_002FBBD8 = $LC11\n"
            ".globl D_002FBBEC\nD_002FBBEC = $LC12\n"
            ".globl D_002FBBFC\nD_002FBBFC = $LC13\n"
            ".globl D_002FBC28\nD_002FBC28 = $LC14\n"
            ".globl D_002FBC38\nD_002FBC38 = $LC15\n"
            ".globl D_002FBC6C\nD_002FBC6C = $LC43\n"
            ".globl D_002FBCA0\nD_002FBCA0 = $LC44\n"
            ".globl D_002FBCB0\nD_002FBCB0 = $LC45\n"
            ".globl D_002FBCB4\nD_002FBCB4 = $LC42\n"
            ".globl D_002FBCC0\nD_002FBCC0 = $LC47\n"
            ".globl D_002FBCE0\nD_002FBCE0 = $LC50\n"
            ".globl D_002FBD20\nD_002FBD20 = $LC49\n"
            ".globl D_002FBD4C\nD_002FBD4C = $LC78\n"
            ".globl D_002FBD74\nD_002FBD74 = $LC52\n"
            ".globl D_002FBD80\nD_002FBD80 = $LC53\n"
            ".globl D_002FBDBC\nD_002FBDBC = $LC51\n"
            ".globl D_002FBDF0\nD_002FBDF0 = $LC69\n"
            ".globl D_002FB7B4\nD_002FB7B4 = $LC39 + 4\n"
            ".globl D_002FBA18\nD_002FBA18 = $LC5 + 24\n");
}
