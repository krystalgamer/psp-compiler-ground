/* Modules/binascii.c: Python 2.4.1's Modules/binascii.c, preprocessed (tmp/hotpixel/ppy.sh: psp newlib headers, the module's
   pyconfig.h, -DNDEBUG) with zslide's _PyExt_GetObjType/_PyExt_SetObjType accessors for ob_type (and
   _PyExt_Get/SetInstanceClass for in_class).  File-scope data stays in the asm data blob (extern); the
   initializers are kept in .discard.data copies for the order of the strings they point to. */
/* cflags: -O3 -fno-strict-aliasing */

__asm__(".include \"include/labels.inc\"\n");
/* the asm functions' own rodata (splat moved strings and constants only one function uses into its .s) is
   emitted by its C copy F__c when gcc would (strings at expansion, constant pools at output): their data
   labels go to a discarded section */
__asm__(".purgem dlabel\n.purgem enddlabel\n.purgem nonmatching\n.macro dlabel label, visibility=global\n.section .discard.rodata\n.endm\n.macro enddlabel label\n.endm\n.macro nonmatching label, size=1\n.endm\n");
#define INCLUDE_ASM(FOLDER, NAME) __asm__(".pushsection .text\n.set noat\n.set noreorder\n.include \"" FOLDER "/" #NAME ".s\"\n.set reorder\n.set at\n.popsection\n")
#define INCLUDE_RODATA(FOLDER, NAME) __asm__(".pushsection .rodata\n.include \"" FOLDER "/" #NAME ".s\"\n.popsection\n")
/* in a deferred wrapper NAME##__asm (section .discard.asm): NAME into .text where gcc outputs the wrapper */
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


long _Py_HashDouble(double);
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

