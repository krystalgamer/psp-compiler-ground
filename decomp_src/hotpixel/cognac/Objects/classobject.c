/* Objects/classobject.c: Python 2.4.1's Objects/classobject.c, preprocessed (tmp/hotpixel/ppy.sh: psp newlib headers, the module's
   pyconfig.h, -DNDEBUG -D__DYNAMIC_REENT__) with zslide's _PyExt_GetObjType/_PyExt_SetObjType accessors for ob_type (and
   _PyExt_Get/SetInstanceClass for in_class).  File-scope data stays in the asm data blob (extern); the
   initializers are kept in .discard.data copies for the order of the strings they point to. */
/* cflags: -O3 -fno-strict-aliasing -Wall */
/* zslide's source changes (reconstructed from the strings, DWARF lines/variables and the code):
   method free-list statistics: free_list = NULL and static int num_max_allocs, num_max_freeMethods,
   num_current_freeMethods, num_current_allocs = 0 (DWARF), counted in PyMethod_New/instancemethod_dealloc,
   printed by PyMethodExt_PrintFreeLists(); instancemethod_repr: no `goto fail` after a non-string repr
   (Py_DECREF in both branches).  Blank lines keep the DWARF line numbers (__LINE__). */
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
PyClassObject *_PyExt_GetInstanceClass(PyInstanceObject *);
void _PyExt_SetInstanceClass(PyInstanceObject *, PyClassObject *);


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
static PyObject *class_lookup(PyClassObject *, PyObject *,
                              PyClassObject **);
static PyObject *instance_getattr1(PyInstanceObject *, PyObject *);
static PyObject *instance_getattr2(PyInstanceObject *, PyObject *);

extern PyObject *getattrstr;
extern PyObject *setattrstr;
extern PyObject *delattrstr;


PyObject *
PyClass_New(PyObject *bases, PyObject *dict, PyObject *name)

{
        PyClassObject *op, *dummy;
        extern PyObject * docstr __asm__("D_0042C36C");
        extern PyObject * modstr __asm__("D_0042C370");
        extern PyObject * namestr __asm__("D_0042C374");
        if (docstr == ((void *)0)) {
                docstr= PyString_InternFromString("__doc__");
                if (docstr == ((void *)0))
                        return ((void *)0);
        }
        if (modstr == ((void *)0)) {
                modstr= PyString_InternFromString("__module__");
                if (modstr == ((void *)0))
                        return ((void *)0);
        }
        if (namestr == ((void *)0)) {
                namestr= PyString_InternFromString("__name__");
                if (namestr == ((void *)0))
                        return ((void *)0);
        }
        if (name == ((void *)0) || !(_PyExt_GetObjType((PyObject *)((name))) == (&PyString_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((name))), (&PyString_Type)))) {
                PyErr_SetString(PyExc_TypeError,
                                "PyClass_New: name must be a string");
                return ((void *)0);
        }
        if (dict == ((void *)0) || !(_PyExt_GetObjType((PyObject *)((dict))) == (&PyDict_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((dict))), (&PyDict_Type)))) {
                PyErr_SetString(PyExc_TypeError,
                                "PyClass_New: dict must be a dictionary");
                return ((void *)0);
        }
        if (PyDict_GetItem(dict, docstr) == ((void *)0)) {
                if (PyDict_SetItem(dict, docstr, (&_Py_NoneStruct)) < 0)
                        return ((void *)0);
        }
        if (PyDict_GetItem(dict, modstr) == ((void *)0)) {
                PyObject *globals = PyEval_GetGlobals();
                if (globals != ((void *)0)) {
                        PyObject *modname = PyDict_GetItem(globals, namestr);
                        if (modname != ((void *)0)) {
                                if (PyDict_SetItem(dict, modstr, modname) < 0)
                                        return ((void *)0);
                        }
                }
        }
        if (bases == ((void *)0)) {
                bases = PyTuple_New(0);
                if (bases == ((void *)0))
                        return ((void *)0);
        }
        else {
                int i, n;
                PyObject *base;
                if (!(_PyExt_GetObjType((PyObject *)((bases))) == (&PyTuple_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((bases))), (&PyTuple_Type)))) {
                        PyErr_SetString(PyExc_TypeError,
                                        "PyClass_New: bases must be a tuple");
                        return ((void *)0);
                }
                n = PyTuple_Size(bases);
                for (i = 0; i < n; i++) {
                        base = (((PyTupleObject *)(bases))->ob_item[i]);
                        if (!(_PyExt_GetObjType((PyObject *)((base))) == &PyClass_Type)) {
                                if (PyCallable_Check(
                                        (PyObject *) _PyExt_GetObjType((PyObject *)(base))))
                                        return PyObject_CallFunction(
                                                (PyObject *) _PyExt_GetObjType((PyObject *)(base)),
                                                "OOO",
                                                name,
                                                bases,
                                                dict);
                                PyErr_SetString(PyExc_TypeError,
                                        "PyClass_New: base must be a class");
                                return ((void *)0);
                        }
                }
                ( (bases)->ob_refcnt++);
        }
        op = ( (PyClassObject *) _PyObject_GC_New(&PyClass_Type) );
        if (op == ((void *)0)) {
                if ( --(bases)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(bases))))->tp_dealloc)((PyObject *)((PyObject *)(bases))));
                return ((void *)0);
        }
        op->cl_bases = bases;
        ( (dict)->ob_refcnt++);
        op->cl_dict = dict;
        if ((name) == ((void *)0)) ; else ( (name)->ob_refcnt++);
        op->cl_name = name;
        if (getattrstr == ((void *)0)) {
                getattrstr = PyString_InternFromString("__getattr__");
                setattrstr = PyString_InternFromString("__setattr__");
                delattrstr = PyString_InternFromString("__delattr__");
        }
        op->cl_getattr = class_lookup(op, getattrstr, &dummy);
        op->cl_setattr = class_lookup(op, setattrstr, &dummy);
        op->cl_delattr = class_lookup(op, delattrstr, &dummy);
        if ((op->cl_getattr) == ((void *)0)) ; else ( (op->cl_getattr)->ob_refcnt++);
        if ((op->cl_setattr) == ((void *)0)) ; else ( (op->cl_setattr)->ob_refcnt++);
        if ((op->cl_delattr) == ((void *)0)) ; else ( (op->cl_delattr)->ob_refcnt++);
        do { PyGC_Head *g = ((PyGC_Head *)(op)-1); if (g->gc.gc_refs != (-2)) Py_FatalError("GC object already tracked"); g->gc.gc_refs = (-3); g->gc.gc_next = _PyGC_generation0; g->gc.gc_prev = _PyGC_generation0->gc.gc_prev; g->gc.gc_prev->gc.gc_next = g; _PyGC_generation0->gc.gc_prev = g; } while (0);;
        return (PyObject *) op;
}

PyObject *
PyMethod_Function(PyObject *im)
{
        if (!(_PyExt_GetObjType((PyObject *)((im))) == &PyMethod_Type)) {
                _PyErr_BadInternalCall("Objects/classobject.c", 126);
                return ((void *)0);
        }
        return ((PyMethodObject *)im)->im_func;
}

PyObject *
PyMethod_Self(PyObject *im)
{
        if (!(_PyExt_GetObjType((PyObject *)((im))) == &PyMethod_Type)) {
                _PyErr_BadInternalCall("Objects/classobject.c", 136);
                return ((void *)0);
        }
        return ((PyMethodObject *)im)->im_self;
}

PyObject *
PyMethod_Class(PyObject *im)
{
        if (!(_PyExt_GetObjType((PyObject *)((im))) == &PyMethod_Type)) {
                _PyErr_BadInternalCall("Objects/classobject.c", 146);
                return ((void *)0);
        }
        return ((PyMethodObject *)im)->im_class;
}

static char class_doc__data[] __attribute__((section(".discard.data"), used)) = "classobj(name, bases, dict)\n\nCreate a class object.  The name must be a string; the second argument\na tuple of classes, and the third a dictionary.";
extern char class_doc[sizeof class_doc__data / sizeof class_doc__data[0]];





static PyObject *
class_new(PyTypeObject *type, PyObject *args, PyObject *kwds)
{
        PyObject *name, *bases, *dict;
        static char * kwlist__data[] __attribute__((section(".discard.data"), used)) = {"name", "bases", "dict", 0};
        extern char * kwlist[sizeof kwlist__data / sizeof kwlist__data[0]] __asm__("D_0036F370");

        if (!PyArg_ParseTupleAndKeywords(args, kwds, "SOO", kwlist,
                                         &name, &bases, &dict))
                return ((void *)0);
        return PyClass_New(bases, dict, name);
}



static void
class_dealloc(PyClassObject *op)
{
        do { PyGC_Head *g = ((PyGC_Head *)(op)-1); ((void)0); g->gc.gc_refs = (-2); g->gc.gc_prev->gc.gc_next = g->gc.gc_next; g->gc.gc_next->gc.gc_prev = g->gc.gc_prev; g->gc.gc_next = ((void *)0); } while (0);;
        if ( --(op->cl_bases)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(op->cl_bases))))->tp_dealloc)((PyObject *)((PyObject *)(op->cl_bases))));
        if ( --(op->cl_dict)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(op->cl_dict))))->tp_dealloc)((PyObject *)((PyObject *)(op->cl_dict))));
        if ((op->cl_name) == ((void *)0)) ; else if ( --(op->cl_name)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(op->cl_name))))->tp_dealloc)((PyObject *)((PyObject *)(op->cl_name))));
        if ((op->cl_getattr) == ((void *)0)) ; else if ( --(op->cl_getattr)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(op->cl_getattr))))->tp_dealloc)((PyObject *)((PyObject *)(op->cl_getattr))));
        if ((op->cl_setattr) == ((void *)0)) ; else if ( --(op->cl_setattr)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(op->cl_setattr))))->tp_dealloc)((PyObject *)((PyObject *)(op->cl_setattr))));
        if ((op->cl_delattr) == ((void *)0)) ; else if ( --(op->cl_delattr)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(op->cl_delattr))))->tp_dealloc)((PyObject *)((PyObject *)(op->cl_delattr))));
        PyObject_GC_Del(op);
}

static PyObject *
class_lookup(PyClassObject *cp, PyObject *name, PyClassObject **pclass)
{
        int i, n;
        PyObject *value = PyDict_GetItem(cp->cl_dict, name);
        if (value != ((void *)0)) {
                *pclass = cp;
                return value;
        }
        n = PyTuple_Size(cp->cl_bases);
        for (i = 0; i < n; i++) {

                PyObject *v = class_lookup(
                        (PyClassObject *)
                        PyTuple_GetItem(cp->cl_bases, i), name, pclass);
                if (v != ((void *)0))
                        return v;
        }
        return ((void *)0);
}

static PyObject *
class_getattr(register PyClassObject *op, PyObject *name)
{
        register PyObject *v;
        register char *sname = PyString_AsString(name);
        PyClassObject *class;
        descrgetfunc f;

        if (sname[0] == '_' && sname[1] == '_') {
                if (strcmp(sname, "__dict__") == 0) {
                        if (PyEval_GetRestricted()) {
                                PyErr_SetString(PyExc_RuntimeError,
                           "class.__dict__ not accessible in restricted mode");
                                return ((void *)0);
                        }
                        ( (op->cl_dict)->ob_refcnt++);
                        return op->cl_dict;
                }
                if (strcmp(sname, "__bases__") == 0) {
                        ( (op->cl_bases)->ob_refcnt++);
                        return op->cl_bases;
                }
                if (strcmp(sname, "__name__") == 0) {
                        if (op->cl_name == ((void *)0))
                                v = (&_Py_NoneStruct);
                        else
                                v = op->cl_name;
                        ( (v)->ob_refcnt++);
                        return v;
                }
        }
        v = class_lookup(op, name, &class);
        if (v == ((void *)0)) {
                PyErr_Format(PyExc_AttributeError,
                             "class %.50s has no attribute '%.400s'",
                             (((PyStringObject *)(op->cl_name))->ob_sval), sname);
                return ((void *)0);
        }
        f = ((((_PyExt_GetObjType((PyObject *)(v)))->tp_flags & ((1L<<8))) != 0) ? (_PyExt_GetObjType((PyObject *)(v)))->tp_descr_get : ((void *)0));
        if (f == ((void *)0))
                ( (v)->ob_refcnt++);
        else
                v = f(v, (PyObject *)((void *)0), (PyObject *)op);
        return v;
}

static void
set_slot(PyObject **slot, PyObject *v)
{
        PyObject *temp = *slot;
        if ((v) == ((void *)0)) ; else ( (v)->ob_refcnt++);
        *slot = v;
        if ((temp) == ((void *)0)) ; else if ( --(temp)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(temp))))->tp_dealloc)((PyObject *)((PyObject *)(temp))));
}

static void
set_attr_slots(PyClassObject *c)
{
        PyClassObject *dummy;

        set_slot(&c->cl_getattr, class_lookup(c, getattrstr, &dummy));
        set_slot(&c->cl_setattr, class_lookup(c, setattrstr, &dummy));
        set_slot(&c->cl_delattr, class_lookup(c, delattrstr, &dummy));
}

static char *
set_dict(PyClassObject *c, PyObject *v)
{
        if (v == ((void *)0) || !(_PyExt_GetObjType((PyObject *)((v))) == (&PyDict_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((v))), (&PyDict_Type))))
                return "__dict__ must be a dictionary object";
        set_slot(&c->cl_dict, v);
        set_attr_slots(c);
        return "";
}

static char *
set_bases(PyClassObject *c, PyObject *v)
{
        int i, n;

        if (v == ((void *)0) || !(_PyExt_GetObjType((PyObject *)((v))) == (&PyTuple_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((v))), (&PyTuple_Type))))
                return "__bases__ must be a tuple object";
        n = PyTuple_Size(v);
        for (i = 0; i < n; i++) {
                PyObject *x = (((PyTupleObject *)(v))->ob_item[i]);
                if (!(_PyExt_GetObjType((PyObject *)((x))) == &PyClass_Type))
                        return "__bases__ items must be classes";
                if (PyClass_IsSubclass(x, (PyObject *)c))
                        return "a __bases__ item causes an inheritance cycle";
        }
        set_slot(&c->cl_bases, v);
        set_attr_slots(c);
        return "";
}

static char *
set_name(PyClassObject *c, PyObject *v)
{
        if (v == ((void *)0) || !(_PyExt_GetObjType((PyObject *)((v))) == (&PyString_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((v))), (&PyString_Type))))
                return "__name__ must be a string object";
        if (strlen((((PyStringObject *)(v))->ob_sval)) != (size_t)(((PyStringObject *)(v))->ob_size))
                return "__name__ must not contain null bytes";
        set_slot(&c->cl_name, v);
        return "";
}