double _PyUnicodeUCS2_ToNumeric(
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
PyObject * PyLong_FromDouble(double);
long PyLong_AsLong(PyObject *);
unsigned long PyLong_AsUnsignedLong(PyObject *);
unsigned long PyLong_AsUnsignedLongMask(PyObject *);







double _PyLong_AsScaledDouble(PyObject *vv, int *e);

double PyLong_AsDouble(PyObject *);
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


PyObject * PyFloat_FromDouble(double);



double PyFloat_AsDouble(PyObject *);






void PyFloat_AsReprString(char*, PyFloatObject *v);






void PyFloat_AsString(char*, PyFloatObject *v);
int _PyFloat_Pack4(double x, unsigned char *p, int le);
int _PyFloat_Pack8(double x, unsigned char *p, int le);
double _PyFloat_Unpack4(const unsigned char *p, int le);
double _PyFloat_Unpack8(const unsigned char *p, int le);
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
PyObject * PyComplex_FromDoubles(double real, double imag);

double PyComplex_RealAsDouble(PyObject *op);
double PyComplex_ImagAsDouble(PyObject *op);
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
double PyOS_ascii_strtod(const char *str, char **ptr);
double PyOS_ascii_atof(const char *str);
char * PyOS_ascii_formatd(char *buffer, int buf_len, const char *format, double d);
int _Py_Mangle(char *p, char *name, char *buffer, size_t maxlen);
extern PyObject *Error __asm__("Error_42EE14");
extern PyObject *Incomplete;
static unsigned char table_a2b_hqx__data[256] __attribute__((section(".discard.data"), used)) = {

        0x7D, 0x7D, 0x7D, 0x7D, 0x7D, 0x7D, 0x7D, 0x7D,

        0x7D, 0x7D, 0x7E, 0x7D, 0x7D, 0x7E, 0x7D, 0x7D,

        0x7D, 0x7D, 0x7D, 0x7D, 0x7D, 0x7D, 0x7D, 0x7D,

        0x7D, 0x7D, 0x7D, 0x7D, 0x7D, 0x7D, 0x7D, 0x7D,

        0x7D, 0x00, 0x01, 0x02, 0x03, 0x04, 0x05, 0x06,

        0x07, 0x08, 0x09, 0x0A, 0x0B, 0x0C, 0x7D, 0x7D,

        0x0D, 0x0E, 0x0F, 0x10, 0x11, 0x12, 0x13, 0x7D,

        0x14, 0x15, 0x7F, 0x7D, 0x7D, 0x7D, 0x7D, 0x7D,

        0x16, 0x17, 0x18, 0x19, 0x1A, 0x1B, 0x1C, 0x1D,

        0x1E, 0x1F, 0x20, 0x21, 0x22, 0x23, 0x24, 0x7D,

        0x25, 0x26, 0x27, 0x28, 0x29, 0x2A, 0x2B, 0x7D,

        0x2C, 0x2D, 0x2E, 0x2F, 0x7D, 0x7D, 0x7D, 0x7D,

        0x30, 0x31, 0x32, 0x33, 0x34, 0x35, 0x36, 0x7D,

        0x37, 0x38, 0x39, 0x3A, 0x3B, 0x3C, 0x7D, 0x7D,

        0x3D, 0x3E, 0x3F, 0x7D, 0x7D, 0x7D, 0x7D, 0x7D,

        0x7D, 0x7D, 0x7D, 0x7D, 0x7D, 0x7D, 0x7D, 0x7D,
        0x7D, 0x7D, 0x7D, 0x7D, 0x7D, 0x7D, 0x7D, 0x7D,
        0x7D, 0x7D, 0x7D, 0x7D, 0x7D, 0x7D, 0x7D, 0x7D,
        0x7D, 0x7D, 0x7D, 0x7D, 0x7D, 0x7D, 0x7D, 0x7D,
        0x7D, 0x7D, 0x7D, 0x7D, 0x7D, 0x7D, 0x7D, 0x7D,
        0x7D, 0x7D, 0x7D, 0x7D, 0x7D, 0x7D, 0x7D, 0x7D,
        0x7D, 0x7D, 0x7D, 0x7D, 0x7D, 0x7D, 0x7D, 0x7D,
        0x7D, 0x7D, 0x7D, 0x7D, 0x7D, 0x7D, 0x7D, 0x7D,
        0x7D, 0x7D, 0x7D, 0x7D, 0x7D, 0x7D, 0x7D, 0x7D,
        0x7D, 0x7D, 0x7D, 0x7D, 0x7D, 0x7D, 0x7D, 0x7D,
        0x7D, 0x7D, 0x7D, 0x7D, 0x7D, 0x7D, 0x7D, 0x7D,
        0x7D, 0x7D, 0x7D, 0x7D, 0x7D, 0x7D, 0x7D, 0x7D,
        0x7D, 0x7D, 0x7D, 0x7D, 0x7D, 0x7D, 0x7D, 0x7D,
        0x7D, 0x7D, 0x7D, 0x7D, 0x7D, 0x7D, 0x7D, 0x7D,
        0x7D, 0x7D, 0x7D, 0x7D, 0x7D, 0x7D, 0x7D, 0x7D,
        0x7D, 0x7D, 0x7D, 0x7D, 0x7D, 0x7D, 0x7D, 0x7D,
        0x7D, 0x7D, 0x7D, 0x7D, 0x7D, 0x7D, 0x7D, 0x7D,
};
extern unsigned char table_a2b_hqx[256];

static unsigned char table_b2a_hqx__data[] __attribute__((section(".discard.data"), used)) =
"!\"#$%&'()*+,-012345689@ABCDEFGHIJKLMNPQRSTUVXYZ[`abcdefhijklmpqr";
extern unsigned char table_b2a_hqx[sizeof table_b2a_hqx__data / sizeof table_b2a_hqx__data[0]];

static char table_a2b_base64__data[] __attribute__((section(".discard.data"), used)) = {
        -1,-1,-1,-1, -1,-1,-1,-1, -1,-1,-1,-1, -1,-1,-1,-1,
        -1,-1,-1,-1, -1,-1,-1,-1, -1,-1,-1,-1, -1,-1,-1,-1,
        -1,-1,-1,-1, -1,-1,-1,-1, -1,-1,-1,62, -1,-1,-1,63,
        52,53,54,55, 56,57,58,59, 60,61,-1,-1, -1, 0,-1,-1,
        -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9,10, 11,12,13,14,
        15,16,17,18, 19,20,21,22, 23,24,25,-1, -1,-1,-1,-1,
        -1,26,27,28, 29,30,31,32, 33,34,35,36, 37,38,39,40,
        41,42,43,44, 45,46,47,48, 49,50,51,-1, -1,-1,-1,-1
};
extern char table_a2b_base64[sizeof table_a2b_base64__data / sizeof table_a2b_base64__data[0]];






static unsigned char table_b2a_base64__data[] __attribute__((section(".discard.data"), used)) =
"ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/";
extern unsigned char table_b2a_base64[sizeof table_b2a_base64__data / sizeof table_b2a_base64__data[0]];



static unsigned short crctab_hqx__data[256] __attribute__((section(".discard.data"), used)) = {
        0x0000, 0x1021, 0x2042, 0x3063, 0x4084, 0x50a5, 0x60c6, 0x70e7,
        0x8108, 0x9129, 0xa14a, 0xb16b, 0xc18c, 0xd1ad, 0xe1ce, 0xf1ef,
        0x1231, 0x0210, 0x3273, 0x2252, 0x52b5, 0x4294, 0x72f7, 0x62d6,
        0x9339, 0x8318, 0xb37b, 0xa35a, 0xd3bd, 0xc39c, 0xf3ff, 0xe3de,
        0x2462, 0x3443, 0x0420, 0x1401, 0x64e6, 0x74c7, 0x44a4, 0x5485,
        0xa56a, 0xb54b, 0x8528, 0x9509, 0xe5ee, 0xf5cf, 0xc5ac, 0xd58d,
        0x3653, 0x2672, 0x1611, 0x0630, 0x76d7, 0x66f6, 0x5695, 0x46b4,
        0xb75b, 0xa77a, 0x9719, 0x8738, 0xf7df, 0xe7fe, 0xd79d, 0xc7bc,
        0x48c4, 0x58e5, 0x6886, 0x78a7, 0x0840, 0x1861, 0x2802, 0x3823,
        0xc9cc, 0xd9ed, 0xe98e, 0xf9af, 0x8948, 0x9969, 0xa90a, 0xb92b,
        0x5af5, 0x4ad4, 0x7ab7, 0x6a96, 0x1a71, 0x0a50, 0x3a33, 0x2a12,
        0xdbfd, 0xcbdc, 0xfbbf, 0xeb9e, 0x9b79, 0x8b58, 0xbb3b, 0xab1a,
        0x6ca6, 0x7c87, 0x4ce4, 0x5cc5, 0x2c22, 0x3c03, 0x0c60, 0x1c41,
        0xedae, 0xfd8f, 0xcdec, 0xddcd, 0xad2a, 0xbd0b, 0x8d68, 0x9d49,
        0x7e97, 0x6eb6, 0x5ed5, 0x4ef4, 0x3e13, 0x2e32, 0x1e51, 0x0e70,
        0xff9f, 0xefbe, 0xdfdd, 0xcffc, 0xbf1b, 0xaf3a, 0x9f59, 0x8f78,
        0x9188, 0x81a9, 0xb1ca, 0xa1eb, 0xd10c, 0xc12d, 0xf14e, 0xe16f,
        0x1080, 0x00a1, 0x30c2, 0x20e3, 0x5004, 0x4025, 0x7046, 0x6067,
        0x83b9, 0x9398, 0xa3fb, 0xb3da, 0xc33d, 0xd31c, 0xe37f, 0xf35e,
        0x02b1, 0x1290, 0x22f3, 0x32d2, 0x4235, 0x5214, 0x6277, 0x7256,
        0xb5ea, 0xa5cb, 0x95a8, 0x8589, 0xf56e, 0xe54f, 0xd52c, 0xc50d,
        0x34e2, 0x24c3, 0x14a0, 0x0481, 0x7466, 0x6447, 0x5424, 0x4405,
        0xa7db, 0xb7fa, 0x8799, 0x97b8, 0xe75f, 0xf77e, 0xc71d, 0xd73c,
        0x26d3, 0x36f2, 0x0691, 0x16b0, 0x6657, 0x7676, 0x4615, 0x5634,
        0xd94c, 0xc96d, 0xf90e, 0xe92f, 0x99c8, 0x89e9, 0xb98a, 0xa9ab,
        0x5844, 0x4865, 0x7806, 0x6827, 0x18c0, 0x08e1, 0x3882, 0x28a3,
        0xcb7d, 0xdb5c, 0xeb3f, 0xfb1e, 0x8bf9, 0x9bd8, 0xabbb, 0xbb9a,
        0x4a75, 0x5a54, 0x6a37, 0x7a16, 0x0af1, 0x1ad0, 0x2ab3, 0x3a92,
        0xfd2e, 0xed0f, 0xdd6c, 0xcd4d, 0xbdaa, 0xad8b, 0x9de8, 0x8dc9,
        0x7c26, 0x6c07, 0x5c64, 0x4c45, 0x3ca2, 0x2c83, 0x1ce0, 0x0cc1,
        0xef1f, 0xff3e, 0xcf5d, 0xdf7c, 0xaf9b, 0xbfba, 0x8fd9, 0x9ff8,
        0x6e17, 0x7e36, 0x4e55, 0x5e74, 0x2e93, 0x3eb2, 0x0ed1, 0x1ef0,
};
extern unsigned short crctab_hqx[256];

static char doc_a2b_uu__data[] __attribute__((section(".discard.data"), used)) = "(ascii) -> bin. Decode a line of uuencoded data";
extern char doc_a2b_uu[sizeof doc_a2b_uu__data / sizeof doc_a2b_uu__data[0]];
static PyObject *
binascii_a2b_uu(PyObject *self, PyObject *args);
static PyObject *
binascii_a2b_uu__c(PyObject *self, PyObject *args) __attribute__((section(".discard.text")));
static void binascii_a2b_uu__asm(void) __attribute__((section(".discard.asm")));


static PyObject *
binascii_a2b_uu__c(PyObject *self, PyObject *args)
{
        unsigned char *ascii_data, *bin_data;
        int leftbits = 0;
        unsigned char this_ch;
        unsigned int leftchar = 0;
        PyObject *rv;
        int ascii_len, bin_len;

        if ( !PyArg_ParseTuple(args, "t#:a2b_uu", &ascii_data, &ascii_len) )
                return ((void *)0);


        bin_len = (*ascii_data++ - ' ') & 077;
        ascii_len--;


        if ( (rv=PyString_FromStringAndSize(((void *)0), bin_len)) == ((void *)0) )
                return ((void *)0);
        bin_data = (unsigned char *)PyString_AsString(rv);

        for( ; bin_len > 0 ; ascii_len--, ascii_data++ ) {

                this_ch = (ascii_len > 0) ? *ascii_data : 0;
                if ( this_ch == '\n' || this_ch == '\r' || ascii_len <= 0) {




                        this_ch = 0;
                } else {





                        if ( this_ch < ' ' || this_ch > (' ' + 64)) {
                                PyErr_SetString(Error, "Illegal char");
                                if ( --(rv)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(rv))))->tp_dealloc)((PyObject *)((PyObject *)(rv))));
                                return ((void *)0);
                        }
                        this_ch = (this_ch - ' ') & 077;
                }




                leftchar = (leftchar << 6) | (this_ch);
                leftbits += 6;
                if ( leftbits >= 8 ) {
                        leftbits -= 8;
                        *bin_data++ = (leftchar >> leftbits) & 0xff;
                        leftchar &= ((1 << leftbits) - 1);
                        bin_len--;
                }
        }




        while( ascii_len-- > 0 ) {
                this_ch = *ascii_data++;

                if ( this_ch != ' ' && this_ch != ' '+64 &&
                     this_ch != '\n' && this_ch != '\r' ) {
                        PyErr_SetString(Error, "Trailing garbage");
                        if ( --(rv)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(rv))))->tp_dealloc)((PyObject *)((PyObject *)(rv))));
                        return ((void *)0);
                }
        }
        return rv;
}
static void binascii_a2b_uu__asm(void)
{
    DEFER_INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Modules/binascii", binascii_a2b_uu);
}