static int
class_setattr(PyClassObject *op, PyObject *name, PyObject *v)
{
        char *sname;
        if (PyEval_GetRestricted()) {
                PyErr_SetString(PyExc_RuntimeError,
                           "classes are read-only in restricted mode");
                return -1;
        }
        sname = PyString_AsString(name);
        if (sname[0] == '_' && sname[1] == '_') {
                int n = PyString_Size(name);
                if (sname[n-1] == '_' && sname[n-2] == '_') {
                        char *err = ((void *)0);
                        if (strcmp(sname, "__dict__") == 0)
                                err = set_dict(op, v);
                        else if (strcmp(sname, "__bases__") == 0)
                                err = set_bases(op, v);
                        else if (strcmp(sname, "__name__") == 0)
                                err = set_name(op, v);
                        else if (strcmp(sname, "__getattr__") == 0)
                                set_slot(&op->cl_getattr, v);
                        else if (strcmp(sname, "__setattr__") == 0)
                                set_slot(&op->cl_setattr, v);
                        else if (strcmp(sname, "__delattr__") == 0)
                                set_slot(&op->cl_delattr, v);


                        if (err != ((void *)0)) {
                                if (*err == '\0')
                                        return 0;
                                PyErr_SetString(PyExc_TypeError, err);
                                return -1;
                        }
                }
        }
        if (v == ((void *)0)) {
                int rv = PyDict_DelItem(op->cl_dict, name);
                if (rv < 0)
                        PyErr_Format(PyExc_AttributeError,
                                     "class %.50s has no attribute '%.400s'",
                                     (((PyStringObject *)(op->cl_name))->ob_sval), sname);
                return rv;
        }
        else
                return PyDict_SetItem(op->cl_dict, name, v);
}

static PyObject *
class_repr(PyClassObject *op)
{
        PyObject *mod = PyDict_GetItemString(op->cl_dict, "__module__");
        char *name;
        if (op->cl_name == ((void *)0) || !(_PyExt_GetObjType((PyObject *)((op->cl_name))) == (&PyString_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((op->cl_name))), (&PyString_Type))))
                name = "?";
        else
                name = PyString_AsString(op->cl_name);
        if (mod == ((void *)0) || !(_PyExt_GetObjType((PyObject *)((mod))) == (&PyString_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((mod))), (&PyString_Type))))
                return PyString_FromFormat("<class ?.%s at %p>", name, op);
        else
                return PyString_FromFormat("<class %s.%s at %p>",
                                           PyString_AsString(mod),
                                           name, op);
}

static PyObject *
class_str(PyClassObject *op)
{
        PyObject *mod = PyDict_GetItemString(op->cl_dict, "__module__");
        PyObject *name = op->cl_name;
        PyObject *res;
        int m, n;

        if (name == ((void *)0) || !(_PyExt_GetObjType((PyObject *)((name))) == (&PyString_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((name))), (&PyString_Type))))
                return class_repr(op);
        if (mod == ((void *)0) || !(_PyExt_GetObjType((PyObject *)((mod))) == (&PyString_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((mod))), (&PyString_Type)))) {
                ( (name)->ob_refcnt++);
                return name;
        }
        m = PyString_Size(mod);
        n = PyString_Size(name);
        res = PyString_FromStringAndSize((char *)((void *)0), m+1+n);
        if (res != ((void *)0)) {
                char *s = PyString_AsString(res);
                memcpy(s, PyString_AsString(mod), m);
                s += m;
                *s++ = '.';
                memcpy(s, PyString_AsString(name), n);
        }
        return res;
}

static int
class_traverse(PyClassObject *o, visitproc visit, void *arg)
{
        int err;
        if (o->cl_bases) {
                err = visit(o->cl_bases, arg);
                if (err)
                        return err;
        }
        if (o->cl_dict) {
                err = visit(o->cl_dict, arg);
                if (err)
                        return err;
        }
        if (o->cl_name) {
                err = visit(o->cl_name, arg);
                if (err)
                        return err;
        }
        if (o->cl_getattr) {
                err = visit(o->cl_getattr, arg);
                if (err)
                        return err;
        }
        if (o->cl_setattr) {
                err = visit(o->cl_setattr, arg);
                if (err)
                        return err;
        }
        if (o->cl_delattr) {
                err = visit(o->cl_delattr, arg);
                if (err)
                        return err;
        }
        return 0;
}

static PyTypeObject PyClass_Type__data __attribute__((section(".discard.data"), used)) = {
        1, &PyType_Type,
        0,
        "classobj",
        sizeof(PyClassObject),
        0,
        (destructor)class_dealloc,
        0,
        0,
        0,
        0,
        (reprfunc)class_repr,
        0,
        0,
        0,
        0,
        PyInstance_New,
        (reprfunc)class_str,
        (getattrofunc)class_getattr,
        (setattrofunc)class_setattr,
        0,
        ( (1L<<0) | (1L<<1) | (1L<<3) | (1L<<5) | (1L<<6) | (1L<<7) | (1L<<8) | 0 | 0) | (1L<<14),
        class_doc,
        (traverseproc)class_traverse,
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
        0,
        0,
        0,
        class_new,
};
extern PyTypeObject PyClass_Type;

int
PyClass_IsSubclass(PyObject *class, PyObject *base)
{
        int i, n;
        PyClassObject *cp;
        if (class == base)
                return 1;
        if ((_PyExt_GetObjType((PyObject *)((base))) == (&PyTuple_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((base))), (&PyTuple_Type)))) {
                n = (((PyTupleObject *)(base))->ob_size);
                for (i = 0; i < n; i++) {
                        if (PyClass_IsSubclass(class, (((PyTupleObject *)(base))->ob_item[i])))
                                return 1;
                }
                return 0;
        }
        if (class == ((void *)0) || !(_PyExt_GetObjType((PyObject *)((class))) == &PyClass_Type))
                return 0;
        cp = (PyClassObject *)class;
        n = PyTuple_Size(cp->cl_bases);
        for (i = 0; i < n; i++) {
                if (PyClass_IsSubclass(PyTuple_GetItem(cp->cl_bases, i), base))
                        return 1;
        }
        return 0;
}




PyObject *
PyInstance_NewRaw(PyObject *klass, PyObject *dict)
{
        PyInstanceObject *inst;

        if (!(_PyExt_GetObjType((PyObject *)((klass))) == &PyClass_Type)) {
                _PyErr_BadInternalCall("Objects/classobject.c", 518);
                return ((void *)0);
        }
        if (dict == ((void *)0)) {
                dict = PyDict_New();
                if (dict == ((void *)0))
                        return ((void *)0);
        }
        else {
                if (!(_PyExt_GetObjType((PyObject *)((dict))) == (&PyDict_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((dict))), (&PyDict_Type)))) {
                        _PyErr_BadInternalCall("Objects/classobject.c", 528);
                        return ((void *)0);
                }
                ( (dict)->ob_refcnt++);
        }
        inst = ( (PyInstanceObject *) _PyObject_GC_New(&PyInstance_Type) );
        if (inst == ((void *)0)) {
                if ( --(dict)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(dict))))->tp_dealloc)((PyObject *)((PyObject *)(dict))));
                return ((void *)0);
        }
        inst->in_weakreflist = ((void *)0);
        ( (klass)->ob_refcnt++);
        _PyExt_SetInstanceClass((PyInstanceObject *)(inst), (PyClassObject *)klass);
        inst->in_dict = dict;
        do { PyGC_Head *g = ((PyGC_Head *)(inst)-1); if (g->gc.gc_refs != (-2)) Py_FatalError("GC object already tracked"); g->gc.gc_refs = (-3); g->gc.gc_next = _PyGC_generation0; g->gc.gc_prev = _PyGC_generation0->gc.gc_prev; g->gc.gc_prev->gc.gc_next = g; _PyGC_generation0->gc.gc_prev = g; } while (0);;
        return (PyObject *)inst;
}

PyObject *
PyInstance_New(PyObject *klass, PyObject *arg, PyObject *kw)
{
        register PyInstanceObject *inst;
        PyObject *init;
        extern PyObject * initstr __asm__("D_0042C378");

        inst = (PyInstanceObject *) PyInstance_NewRaw(klass, ((void *)0));
        if (inst == ((void *)0))
                return ((void *)0);
        if (initstr == ((void *)0))
                initstr = PyString_InternFromString("__init__");
        init = instance_getattr2(inst, initstr);
        if (init == ((void *)0)) {
                if (PyErr_Occurred()) {
                        if ( --(inst)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(inst))))->tp_dealloc)((PyObject *)((PyObject *)(inst))));
                        return ((void *)0);
                }
                if ((arg != ((void *)0) && (!(_PyExt_GetObjType((PyObject *)((arg))) == (&PyTuple_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((arg))), (&PyTuple_Type))) ||
                                     PyTuple_Size(arg) != 0))
                    || (kw != ((void *)0) && (!(_PyExt_GetObjType((PyObject *)((kw))) == (&PyDict_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((kw))), (&PyDict_Type))) ||
                                      PyDict_Size(kw) != 0))) {
                        PyErr_SetString(PyExc_TypeError,
                                   "this constructor takes no arguments");
                        if ( --(inst)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(inst))))->tp_dealloc)((PyObject *)((PyObject *)(inst))));
                        inst = ((void *)0);
                }
        }
        else {
                PyObject *res = PyEval_CallObjectWithKeywords(init, arg, kw);
                if ( --(init)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(init))))->tp_dealloc)((PyObject *)((PyObject *)(init))));
                if (res == ((void *)0)) {
                        if ( --(inst)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(inst))))->tp_dealloc)((PyObject *)((PyObject *)(inst))));
                        inst = ((void *)0);
                }
                else {
                        if (res != (&_Py_NoneStruct)) {
                                PyErr_SetString(PyExc_TypeError,
                                           "__init__() should return None");
                                if ( --(inst)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(inst))))->tp_dealloc)((PyObject *)((PyObject *)(inst))));
                                inst = ((void *)0);
                        }
                        if ( --(res)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(res))))->tp_dealloc)((PyObject *)((PyObject *)(res))));
                }
        }
        return (PyObject *)inst;
}



static char instance_doc__data[] __attribute__((section(".discard.data"), used)) = "instance(class[, dict])\n\nCreate an instance without calling its __init__() method.\nThe class must be a classic class.\nIf present, dict must be a dictionary or None.";
extern char instance_doc[sizeof instance_doc__data / sizeof instance_doc__data[0]];






static PyObject *
instance_new(PyTypeObject* type, PyObject* args, PyObject *kw)
{
        PyObject *klass;
        PyObject *dict = (&_Py_NoneStruct);

        if (!PyArg_ParseTuple(args, "O!|O:instance",
                              &PyClass_Type, &klass, &dict))
                return ((void *)0);

        if (dict == (&_Py_NoneStruct))
                dict = ((void *)0);
        else if (!(_PyExt_GetObjType((PyObject *)((dict))) == (&PyDict_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((dict))), (&PyDict_Type)))) {
                PyErr_SetString(PyExc_TypeError,
                      "instance() second arg must be dictionary or None");
                return ((void *)0);
        }
        return PyInstance_NewRaw(klass, dict);
}


static void
instance_dealloc(register PyInstanceObject *inst)
{
        PyObject *error_type, *error_value, *error_traceback;
        PyObject *del;
        extern PyObject * delstr __asm__("D_0042C37C");

        do { PyGC_Head *g = ((PyGC_Head *)(inst)-1); ((void)0); g->gc.gc_refs = (-2); g->gc.gc_prev->gc.gc_next = g->gc.gc_next; g->gc.gc_next->gc.gc_prev = g->gc.gc_prev; g->gc.gc_next = ((void *)0); } while (0);;
        if (inst->in_weakreflist != ((void *)0))
                PyObject_ClearWeakRefs((PyObject *) inst);


        ((void)0);
        ((void)0);
        inst->ob_refcnt = 1;


        PyErr_Fetch(&error_type, &error_value, &error_traceback);

        if (delstr == ((void *)0))
                delstr = PyString_InternFromString("__del__");
        if ((del = instance_getattr2(inst, delstr)) != ((void *)0)) {
                PyObject *res = PyEval_CallObjectWithKeywords(del, (PyObject *)((void *)0), (PyObject *)((void *)0));
                if (res == ((void *)0))
                        PyErr_WriteUnraisable(del);
                else
                        if ( --(res)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(res))))->tp_dealloc)((PyObject *)((PyObject *)(res))));
                if ( --(del)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(del))))->tp_dealloc)((PyObject *)((PyObject *)(del))));
        }

        PyErr_Restore(error_type, error_value, error_traceback);




        ((void)0);
        if (--inst->ob_refcnt == 0) {
                if ( --(_PyExt_GetInstanceClass((PyInstanceObject *)(inst)))->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(_PyExt_GetInstanceClass((PyInstanceObject *)(inst))))))->tp_dealloc)((PyObject *)((PyObject *)(_PyExt_GetInstanceClass((PyInstanceObject *)(inst))))));
                if ((inst->in_dict) == ((void *)0)) ; else if ( --(inst->in_dict)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(inst->in_dict))))->tp_dealloc)((PyObject *)((PyObject *)(inst->in_dict))));
                PyObject_GC_Del(inst);
        }
        else {
                int refcnt = inst->ob_refcnt;



                ( ((PyObject *)inst)->ob_refcnt = 1);
                inst->ob_refcnt = refcnt;
                do { PyGC_Head *g = ((PyGC_Head *)(inst)-1); if (g->gc.gc_refs != (-2)) Py_FatalError("GC object already tracked"); g->gc.gc_refs = (-3); g->gc.gc_next = _PyGC_generation0; g->gc.gc_prev = _PyGC_generation0->gc.gc_prev; g->gc.gc_prev->gc.gc_next = g; _PyGC_generation0->gc.gc_prev = g; } while (0);;


                ;
        }
}

static PyObject *
instance_getattr1(register PyInstanceObject *inst, PyObject *name)
{
        register PyObject *v;
        register char *sname = PyString_AsString(name);
        if (sname[0] == '_' && sname[1] == '_') {
                if (strcmp(sname, "__dict__") == 0) {
                        if (PyEval_GetRestricted()) {
                                PyErr_SetString(PyExc_RuntimeError,
                        "instance.__dict__ not accessible in restricted mode");
                                return ((void *)0);
                        }
                        ( (inst->in_dict)->ob_refcnt++);
                        return inst->in_dict;
                }
                if (strcmp(sname, "__class__") == 0) {
                        ( (_PyExt_GetInstanceClass((PyInstanceObject *)(inst)))->ob_refcnt++);
                        return (PyObject *)_PyExt_GetInstanceClass((PyInstanceObject *)(inst));
                }
        }
        v = instance_getattr2(inst, name);
        if (v == ((void *)0) && !PyErr_Occurred()) {
                PyErr_Format(PyExc_AttributeError,
                             "%.50s instance has no attribute '%.400s'",
                             (((PyStringObject *)(_PyExt_GetInstanceClass((PyInstanceObject *)(inst))->cl_name))->ob_sval), sname);
        }
        return v;
}

static PyObject *
instance_getattr2(register PyInstanceObject *inst, PyObject *name)
{
        register PyObject *v;
        PyClassObject *class;
        descrgetfunc f;

        v = PyDict_GetItem(inst->in_dict, name);
        if (v != ((void *)0)) {
                ( (v)->ob_refcnt++);
                return v;
        }
        v = class_lookup(_PyExt_GetInstanceClass((PyInstanceObject *)(inst)), name, &class);
        if (v != ((void *)0)) {
                ( (v)->ob_refcnt++);
                f = ((((_PyExt_GetObjType((PyObject *)(v)))->tp_flags & ((1L<<8))) != 0) ? (_PyExt_GetObjType((PyObject *)(v)))->tp_descr_get : ((void *)0));
                if (f != ((void *)0)) {
                        PyObject *w = f(v, (PyObject *)inst,
                                        (PyObject *)(_PyExt_GetInstanceClass((PyInstanceObject *)(inst))));
                        if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
                        v = w;
                }
        }
        return v;
}

static PyObject *
instance_getattr(register PyInstanceObject *inst, PyObject *name)
{
        register PyObject *func, *res;
        res = instance_getattr1(inst, name);
        if (res == ((void *)0) && (func = _PyExt_GetInstanceClass((PyInstanceObject *)(inst))->cl_getattr) != ((void *)0)) {
                PyObject *args;
                if (!PyErr_ExceptionMatches(PyExc_AttributeError))
                        return ((void *)0);
                PyErr_Clear();
                args = PyTuple_Pack(2, inst, name);
                if (args == ((void *)0))
                        return ((void *)0);
                res = PyEval_CallObjectWithKeywords(func, args, (PyObject *)((void *)0));
                if ( --(args)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(args))))->tp_dealloc)((PyObject *)((PyObject *)(args))));
        }
        return res;
}




PyObject *
_PyInstance_Lookup(PyObject *pinst, PyObject *name)
{
        PyObject *v;
        PyClassObject *class;
        PyInstanceObject *inst;

        ((void)0);
        inst = (PyInstanceObject *)pinst;

        ((void)0);

        v = PyDict_GetItem(inst->in_dict, name);
        if (v == ((void *)0))
                v = class_lookup(_PyExt_GetInstanceClass((PyInstanceObject *)(inst)), name, &class);
        return v;
}

static int
instance_setattr1(PyInstanceObject *inst, PyObject *name, PyObject *v)
{
        if (v == ((void *)0)) {
                int rv = PyDict_DelItem(inst->in_dict, name);
                if (rv < 0)
                        PyErr_Format(PyExc_AttributeError,
                                     "%.50s instance has no attribute '%.400s'",
                                     (((PyStringObject *)(_PyExt_GetInstanceClass((PyInstanceObject *)(inst))->cl_name))->ob_sval),
                                     (((PyStringObject *)(name))->ob_sval));
                return rv;
        }
        else
                return PyDict_SetItem(inst->in_dict, name, v);
}

static int
instance_setattr(PyInstanceObject *inst, PyObject *name, PyObject *v)
{
        PyObject *func, *args, *res, *tmp;
        char *sname = PyString_AsString(name);
        if (sname[0] == '_' && sname[1] == '_') {
                int n = PyString_Size(name);
                if (sname[n-1] == '_' && sname[n-2] == '_') {
                        if (strcmp(sname, "__dict__") == 0) {
                                if (PyEval_GetRestricted()) {
                                        PyErr_SetString(PyExc_RuntimeError,
                                 "__dict__ not accessible in restricted mode");
                                        return -1;
                                }
                                if (v == ((void *)0) || !(_PyExt_GetObjType((PyObject *)((v))) == (&PyDict_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((v))), (&PyDict_Type)))) {
                                    PyErr_SetString(PyExc_TypeError,
                                       "__dict__ must be set to a dictionary");
                                    return -1;
                                }
                                tmp = inst->in_dict;
                                ( (v)->ob_refcnt++);
                                inst->in_dict = v;
                                if ( --(tmp)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(tmp))))->tp_dealloc)((PyObject *)((PyObject *)(tmp))));
                                return 0;
                        }
                        if (strcmp(sname, "__class__") == 0) {
                                if (PyEval_GetRestricted()) {
                                        PyErr_SetString(PyExc_RuntimeError,
                                "__class__ not accessible in restricted mode");
                                        return -1;
                                }
                                if (v == ((void *)0) || !(_PyExt_GetObjType((PyObject *)((v))) == &PyClass_Type)) {
                                        PyErr_SetString(PyExc_TypeError,
                                           "__class__ must be set to a class");
                                        return -1;
                                }
                                tmp = (PyObject *)(_PyExt_GetInstanceClass((PyInstanceObject *)(inst)));
                                ( (v)->ob_refcnt++);
                                _PyExt_SetInstanceClass((PyInstanceObject *)(inst), (PyClassObject *)v);
                                if ( --(tmp)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(tmp))))->tp_dealloc)((PyObject *)((PyObject *)(tmp))));
                                return 0;
                        }
                }
        }
        if (v == ((void *)0))
                func = _PyExt_GetInstanceClass((PyInstanceObject *)(inst))->cl_delattr;
        else
                func = _PyExt_GetInstanceClass((PyInstanceObject *)(inst))->cl_setattr;
        if (func == ((void *)0))
                return instance_setattr1(inst, name, v);
        if (v == ((void *)0))
                args = PyTuple_Pack(2, inst, name);
        else
                args = PyTuple_Pack(3, inst, name, v);
        if (args == ((void *)0))
                return -1;
        res = PyEval_CallObjectWithKeywords(func, args, (PyObject *)((void *)0));
        if ( --(args)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(args))))->tp_dealloc)((PyObject *)((PyObject *)(args))));
        if (res == ((void *)0))
                return -1;
        if ( --(res)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(res))))->tp_dealloc)((PyObject *)((PyObject *)(res))));
        return 0;
}

static PyObject *
instance_repr(PyInstanceObject *inst)
{
        PyObject *func;
        PyObject *res;
        extern PyObject * reprstr __asm__("D_0042C380");

        if (reprstr == ((void *)0))
                reprstr = PyString_InternFromString("__repr__");
        func = instance_getattr(inst, reprstr);
        if (func == ((void *)0)) {
                PyObject *classname, *mod;
                char *cname;
                if (!PyErr_ExceptionMatches(PyExc_AttributeError))
                        return ((void *)0);
                PyErr_Clear();
                classname = _PyExt_GetInstanceClass((PyInstanceObject *)(inst))->cl_name;
                mod = PyDict_GetItemString(_PyExt_GetInstanceClass((PyInstanceObject *)(inst))->cl_dict,
                                           "__module__");
                if (classname != ((void *)0) && (_PyExt_GetObjType((PyObject *)((classname))) == (&PyString_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((classname))), (&PyString_Type))))
                        cname = PyString_AsString(classname);
                else
                        cname = "?";
                if (mod == ((void *)0) || !(_PyExt_GetObjType((PyObject *)((mod))) == (&PyString_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((mod))), (&PyString_Type))))
                        return PyString_FromFormat("<?.%s instance at %p>",
                                                   cname, inst);
                else
                        return PyString_FromFormat("<%s.%s instance at %p>",
                                                   PyString_AsString(mod),
                                                   cname, inst);
        }
        res = PyEval_CallObjectWithKeywords(func, (PyObject *)((void *)0), (PyObject *)((void *)0));
        if ( --(func)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(func))))->tp_dealloc)((PyObject *)((PyObject *)(func))));
        return res;
}

static PyObject *
instance_str(PyInstanceObject *inst)
{
        PyObject *func;
        PyObject *res;
        extern PyObject * strstr __asm__("D_0042C3C0");

        if (strstr == ((void *)0))
                strstr = PyString_InternFromString("__str__");
        func = instance_getattr(inst, strstr);
        if (func == ((void *)0)) {
                if (!PyErr_ExceptionMatches(PyExc_AttributeError))
                        return ((void *)0);
                PyErr_Clear();
                return instance_repr(inst);
        }
        res = PyEval_CallObjectWithKeywords(func, (PyObject *)((void *)0), (PyObject *)((void *)0));
        if ( --(func)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(func))))->tp_dealloc)((PyObject *)((PyObject *)(func))));
        return res;
}

static long
instance_hash(PyInstanceObject *inst)
{
        PyObject *func;
        PyObject *res;
        long outcome;
        extern PyObject * hashstr __asm__("D_0042C384");
        extern PyObject * eqstr __asm__("D_0042C388");
        extern PyObject * cmpstr __asm__("D_0042C38C");

        if (hashstr == ((void *)0))
                hashstr = PyString_InternFromString("__hash__");
        func = instance_getattr(inst, hashstr);
        if (func == ((void *)0)) {
                if (!PyErr_ExceptionMatches(PyExc_AttributeError))
                        return -1;
                PyErr_Clear();



                if (eqstr == ((void *)0))
                        eqstr = PyString_InternFromString("__eq__");
                func = instance_getattr(inst, eqstr);
                if (func == ((void *)0)) {
                        if (!PyErr_ExceptionMatches(PyExc_AttributeError))
                                return -1;
                        PyErr_Clear();
                        if (cmpstr == ((void *)0))
                                cmpstr = PyString_InternFromString("__cmp__");
                        func = instance_getattr(inst, cmpstr);
                        if (func == ((void *)0)) {
                                if (!PyErr_ExceptionMatches(
                                        PyExc_AttributeError))
                                        return -1;
                                PyErr_Clear();
                                return _Py_HashPointer(inst);
                        }
                }
                if ((func) == ((void *)0)) ; else if ( --(func)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(func))))->tp_dealloc)((PyObject *)((PyObject *)(func))));
                PyErr_SetString(PyExc_TypeError, "unhashable instance");
                return -1;
        }
        res = PyEval_CallObjectWithKeywords(func, (PyObject *)((void *)0), (PyObject *)((void *)0));
        if ( --(func)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(func))))->tp_dealloc)((PyObject *)((PyObject *)(func))));
        if (res == ((void *)0))
                return -1;
        if ((_PyExt_GetObjType((PyObject *)((res))) == (&PyInt_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((res))), (&PyInt_Type)))) {
                outcome = PyInt_AsLong(res);
                if (outcome == -1)
                        outcome = -2;
        }
        else {
                PyErr_SetString(PyExc_TypeError,
                                "__hash__() should return an int");
                outcome = -1;
        }
        if ( --(res)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(res))))->tp_dealloc)((PyObject *)((PyObject *)(res))));
        return outcome;
}

static int
instance_traverse(PyInstanceObject *o, visitproc visit, void *arg)
{
        int err;
        if (_PyExt_GetInstanceClass((PyInstanceObject *)(o))) {
                err = visit((PyObject *)(_PyExt_GetInstanceClass((PyInstanceObject *)(o))), arg);
                if (err)
                        return err;
        }
        if (o->in_dict) {
                err = visit(o->in_dict, arg);
                if (err)
                        return err;
        }
        return 0;
}
extern PyObject *getitemstr;
extern PyObject *setitemstr;
extern PyObject *delitemstr;
extern PyObject *lenstr;
extern PyObject *iterstr;
extern PyObject *nextstr;

static int
instance_length(PyInstanceObject *inst)
{
        PyObject *func;
        PyObject *res;
        int outcome;

        if (lenstr == ((void *)0))
                lenstr = PyString_InternFromString("__len__");
        func = instance_getattr(inst, lenstr);
        if (func == ((void *)0))
                return -1;
        res = PyEval_CallObjectWithKeywords(func, (PyObject *)((void *)0), (PyObject *)((void *)0));
        if ( --(func)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(func))))->tp_dealloc)((PyObject *)((PyObject *)(func))));
        if (res == ((void *)0))
                return -1;
        if ((_PyExt_GetObjType((PyObject *)((res))) == (&PyInt_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((res))), (&PyInt_Type)))) {
                outcome = PyInt_AsLong(res);
                if (outcome < 0)
                        PyErr_SetString(PyExc_ValueError,
                                        "__len__() should return >= 0");
        }
        else {
                PyErr_SetString(PyExc_TypeError,
                                "__len__() should return an int");
                outcome = -1;
        }
        if ( --(res)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(res))))->tp_dealloc)((PyObject *)((PyObject *)(res))));
        return outcome;
}

static PyObject *
instance_subscript(PyInstanceObject *inst, PyObject *key)
{
        PyObject *func;
        PyObject *arg;
        PyObject *res;

        if (getitemstr == ((void *)0))
                getitemstr = PyString_InternFromString("__getitem__");
        func = instance_getattr(inst, getitemstr);
        if (func == ((void *)0))
                return ((void *)0);
        arg = PyTuple_Pack(1, key);
        if (arg == ((void *)0)) {
                if ( --(func)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(func))))->tp_dealloc)((PyObject *)((PyObject *)(func))));
                return ((void *)0);
        }
        res = PyEval_CallObjectWithKeywords(func, arg, (PyObject *)((void *)0));
        if ( --(func)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(func))))->tp_dealloc)((PyObject *)((PyObject *)(func))));
        if ( --(arg)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(arg))))->tp_dealloc)((PyObject *)((PyObject *)(arg))));
        return res;
}

static int
instance_ass_subscript(PyInstanceObject *inst, PyObject *key, PyObject *value)
{
        PyObject *func;
        PyObject *arg;
        PyObject *res;

        if (value == ((void *)0)) {
                if (delitemstr == ((void *)0))
                        delitemstr = PyString_InternFromString("__delitem__");
                func = instance_getattr(inst, delitemstr);
        }
        else {
                if (setitemstr == ((void *)0))
                        setitemstr = PyString_InternFromString("__setitem__");
                func = instance_getattr(inst, setitemstr);
        }
        if (func == ((void *)0))
                return -1;
        if (value == ((void *)0))
                arg = PyTuple_Pack(1, key);
        else
                arg = PyTuple_Pack(2, key, value);
        if (arg == ((void *)0)) {
                if ( --(func)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(func))))->tp_dealloc)((PyObject *)((PyObject *)(func))));
                return -1;
        }
        res = PyEval_CallObjectWithKeywords(func, arg, (PyObject *)((void *)0));
        if ( --(func)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(func))))->tp_dealloc)((PyObject *)((PyObject *)(func))));
        if ( --(arg)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(arg))))->tp_dealloc)((PyObject *)((PyObject *)(arg))));
        if (res == ((void *)0))
                return -1;
        if ( --(res)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(res))))->tp_dealloc)((PyObject *)((PyObject *)(res))));
        return 0;
}