static char doc_b2a_uu__data[] __attribute__((section(".discard.data"), used)) = "(bin) -> ascii. Uuencode line of data";
extern char doc_b2a_uu[sizeof doc_b2a_uu__data / sizeof doc_b2a_uu__data[0]];

static PyObject *
binascii_b2a_uu(PyObject *self, PyObject *args)
{
        unsigned char *ascii_data, *bin_data;
        int leftbits = 0;
        unsigned char this_ch;
        unsigned int leftchar = 0;
        PyObject *rv;
        int bin_len;

        if ( !PyArg_ParseTuple(args, "s#:b2a_uu", &bin_data, &bin_len) )
                return ((void *)0);
        if ( bin_len > 45 ) {

                PyErr_SetString(Error, "At most 45 bytes at once");
                return ((void *)0);
        }


        if ( (rv=PyString_FromStringAndSize(((void *)0), bin_len*2+2)) == ((void *)0) )
                return ((void *)0);
        ascii_data = (unsigned char *)PyString_AsString(rv);


        *ascii_data++ = ' ' + (bin_len & 077);

        for( ; bin_len > 0 || leftbits != 0 ; bin_len--, bin_data++ ) {

                if ( bin_len > 0 )
                        leftchar = (leftchar << 8) | *bin_data;
                else
                        leftchar <<= 8;
                leftbits += 8;


                while ( leftbits >= 6 ) {
                        this_ch = (leftchar >> (leftbits-6)) & 0x3f;
                        leftbits -= 6;
                        *ascii_data++ = this_ch + ' ';
                }
        }
        *ascii_data++ = '\n';

        _PyString_Resize(&rv, (ascii_data -
                               (unsigned char *)PyString_AsString(rv)));
        return rv;
}


static int
binascii_find_valid(unsigned char *s, int slen, int num)
{




        int ret = -1;
        unsigned char c, b64val;

        while ((slen > 0) && (ret == -1)) {
                c = *s;
                b64val = table_a2b_base64[c & 0x7f];
                if ( ((c <= 0x7f) && (b64val != (unsigned char)-1)) ) {
                        if (num == 0)
                                ret = *s;
                        num--;
                }

                s++;
                slen--;
        }
        return ret;
}

static char doc_a2b_base64__data[] __attribute__((section(".discard.data"), used)) = "(ascii) -> bin. Decode a line of base64 data";
extern char doc_a2b_base64[sizeof doc_a2b_base64__data / sizeof doc_a2b_base64__data[0]];
static PyObject *
binascii_a2b_base64(PyObject *self, PyObject *args);
static PyObject *
binascii_a2b_base64__c(PyObject *self, PyObject *args) __attribute__((section(".discard.text")));
static void binascii_a2b_base64__asm(void) __attribute__((section(".discard.asm")));


static PyObject *
binascii_a2b_base64__c(PyObject *self, PyObject *args)
{
        unsigned char *ascii_data, *bin_data;
        int leftbits = 0;
        unsigned char this_ch;
        unsigned int leftchar = 0;
        PyObject *rv;
        int ascii_len, bin_len;
        int quad_pos = 0;

        if ( !PyArg_ParseTuple(args, "t#:a2b_base64", &ascii_data, &ascii_len) )
                return ((void *)0);

        bin_len = ((ascii_len+3)/4)*3;


        if ( (rv=PyString_FromStringAndSize(((void *)0), bin_len)) == ((void *)0) )
                return ((void *)0);
        bin_data = (unsigned char *)PyString_AsString(rv);
        bin_len = 0;

        for( ; ascii_len > 0; ascii_len--, ascii_data++) {
                this_ch = *ascii_data;

                if (this_ch > 0x7f ||
                    this_ch == '\r' || this_ch == '\n' || this_ch == ' ')
                        continue;




                if (this_ch == '=') {
                        if ( (quad_pos < 2) ||
                             ((quad_pos == 2) &&
                              (binascii_find_valid(ascii_data, ascii_len, 1)
                               != '=')) )
                        {
                                continue;
                        }
                        else {




                                leftbits = 0;
                                break;
                        }
                }

                this_ch = table_a2b_base64[*ascii_data];
                if ( this_ch == (unsigned char) -1 )
                        continue;





                quad_pos = (quad_pos + 1) & 0x03;
                leftchar = (leftchar << 6) | (this_ch);
                leftbits += 6;

                if ( leftbits >= 8 ) {
                        leftbits -= 8;
                        *bin_data++ = (leftchar >> leftbits) & 0xff;
                        bin_len++;
                        leftchar &= ((1 << leftbits) - 1);
                }
        }

        if (leftbits != 0) {
                PyErr_SetString(Error, "Incorrect padding");
                if ( --(rv)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(rv))))->tp_dealloc)((PyObject *)((PyObject *)(rv))));
                return ((void *)0);
        }





        if (bin_len > 0)
                _PyString_Resize(&rv, bin_len);
        else {
                if ( --(rv)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(rv))))->tp_dealloc)((PyObject *)((PyObject *)(rv))));
                rv = PyString_FromString("");
        }
        return rv;
}
static void binascii_a2b_base64__asm(void)
{
    DEFER_INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Modules/binascii", binascii_a2b_base64);
}


static char doc_b2a_base64__data[] __attribute__((section(".discard.data"), used)) = "(bin) -> ascii. Base64-code line of data";
extern char doc_b2a_base64[sizeof doc_b2a_base64__data / sizeof doc_b2a_base64__data[0]];

static PyObject *
binascii_b2a_base64(PyObject *self, PyObject *args)
{
        unsigned char *ascii_data, *bin_data;
        int leftbits = 0;
        unsigned char this_ch;
        unsigned int leftchar = 0;
        PyObject *rv;
        int bin_len;

        if ( !PyArg_ParseTuple(args, "s#:b2a_base64", &bin_data, &bin_len) )
                return ((void *)0);
        if ( bin_len > (2147483647/2 - sizeof(PyStringObject) - 3) ) {
                PyErr_SetString(Error, "Too much data for base64 line");
                return ((void *)0);
        }




        if ( (rv=PyString_FromStringAndSize(((void *)0), bin_len*2 + 3)) == ((void *)0) )
                return ((void *)0);
        ascii_data = (unsigned char *)PyString_AsString(rv);

        for( ; bin_len > 0 ; bin_len--, bin_data++ ) {

                leftchar = (leftchar << 8) | *bin_data;
                leftbits += 8;


                while ( leftbits >= 6 ) {
                        this_ch = (leftchar >> (leftbits-6)) & 0x3f;
                        leftbits -= 6;
                        *ascii_data++ = table_b2a_base64[this_ch];
                }
        }
        if ( leftbits == 2 ) {
                *ascii_data++ = table_b2a_base64[(leftchar&3) << 4];
                *ascii_data++ = '=';
                *ascii_data++ = '=';
        } else if ( leftbits == 4 ) {
                *ascii_data++ = table_b2a_base64[(leftchar&0xf) << 2];
                *ascii_data++ = '=';
        }
        *ascii_data++ = '\n';

        _PyString_Resize(&rv, (ascii_data -
                               (unsigned char *)PyString_AsString(rv)));
        return rv;
}

static char doc_a2b_hqx__data[] __attribute__((section(".discard.data"), used)) = "ascii -> bin, done. Decode .hqx coding";
extern char doc_a2b_hqx[sizeof doc_a2b_hqx__data / sizeof doc_a2b_hqx__data[0]];