static PyMappingMethods instance_as_mapping__data __attribute__((section(".discard.data"), used)) = {
        (inquiry)instance_length,
        (binaryfunc)instance_subscript,
        (objobjargproc)instance_ass_subscript,
};
extern PyMappingMethods instance_as_mapping;

static PyObject *
instance_item(PyInstanceObject *inst, int i)
{
        PyObject *func, *arg, *res;

        if (getitemstr == ((void *)0))
                getitemstr = PyString_InternFromString("__getitem__");
        func = instance_getattr(inst, getitemstr);
        if (func == ((void *)0))
                return ((void *)0);
        arg = Py_BuildValue("(i)", i);
        if (arg == ((void *)0)) {
                if ( --(func)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(func))))->tp_dealloc)((PyObject *)((PyObject *)(func))));
                return ((void *)0);
        }
        res = PyEval_CallObjectWithKeywords(func, arg, (PyObject *)((void *)0));
        if ( --(func)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(func))))->tp_dealloc)((PyObject *)((PyObject *)(func))));
        if ( --(arg)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(arg))))->tp_dealloc)((PyObject *)((PyObject *)(arg))));
        return res;
}

static PyObject *
sliceobj_from_intint(int i, int j)
{
        PyObject *start, *end, *res;

        start = PyInt_FromLong((long)i);
        if (!start)
                return ((void *)0);

        end = PyInt_FromLong((long)j);
        if (!end) {
                if ( --(start)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(start))))->tp_dealloc)((PyObject *)((PyObject *)(start))));
                return ((void *)0);
        }
        res = PySlice_New(start, end, ((void *)0));
        if ( --(start)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(start))))->tp_dealloc)((PyObject *)((PyObject *)(start))));
        if ( --(end)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(end))))->tp_dealloc)((PyObject *)((PyObject *)(end))));
        return res;
}


static PyObject *
instance_slice(PyInstanceObject *inst, int i, int j)
{
        PyObject *func, *arg, *res;
        extern PyObject * getslicestr __asm__("D_0042C390");

        if (getslicestr == ((void *)0))
                getslicestr = PyString_InternFromString("__getslice__");
        func = instance_getattr(inst, getslicestr);

        if (func == ((void *)0)) {
                if (!PyErr_ExceptionMatches(PyExc_AttributeError))
                        return ((void *)0);
                PyErr_Clear();

                if (getitemstr == ((void *)0))
                        getitemstr = PyString_InternFromString("__getitem__");
                func = instance_getattr(inst, getitemstr);
                if (func == ((void *)0))
                        return ((void *)0);
                arg = Py_BuildValue("(N)", sliceobj_from_intint(i, j));
        } else
                arg = Py_BuildValue("(ii)", i, j);

        if (arg == ((void *)0)) {
                if ( --(func)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(func))))->tp_dealloc)((PyObject *)((PyObject *)(func))));
                return ((void *)0);
        }
        res = PyEval_CallObjectWithKeywords(func, arg, (PyObject *)((void *)0));
        if ( --(func)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(func))))->tp_dealloc)((PyObject *)((PyObject *)(func))));
        if ( --(arg)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(arg))))->tp_dealloc)((PyObject *)((PyObject *)(arg))));
        return res;
}

static int
instance_ass_item(PyInstanceObject *inst, int i, PyObject *item)
{
        PyObject *func, *arg, *res;

        if (item == ((void *)0)) {
                if (delitemstr == ((void *)0))
                        delitemstr = PyString_InternFromString("__delitem__");
                func = instance_getattr(inst, delitemstr);
        }
        else {
                if (setitemstr == ((void *)0))
                        setitemstr = PyString_InternFromString("__setitem__");
                func = instance_getattr(inst, setitemstr);
        }
        if (func == ((void *)0))
                return -1;
        if (item == ((void *)0))
                arg = Py_BuildValue("i", i);
        else
                arg = Py_BuildValue("(iO)", i, item);
        if (arg == ((void *)0)) {
                if ( --(func)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(func))))->tp_dealloc)((PyObject *)((PyObject *)(func))));
                return -1;
        }
        res = PyEval_CallObjectWithKeywords(func, arg, (PyObject *)((void *)0));
        if ( --(func)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(func))))->tp_dealloc)((PyObject *)((PyObject *)(func))));
        if ( --(arg)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(arg))))->tp_dealloc)((PyObject *)((PyObject *)(arg))));
        if (res == ((void *)0))
                return -1;
        if ( --(res)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(res))))->tp_dealloc)((PyObject *)((PyObject *)(res))));
        return 0;
}

static int
instance_ass_slice(PyInstanceObject *inst, int i, int j, PyObject *value)
{
        PyObject *func, *arg, *res;
        extern PyObject * setslicestr __asm__("D_0042C394");
        extern PyObject * delslicestr __asm__("D_0042C398");

        if (value == ((void *)0)) {
                if (delslicestr == ((void *)0))
                        delslicestr =
                                PyString_InternFromString("__delslice__");
                func = instance_getattr(inst, delslicestr);
                if (func == ((void *)0)) {
                        if (!PyErr_ExceptionMatches(PyExc_AttributeError))
                                return -1;
                        PyErr_Clear();
                        if (delitemstr == ((void *)0))
                                delitemstr =
                                    PyString_InternFromString("__delitem__");
                        func = instance_getattr(inst, delitemstr);
                        if (func == ((void *)0))
                                return -1;

                        arg = Py_BuildValue("(N)",
                                            sliceobj_from_intint(i, j));
                } else
                        arg = Py_BuildValue("(ii)", i, j);
        }
        else {
                if (setslicestr == ((void *)0))
                        setslicestr =
                                PyString_InternFromString("__setslice__");
                func = instance_getattr(inst, setslicestr);
                if (func == ((void *)0)) {
                        if (!PyErr_ExceptionMatches(PyExc_AttributeError))
                                return -1;
                        PyErr_Clear();
                        if (setitemstr == ((void *)0))
                                setitemstr =
                                    PyString_InternFromString("__setitem__");
                        func = instance_getattr(inst, setitemstr);
                        if (func == ((void *)0))
                                return -1;

                        arg = Py_BuildValue("(NO)",
                                            sliceobj_from_intint(i, j), value);
                } else
                        arg = Py_BuildValue("(iiO)", i, j, value);
        }
        if (arg == ((void *)0)) {
                if ( --(func)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(func))))->tp_dealloc)((PyObject *)((PyObject *)(func))));
                return -1;
        }
        res = PyEval_CallObjectWithKeywords(func, arg, (PyObject *)((void *)0));
        if ( --(func)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(func))))->tp_dealloc)((PyObject *)((PyObject *)(func))));
        if ( --(arg)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(arg))))->tp_dealloc)((PyObject *)((PyObject *)(arg))));
        if (res == ((void *)0))
                return -1;
        if ( --(res)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(res))))->tp_dealloc)((PyObject *)((PyObject *)(res))));
        return 0;
}

static int
instance_contains(PyInstanceObject *inst, PyObject *member)
{
        extern PyObject * __contains__ __asm__("D_0042C39C");
        PyObject *func;





        if(__contains__ == ((void *)0)) {
                __contains__ = PyString_InternFromString("__contains__");
                if(__contains__ == ((void *)0))
                        return -1;
        }
        func = instance_getattr(inst, __contains__);
        if (func) {
                PyObject *res;
                int ret;
                PyObject *arg = PyTuple_Pack(1, member);
                if(arg == ((void *)0)) {
                        if ( --(func)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(func))))->tp_dealloc)((PyObject *)((PyObject *)(func))));
                        return -1;
                }
                res = PyEval_CallObjectWithKeywords(func, arg, (PyObject *)((void *)0));
                if ( --(func)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(func))))->tp_dealloc)((PyObject *)((PyObject *)(func))));
                if ( --(arg)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(arg))))->tp_dealloc)((PyObject *)((PyObject *)(arg))));
                if(res == ((void *)0))
                        return -1;
                ret = PyObject_IsTrue(res);
                if ( --(res)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(res))))->tp_dealloc)((PyObject *)((PyObject *)(res))));
                return ret;
        }


        if (PyErr_ExceptionMatches(PyExc_AttributeError)) {



                PyErr_Clear();
                return _PySequence_IterSearch((PyObject *)inst, member,
                                              3);
        }
        else
                return -1;
}

static PySequenceMethods instance_as_sequence__data __attribute__((section(".discard.data"), used)) = {
        (inquiry)instance_length,
        0,
        0,
        (intargfunc)instance_item,
        (intintargfunc)instance_slice,
        (intobjargproc)instance_ass_item,
        (intintobjargproc)instance_ass_slice,
        (objobjproc)instance_contains,
};
extern PySequenceMethods instance_as_sequence;

static PyObject *
generic_unary_op(PyInstanceObject *self, PyObject *methodname)
{
        PyObject *func, *res;

        if ((func = instance_getattr(self, methodname)) == ((void *)0))
                return ((void *)0);
        res = PyEval_CallObjectWithKeywords(func, (PyObject *)((void *)0), (PyObject *)((void *)0));
        if ( --(func)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(func))))->tp_dealloc)((PyObject *)((PyObject *)(func))));
        return res;
}

static PyObject *
generic_binary_op(PyObject *v, PyObject *w, char *opname)
{
        PyObject *result;
        PyObject *args;
        PyObject *func = PyObject_GetAttrString(v, opname);
        if (func == ((void *)0)) {
                if (!PyErr_ExceptionMatches(PyExc_AttributeError))
                        return ((void *)0);
                PyErr_Clear();
                ( ((&_Py_NotImplementedStruct))->ob_refcnt++);
                return (&_Py_NotImplementedStruct);
        }
        args = PyTuple_Pack(1, w);
        if (args == ((void *)0)) {
                if ( --(func)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(func))))->tp_dealloc)((PyObject *)((PyObject *)(func))));
                return ((void *)0);
        }
        result = PyEval_CallObjectWithKeywords(func, args, (PyObject *)((void *)0));
        if ( --(args)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(args))))->tp_dealloc)((PyObject *)((PyObject *)(args))));
        if ( --(func)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(func))))->tp_dealloc)((PyObject *)((PyObject *)(func))));
        return result;
}


extern PyObject *coerce_obj;


static PyObject *
half_binop(PyObject *v, PyObject *w, char *opname, binaryfunc thisfunc,
                int swapped)
{
        PyObject *args;
        PyObject *coercefunc;
        PyObject *coerced = ((void *)0);
        PyObject *v1;
        PyObject *result;

        if (!(_PyExt_GetObjType((PyObject *)((v))) == &PyInstance_Type)) {
                ( ((&_Py_NotImplementedStruct))->ob_refcnt++);
                return (&_Py_NotImplementedStruct);
        }

        if (coerce_obj == ((void *)0)) {
                coerce_obj = PyString_InternFromString("__coerce__");
                if (coerce_obj == ((void *)0))
                        return ((void *)0);
        }
        coercefunc = PyObject_GetAttr(v, coerce_obj);
        if (coercefunc == ((void *)0)) {
                if (!PyErr_ExceptionMatches(PyExc_AttributeError))
                        return ((void *)0);
                PyErr_Clear();
                return generic_binary_op(v, w, opname);
        }

        args = PyTuple_Pack(1, w);
        if (args == ((void *)0)) {
                if ( --(coercefunc)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(coercefunc))))->tp_dealloc)((PyObject *)((PyObject *)(coercefunc))));
                return ((void *)0);
        }
        coerced = PyEval_CallObjectWithKeywords(coercefunc, args, (PyObject *)((void *)0));
        if ( --(args)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(args))))->tp_dealloc)((PyObject *)((PyObject *)(args))));
        if ( --(coercefunc)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(coercefunc))))->tp_dealloc)((PyObject *)((PyObject *)(coercefunc))));
        if (coerced == ((void *)0)) {
                return ((void *)0);
        }
        if (coerced == (&_Py_NoneStruct) || coerced == (&_Py_NotImplementedStruct)) {
                if ( --(coerced)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(coerced))))->tp_dealloc)((PyObject *)((PyObject *)(coerced))));
                return generic_binary_op(v, w, opname);
        }
        if (!(_PyExt_GetObjType((PyObject *)((coerced))) == (&PyTuple_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((coerced))), (&PyTuple_Type))) || PyTuple_Size(coerced) != 2) {
                if ( --(coerced)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(coerced))))->tp_dealloc)((PyObject *)((PyObject *)(coerced))));
                PyErr_SetString(PyExc_TypeError,
                                "coercion should return None or 2-tuple");
                return ((void *)0);
        }
        v1 = PyTuple_GetItem(coerced, 0);
        w = PyTuple_GetItem(coerced, 1);
        if (_PyExt_GetObjType((PyObject *)(v1)) == _PyExt_GetObjType((PyObject *)(v)) && (_PyExt_GetObjType((PyObject *)((v))) == &PyInstance_Type)) {


                result = generic_binary_op(v1, w, opname);
        } else {
                if (swapped)
                        result = (thisfunc)(w, v1);
                else
                        result = (thisfunc)(v1, w);
        }
        if ( --(coerced)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(coerced))))->tp_dealloc)((PyObject *)((PyObject *)(coerced))));
        return result;
}


static PyObject *
do_binop(PyObject *v, PyObject *w, char *opname, char *ropname,
                   binaryfunc thisfunc)
{
        PyObject *result = half_binop(v, w, opname, thisfunc, 0);
        if (result == (&_Py_NotImplementedStruct)) {
                if ( --(result)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(result))))->tp_dealloc)((PyObject *)((PyObject *)(result))));
                result = half_binop(w, v, ropname, thisfunc, 1);
        }
        return result;
}

static PyObject *
do_binop_inplace(PyObject *v, PyObject *w, char *iopname, char *opname,
                        char *ropname, binaryfunc thisfunc)
{
        PyObject *result = half_binop(v, w, iopname, thisfunc, 0);
        if (result == (&_Py_NotImplementedStruct)) {
                if ( --(result)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(result))))->tp_dealloc)((PyObject *)((PyObject *)(result))));
                result = do_binop(v, w, opname, ropname, thisfunc);
        }
        return result;
}

static int
instance_coerce(PyObject **pv, PyObject **pw)
{
        PyObject *v = *pv;
        PyObject *w = *pw;
        PyObject *coercefunc;
        PyObject *args;
        PyObject *coerced;

        if (coerce_obj == ((void *)0)) {
                coerce_obj = PyString_InternFromString("__coerce__");
                if (coerce_obj == ((void *)0))
                        return -1;
        }
        coercefunc = PyObject_GetAttr(v, coerce_obj);
        if (coercefunc == ((void *)0)) {

                if (!PyErr_ExceptionMatches(PyExc_AttributeError))
                        return -1;
                PyErr_Clear();
                return 1;
        }

        args = PyTuple_Pack(1, w);
        if (args == ((void *)0)) {
                return -1;
        }
        coerced = PyEval_CallObjectWithKeywords(coercefunc, args, (PyObject *)((void *)0));
        if ( --(args)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(args))))->tp_dealloc)((PyObject *)((PyObject *)(args))));
        if ( --(coercefunc)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(coercefunc))))->tp_dealloc)((PyObject *)((PyObject *)(coercefunc))));
        if (coerced == ((void *)0)) {

                return -1;
        }
        if (coerced == (&_Py_NoneStruct) || coerced == (&_Py_NotImplementedStruct)) {

                if ( --(coerced)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(coerced))))->tp_dealloc)((PyObject *)((PyObject *)(coerced))));
                return 1;
        }
        if (!(_PyExt_GetObjType((PyObject *)((coerced))) == (&PyTuple_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((coerced))), (&PyTuple_Type))) || PyTuple_Size(coerced) != 2) {

                if ( --(coerced)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(coerced))))->tp_dealloc)((PyObject *)((PyObject *)(coerced))));
                PyErr_SetString(PyExc_TypeError,
                           "coercion should return None or 2-tuple");
                return -1;
        }

        *pv = PyTuple_GetItem(coerced, 0);
        *pw = PyTuple_GetItem(coerced, 1);
        ( (*pv)->ob_refcnt++);
        ( (*pw)->ob_refcnt++);
        if ( --(coerced)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(coerced))))->tp_dealloc)((PyObject *)((PyObject *)(coerced))));
        return 0;
}
static PyObject *instance_neg(PyInstanceObject *self) { extern PyObject * o __asm__("D_0042C3C4"); if (o == ((void *)0)) o = PyString_InternFromString("__neg__"); return generic_unary_op(self, o); }
static PyObject *instance_pos(PyInstanceObject *self) { extern PyObject * o __asm__("D_0042C3C8"); if (o == ((void *)0)) o = PyString_InternFromString("__pos__"); return generic_unary_op(self, o); }
static PyObject *instance_abs(PyInstanceObject *self) { extern PyObject * o __asm__("D_0042C3CC"); if (o == ((void *)0)) o = PyString_InternFromString("__abs__"); return generic_unary_op(self, o); }

static PyObject *instance_or(PyObject *v, PyObject *w) { return do_binop(v, w, "__" "or" "__", "__r" "or" "__", PyNumber_Or); }
static PyObject *instance_and(PyObject *v, PyObject *w) { return do_binop(v, w, "__" "and" "__", "__r" "and" "__", PyNumber_And); }
static PyObject *instance_xor(PyObject *v, PyObject *w) { return do_binop(v, w, "__" "xor" "__", "__r" "xor" "__", PyNumber_Xor); }
static PyObject *instance_lshift(PyObject *v, PyObject *w) { return do_binop(v, w, "__" "lshift" "__", "__r" "lshift" "__", PyNumber_Lshift); }
static PyObject *instance_rshift(PyObject *v, PyObject *w) { return do_binop(v, w, "__" "rshift" "__", "__r" "rshift" "__", PyNumber_Rshift); }
static PyObject *instance_add(PyObject *v, PyObject *w) { return do_binop(v, w, "__" "add" "__", "__r" "add" "__", PyNumber_Add); }
static PyObject *instance_sub(PyObject *v, PyObject *w) { return do_binop(v, w, "__" "sub" "__", "__r" "sub" "__", PyNumber_Subtract); }
static PyObject *instance_mul(PyObject *v, PyObject *w) { return do_binop(v, w, "__" "mul" "__", "__r" "mul" "__", PyNumber_Multiply); }
static PyObject *instance_div(PyObject *v, PyObject *w) { return do_binop(v, w, "__" "div" "__", "__r" "div" "__", PyNumber_Divide); }
static PyObject *instance_mod(PyObject *v, PyObject *w) { return do_binop(v, w, "__" "mod" "__", "__r" "mod" "__", PyNumber_Remainder); }
static PyObject *instance_divmod(PyObject *v, PyObject *w) { return do_binop(v, w, "__" "divmod" "__", "__r" "divmod" "__", PyNumber_Divmod); }
static PyObject *instance_floordiv(PyObject *v, PyObject *w) { return do_binop(v, w, "__" "floordiv" "__", "__r" "floordiv" "__", PyNumber_FloorDivide); }
static PyObject *instance_truediv(PyObject *v, PyObject *w) { return do_binop(v, w, "__" "truediv" "__", "__r" "truediv" "__", PyNumber_TrueDivide); }

static PyObject *instance_ior(PyObject *v, PyObject *w) { return do_binop_inplace(v, w, "__i" "or" "__", "__" "or" "__", "__r" "or" "__", PyNumber_InPlaceOr); }
static PyObject *instance_ixor(PyObject *v, PyObject *w) { return do_binop_inplace(v, w, "__i" "xor" "__", "__" "xor" "__", "__r" "xor" "__", PyNumber_InPlaceXor); }
static PyObject *instance_iand(PyObject *v, PyObject *w) { return do_binop_inplace(v, w, "__i" "and" "__", "__" "and" "__", "__r" "and" "__", PyNumber_InPlaceAnd); }
static PyObject *instance_ilshift(PyObject *v, PyObject *w) { return do_binop_inplace(v, w, "__i" "lshift" "__", "__" "lshift" "__", "__r" "lshift" "__", PyNumber_InPlaceLshift); }
static PyObject *instance_irshift(PyObject *v, PyObject *w) { return do_binop_inplace(v, w, "__i" "rshift" "__", "__" "rshift" "__", "__r" "rshift" "__", PyNumber_InPlaceRshift); }
static PyObject *instance_iadd(PyObject *v, PyObject *w) { return do_binop_inplace(v, w, "__i" "add" "__", "__" "add" "__", "__r" "add" "__", PyNumber_InPlaceAdd); }
static PyObject *instance_isub(PyObject *v, PyObject *w) { return do_binop_inplace(v, w, "__i" "sub" "__", "__" "sub" "__", "__r" "sub" "__", PyNumber_InPlaceSubtract); }
static PyObject *instance_imul(PyObject *v, PyObject *w) { return do_binop_inplace(v, w, "__i" "mul" "__", "__" "mul" "__", "__r" "mul" "__", PyNumber_InPlaceMultiply); }
static PyObject *instance_idiv(PyObject *v, PyObject *w) { return do_binop_inplace(v, w, "__i" "div" "__", "__" "div" "__", "__r" "div" "__", PyNumber_InPlaceDivide); }
static PyObject *instance_imod(PyObject *v, PyObject *w) { return do_binop_inplace(v, w, "__i" "mod" "__", "__" "mod" "__", "__r" "mod" "__", PyNumber_InPlaceRemainder); }
static PyObject *instance_ifloordiv(PyObject *v, PyObject *w) { return do_binop_inplace(v, w, "__i" "floordiv" "__", "__" "floordiv" "__", "__r" "floordiv" "__", PyNumber_InPlaceFloorDivide); }
static PyObject *instance_itruediv(PyObject *v, PyObject *w) { return do_binop_inplace(v, w, "__i" "truediv" "__", "__" "truediv" "__", "__r" "truediv" "__", PyNumber_InPlaceTrueDivide); }
static int
half_cmp(PyObject *v, PyObject *w)
{
        extern PyObject * cmp_obj __asm__("D_0042C3A0");
        PyObject *args;
        PyObject *cmp_func;
        PyObject *result;
        long l;

        ((void)0);

        if (cmp_obj == ((void *)0)) {
                cmp_obj = PyString_InternFromString("__cmp__");
                if (cmp_obj == ((void *)0))
                        return -2;
        }

        cmp_func = PyObject_GetAttr(v, cmp_obj);
        if (cmp_func == ((void *)0)) {
                if (!PyErr_ExceptionMatches(PyExc_AttributeError))
                        return -2;
                PyErr_Clear();
                return 2;
        }

        args = PyTuple_Pack(1, w);
        if (args == ((void *)0)) {
                if ( --(cmp_func)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(cmp_func))))->tp_dealloc)((PyObject *)((PyObject *)(cmp_func))));
                return -2;
        }

        result = PyEval_CallObjectWithKeywords(cmp_func, args, (PyObject *)((void *)0));
        if ( --(args)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(args))))->tp_dealloc)((PyObject *)((PyObject *)(args))));
        if ( --(cmp_func)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(cmp_func))))->tp_dealloc)((PyObject *)((PyObject *)(cmp_func))));

        if (result == ((void *)0))
                return -2;

        if (result == (&_Py_NotImplementedStruct)) {
                if ( --(result)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(result))))->tp_dealloc)((PyObject *)((PyObject *)(result))));
                return 2;
        }

        l = PyInt_AsLong(result);
        if ( --(result)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(result))))->tp_dealloc)((PyObject *)((PyObject *)(result))));
        if (l == -1 && PyErr_Occurred()) {
                PyErr_SetString(PyExc_TypeError,
                             "comparison did not return an int");
                return -2;
        }

        return l < 0 ? -1 : l > 0 ? 1 : 0;
}
static int
instance_compare(PyObject *v, PyObject *w)
{
        int c;

        c = PyNumber_CoerceEx(&v, &w);
        if (c < 0)
                return -2;
        if (c == 0) {

                if (!(_PyExt_GetObjType((PyObject *)((v))) == &PyInstance_Type) && !(_PyExt_GetObjType((PyObject *)((w))) == &PyInstance_Type)) {
                        c = PyObject_Compare(v, w);
                        if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
                        if ( --(w)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(w))))->tp_dealloc)((PyObject *)((PyObject *)(w))));
                        if (PyErr_Occurred())
                                return -2;
                        return c < 0 ? -1 : c > 0 ? 1 : 0;
                }
        }
        else {


                ( (v)->ob_refcnt++);
                ( (w)->ob_refcnt++);
        }

        if ((_PyExt_GetObjType((PyObject *)((v))) == &PyInstance_Type)) {
                c = half_cmp(v, w);
                if (c <= 1) {
                        if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
                        if ( --(w)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(w))))->tp_dealloc)((PyObject *)((PyObject *)(w))));
                        return c;
                }
        }
        if ((_PyExt_GetObjType((PyObject *)((w))) == &PyInstance_Type)) {
                c = half_cmp(w, v);
                if (c <= 1) {
                        if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
                        if ( --(w)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(w))))->tp_dealloc)((PyObject *)((PyObject *)(w))));
                        if (c >= -1)
                                c = -c;
                        return c;
                }
        }
        if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
        if ( --(w)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(w))))->tp_dealloc)((PyObject *)((PyObject *)(w))));
        return 2;
}

static int
instance_nonzero(PyInstanceObject *self)
{
        PyObject *func, *res;
        long outcome;
        extern PyObject * nonzerostr __asm__("D_0042C3A4");

        if (nonzerostr == ((void *)0))
                nonzerostr = PyString_InternFromString("__nonzero__");
        if ((func = instance_getattr(self, nonzerostr)) == ((void *)0)) {
                if (!PyErr_ExceptionMatches(PyExc_AttributeError))
                        return -1;
                PyErr_Clear();
                if (lenstr == ((void *)0))
                        lenstr = PyString_InternFromString("__len__");
                if ((func = instance_getattr(self, lenstr)) == ((void *)0)) {
                        if (!PyErr_ExceptionMatches(PyExc_AttributeError))
                                return -1;
                        PyErr_Clear();


                        return 1;
                }
        }
        res = PyEval_CallObjectWithKeywords(func, (PyObject *)((void *)0), (PyObject *)((void *)0));
        if ( --(func)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(func))))->tp_dealloc)((PyObject *)((PyObject *)(func))));
        if (res == ((void *)0))
                return -1;
        if (!(_PyExt_GetObjType((PyObject *)((res))) == (&PyInt_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((res))), (&PyInt_Type)))) {
                if ( --(res)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(res))))->tp_dealloc)((PyObject *)((PyObject *)(res))));
                PyErr_SetString(PyExc_TypeError,
                                "__nonzero__ should return an int");
                return -1;
        }
        outcome = PyInt_AsLong(res);
        if ( --(res)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(res))))->tp_dealloc)((PyObject *)((PyObject *)(res))));
        if (outcome < 0) {
                PyErr_SetString(PyExc_ValueError,
                                "__nonzero__ should return >= 0");
                return -1;
        }
        return outcome > 0;
}

static PyObject *instance_invert(PyInstanceObject *self) { extern PyObject * o __asm__("D_0042C3D0"); if (o == ((void *)0)) o = PyString_InternFromString("__invert__"); return generic_unary_op(self, o); }
static PyObject *instance_int(PyInstanceObject *self) { extern PyObject * o __asm__("D_0042C3D4"); if (o == ((void *)0)) o = PyString_InternFromString("__int__"); return generic_unary_op(self, o); }
static PyObject *instance_long(PyInstanceObject *self) { extern PyObject * o __asm__("D_0042C3D8"); if (o == ((void *)0)) o = PyString_InternFromString("__long__"); return generic_unary_op(self, o); }
static PyObject *instance_float(PyInstanceObject *self) { extern PyObject * o __asm__("D_0042C3DC"); if (o == ((void *)0)) o = PyString_InternFromString("__float__"); return generic_unary_op(self, o); }
static PyObject *instance_oct(PyInstanceObject *self) { extern PyObject * o __asm__("D_0042C3E0"); if (o == ((void *)0)) o = PyString_InternFromString("__oct__"); return generic_unary_op(self, o); }
static PyObject *instance_hex(PyInstanceObject *self) { extern PyObject * o __asm__("D_0042C3E4"); if (o == ((void *)0)) o = PyString_InternFromString("__hex__"); return generic_unary_op(self, o); }

static PyObject *
bin_power(PyObject *v, PyObject *w)
{
        return PyNumber_Power(v, w, (&_Py_NoneStruct));
}


static PyObject *
instance_pow(PyObject *v, PyObject *w, PyObject *z)
{
        if (z == (&_Py_NoneStruct)) {
                return do_binop(v, w, "__pow__", "__rpow__", bin_power);
        }
        else {
                PyObject *func;
                PyObject *args;
                PyObject *result;


                func = PyObject_GetAttrString(v, "__pow__");
                if (func == ((void *)0))
                        return ((void *)0);
                args = PyTuple_Pack(2, w, z);
                if (args == ((void *)0)) {
                        if ( --(func)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(func))))->tp_dealloc)((PyObject *)((PyObject *)(func))));
                        return ((void *)0);
                }
                result = PyEval_CallObjectWithKeywords(func, args, (PyObject *)((void *)0));
                if ( --(func)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(func))))->tp_dealloc)((PyObject *)((PyObject *)(func))));
                if ( --(args)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(args))))->tp_dealloc)((PyObject *)((PyObject *)(args))));
                return result;
        }
}