static PyObject *
binascii_a2b_hqx(PyObject *self, PyObject *args)
{
        unsigned char *ascii_data, *bin_data;
        int leftbits = 0;
        unsigned char this_ch;
        unsigned int leftchar = 0;
        PyObject *rv;
        int len;
        int done = 0;

        if ( !PyArg_ParseTuple(args, "t#:a2b_hqx", &ascii_data, &len) )
                return ((void *)0);




        if ( (rv=PyString_FromStringAndSize(((void *)0), len+2)) == ((void *)0) )
                return ((void *)0);
        bin_data = (unsigned char *)PyString_AsString(rv);

        for( ; len > 0 ; len--, ascii_data++ ) {

                this_ch = table_a2b_hqx[*ascii_data];
                if ( this_ch == 0x7E )
                        continue;
                if ( this_ch == 0x7D ) {
                        PyErr_SetString(Error, "Illegal char");
                        if ( --(rv)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(rv))))->tp_dealloc)((PyObject *)((PyObject *)(rv))));
                        return ((void *)0);
                }
                if ( this_ch == 0x7F ) {

                        done = 1;
                        break;
                }


                leftchar = (leftchar << 6) | (this_ch);
                leftbits += 6;
                if ( leftbits >= 8 ) {
                        leftbits -= 8;
                        *bin_data++ = (leftchar >> leftbits) & 0xff;
                        leftchar &= ((1 << leftbits) - 1);
                }
        }

        if ( leftbits && !done ) {
                PyErr_SetString(Incomplete,
                                "String has incomplete number of bytes");
                if ( --(rv)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(rv))))->tp_dealloc)((PyObject *)((PyObject *)(rv))));
                return ((void *)0);
        }
        _PyString_Resize(
                &rv, (bin_data - (unsigned char *)PyString_AsString(rv)));
        if (rv) {
                PyObject *rrv = Py_BuildValue("Oi", rv, done);
                if ( --(rv)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(rv))))->tp_dealloc)((PyObject *)((PyObject *)(rv))));
                return rrv;
        }

        return ((void *)0);
}

static char doc_rlecode_hqx__data[] __attribute__((section(".discard.data"), used)) = "Binhex RLE-code binary data";
extern char doc_rlecode_hqx[sizeof doc_rlecode_hqx__data / sizeof doc_rlecode_hqx__data[0]];

static PyObject *
binascii_rlecode_hqx(PyObject *self, PyObject *args)
{
        unsigned char *in_data, *out_data;
        PyObject *rv;
        unsigned char ch;
        int in, inend, len;

        if ( !PyArg_ParseTuple(args, "s#:rlecode_hqx", &in_data, &len) )
                return ((void *)0);


        if ( (rv=PyString_FromStringAndSize(((void *)0), len*2+2)) == ((void *)0) )
                return ((void *)0);
        out_data = (unsigned char *)PyString_AsString(rv);

        for( in=0; in<len; in++) {
                ch = in_data[in];
                if ( ch == 0x90 ) {

                        *out_data++ = 0x90;
                        *out_data++ = 0;
                } else {

                        for(inend=in+1;
                            inend<len && in_data[inend] == ch &&
                                    inend < in+255;
                            inend++) ;
                        if ( inend - in > 3 ) {

                                *out_data++ = ch;
                                *out_data++ = 0x90;
                                *out_data++ = inend-in;
                                in = inend-1;
                        } else {

                                *out_data++ = ch;
                        }
                }
        }
        _PyString_Resize(&rv, (out_data -
                               (unsigned char *)PyString_AsString(rv)));
        return rv;
}

static char doc_b2a_hqx__data[] __attribute__((section(".discard.data"), used)) = "Encode .hqx data";
extern char doc_b2a_hqx[sizeof doc_b2a_hqx__data / sizeof doc_b2a_hqx__data[0]];

static PyObject *
binascii_b2a_hqx(PyObject *self, PyObject *args)
{
        unsigned char *ascii_data, *bin_data;
        int leftbits = 0;
        unsigned char this_ch;
        unsigned int leftchar = 0;
        PyObject *rv;
        int len;

        if ( !PyArg_ParseTuple(args, "s#:b2a_hqx", &bin_data, &len) )
                return ((void *)0);


        if ( (rv=PyString_FromStringAndSize(((void *)0), len*2+2)) == ((void *)0) )
                return ((void *)0);
        ascii_data = (unsigned char *)PyString_AsString(rv);

        for( ; len > 0 ; len--, bin_data++ ) {

                leftchar = (leftchar << 8) | *bin_data;
                leftbits += 8;
                while ( leftbits >= 6 ) {
                        this_ch = (leftchar >> (leftbits-6)) & 0x3f;
                        leftbits -= 6;
                        *ascii_data++ = table_b2a_hqx[this_ch];
                }
        }

        if ( leftbits ) {
                leftchar <<= (6-leftbits);
                *ascii_data++ = table_b2a_hqx[leftchar & 0x3f];
        }
        _PyString_Resize(&rv, (ascii_data -
                               (unsigned char *)PyString_AsString(rv)));
        return rv;
}

static char doc_rledecode_hqx__data[] __attribute__((section(".discard.data"), used)) = "Decode hexbin RLE-coded string";
extern char doc_rledecode_hqx[sizeof doc_rledecode_hqx__data / sizeof doc_rledecode_hqx__data[0]];
static PyObject *
binascii_rledecode_hqx(PyObject *self, PyObject *args);
static PyObject *
binascii_rledecode_hqx__c(PyObject *self, PyObject *args) __attribute__((section(".discard.text")));
static void binascii_rledecode_hqx__asm(void) __attribute__((section(".discard.asm")));


static PyObject *
binascii_rledecode_hqx__c(PyObject *self, PyObject *args)
{
        unsigned char *in_data, *out_data;
        unsigned char in_byte, in_repeat;
        PyObject *rv;
        int in_len, out_len, out_len_left;

        if ( !PyArg_ParseTuple(args, "s#:rledecode_hqx", &in_data, &in_len) )
                return ((void *)0);


        if ( in_len == 0 )
                return Py_BuildValue("s", "");


        out_len = in_len*2;
        if ( (rv=PyString_FromStringAndSize(((void *)0), out_len)) == ((void *)0) )
                return ((void *)0);
        out_len_left = out_len;
        out_data = (unsigned char *)PyString_AsString(rv);
                do { if ( --in_len < 0 ) { PyErr_SetString(Incomplete, ""); if ( --(rv)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(rv))))->tp_dealloc)((PyObject *)((PyObject *)(rv)))); return ((void *)0); } in_byte = *in_data++; } while(0);

        if (in_byte == 0x90) {
                do { if ( --in_len < 0 ) { PyErr_SetString(Incomplete, ""); if ( --(rv)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(rv))))->tp_dealloc)((PyObject *)((PyObject *)(rv)))); return ((void *)0); } in_repeat = *in_data++; } while(0);
                if (in_repeat != 0) {



                        PyErr_SetString(Error, "Orphaned RLE code at start");
                        if ( --(rv)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(rv))))->tp_dealloc)((PyObject *)((PyObject *)(rv))));
                        return ((void *)0);
                }
                do { if ( --out_len_left < 0 ) { _PyString_Resize(&rv, 2*out_len); if ( rv == ((void *)0) ) return ((void *)0); out_data = (unsigned char *)PyString_AsString(rv) + out_len; out_len_left = out_len-1; out_len = out_len * 2; } *out_data++ = 0x90; } while(0);
        } else {
                do { if ( --out_len_left < 0 ) { _PyString_Resize(&rv, 2*out_len); if ( rv == ((void *)0) ) return ((void *)0); out_data = (unsigned char *)PyString_AsString(rv) + out_len; out_len_left = out_len-1; out_len = out_len * 2; } *out_data++ = in_byte; } while(0);
        }

        while( in_len > 0 ) {
                do { if ( --in_len < 0 ) { PyErr_SetString(Incomplete, ""); if ( --(rv)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(rv))))->tp_dealloc)((PyObject *)((PyObject *)(rv)))); return ((void *)0); } in_byte = *in_data++; } while(0);

                if (in_byte == 0x90) {
                        do { if ( --in_len < 0 ) { PyErr_SetString(Incomplete, ""); if ( --(rv)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(rv))))->tp_dealloc)((PyObject *)((PyObject *)(rv)))); return ((void *)0); } in_repeat = *in_data++; } while(0);
                        if ( in_repeat == 0 ) {

                                do { if ( --out_len_left < 0 ) { _PyString_Resize(&rv, 2*out_len); if ( rv == ((void *)0) ) return ((void *)0); out_data = (unsigned char *)PyString_AsString(rv) + out_len; out_len_left = out_len-1; out_len = out_len * 2; } *out_data++ = 0x90; } while(0);
                        } else {

                                in_byte = out_data[-1];
                                while ( --in_repeat > 0 )
                                        do { if ( --out_len_left < 0 ) { _PyString_Resize(&rv, 2*out_len); if ( rv == ((void *)0) ) return ((void *)0); out_data = (unsigned char *)PyString_AsString(rv) + out_len; out_len_left = out_len-1; out_len = out_len * 2; } *out_data++ = in_byte; } while(0);
                        }
                } else {

                        do { if ( --out_len_left < 0 ) { _PyString_Resize(&rv, 2*out_len); if ( rv == ((void *)0) ) return ((void *)0); out_data = (unsigned char *)PyString_AsString(rv) + out_len; out_len_left = out_len-1; out_len = out_len * 2; } *out_data++ = in_byte; } while(0);
                }
        }
        _PyString_Resize(&rv, (out_data -
                               (unsigned char *)PyString_AsString(rv)));
        return rv;
}
static void binascii_rledecode_hqx__asm(void)
{
    DEFER_INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Modules/binascii", binascii_rledecode_hqx);
}


static char doc_crc_hqx__data[] __attribute__((section(".discard.data"), used)) = "(data, oldcrc) -> newcrc. Compute hqx CRC incrementally";
extern char doc_crc_hqx[sizeof doc_crc_hqx__data / sizeof doc_crc_hqx__data[0]];
static PyObject *
binascii_crc_hqx(PyObject *self, PyObject *args);
static PyObject *
binascii_crc_hqx__c(PyObject *self, PyObject *args) __attribute__((section(".discard.text")));
static void binascii_crc_hqx__asm(void) __attribute__((section(".discard.asm")));



static PyObject *
binascii_crc_hqx__c(PyObject *self, PyObject *args)
{
        unsigned char *bin_data;
        unsigned int crc;
        int len;

        if ( !PyArg_ParseTuple(args, "s#i:crc_hqx", &bin_data, &len, &crc) )
                return ((void *)0);

        while(len--) {
                crc=((crc<<8)&0xff00)^crctab_hqx[((crc>>8)&0xff)^*bin_data++];
        }

        return Py_BuildValue("i", crc);
}
static void binascii_crc_hqx__asm(void)
{
    DEFER_INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Modules/binascii", binascii_crc_hqx);
}


static char doc_crc32__data[] __attribute__((section(".discard.data"), used)) = "(data, oldcrc = 0) -> newcrc. Compute CRC-32 incrementally";
extern char doc_crc32[sizeof doc_crc32__data / sizeof doc_crc32__data[0]];
static unsigned long crc_32_tab__data[256] __attribute__((section(".discard.data"), used)) = {
0x00000000UL, 0x77073096UL, 0xee0e612cUL, 0x990951baUL, 0x076dc419UL,
0x706af48fUL, 0xe963a535UL, 0x9e6495a3UL, 0x0edb8832UL, 0x79dcb8a4UL,
0xe0d5e91eUL, 0x97d2d988UL, 0x09b64c2bUL, 0x7eb17cbdUL, 0xe7b82d07UL,
0x90bf1d91UL, 0x1db71064UL, 0x6ab020f2UL, 0xf3b97148UL, 0x84be41deUL,
0x1adad47dUL, 0x6ddde4ebUL, 0xf4d4b551UL, 0x83d385c7UL, 0x136c9856UL,
0x646ba8c0UL, 0xfd62f97aUL, 0x8a65c9ecUL, 0x14015c4fUL, 0x63066cd9UL,
0xfa0f3d63UL, 0x8d080df5UL, 0x3b6e20c8UL, 0x4c69105eUL, 0xd56041e4UL,
0xa2677172UL, 0x3c03e4d1UL, 0x4b04d447UL, 0xd20d85fdUL, 0xa50ab56bUL,
0x35b5a8faUL, 0x42b2986cUL, 0xdbbbc9d6UL, 0xacbcf940UL, 0x32d86ce3UL,
0x45df5c75UL, 0xdcd60dcfUL, 0xabd13d59UL, 0x26d930acUL, 0x51de003aUL,
0xc8d75180UL, 0xbfd06116UL, 0x21b4f4b5UL, 0x56b3c423UL, 0xcfba9599UL,
0xb8bda50fUL, 0x2802b89eUL, 0x5f058808UL, 0xc60cd9b2UL, 0xb10be924UL,
0x2f6f7c87UL, 0x58684c11UL, 0xc1611dabUL, 0xb6662d3dUL, 0x76dc4190UL,
0x01db7106UL, 0x98d220bcUL, 0xefd5102aUL, 0x71b18589UL, 0x06b6b51fUL,
0x9fbfe4a5UL, 0xe8b8d433UL, 0x7807c9a2UL, 0x0f00f934UL, 0x9609a88eUL,
0xe10e9818UL, 0x7f6a0dbbUL, 0x086d3d2dUL, 0x91646c97UL, 0xe6635c01UL,
0x6b6b51f4UL, 0x1c6c6162UL, 0x856530d8UL, 0xf262004eUL, 0x6c0695edUL,
0x1b01a57bUL, 0x8208f4c1UL, 0xf50fc457UL, 0x65b0d9c6UL, 0x12b7e950UL,
0x8bbeb8eaUL, 0xfcb9887cUL, 0x62dd1ddfUL, 0x15da2d49UL, 0x8cd37cf3UL,
0xfbd44c65UL, 0x4db26158UL, 0x3ab551ceUL, 0xa3bc0074UL, 0xd4bb30e2UL,
0x4adfa541UL, 0x3dd895d7UL, 0xa4d1c46dUL, 0xd3d6f4fbUL, 0x4369e96aUL,
0x346ed9fcUL, 0xad678846UL, 0xda60b8d0UL, 0x44042d73UL, 0x33031de5UL,
0xaa0a4c5fUL, 0xdd0d7cc9UL, 0x5005713cUL, 0x270241aaUL, 0xbe0b1010UL,
0xc90c2086UL, 0x5768b525UL, 0x206f85b3UL, 0xb966d409UL, 0xce61e49fUL,
0x5edef90eUL, 0x29d9c998UL, 0xb0d09822UL, 0xc7d7a8b4UL, 0x59b33d17UL,
0x2eb40d81UL, 0xb7bd5c3bUL, 0xc0ba6cadUL, 0xedb88320UL, 0x9abfb3b6UL,
0x03b6e20cUL, 0x74b1d29aUL, 0xead54739UL, 0x9dd277afUL, 0x04db2615UL,
0x73dc1683UL, 0xe3630b12UL, 0x94643b84UL, 0x0d6d6a3eUL, 0x7a6a5aa8UL,
0xe40ecf0bUL, 0x9309ff9dUL, 0x0a00ae27UL, 0x7d079eb1UL, 0xf00f9344UL,
0x8708a3d2UL, 0x1e01f268UL, 0x6906c2feUL, 0xf762575dUL, 0x806567cbUL,
0x196c3671UL, 0x6e6b06e7UL, 0xfed41b76UL, 0x89d32be0UL, 0x10da7a5aUL,
0x67dd4accUL, 0xf9b9df6fUL, 0x8ebeeff9UL, 0x17b7be43UL, 0x60b08ed5UL,
0xd6d6a3e8UL, 0xa1d1937eUL, 0x38d8c2c4UL, 0x4fdff252UL, 0xd1bb67f1UL,
0xa6bc5767UL, 0x3fb506ddUL, 0x48b2364bUL, 0xd80d2bdaUL, 0xaf0a1b4cUL,
0x36034af6UL, 0x41047a60UL, 0xdf60efc3UL, 0xa867df55UL, 0x316e8eefUL,
0x4669be79UL, 0xcb61b38cUL, 0xbc66831aUL, 0x256fd2a0UL, 0x5268e236UL,
0xcc0c7795UL, 0xbb0b4703UL, 0x220216b9UL, 0x5505262fUL, 0xc5ba3bbeUL,
0xb2bd0b28UL, 0x2bb45a92UL, 0x5cb36a04UL, 0xc2d7ffa7UL, 0xb5d0cf31UL,
0x2cd99e8bUL, 0x5bdeae1dUL, 0x9b64c2b0UL, 0xec63f226UL, 0x756aa39cUL,
0x026d930aUL, 0x9c0906a9UL, 0xeb0e363fUL, 0x72076785UL, 0x05005713UL,
0x95bf4a82UL, 0xe2b87a14UL, 0x7bb12baeUL, 0x0cb61b38UL, 0x92d28e9bUL,
0xe5d5be0dUL, 0x7cdcefb7UL, 0x0bdbdf21UL, 0x86d3d2d4UL, 0xf1d4e242UL,
0x68ddb3f8UL, 0x1fda836eUL, 0x81be16cdUL, 0xf6b9265bUL, 0x6fb077e1UL,
0x18b74777UL, 0x88085ae6UL, 0xff0f6a70UL, 0x66063bcaUL, 0x11010b5cUL,
0x8f659effUL, 0xf862ae69UL, 0x616bffd3UL, 0x166ccf45UL, 0xa00ae278UL,
0xd70dd2eeUL, 0x4e048354UL, 0x3903b3c2UL, 0xa7672661UL, 0xd06016f7UL,
0x4969474dUL, 0x3e6e77dbUL, 0xaed16a4aUL, 0xd9d65adcUL, 0x40df0b66UL,
0x37d83bf0UL, 0xa9bcae53UL, 0xdebb9ec5UL, 0x47b2cf7fUL, 0x30b5ffe9UL,
0xbdbdf21cUL, 0xcabac28aUL, 0x53b39330UL, 0x24b4a3a6UL, 0xbad03605UL,
0xcdd70693UL, 0x54de5729UL, 0x23d967bfUL, 0xb3667a2eUL, 0xc4614ab8UL,
0x5d681b02UL, 0x2a6f2b94UL, 0xb40bbe37UL, 0xc30c8ea1UL, 0x5a05df1bUL,
0x2d02ef8dUL
};
extern unsigned long crc_32_tab[256];