static PyObject *
bin_inplace_power(PyObject *v, PyObject *w)
{
        return PyNumber_InPlacePower(v, w, (&_Py_NoneStruct));
}


static PyObject *
instance_ipow(PyObject *v, PyObject *w, PyObject *z)
{
        if (z == (&_Py_NoneStruct)) {
                return do_binop_inplace(v, w, "__ipow__", "__pow__",
                        "__rpow__", bin_inplace_power);
        }
        else {

                PyObject *func;
                PyObject *args;
                PyObject *result;

                func = PyObject_GetAttrString(v, "__ipow__");
                if (func == ((void *)0)) {
                        if (!PyErr_ExceptionMatches(PyExc_AttributeError))
                                return ((void *)0);
                        PyErr_Clear();
                        return instance_pow(v, w, z);
                }
                args = PyTuple_Pack(2, w, z);
                if (args == ((void *)0)) {
                        if ( --(func)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(func))))->tp_dealloc)((PyObject *)((PyObject *)(func))));
                        return ((void *)0);
                }
                result = PyEval_CallObjectWithKeywords(func, args, (PyObject *)((void *)0));
                if ( --(func)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(func))))->tp_dealloc)((PyObject *)((PyObject *)(func))));
                if ( --(args)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(args))))->tp_dealloc)((PyObject *)((PyObject *)(args))));
                return result;
        }
}




static PyObject **name_op__data __attribute__((section(".discard.data"), used)) = ((void *)0);
extern PyObject **name_op __asm__("name_op_42C3A8");

static int
init_name_op(void)
{
        int i;
        char *_name_op[] = {
                "__lt__",
                "__le__",
                "__eq__",
                "__ne__",
                "__gt__",
                "__ge__",
        };

        name_op = (PyObject **)malloc(sizeof(PyObject *) * 6);
        if (name_op == ((void *)0))
                return -1;
        for (i = 0; i < 6; ++i) {
                name_op[i] = PyString_InternFromString(_name_op[i]);
                if (name_op[i] == ((void *)0))
                        return -1;
        }
        return 0;
}

static PyObject *
half_richcompare(PyObject *v, PyObject *w, int op)
{
        PyObject *method;
        PyObject *args;
        PyObject *res;

        ((void)0);

        if (name_op == ((void *)0)) {
                if (init_name_op() < 0)
                        return ((void *)0);
        }



        if (_PyExt_GetInstanceClass((PyInstanceObject *)(((PyInstanceObject *)v)))->cl_getattr == ((void *)0))
                method = instance_getattr2((PyInstanceObject *)v,
                                           name_op[op]);
        else
                method = PyObject_GetAttr(v, name_op[op]);
        if (method == ((void *)0)) {
                if (PyErr_Occurred()) {
                        if (!PyErr_ExceptionMatches(PyExc_AttributeError))
                                return ((void *)0);
                        PyErr_Clear();
                }
                res = (&_Py_NotImplementedStruct);
                ( (res)->ob_refcnt++);
                return res;
        }

        args = PyTuple_Pack(1, w);
        if (args == ((void *)0)) {
                if ( --(method)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(method))))->tp_dealloc)((PyObject *)((PyObject *)(method))));
                return ((void *)0);
        }

        res = PyEval_CallObjectWithKeywords(method, args, (PyObject *)((void *)0));
        if ( --(args)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(args))))->tp_dealloc)((PyObject *)((PyObject *)(args))));
        if ( --(method)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(method))))->tp_dealloc)((PyObject *)((PyObject *)(method))));

        return res;
}

static PyObject *
instance_richcompare(PyObject *v, PyObject *w, int op)
{
        PyObject *res;

        if ((_PyExt_GetObjType((PyObject *)((v))) == &PyInstance_Type)) {
                res = half_richcompare(v, w, op);
                if (res != (&_Py_NotImplementedStruct))
                        return res;
                if ( --(res)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(res))))->tp_dealloc)((PyObject *)((PyObject *)(res))));
        }

        if ((_PyExt_GetObjType((PyObject *)((w))) == &PyInstance_Type)) {
                res = half_richcompare(w, v, _Py_SwappedOp[op]);
                if (res != (&_Py_NotImplementedStruct))
                        return res;
                if ( --(res)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(res))))->tp_dealloc)((PyObject *)((PyObject *)(res))));
        }

        ( ((&_Py_NotImplementedStruct))->ob_refcnt++);
        return (&_Py_NotImplementedStruct);
}



static PyObject *
instance_getiter(PyInstanceObject *self)
{
        PyObject *func;

        if (iterstr == ((void *)0)) {
                iterstr = PyString_InternFromString("__iter__");
                if (iterstr == ((void *)0))
                        return ((void *)0);
        }
        if (getitemstr == ((void *)0)) {
                getitemstr = PyString_InternFromString("__getitem__");
                if (getitemstr == ((void *)0))
                        return ((void *)0);
        }

        if ((func = instance_getattr(self, iterstr)) != ((void *)0)) {
                PyObject *res = PyEval_CallObjectWithKeywords(func, (PyObject *)((void *)0), (PyObject *)((void *)0));
                if ( --(func)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(func))))->tp_dealloc)((PyObject *)((PyObject *)(func))));
                if (res != ((void *)0) && !((((_PyExt_GetObjType((PyObject *)((res))))->tp_flags & ((1L<<7))) != 0) && _PyExt_GetObjType((PyObject *)((res)))->tp_iternext != ((void *)0))) {
                        PyErr_Format(PyExc_TypeError,
                                     "__iter__ returned non-iterator "
                                     "of type '%.100s'",
                                     _PyExt_GetObjType((PyObject *)(res))->tp_name);
                        if ( --(res)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(res))))->tp_dealloc)((PyObject *)((PyObject *)(res))));
                        res = ((void *)0);
                }
                return res;
        }
        if (!PyErr_ExceptionMatches(PyExc_AttributeError))
                return ((void *)0);
        PyErr_Clear();
        if ((func = instance_getattr(self, getitemstr)) == ((void *)0)) {
                PyErr_SetString(PyExc_TypeError,
                                "iteration over non-sequence");
                return ((void *)0);
        }
        if ( --(func)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(func))))->tp_dealloc)((PyObject *)((PyObject *)(func))));
        return PySeqIter_New((PyObject *)self);
}



static PyObject *
instance_iternext(PyInstanceObject *self)
{
        PyObject *func;

        if (nextstr == ((void *)0))
                nextstr = PyString_InternFromString("next");

        if ((func = instance_getattr(self, nextstr)) != ((void *)0)) {
                PyObject *res = PyEval_CallObjectWithKeywords(func, (PyObject *)((void *)0), (PyObject *)((void *)0));
                if ( --(func)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(func))))->tp_dealloc)((PyObject *)((PyObject *)(func))));
                if (res != ((void *)0)) {
                        return res;
                }
                if (PyErr_ExceptionMatches(PyExc_StopIteration)) {
                        PyErr_Clear();
                        return ((void *)0);
                }
                return ((void *)0);
        }
        PyErr_SetString(PyExc_TypeError, "instance has no next() method");
        return ((void *)0);
}

static PyObject *
instance_call(PyObject *func, PyObject *arg, PyObject *kw)
{
        PyObject *res, *call = PyObject_GetAttrString(func, "__call__");
        if (call == ((void *)0)) {
                PyInstanceObject *inst = (PyInstanceObject*) func;
                if (!PyErr_ExceptionMatches(PyExc_AttributeError))
                        return ((void *)0);
                PyErr_Clear();
                PyErr_Format(PyExc_AttributeError,
                             "%.200s instance has no __call__ method",
                             PyString_AsString(_PyExt_GetInstanceClass((PyInstanceObject *)(inst))->cl_name));
                return ((void *)0);
        }
        if (((++((_PyThreadState_Current)->recursion_depth) > _Py_CheckRecursionLimit) && _Py_CheckRecursiveCall(" in __call__"))) {
                res = ((void *)0);
        }
        else {
                res = PyObject_Call(call, arg, kw);
                (--(_PyThreadState_Current)->recursion_depth);
        }
        if ( --(call)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(call))))->tp_dealloc)((PyObject *)((PyObject *)(call))));
        return res;
}


static PyNumberMethods instance_as_number__data __attribute__((section(".discard.data"), used)) = {
        (binaryfunc)instance_add,
        (binaryfunc)instance_sub,
        (binaryfunc)instance_mul,
        (binaryfunc)instance_div,
        (binaryfunc)instance_mod,
        (binaryfunc)instance_divmod,
        (ternaryfunc)instance_pow,
        (unaryfunc)instance_neg,
        (unaryfunc)instance_pos,
        (unaryfunc)instance_abs,
        (inquiry)instance_nonzero,
        (unaryfunc)instance_invert,
        (binaryfunc)instance_lshift,
        (binaryfunc)instance_rshift,
        (binaryfunc)instance_and,
        (binaryfunc)instance_xor,
        (binaryfunc)instance_or,
        (coercion)instance_coerce,
        (unaryfunc)instance_int,
        (unaryfunc)instance_long,
        (unaryfunc)instance_float,
        (unaryfunc)instance_oct,
        (unaryfunc)instance_hex,
        (binaryfunc)instance_iadd,
        (binaryfunc)instance_isub,
        (binaryfunc)instance_imul,
        (binaryfunc)instance_idiv,
        (binaryfunc)instance_imod,
        (ternaryfunc)instance_ipow,
        (binaryfunc)instance_ilshift,
        (binaryfunc)instance_irshift,
        (binaryfunc)instance_iand,
        (binaryfunc)instance_ixor,
        (binaryfunc)instance_ior,
        (binaryfunc)instance_floordiv,
        (binaryfunc)instance_truediv,
        (binaryfunc)instance_ifloordiv,
        (binaryfunc)instance_itruediv,
};
extern PyNumberMethods instance_as_number;

static PyTypeObject PyInstance_Type__data __attribute__((section(".discard.data"), used)) = {
        1, &PyType_Type,
        0,
        "instance",
        sizeof(PyInstanceObject),
        0,
        (destructor)instance_dealloc,
        0,
        0,
        0,
        instance_compare,
        (reprfunc)instance_repr,
        &instance_as_number,
        &instance_as_sequence,
        &instance_as_mapping,
        (hashfunc)instance_hash,
        instance_call,
        (reprfunc)instance_str,
        (getattrofunc)instance_getattr,
        (setattrofunc)instance_setattr,
        0,
        ( (1L<<0) | (1L<<1) | (1L<<3) | (1L<<5) | (1L<<6) | (1L<<7) | (1L<<8) | 0 | 0) | (1L<<14) | (1L<<4),
        instance_doc,
        (traverseproc)instance_traverse,
        0,
        instance_richcompare,
        ((size_t) &((PyInstanceObject *)0)->in_weakreflist),
        (getiterfunc)instance_getiter,
        (iternextfunc)instance_iternext,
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
        instance_new,
};
extern PyTypeObject PyInstance_Type;
static PyMethodObject *free_list__data __attribute__((section(".discard.data"), used)) = ((void *)0);
extern PyMethodObject *free_list __asm__("free_list_42C3AC");


static int num_max_allocs__data __attribute__((section(".discard.data"), used)) = 0;
extern int num_max_allocs __asm__("num_max_allocs_42C3B0");
static int num_max_freeMethods__data __attribute__((section(".discard.data"), used)) = 0;
extern int num_max_freeMethods;
static int num_current_freeMethods__data __attribute__((section(".discard.data"), used)) = 0;
extern int num_current_freeMethods;
static int num_current_allocs__data __attribute__((section(".discard.data"), used)) = 0;
extern int num_current_allocs __asm__("num_current_allocs_42C3BC");

void PyMethodExt_PrintFreeLists(void)
{
        fprintf(((__getreent())->_stderr), "Number of free methods : %d \n", num_current_freeMethods);
        fprintf(((__getreent())->_stderr), "Number of max free methods : %d \n", num_max_freeMethods);
        fprintf(((__getreent())->_stderr), "Number of current allocs : %d \n", num_current_allocs);
        fprintf(((__getreent())->_stderr), "Number of max allocs : %d \n", num_max_allocs);
        fprintf(((__getreent())->_stderr), "Size of free methods : %d \n", num_current_freeMethods * sizeof(PyMethodObject));
        fprintf(((__getreent())->_stderr), "Size of max free methods : %d \n", num_max_freeMethods * sizeof(PyMethodObject));
        fprintf(((__getreent())->_stderr), "Size of current methods : %d \n", num_current_allocs * sizeof(PyMethodObject));
        fprintf(((__getreent())->_stderr), "Size of max methods : %d \n", num_max_allocs * sizeof(PyMethodObject));
}




PyObject *
PyMethod_New(PyObject *func, PyObject *self, PyObject *class)
{
        register PyMethodObject *im;
        if (!PyCallable_Check(func)) {
                _PyErr_BadInternalCall("Objects/classobject.c", 2128);
                return ((void *)0);
        }
        im = free_list;
        if (im != ((void *)0)) {
                free_list = (PyMethodObject *)(im->im_self);
                ( _PyExt_SetObjType((PyObject *)((im)), (&PyMethod_Type)), ( ((PyObject *)(im))->ob_refcnt = 1), (im) );
                num_current_freeMethods--;
        }
        else {
                im = ( (PyMethodObject *) _PyObject_GC_New(&PyMethod_Type) );
                if (im == ((void *)0))
                        return ((void *)0);
                num_current_allocs++;
                if (num_current_allocs > num_max_allocs)
                        num_max_allocs = num_current_allocs;
        }
        im->im_weakreflist = ((void *)0);
        ( (func)->ob_refcnt++);
        im->im_func = func;
        if ((self) == ((void *)0)) ; else ( (self)->ob_refcnt++);
        im->im_self = self;
        if ((class) == ((void *)0)) ; else ( (class)->ob_refcnt++);
        im->im_class = class;
        do { PyGC_Head *g = ((PyGC_Head *)(im)-1); if (g->gc.gc_refs != (-2)) Py_FatalError("GC object already tracked"); g->gc.gc_refs = (-3); g->gc.gc_next = _PyGC_generation0; g->gc.gc_prev = _PyGC_generation0->gc.gc_prev; g->gc.gc_prev->gc.gc_next = g; _PyGC_generation0->gc.gc_prev = g; } while (0);;
        return (PyObject *)im;
}







static PyMemberDef instancemethod_memberlist__data[] __attribute__((section(".discard.data"), used)) = {
        {"im_class", 6, ((size_t) &((PyMethodObject *)0)->im_class), 1|(2 | 4),
         "the class associated with a method"},
        {"im_func", 6, ((size_t) &((PyMethodObject *)0)->im_func), 1|(2 | 4),
         "the function (or other callable) implementing a method"},
        {"im_self", 6, ((size_t) &((PyMethodObject *)0)->im_self), 1|(2 | 4),
         "the instance to which a method is bound; None for unbound methods"},
        {((void *)0)}
};
extern PyMemberDef instancemethod_memberlist[sizeof instancemethod_memberlist__data / sizeof instancemethod_memberlist__data[0]];