static PyObject *
binascii_crc32(PyObject *self, PyObject *args)
{
        unsigned char *bin_data;
        unsigned long crc = 0UL;
        int len;
        long result;

        if ( !PyArg_ParseTuple(args, "s#|l:crc32", &bin_data, &len, &crc) )
                return ((void *)0);

        crc = ~ crc;




        while (len--)
                crc = crc_32_tab[(crc ^ *bin_data++) & 0xffUL] ^ (crc >> 8);


        result = (long)(crc ^ 0xFFFFFFFFUL);
        return PyInt_FromLong(result);
}


static PyObject *
binascii_hexlify(PyObject *self, PyObject *args)
{
        char* argbuf;
        int arglen;
        PyObject *retval;
        char* retbuf;
        int i, j;

        if (!PyArg_ParseTuple(args, "t#:b2a_hex", &argbuf, &arglen))
                return ((void *)0);

        retval = PyString_FromStringAndSize(((void *)0), arglen*2);
        if (!retval)
                return ((void *)0);
        retbuf = PyString_AsString(retval);
        if (!retbuf)
                goto finally;


        for (i=j=0; i < arglen; i++) {
                char c;
                c = (argbuf[i] >> 4) & 0xf;
                c = (c>9) ? c+'a'-10 : c + '0';
                retbuf[j++] = c;
                c = argbuf[i] & 0xf;
                c = (c>9) ? c+'a'-10 : c + '0';
                retbuf[j++] = c;
        }
        return retval;

  finally:
        if ( --(retval)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(retval))))->tp_dealloc)((PyObject *)((PyObject *)(retval))));
        return ((void *)0);
}

static char doc_hexlify__data[] __attribute__((section(".discard.data"), used)) = "b2a_hex(data) -> s; Hexadecimal representation of binary data.\n\nThis function is also available as \"hexlify()\".";
extern char doc_hexlify[sizeof doc_hexlify__data / sizeof doc_hexlify__data[0]];





static int
to_int(int c)
{
        if (((_ctype_+1)[(unsigned)(c)]&04))
                return c - '0';
        else {
                if (((_ctype_+1)[(unsigned)(c)]&01))
                        c = __extension__ ({ int __x = (c); ((_ctype_+1)[(unsigned)(__x)]&01) ? (__x - 'A' + 'a') : __x;});
                if (c >= 'a' && c <= 'f')
                        return c - 'a' + 10;
        }
        return -1;
}


static PyObject *
binascii_unhexlify(PyObject *self, PyObject *args)
{
        char* argbuf;
        int arglen;
        PyObject *retval;
        char* retbuf;
        int i, j;

        if (!PyArg_ParseTuple(args, "s#:a2b_hex", &argbuf, &arglen))
                return ((void *)0);





        if (arglen % 2) {
                PyErr_SetString(PyExc_TypeError, "Odd-length string");
                return ((void *)0);
        }

        retval = PyString_FromStringAndSize(((void *)0), (arglen/2));
        if (!retval)
                return ((void *)0);
        retbuf = PyString_AsString(retval);
        if (!retbuf)
                goto finally;

        for (i=j=0; i < arglen; i += 2) {
                int top = to_int(((argbuf[i]) & 0xff));
                int bot = to_int(((argbuf[i+1]) & 0xff));
                if (top == -1 || bot == -1) {
                        PyErr_SetString(PyExc_TypeError,
                                        "Non-hexadecimal digit found");
                        goto finally;
                }
                retbuf[j++] = (top << 4) + bot;
        }
        return retval;

  finally:
        if ( --(retval)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(retval))))->tp_dealloc)((PyObject *)((PyObject *)(retval))));
        return ((void *)0);
}

static char doc_unhexlify__data[] __attribute__((section(".discard.data"), used)) = "a2b_hex(hexstr) -> s; Binary data of hexadecimal representation.\n\nhexstr must contain an even number of hex digits (upper or lower case).\nThis function is also available as \"unhexlify()\"";
extern char doc_unhexlify[sizeof doc_unhexlify__data / sizeof doc_unhexlify__data[0]];





static int table_hex__data[128] __attribute__((section(".discard.data"), used)) = {
  -1,-1,-1,-1, -1,-1,-1,-1, -1,-1,-1,-1, -1,-1,-1,-1,
  -1,-1,-1,-1, -1,-1,-1,-1, -1,-1,-1,-1, -1,-1,-1,-1,
  -1,-1,-1,-1, -1,-1,-1,-1, -1,-1,-1,-1, -1,-1,-1,-1,
   0, 1, 2, 3, 4, 5, 6, 7, 8, 9,-1,-1, -1,-1,-1,-1,
  -1,10,11,12, 13,14,15,-1, -1,-1,-1,-1, -1,-1,-1,-1,
  -1,-1,-1,-1, -1,-1,-1,-1, -1,-1,-1,-1, -1,-1,-1,-1,
  -1,10,11,12, 13,14,15,-1, -1,-1,-1,-1, -1,-1,-1,-1,
  -1,-1,-1,-1, -1,-1,-1,-1, -1,-1,-1,-1, -1,-1,-1,-1
};
extern int table_hex[128];





static char doc_a2b_qp__data[] __attribute__((section(".discard.data"), used)) = "Decode a string of qp-encoded data";
extern char doc_a2b_qp[sizeof doc_a2b_qp__data / sizeof doc_a2b_qp__data[0]];

static PyObject*
binascii_a2b_qp(PyObject *self, PyObject *args, PyObject *kwargs)
{
        unsigned int in, out;
        char ch;
        unsigned char *data, *odata;
        unsigned int datalen = 0;
        PyObject *rv;
        static char * kwlist__data[] __attribute__((section(".discard.data"), used)) = {"data", "header", ((void *)0)};
        extern char * kwlist[sizeof kwlist__data / sizeof kwlist__data[0]] __asm__("D_003EB3E0");
        int header = 0;

        if (!PyArg_ParseTupleAndKeywords(args, kwargs, "s#|i", kwlist, &data,
              &datalen, &header))
                return ((void *)0);





        odata = (unsigned char *) PyMem_Malloc(datalen);
        if (odata == ((void *)0)) {
                PyErr_NoMemory();
                return ((void *)0);
        }
        memset(odata, 0, datalen);

        in = out = 0;
        while (in < datalen) {
                if (data[in] == '=') {
                        in++;
                        if (in >= datalen) break;

                        if ((data[in] == '\n') || (data[in] == '\r') ||
                            (data[in] == ' ') || (data[in] == '\t')) {
                                if (data[in] != '\n') {
                                        while (in < datalen && data[in] != '\n') in++;
                                }
                                if (in < datalen) in++;
                        }
                        else if (data[in] == '=') {

                                odata[out++] = '=';
                                in++;
                        }
                        else if (((data[in] >= 'A' && data[in] <= 'F') ||
                                  (data[in] >= 'a' && data[in] <= 'f') ||
                                  (data[in] >= '0' && data[in] <= '9')) &&
                                 ((data[in+1] >= 'A' && data[in+1] <= 'F') ||
                                  (data[in+1] >= 'a' && data[in+1] <= 'f') ||
                                  (data[in+1] >= '0' && data[in+1] <= '9'))) {

                                ch = table_hex[(unsigned int)(data[in])] << 4;
                                in++;
                                ch |= table_hex[(unsigned int)(data[in])];
                                in++;
                                odata[out++] = ch;
                        }
                        else {
                          odata[out++] = '=';
                        }
                }
                else if (header && data[in] == '_') {
                        odata[out++] = ' ';
                        in++;
                }
                else {
                        odata[out] = data[in];
                        in++;
                        out++;
                }
        }
        if ((rv = PyString_FromStringAndSize((char *)odata, out)) == ((void *)0)) {
                PyMem_Free(odata);
                return ((void *)0);
        }
        PyMem_Free(odata);
        return rv;
}

static int
to_hex (unsigned char ch, unsigned char *s)
{
        unsigned int uvalue = ch;

        s[1] = "0123456789ABCDEF"[uvalue % 16];
        uvalue = (uvalue / 16);
        s[0] = "0123456789ABCDEF"[uvalue % 16];
        return 0;
}

static char doc_b2a_qp__data[] __attribute__((section(".discard.data"), used)) = "b2a_qp(data, quotetabs=0, istext=1, header=0) -> s; \n Encode a string using quoted-printable encoding. \n\nOn encoding, when istext is set, newlines are not encoded, and white \nspace at end of lines is.  When istext is not set, \\r and \\n (CR/LF) are \nboth encoded.  When quotetabs is set, space and tabs are encoded.";
extern char doc_b2a_qp[sizeof doc_b2a_qp__data / sizeof doc_b2a_qp__data[0]];
static PyObject*
binascii_b2a_qp (PyObject *self, PyObject *args, PyObject *kwargs)
{
        unsigned int in, out;
        unsigned char *data, *odata;
        unsigned int datalen = 0, odatalen = 0;
        PyObject *rv;
        unsigned int linelen = 0;
        static char * kwlist__data[] __attribute__((section(".discard.data"), used)) = {"data", "quotetabs", "istext", "header", ((void *)0)};
        extern char * kwlist[sizeof kwlist__data / sizeof kwlist__data[0]] __asm__("D_003EB528");
        int istext = 1;
        int quotetabs = 0;
        int header = 0;
        unsigned char ch;
        int crlf = 0;
        unsigned char *p;

        if (!PyArg_ParseTupleAndKeywords(args, kwargs, "s#|iii", kwlist, &data,
              &datalen, &quotetabs, &istext, &header))
                return ((void *)0);





        p = (unsigned char *) strchr((char *)data, '\n');
        if ((p != ((void *)0)) && (p > data) && (*(p-1) == '\r'))
                crlf = 1;


        in = 0;
        while (in < datalen) {
                if ((data[in] > 126) ||
                    (data[in] == '=') ||
                    (header && data[in] == '_') ||
                    ((data[in] == '.') && (linelen == 1)) ||
                    (!istext && ((data[in] == '\r') || (data[in] == '\n'))) ||
                    ((data[in] == '\t' || data[in] == ' ') && (in + 1 == datalen)) ||
                    ((data[in] < 33) &&
                     (data[in] != '\r') && (data[in] != '\n') &&
                     (quotetabs && ((data[in] != '\t') || (data[in] != ' ')))))
                {
                        if ((linelen + 3) >= 76) {
                                linelen = 0;
                                if (crlf)
                                        odatalen += 3;
                                else
                                        odatalen += 2;
                        }
                        linelen += 3;
                        odatalen += 3;
                        in++;
                }
                else {
                        if (istext &&
                            ((data[in] == '\n') ||
                             ((in+1 < datalen) && (data[in] == '\r') &&
                             (data[in+1] == '\n'))))
                        {
                                linelen = 0;

                                if (in && ((data[in-1] == ' ') || (data[in-1] == '\t')))
                                        odatalen += 2;
                                if (crlf)
                                        odatalen += 2;
                                else
                                        odatalen += 1;
                                if (data[in] == '\r')
                                        in += 2;
                                else
                                        in++;
                        }
                        else {
                                if ((in + 1 != datalen) &&
                                    (data[in+1] != '\n') &&
                                    (linelen + 1) >= 76) {
                                        linelen = 0;
                                        if (crlf)
                                                odatalen += 3;
                                        else
                                                odatalen += 2;
                                }
                                linelen++;
                                odatalen++;
                                in++;
                        }
                }
        }





        odata = (unsigned char *) PyMem_Malloc(odatalen);
        if (odata == ((void *)0)) {
                PyErr_NoMemory();
                return ((void *)0);
        }
        memset(odata, 0, odatalen);

        in = out = linelen = 0;
        while (in < datalen) {
                if ((data[in] > 126) ||
                    (data[in] == '=') ||
                    (header && data[in] == '_') ||
                    ((data[in] == '.') && (linelen == 1)) ||
                    (!istext && ((data[in] == '\r') || (data[in] == '\n'))) ||
                    ((data[in] == '\t' || data[in] == ' ') && (in + 1 == datalen)) ||
                    ((data[in] < 33) &&
                     (data[in] != '\r') && (data[in] != '\n') &&
                     (quotetabs && ((data[in] != '\t') || (data[in] != ' ')))))
                {
                        if ((linelen + 3 )>= 76) {
                                odata[out++] = '=';
                                if (crlf) odata[out++] = '\r';
                                odata[out++] = '\n';
                                linelen = 0;
                        }
                        odata[out++] = '=';
                        to_hex(data[in], &odata[out]);
                        out += 2;
                        in++;
                        linelen += 3;
                }
                else {
                        if (istext &&
                            ((data[in] == '\n') ||
                             ((in+1 < datalen) && (data[in] == '\r') &&
                             (data[in+1] == '\n'))))
                        {
                                linelen = 0;

                                if (out && ((odata[out-1] == ' ') || (odata[out-1] == '\t'))) {
                                        ch = odata[out-1];
                                        odata[out-1] = '=';
                                        to_hex(ch, &odata[out]);
                                        out += 2;
                                }

                                if (crlf) odata[out++] = '\r';
                                odata[out++] = '\n';
                                if (data[in] == '\r')
                                        in += 2;
                                else
                                        in++;
                        }
                        else {
                                if ((in + 1 != datalen) &&
                                    (data[in+1] != '\n') &&
                                    (linelen + 1) >= 76) {
                                        odata[out++] = '=';
                                        if (crlf) odata[out++] = '\r';
                                        odata[out++] = '\n';
                                        linelen = 0;
                                }
                                linelen++;
                                if (header && data[in] == ' ') {
                                        odata[out++] = '_';
                                        in++;
                                }
                                else {
                                        odata[out++] = data[in++];
                                }
                        }
                }
        }
        if ((rv = PyString_FromStringAndSize((char *)odata, out)) == ((void *)0)) {
                PyMem_Free(odata);
                return ((void *)0);
        }
        PyMem_Free(odata);
        return rv;
}