static PyObject *
instancemethod_get_doc(PyMethodObject *im, void *context)
{
        extern PyObject * docstr __asm__("D_0042C3E8");
        if (docstr == ((void *)0)) {
                docstr= PyString_InternFromString("__doc__");
                if (docstr == ((void *)0))
                        return ((void *)0);
        }
        return PyObject_GetAttr(im->im_func, docstr);
}

static PyGetSetDef instancemethod_getset__data[] __attribute__((section(".discard.data"), used)) = {
        {"__doc__", (getter)instancemethod_get_doc, ((void *)0), ((void *)0)},
        {0}
};
extern PyGetSetDef instancemethod_getset[sizeof instancemethod_getset__data / sizeof instancemethod_getset__data[0]];

static PyObject *
instancemethod_getattro(PyObject *obj, PyObject *name)
{
        PyMethodObject *im = (PyMethodObject *)obj;
        PyTypeObject *tp = _PyExt_GetObjType((PyObject *)(obj));
        PyObject *descr = ((void *)0);

        if ((((tp)->tp_flags & ((1L<<8))) != 0)) {
                if (tp->tp_dict == ((void *)0)) {
                        if (PyType_Ready(tp) < 0)
                                return ((void *)0);
                }
                descr = _PyType_Lookup(tp, name);
        }

        if (descr != ((void *)0)) {
                descrgetfunc f = ((((_PyExt_GetObjType((PyObject *)(descr)))->tp_flags & ((1L<<8))) != 0) ? (_PyExt_GetObjType((PyObject *)(descr)))->tp_descr_get : ((void *)0));
                if (f != ((void *)0))
                        return f(descr, obj, (PyObject *)_PyExt_GetObjType((PyObject *)(obj)));
                else {
                        ( (descr)->ob_refcnt++);
                        return descr;
                }
        }

        return PyObject_GetAttr(im->im_func, name);
}

static char instancemethod_doc__data[] __attribute__((section(".discard.data"), used)) = "instancemethod(function, instance, class)\n\nCreate an instance method object.";
extern char instancemethod_doc[sizeof instancemethod_doc__data / sizeof instancemethod_doc__data[0]];




static PyObject *
instancemethod_new(PyTypeObject* type, PyObject* args, PyObject *kw)
{
        PyObject *func;
        PyObject *self;
        PyObject *classObj = ((void *)0);

        if (!PyArg_UnpackTuple(args, "instancemethod", 2, 3,
                              &func, &self, &classObj))
                return ((void *)0);
        if (!PyCallable_Check(func)) {
                PyErr_SetString(PyExc_TypeError,
                                "first argument must be callable");
                return ((void *)0);
        }
        if (self == (&_Py_NoneStruct))
                self = ((void *)0);
        return PyMethod_New(func, self, classObj);
}

static void
instancemethod_dealloc(register PyMethodObject *im)
{
        do { PyGC_Head *g = ((PyGC_Head *)(im)-1); ((void)0); g->gc.gc_refs = (-2); g->gc.gc_prev->gc.gc_next = g->gc.gc_next; g->gc.gc_next->gc.gc_prev = g->gc.gc_prev; g->gc.gc_next = ((void *)0); } while (0);;
        if (im->im_weakreflist != ((void *)0))
                PyObject_ClearWeakRefs((PyObject *)im);
        if ( --(im->im_func)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(im->im_func))))->tp_dealloc)((PyObject *)((PyObject *)(im->im_func))));
        if ((im->im_self) == ((void *)0)) ; else if ( --(im->im_self)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(im->im_self))))->tp_dealloc)((PyObject *)((PyObject *)(im->im_self))));
        if ((im->im_class) == ((void *)0)) ; else if ( --(im->im_class)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(im->im_class))))->tp_dealloc)((PyObject *)((PyObject *)(im->im_class))));
        im->im_self = (PyObject *)free_list;
        free_list = im;
        num_current_freeMethods++;
        if (num_current_freeMethods > num_max_freeMethods)
                num_max_freeMethods = num_current_freeMethods;





}

static int
instancemethod_compare(PyMethodObject *a, PyMethodObject *b)
{
        if (a->im_self != b->im_self)
                return (a->im_self < b->im_self) ? -1 : 1;
        return PyObject_Compare(a->im_func, b->im_func);
}

static PyObject *
instancemethod_repr(PyMethodObject *a)
{
        PyObject *self = a->im_self;
        PyObject *func = a->im_func;
        PyObject *klass = a->im_class;
        PyObject *funcname = ((void *)0), *klassname = ((void *)0), *result = ((void *)0);
        char *sfuncname = "?", *sklassname = "?";

        funcname = PyObject_GetAttrString(func, "__name__");
        if (funcname == ((void *)0)) {
                if (!PyErr_ExceptionMatches(PyExc_AttributeError))
                        return ((void *)0);
                PyErr_Clear();
        }
        else if (!(_PyExt_GetObjType((PyObject *)((funcname))) == (&PyString_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((funcname))), (&PyString_Type)))) {
                if ( --(funcname)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(funcname))))->tp_dealloc)((PyObject *)((PyObject *)(funcname))));
                funcname = ((void *)0);
        }
        else
                sfuncname = (((PyStringObject *)(funcname))->ob_sval);
        if (klass == ((void *)0))
                klassname = ((void *)0);
        else {
                klassname = PyObject_GetAttrString(klass, "__name__");
                if (klassname == ((void *)0)) {
                        if (!PyErr_ExceptionMatches(PyExc_AttributeError))
                                return ((void *)0);
                        PyErr_Clear();
                }
                else if (!(_PyExt_GetObjType((PyObject *)((klassname))) == (&PyString_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((klassname))), (&PyString_Type)))) {
                        if ( --(klassname)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(klassname))))->tp_dealloc)((PyObject *)((PyObject *)(klassname))));
                        klassname = ((void *)0);
                }
                else
                        sklassname = (((PyStringObject *)(klassname))->ob_sval);
        }
        if (self == ((void *)0))
                result = PyString_FromFormat("<unbound method %s.%s>",
                                             sklassname, sfuncname);
        else {

                PyObject *selfrepr = PyObject_Repr(self);
                if (selfrepr == ((void *)0))
                        goto fail;
                if (!(_PyExt_GetObjType((PyObject *)((selfrepr))) == (&PyString_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((selfrepr))), (&PyString_Type)))) {
                        if ( --(selfrepr)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(selfrepr))))->tp_dealloc)((PyObject *)((PyObject *)(selfrepr))));
                } else {
                result = PyString_FromFormat("<bound method %s.%s of %s>",
                                             sklassname, sfuncname,
                                             (((PyStringObject *)(selfrepr))->ob_sval));
                if ( --(selfrepr)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(selfrepr))))->tp_dealloc)((PyObject *)((PyObject *)(selfrepr))));
                }
        }
  fail:
        if ((funcname) == ((void *)0)) ; else if ( --(funcname)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(funcname))))->tp_dealloc)((PyObject *)((PyObject *)(funcname))));
        if ((klassname) == ((void *)0)) ; else if ( --(klassname)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(klassname))))->tp_dealloc)((PyObject *)((PyObject *)(klassname))));
        return result;
}

static long
instancemethod_hash(PyMethodObject *a)
{
        long x, y;
        if (a->im_self == ((void *)0))
                x = PyObject_Hash((&_Py_NoneStruct));
        else
                x = PyObject_Hash(a->im_self);
        if (x == -1)
                return -1;
        y = PyObject_Hash(a->im_func);
        if (y == -1)
                return -1;
        return x ^ y;
}

static int
instancemethod_traverse(PyMethodObject *im, visitproc visit, void *arg)
{
        int err;
        if (im->im_func) {
                err = visit(im->im_func, arg);
                if (err)
                        return err;
        }
        if (im->im_self) {
                err = visit(im->im_self, arg);
                if (err)
                        return err;
        }
        if (im->im_class) {
                err = visit(im->im_class, arg);
                if (err)
                        return err;
        }
        return 0;
}

static void
getclassname(PyObject *class, char *buf, int bufsize)
{
        PyObject *name;

        ((void)0);
        strcpy(buf, "?");
        if (class == ((void *)0))
                return;
        name = PyObject_GetAttrString(class, "__name__");
        if (name == ((void *)0)) {

                PyErr_Clear();
                return;
        }
        if ((_PyExt_GetObjType((PyObject *)((name))) == (&PyString_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((name))), (&PyString_Type)))) {
                strncpy(buf, (((PyStringObject *)(name))->ob_sval), bufsize);
                buf[bufsize-1] = '\0';
        }
        if ( --(name)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(name))))->tp_dealloc)((PyObject *)((PyObject *)(name))));
}

static void
getinstclassname(PyObject *inst, char *buf, int bufsize)
{
        PyObject *class;

        if (inst == ((void *)0)) {
                ((void)0);
                strcpy(buf, "nothing");
                return;
        }

        class = PyObject_GetAttrString(inst, "__class__");
        if (class == ((void *)0)) {

                PyErr_Clear();
                class = (PyObject *)(_PyExt_GetObjType((PyObject *)(inst)));
                ( (class)->ob_refcnt++);
        }
        getclassname(class, buf, bufsize);
        if ((class) == ((void *)0)) ; else if ( --(class)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(class))))->tp_dealloc)((PyObject *)((PyObject *)(class))));
}

static PyObject *
instancemethod_call(PyObject *func, PyObject *arg, PyObject *kw)
{
        PyObject *self = (((PyMethodObject *)func) -> im_self);
        PyObject *class = (((PyMethodObject *)func) -> im_class);
        PyObject *result;

        func = (((PyMethodObject *)func) -> im_func);
        if (self == ((void *)0)) {


                int ok;
                if (PyTuple_Size(arg) >= 1)
                        self = (((PyTupleObject *)(arg))->ob_item[0]);
                if (self == ((void *)0))
                        ok = 0;
                else {
                        ok = PyObject_IsInstance(self, class);
                        if (ok < 0)
                                return ((void *)0);
                }
                if (!ok) {
                        char clsbuf[256];
                        char instbuf[256];
                        getclassname(class, clsbuf, sizeof(clsbuf));
                        getinstclassname(self, instbuf, sizeof(instbuf));
                        PyErr_Format(PyExc_TypeError,
                                     "unbound method %s%s must be called with "
                                     "%s instance as first argument "
                                     "(got %s%s instead)",
                                     PyEval_GetFuncName(func),
                                     PyEval_GetFuncDesc(func),
                                     clsbuf,
                                     instbuf,
                                     self == ((void *)0) ? "" : " instance");
                        return ((void *)0);
                }
                ( (arg)->ob_refcnt++);
        }
        else {
                int argcount = PyTuple_Size(arg);
                PyObject *newarg = PyTuple_New(argcount + 1);
                int i;
                if (newarg == ((void *)0))
                        return ((void *)0);
                ( (self)->ob_refcnt++);
                (((PyTupleObject *)(newarg))->ob_item[0] = self);
                for (i = 0; i < argcount; i++) {
                        PyObject *v = (((PyTupleObject *)(arg))->ob_item[i]);
                        if ((v) == ((void *)0)) ; else ( (v)->ob_refcnt++);
                        (((PyTupleObject *)(newarg))->ob_item[i+1] = v);
                }
                arg = newarg;
        }
        result = PyObject_Call((PyObject *)func, arg, kw);
        if ( --(arg)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(arg))))->tp_dealloc)((PyObject *)((PyObject *)(arg))));
        return result;
}

static PyObject *
instancemethod_descr_get(PyObject *meth, PyObject *obj, PyObject *cls)
{



        if ((((PyMethodObject *)meth) -> im_self) != ((void *)0)) {

                ( (meth)->ob_refcnt++);
                return meth;
        }

        if ((((PyMethodObject *)meth) -> im_class) != ((void *)0) && cls != ((void *)0)) {

                int ok = PyObject_IsSubclass(cls, (((PyMethodObject *)meth) -> im_class));
                if (ok < 0)
                        return ((void *)0);
                if (!ok) {
                        ( (meth)->ob_refcnt++);
                        return meth;
                }
        }

        return PyMethod_New((((PyMethodObject *)meth) -> im_func), obj, cls);
}

static PyTypeObject PyMethod_Type__data __attribute__((section(".discard.data"), used)) = {
        1, &PyType_Type,
        0,
        "instancemethod",
        sizeof(PyMethodObject),
        0,
        (destructor)instancemethod_dealloc,
        0,
        0,
        0,
        (cmpfunc)instancemethod_compare,
        (reprfunc)instancemethod_repr,
        0,
        0,
        0,
        (hashfunc)instancemethod_hash,
        instancemethod_call,
        0,
        (getattrofunc)instancemethod_getattro,
        PyObject_GenericSetAttr,
        0,
        ( (1L<<0) | (1L<<1) | (1L<<3) | (1L<<5) | (1L<<6) | (1L<<7) | (1L<<8) | 0 | 0) | (1L<<14),
        instancemethod_doc,
        (traverseproc)instancemethod_traverse,
        0,
        0,
        ((size_t) &((PyMethodObject *)0)->im_weakreflist),
        0,
        0,
        0,
        instancemethod_memberlist,
        instancemethod_getset,
        0,
        0,
        instancemethod_descr_get,
        0,
        0,
        0,
        0,
        instancemethod_new,
};
extern PyTypeObject PyMethod_Type;



void
PyMethod_Fini(void)
{
        while (free_list) {
                PyMethodObject *im = free_list;
                free_list = (PyMethodObject *)(im->im_self);
                PyObject_GC_Del(im);
        }
}