static struct PyMethodDef binascii_module_methods__data[] __attribute__((section(".discard.data"), used)) = {
        {"a2b_uu", binascii_a2b_uu, 0x0001, doc_a2b_uu},
        {"b2a_uu", binascii_b2a_uu, 0x0001, doc_b2a_uu},
        {"a2b_base64", binascii_a2b_base64, 0x0001, doc_a2b_base64},
        {"b2a_base64", binascii_b2a_base64, 0x0001, doc_b2a_base64},
        {"a2b_hqx", binascii_a2b_hqx, 0x0001, doc_a2b_hqx},
        {"b2a_hqx", binascii_b2a_hqx, 0x0001, doc_b2a_hqx},
        {"b2a_hex", binascii_hexlify, 0x0001, doc_hexlify},
        {"a2b_hex", binascii_unhexlify, 0x0001, doc_unhexlify},
        {"hexlify", binascii_hexlify, 0x0001, doc_hexlify},
        {"unhexlify", binascii_unhexlify, 0x0001, doc_unhexlify},
        {"rlecode_hqx", binascii_rlecode_hqx, 0x0001, doc_rlecode_hqx},
        {"rledecode_hqx", binascii_rledecode_hqx, 0x0001,
         doc_rledecode_hqx},
        {"crc_hqx", binascii_crc_hqx, 0x0001, doc_crc_hqx},
        {"crc32", binascii_crc32, 0x0001, doc_crc32},
        {"a2b_qp", (PyCFunction)binascii_a2b_qp, 0x0001 | 0x0002,
          doc_a2b_qp},
        {"b2a_qp", (PyCFunction)binascii_b2a_qp, 0x0001 | 0x0002,
          doc_b2a_qp},
        {((void *)0), ((void *)0)}
};
extern struct PyMethodDef binascii_module_methods[sizeof binascii_module_methods__data / sizeof binascii_module_methods__data[0]];



static char doc_binascii__data[] __attribute__((section(".discard.data"), used)) = "Conversion between binary data and ASCII";
extern char doc_binascii[sizeof doc_binascii__data / sizeof doc_binascii__data[0]];

void
initbinascii(void)
{
        PyObject *m, *d, *x;


        m = Py_InitModule4("binascii", binascii_module_methods, (char *)((void *)0), (PyObject *)((void *)0), 1012);

        d = PyModule_GetDict(m);
        x = PyString_FromString(doc_binascii);
        PyDict_SetItemString(d, "__doc__", x);
        if ((x) == ((void *)0)) ; else if ( --(x)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(x))))->tp_dealloc)((PyObject *)((PyObject *)(x))));

        Error = PyErr_NewException("binascii.Error", ((void *)0), ((void *)0));
        PyDict_SetItemString(d, "Error", Error);
        Incomplete = PyErr_NewException("binascii.Incomplete", ((void *)0), ((void *)0));
        PyDict_SetItemString(d, "Incomplete", Incomplete);
}

void Modules_binascii__keep(void) __attribute__((section(".discard.asm"), noinline));
void Modules_binascii__keep(void)
{
    __asm__ volatile ("# %0 %1 %2 %3 %4 %5 %6 %7" : : "i"(binascii_a2b_base64__asm), "i"(binascii_a2b_base64__c), "i"(binascii_a2b_uu__asm), "i"(binascii_a2b_uu__c), "i"(binascii_crc_hqx__asm), "i"(binascii_crc_hqx__c), "i"(binascii_rledecode_hqx__asm), "i"(binascii_rledecode_hqx__c));
}

/* names the asm (data blob, other units) uses for this unit's static functions and strings:
   from a discarded function output last, after the string labels (psp-as resolves no forward .set) */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl binascii_a2b_hqx\n"
            ".globl binascii_a2b_qp\n"
            ".globl binascii_b2a_base64\n"
            ".globl binascii_b2a_hqx\n"
            ".globl binascii_b2a_qp\n"
            ".globl binascii_b2a_uu\n"
            ".globl binascii_crc32\n"
            ".globl binascii_hexlify\n"
            ".globl binascii_rlecode_hqx\n"
            ".globl binascii_unhexlify\n"
            ".globl D_002FFBEC\nD_002FFBEC = $LC22\n"
            ".globl D_002FFBF4\nD_002FFBF4 = $LC23\n"
            ".globl D_002FFBFC\nD_002FFBFC = $LC25\n"
            ".globl D_002FFC08\nD_002FFC08 = $LC26\n"
            ".globl D_002FFC10\nD_002FFC10 = $LC29\n"
            ".globl D_002FFC18\nD_002FFC18 = $LC30\n"
            ".globl D_002FFC20\nD_002FFC20 = $LC31\n"
            ".globl D_002FFC2C\nD_002FFC2C = $LC32\n"
            ".globl D_002FFC38\nD_002FFC38 = $LC33\n"
            ".globl D_002FFC40\nD_002FFC40 = $LC34\n"
            ".globl D_002FFC48\nD_002FFC48 = $LC35\n"
            ".globl D_002FFC50\nD_002FFC50 = $LC36\n"
            ".globl D_002FFC58\nD_002FFC58 = $LC37\n"
            ".globl D_002FFC60\nD_002FFC60 = $LC38\n"
            ".globl D_002FFC6C\nD_002FFC6C = $LC39\n"
            ".globl D_002FFC78\nD_002FFC78 = $LC40\n"
            ".globl D_002FFC88\nD_002FFC88 = $LC41\n"
            ".globl D_002FFC90\nD_002FFC90 = $LC42\n"
            ".globl D_002FFC98\nD_002FFC98 = $LC43\n"
            ".globl D_002FFCA0\nD_002FFCA0 = $LC44\n"
            ".globl D_002FFCA8\nD_002FFCA8 = $LC48\n"
            ".globl D_002FFCB4\nD_002FFCB4 = $LC49\n"
            ".globl D_002FFCBC\nD_002FFCBC = $LC50\n"
            ".globl D_002FFCCC\nD_002FFCCC = $LC51\n"
            ".globl D_002FFCD4\nD_002FFCD4 = $LC52\n"
            ".globl D_002FFCE8\nD_002FFCE8 = $LC53\n"
            ".globl D_002FFCF4\nD_002FFCF4 = $LC0\n"
            ".globl D_002FFD00\nD_002FFD00 = $LC2\n"
            ".globl D_002FFD14\nD_002FFD14 = $LC1\n"
            ".globl D_002FFD24\nD_002FFD24 = $LC3\n"
            ".globl D_002FFD30\nD_002FFD30 = $LC4\n"
            ".globl D_002FFD4C\nD_002FFD4C = $LC5\n"
            ".globl D_002FFD5C\nD_002FFD5C = $LC7\n"
            ".globl D_002FFD60\nD_002FFD60 = $LC6\n"
            ".globl D_002FFD74\nD_002FFD74 = $LC8\n"
            ".globl D_002FFD84\nD_002FFD84 = $LC9\n"
            ".globl D_002FFDA4\nD_002FFDA4 = $LC10\n"
            ".globl D_002FFDB0\nD_002FFDB0 = $LC12\n"
            ".globl D_002FFDB4\nD_002FFDB4 = $LC11\n"
            ".globl D_002FFDDC\nD_002FFDDC = $LC13\n"
            ".globl D_002FFDEC\nD_002FFDEC = $LC14\n"
            ".globl D_002FFDF8\nD_002FFDF8 = $LC15\n"
            ".globl D_002FFE0C\nD_002FFE0C = $LC16\n"
            ".globl D_002FFE10\nD_002FFE10 = $LC17\n"
            ".globl D_002FFE2C\nD_002FFE2C = $LC45\n"
            ".globl D_002FFE38\nD_002FFE38 = $LC46\n"
            ".globl D_002FFE3C\nD_002FFE3C = $LC47\n"
            ".globl D_002FFE48\nD_002FFE48 = $LC18\n"
            ".globl D_002FFE54\nD_002FFE54 = $LC19\n"
            ".globl D_002FFE60\nD_002FFE60 = $LC21\n"
            ".globl D_002FFE7C\nD_002FFE7C = $LC20\n"
            ".globl D_002FFE90\nD_002FFE90 = $LC24\n"
            ".globl D_002FFE98\nD_002FFE98 = $LC27\n"
            ".globl D_002FFEA0\nD_002FFEA0 = $LC28\n");
}