/* names the asm (data blob, other units) uses for this unit's static functions and strings:
   from a discarded function output last, after the string labels (psp-as resolves no forward .set) */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl bin_inplace_power\n"
            ".globl bin_power\n"
            ".globl class_dealloc\n"
            ".globl class_getattr\n"
            ".globl class_lookup\n"
            ".globl class_new\n"
            ".globl class_repr\n"
            ".globl class_setattr\n"
            ".globl class_str\n"
            ".globl class_traverse\n"
            ".globl generic_unary_op\n"
            ".globl half_binop\n"
            ".globl half_cmp\n"
            ".globl half_richcompare_7F1F4\nhalf_richcompare_7F1F4 = half_richcompare\n"
            ".globl instance_abs\n"
            ".globl instance_add\n"
            ".globl instance_and\n"
            ".globl instance_ass_item\n"
            ".globl instance_ass_slice\n"
            ".globl instance_ass_subscript\n"
            ".globl instance_call\n"
            ".globl instance_coerce\n"
            ".globl instance_compare\n"
            ".globl instance_contains\n"
            ".globl instance_dealloc\n"
            ".globl instance_div\n"
            ".globl instance_divmod\n"
            ".globl instance_float\n"
            ".globl instance_floordiv\n"
            ".globl instance_getattr\n"
            ".globl instance_getattr1\n"
            ".globl instance_getattr2\n"
            ".globl instance_getiter\n"
            ".globl instance_hash\n"
            ".globl instance_hex\n"
            ".globl instance_iadd\n"
            ".globl instance_iand\n"
            ".globl instance_idiv\n"
            ".globl instance_ifloordiv\n"
            ".globl instance_ilshift\n"
            ".globl instance_imod\n"
            ".globl instance_imul\n"
            ".globl instance_int\n"
            ".globl instance_invert\n"
            ".globl instance_ior\n"
            ".globl instance_ipow\n"
            ".globl instance_irshift\n"
            ".globl instance_isub\n"
            ".globl instance_item\n"
            ".globl instance_iternext\n"
            ".globl instance_itruediv\n"
            ".globl instance_ixor\n"
            ".globl instance_length\n"
            ".globl instance_long\n"
            ".globl instance_lshift\n"
            ".globl instance_mod\n"
            ".globl instance_mul\n"
            ".globl instance_neg\n"
            ".globl instance_new\n"
            ".globl instance_nonzero\n"
            ".globl instance_oct\n"
            ".globl instance_or\n"
            ".globl instance_pos\n"
            ".globl instance_pow\n"
            ".globl instance_repr\n"
            ".globl instance_richcompare\n"
            ".globl instance_rshift\n"
            ".globl instance_setattr\n"
            ".globl instance_slice\n"
            ".globl instance_str\n"
            ".globl instance_sub\n"
            ".globl instance_subscript\n"
            ".globl instance_traverse\n"
            ".globl instance_truediv\n"
            ".globl instance_xor\n"
            ".globl instancemethod_call\n"
            ".globl instancemethod_compare\n"
            ".globl instancemethod_dealloc\n"
            ".globl instancemethod_descr_get\n"
            ".globl instancemethod_get_doc\n"
            ".globl instancemethod_getattro\n"
            ".globl instancemethod_hash\n"
            ".globl instancemethod_new\n"
            ".globl instancemethod_repr\n"
            ".globl instancemethod_traverse\n"
            ".globl D_002ECD10\nD_002ECD10 = $LC1\n"
            ".globl D_002ECD1C\nD_002ECD1C = $LC2\n"
            ".globl D_002ECD28\nD_002ECD28 = $LC3\n"
            ".globl D_002ECD4C\nD_002ECD4C = $LC4\n"
            ".globl D_002ECD74\nD_002ECD74 = $LC11\n"
            ".globl D_002ECD90\nD_002ECD90 = $LC8\n"
            ".globl D_002ECD9C\nD_002ECD9C = $LC9\n"
            ".globl D_002ECDA8\nD_002ECDA8 = $LC10\n"
            ".globl D_002ECDB4\nD_002ECDB4 = $LC6\n"
            ".globl D_002ECDB8\nD_002ECDB8 = $LC7\n"
            ".globl D_002ECDDC\nD_002ECDDC = $LC5\n"
            ".globl D_002ECE00\nD_002ECE00 = $LC0\n"
            ".globl D_002ECE08\nD_002ECE08 = $LC24\n"
            ".globl D_002ECE14\nD_002ECE14 = $LC25\n"
            ".globl D_002ECE2C\nD_002ECE2C = $LC26\n"
            ".globl D_002ECE38\nD_002ECE38 = $LC28\n"
            ".globl D_002ECE58\nD_002ECE58 = $LC27\n"
            ".globl D_002ECE7C\nD_002ECE7C = $LC67\n"
            ".globl D_002ECE84\nD_002ECE84 = $LC68\n"
            ".globl D_002ECE8C\nD_002ECE8C = $LC38\n"
            ".globl D_002ECE94\nD_002ECE94 = $LC69\n"
            ".globl D_002ECE9C\nD_002ECE9C = $LC70\n"
            ".globl D_002ECEA4\nD_002ECEA4 = $LC71\n"
            ".globl D_002ECEAC\nD_002ECEAC = $LC72\n"
            ".globl D_002ECEC4\nD_002ECEC4 = $LC76\n"
            ".globl D_002ECED0\nD_002ECED0 = $LC77\n"
            ".globl D_002ECEDC\nD_002ECEDC = $LC78\n"
            ".globl D_002ECF00\nD_002ECF00 = $LC79\n"
            ".globl D_002ECF08\nD_002ECF08 = $LC80\n"
            ".globl D_002ECF40\nD_002ECF40 = $LC81\n"
            ".globl D_002ECF48\nD_002ECF48 = $LC82\n"
            ".globl D_002ECF8C\nD_002ECF8C = $LC89\n"
            ".globl D_002ECF9C\nD_002ECF9C = $LC90\n"
            ".globl D_002ECFA4\nD_002ECFA4 = $LC91\n"
            ".globl D_002ECFAC\nD_002ECFAC = $LC92\n"
            ".globl D_002ECFB4\nD_002ECFB4 = $LC157\n"
            ".globl D_002ECFD4\nD_002ECFD4 = $LC156\n"
            ".globl D_002ECFF8\nD_002ECFF8 = $LC155\n"
            ".globl D_002ED018\nD_002ED018 = $LC158\n"
            ".globl D_002ED034\nD_002ED034 = $LC159\n"
            ".globl D_002ED050\nD_002ED050 = $LC160\n"
            ".globl D_002ED070\nD_002ED070 = $LC161\n"
            ".globl D_002ED090\nD_002ED090 = $LC162\n"
            ".globl D_002ED0AC\nD_002ED0AC = $LC93\n"
            ".globl D_002ED0B0\nD_002ED0B0 = $LC15\n"
            ".globl D_002ED0D8\nD_002ED0D8 = $LC12\n"
            ".globl D_002ED0E4\nD_002ED0E4 = $LC14\n"
            ".globl D_002ED0F0\nD_002ED0F0 = $LC13\n"
            ".globl D_002ED124\nD_002ED124 = $LC17\n"
            ".globl D_002ED14C\nD_002ED14C = $LC18\n"
            ".globl D_002ED150\nD_002ED150 = $LC19\n"
            ".globl D_002ED174\nD_002ED174 = $LC20\n"
            ".globl D_002ED194\nD_002ED194 = $LC21\n"
            ".globl D_002ED1C4\nD_002ED1C4 = $LC22\n"
            ".globl D_002ED1E8\nD_002ED1E8 = $LC23\n"
            ".globl D_002ED210\nD_002ED210 = $LC16\n"
            ".globl D_002ED23C\nD_002ED23C = $LC83\n"
            ".globl D_002ED240\nD_002ED240 = $LC94\n"
            ".globl D_002ED254\nD_002ED254 = $LC95\n"
            ".globl D_002ED268\nD_002ED268 = $LC96\n"
            ".globl D_002ED278\nD_002ED278 = $LC97\n"
            ".globl D_002ED2AC\nD_002ED2AC = $LC29\n"
            ".globl D_002ED2B4\nD_002ED2B4 = $LC32\n"
            ".globl D_002ED2E0\nD_002ED2E0 = $LC31\n"
            ".globl D_002ED2EC\nD_002ED2EC = $LC34\n"
            ".globl D_002ED314\nD_002ED314 = $LC33\n"
            ".globl D_002ED340\nD_002ED340 = $LC36\n"
            ".globl D_002ED364\nD_002ED364 = $LC35\n"
            ".globl D_002ED390\nD_002ED390 = $LC99\n"
            ".globl D_002ED3A8\nD_002ED3A8 = $LC100\n"
            ".globl D_002ED3C0\nD_002ED3C0 = $LC98\n"
            ".globl D_002ED3CC\nD_002ED3CC = $LC101\n"
            ".globl D_002ED3D4\nD_002ED3D4 = $LC41\n"
            ".globl D_002ED3F4\nD_002ED3F4 = $LC39\n"
            ".globl D_002ED3FC\nD_002ED3FC = $LC40\n"
            ".globl D_002ED410\nD_002ED410 = $LC37\n"
            ".globl D_002ED41C\nD_002ED41C = $LC43\n"
            ".globl D_002ED43C\nD_002ED43C = $LC44\n"
            ".globl D_002ED45C\nD_002ED45C = $LC42\n"
            ".globl D_002ED464\nD_002ED464 = $LC48\n"
            ".globl D_002ED470\nD_002ED470 = $LC46\n"
            ".globl D_002ED47C\nD_002ED47C = $LC45\n"
            ".globl D_002ED488\nD_002ED488 = $LC102\n"
            ".globl D_002ED48C\nD_002ED48C = $LC50\n"
            ".globl D_002ED494\nD_002ED494 = $LC49\n"
            ".globl D_002ED498\nD_002ED498 = $LC47\n"
            ".globl D_002ED4A8\nD_002ED4A8 = $LC52\n"
            ".globl D_002ED4B0\nD_002ED4B0 = $LC51\n"
            ".globl D_002ED4B4\nD_002ED4B4 = $LC54\n"
            ".globl D_002ED4C4\nD_002ED4C4 = $LC56\n"
            ".globl D_002ED4CC\nD_002ED4CC = $LC55\n"
            ".globl D_002ED4D4\nD_002ED4D4 = $LC53\n"
            ".globl D_002ED4E4\nD_002ED4E4 = $LC57\n"
            ".globl D_002ED4F4\nD_002ED4F4 = $LC58\n"
            ".globl D_002ED500\nD_002ED500 = $LC59\n"
            ".globl D_002ED528\nD_002ED528 = $LC103\n"
            ".globl D_002ED530\nD_002ED530 = $LC104\n"
            ".globl D_002ED538\nD_002ED538 = $LC105\n"
            ".globl D_002ED540\nD_002ED540 = $LC106\n"
            ".globl D_002ED548\nD_002ED548 = $LC107\n"
            ".globl D_002ED550\nD_002ED550 = $LC108\n"
            ".globl D_002ED558\nD_002ED558 = $LC109\n"
            ".globl D_002ED564\nD_002ED564 = $LC110\n"
            ".globl D_002ED56C\nD_002ED56C = $LC111\n"
            ".globl D_002ED578\nD_002ED578 = $LC112\n"
            ".globl D_002ED584\nD_002ED584 = $LC113\n"
            ".globl D_002ED590\nD_002ED590 = $LC114\n"
            ".globl D_002ED59C\nD_002ED59C = $LC115\n"
            ".globl D_002ED5A8\nD_002ED5A8 = $LC116\n"
            ".globl D_002ED5B0\nD_002ED5B0 = $LC117\n"
            ".globl D_002ED5BC\nD_002ED5BC = $LC118\n"
            ".globl D_002ED5C4\nD_002ED5C4 = $LC119\n"
            ".globl D_002ED5D0\nD_002ED5D0 = $LC120\n"
            ".globl D_002ED5D8\nD_002ED5D8 = $LC121\n"
            ".globl D_002ED5E4\nD_002ED5E4 = $LC122\n"
            ".globl D_002ED5EC\nD_002ED5EC = $LC123\n"
            ".globl D_002ED5F8\nD_002ED5F8 = $LC124\n"
            ".globl D_002ED600\nD_002ED600 = $LC125\n"
            ".globl D_002ED60C\nD_002ED60C = $LC126\n"
            ".globl D_002ED618\nD_002ED618 = $LC127\n"
            ".globl D_002ED624\nD_002ED624 = $LC128\n"
            ".globl D_002ED634\nD_002ED634 = $LC129\n"
            ".globl D_002ED644\nD_002ED644 = $LC130\n"
            ".globl D_002ED650\nD_002ED650 = $LC131\n"
            ".globl D_002ED660\nD_002ED660 = $LC132\n"
            ".globl D_002ED668\nD_002ED668 = $LC133\n"
            ".globl D_002ED674\nD_002ED674 = $LC134\n"
            ".globl D_002ED680\nD_002ED680 = $LC135\n"
            ".globl D_002ED68C\nD_002ED68C = $LC136\n"
            ".globl D_002ED698\nD_002ED698 = $LC137\n"
            ".globl D_002ED6A4\nD_002ED6A4 = $LC138\n"
            ".globl D_002ED6B0\nD_002ED6B0 = $LC139\n"
            ".globl D_002ED6BC\nD_002ED6BC = $LC140\n"
            ".globl D_002ED6C8\nD_002ED6C8 = $LC141\n"
            ".globl D_002ED6D4\nD_002ED6D4 = $LC142\n"
            ".globl D_002ED6E4\nD_002ED6E4 = $LC143\n"
            ".globl D_002ED6F4\nD_002ED6F4 = $LC63\n"
            ".globl D_002ED714\nD_002ED714 = $LC62\n"
            ".globl D_002ED738\nD_002ED738 = $LC61\n"
            ".globl D_002ED744\nD_002ED744 = $LC144\n"
            ".globl D_002ED750\nD_002ED750 = $LC145\n"
            ".globl D_002ED758\nD_002ED758 = $LC146\n"
            ".globl D_002ED764\nD_002ED764 = $LC147\n"
            ".globl D_002ED770\nD_002ED770 = $LC148\n"
            ".globl D_002ED778\nD_002ED778 = $LC149\n"
            ".globl D_002ED780\nD_002ED780 = $LC64\n"
            ".globl D_002ED788\nD_002ED788 = $LC65\n"
            ".globl D_002ED794\nD_002ED794 = $LC66\n"
            ".globl D_002ED7A0\nD_002ED7A0 = $LC74\n"
            ".globl D_002ED7D0\nD_002ED7D0 = $LC75\n"
            ".globl D_002ED7EC\nD_002ED7EC = $LC73\n"
            ".globl D_002ED7F8\nD_002ED7F8 = $LC151\n"
            ".globl D_002ED818\nD_002ED818 = $LC150\n"
            ".globl D_002ED820\nD_002ED820 = $LC152\n"
            ".globl D_002ED82C\nD_002ED82C = $LC154\n"
            ".globl D_002ED83C\nD_002ED83C = $LC153\n"
            ".globl D_002ED864\nD_002ED864 = $LC163\n"
            ".globl D_002ED884\nD_002ED884 = $LC84\n"
            ".globl D_002ED89C\nD_002ED89C = $LC85\n"
            ".globl D_002ED8B8\nD_002ED8B8 = $LC88\n"
            ".globl D_002ED8C4\nD_002ED8C4 = $LC87\n"
            ".globl D_002ED920\nD_002ED920 = $LC86\n"
            ".globl D_002ED928\nD_002ED928 = $LC30\n"
            ".globl D_002ED95C\nD_002ED95C = $LC60\n");
}
