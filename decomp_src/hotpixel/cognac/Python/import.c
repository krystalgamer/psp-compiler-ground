/* Python/import.c: Python 2.4.1's Python/import.c, preprocessed (tmp/hotpixel/ppy.sh: psp newlib headers, the module's
   pyconfig.h, -DNDEBUG) with zslide's _PyExt_GetObjType/_PyExt_SetObjType accessors for ob_type (and
   _PyExt_Get/SetInstanceClass for in_class).  File-scope data stays in the asm data blob (extern); the
   initializers are kept in .discard.data copies for the order of the strings they point to. */
/* cflags: -O3 -fno-strict-aliasing -Wall */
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
typedef struct _node {
    short n_type;
    char *n_str;
    int n_lineno;
    int n_nchildren;
    struct _node *n_child;
} node;

node * PyNode_New(int type);
int PyNode_AddChild(node *n, int type,
                                      char *str, int lineno);
void PyNode_Free(node *n);
void PyNode_ListTree(node *);
extern char * _PyParser_TokenNames[];
int PyToken_OneChar(int);
int PyToken_TwoChars(int, int);
int PyToken_ThreeChars(int, int, int);
void PyMarshal_WriteLongToFile(long, FILE *, int);
void PyMarshal_WriteObjectToFile(PyObject *, FILE *, int);
PyObject * PyMarshal_WriteObjectToString(PyObject *, int);

long PyMarshal_ReadLongFromFile(FILE *);
int PyMarshal_ReadShortFromFile(FILE *);
PyObject * PyMarshal_ReadObjectFromFile(FILE *);
PyObject * PyMarshal_ReadLastObjectFromFile(FILE *);
PyObject * PyMarshal_ReadObjectFromString(char *, int);
enum filetype {
        SEARCH_ERROR,
        PY_SOURCE,
        PY_COMPILED,
        C_EXTENSION,
        PY_RESOURCE,
        PKG_DIRECTORY,
        C_BUILTIN,
        PY_FROZEN,
        PY_CODERESOURCE,
        IMP_HOOK
};

struct filedescr {
        char *suffix;
        char *mode;
        enum filetype type;
};
extern struct filedescr * _PyImport_Filetab;
extern const struct filedescr _PyImport_DynLoadFiletab[];

extern PyObject *_PyImport_LoadDynamicModule(char *name, char *pathname,
                                             FILE *);
typedef void (*dl_funcptr)(void);
struct flock {
        short l_type;
        short l_whence;
        long l_start;
        long l_len;
        short l_pid;
        short l_xxx;
};




struct eflock {
        short l_type;
        short l_whence;
        long l_start;
        long l_len;
        short l_pid;
        short l_xxx;
        long l_rpid;
        long l_rsys;
};






extern int open (const char *, int, ...);
extern int creat (const char *, mode_t);
extern int fcntl (int, int, ...);
extern time_t PyOS_GetLastModificationTime(char *, FILE *);
extern long pyc_magic;
static long pyc_magic__data __attribute__((section(".discard.data"), used)) = (62061 | ((long)'\r'<<16) | ((long)'\n'<<24));


extern PyObject *extensions;
static PyObject *extensions__data __attribute__((section(".discard.data"), used)) = ((void *)0);


extern struct _inittab _PyImport_Inittab[];

extern struct _inittab *PyImport_Inittab;
static struct _inittab *PyImport_Inittab__data __attribute__((section(".discard.data"), used)) = _PyImport_Inittab;


extern struct filedescr * _PyImport_Filetab;
static struct filedescr * _PyImport_Filetab__data __attribute__((section(".discard.data"), used)) = ((void *)0);
static const struct filedescr _PyImport_StandardFiletab[] = {
        {".py", "U", PY_SOURCE},



        {".pyc", "rb", PY_COMPILED},
        {0, 0}
};




void
_PyImport_Init(void)
{
        const struct filedescr *scan;
        struct filedescr *filetab;
        int countD = 0;
        int countS = 0;




        for (scan = _PyImport_DynLoadFiletab; scan->suffix != ((void *)0); ++scan)
                ++countD;
        for (scan = _PyImport_StandardFiletab; scan->suffix != ((void *)0); ++scan)
                ++countS;
        filetab = ( (struct filedescr *) malloc(((countD + countS + 1) * sizeof(struct filedescr)) ? ((countD + countS + 1) * sizeof(struct filedescr)) : 1) );
        memcpy(filetab, _PyImport_DynLoadFiletab,
               countD * sizeof(struct filedescr));
        memcpy(filetab + countD, _PyImport_StandardFiletab,
               countS * sizeof(struct filedescr));
        filetab[countD + countS].suffix = ((void *)0);

        _PyImport_Filetab = filetab;

        if (Py_OptimizeFlag) {

                for (; filetab->suffix != ((void *)0); filetab++) {

                        if (strcmp(filetab->suffix, ".pyc") == 0)
                                filetab->suffix = ".pyo";




                }
        }

        if (Py_UnicodeFlag) {



                pyc_magic = (62061 | ((long)'\r'<<16) | ((long)'\n'<<24)) + 1;
        }
}

void
_PyImportHooks_Init(void)
{
        PyObject *v, *path_hooks = ((void *)0), *zimpimport;
        int err = 0;




        if (Py_VerboseFlag)
                PySys_WriteStderr("# installing zipimport hook\n");

        v = PyList_New(0);
        if (v == ((void *)0))
                goto error;
        err = PySys_SetObject("meta_path", v);
        if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
        if (err)
                goto error;
        v = PyDict_New();
        if (v == ((void *)0))
                goto error;
        err = PySys_SetObject("path_importer_cache", v);
        if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
        if (err)
                goto error;
        path_hooks = PyList_New(0);
        if (path_hooks == ((void *)0))
                goto error;
        err = PySys_SetObject("path_hooks", path_hooks);
        if (err) {
  error:
                PyErr_Print();
                Py_FatalError("initializing sys.meta_path, sys.path_hooks or "
                              "path_importer_cache failed");
        }
        zimpimport = PyImport_ImportModule("zipimport");
        if (zimpimport == ((void *)0)) {
                PyErr_Clear();
                if (Py_VerboseFlag)
                        PySys_WriteStderr("# can't import zipimport\n");
        }
        else {
                PyObject *zipimporter = PyObject_GetAttrString(zimpimport,
                                                               "zipimporter");
                if ( --(zimpimport)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(zimpimport))))->tp_dealloc)((PyObject *)((PyObject *)(zimpimport))));
                if (zipimporter == ((void *)0)) {
                        PyErr_Clear();
                        if (Py_VerboseFlag)
                                PySys_WriteStderr(
                                    "# can't import zipimport.zipimporter\n");
                }
                else {

                        err = PyList_Append(path_hooks, zipimporter);
                        if ( --(zipimporter)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(zipimporter))))->tp_dealloc)((PyObject *)((PyObject *)(zipimporter))));
                        if (err)
                                goto error;
                        if (Py_VerboseFlag)
                                PySys_WriteStderr(
                                        "# installed zipimport hook\n");
                }
        }
        if ( --(path_hooks)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(path_hooks))))->tp_dealloc)((PyObject *)((PyObject *)(path_hooks))));
}

void
_PyImport_Fini(void)
{
        if ((extensions) == ((void *)0)) ; else if ( --(extensions)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(extensions))))->tp_dealloc)((PyObject *)((PyObject *)(extensions))));
        extensions = ((void *)0);
        PyObject_Free(_PyImport_Filetab);
        _PyImport_Filetab = ((void *)0);
}
static PyObject *
imp_lock_held(PyObject *self, PyObject *noargs)
{



        return PyBool_FromLong(0);

}

static PyObject *
imp_acquire_lock(PyObject *self, PyObject *noargs)
{



        ( ((&_Py_NoneStruct))->ob_refcnt++);
        return (&_Py_NoneStruct);
}

static PyObject *
imp_release_lock(PyObject *self, PyObject *noargs)
{







        ( ((&_Py_NoneStruct))->ob_refcnt++);
        return (&_Py_NoneStruct);
}



PyObject *
PyImport_GetModuleDict(void)
{
        PyInterpreterState *interp = (_PyThreadState_Current)->interp;
        if (interp->modules == ((void *)0))
                Py_FatalError("PyImport_GetModuleDict: no module dictionary!");
        return interp->modules;
}



extern char * sys_deletes[];
static char * sys_deletes__data[] __attribute__((section(".discard.data"), used)) = {
        "path", "argv", "ps1", "ps2", "exitfunc",
        "exc_type", "exc_value", "exc_traceback",
        "last_type", "last_value", "last_traceback",
        "path_hooks", "path_importer_cache", "meta_path",
        ((void *)0)
};

extern char * sys_files[];
static char * sys_files__data[] __attribute__((section(".discard.data"), used)) = {
        "stdin", "__stdin__",
        "stdout", "__stdout__",
        "stderr", "__stderr__",
        ((void *)0)
};




void
PyImport_Cleanup(void)
{
        int pos, ndone;
        char *name;
        PyObject *key, *value, *dict;
        PyInterpreterState *interp = (_PyThreadState_Current)->interp;
        PyObject *modules = interp->modules;

        if (modules == ((void *)0))
                return;







        value = PyDict_GetItemString(modules, "__builtin__");
        if (value != ((void *)0) && (_PyExt_GetObjType((PyObject *)((value))) == (&PyModule_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((value))), (&PyModule_Type)))) {
                dict = PyModule_GetDict(value);
                if (Py_VerboseFlag)
                        PySys_WriteStderr("# clear __builtin__._\n");
                PyDict_SetItemString(dict, "_", (&_Py_NoneStruct));
        }
        value = PyDict_GetItemString(modules, "sys");
        if (value != ((void *)0) && (_PyExt_GetObjType((PyObject *)((value))) == (&PyModule_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((value))), (&PyModule_Type)))) {
                char **p;
                PyObject *v;
                dict = PyModule_GetDict(value);
                for (p = sys_deletes; *p != ((void *)0); p++) {
                        if (Py_VerboseFlag)
                                PySys_WriteStderr("# clear sys.%s\n", *p);
                        PyDict_SetItemString(dict, *p, (&_Py_NoneStruct));
                }
                for (p = sys_files; *p != ((void *)0); p+=2) {
                        if (Py_VerboseFlag)
                                PySys_WriteStderr("# restore sys.%s\n", *p);
                        v = PyDict_GetItemString(dict, *(p+1));
                        if (v == ((void *)0))
                                v = (&_Py_NoneStruct);
                        PyDict_SetItemString(dict, *p, v);
                }
        }


        value = PyDict_GetItemString(modules, "__main__");
        if (value != ((void *)0) && (_PyExt_GetObjType((PyObject *)((value))) == (&PyModule_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((value))), (&PyModule_Type)))) {
                if (Py_VerboseFlag)
                        PySys_WriteStderr("# cleanup __main__\n");
                _PyModule_Clear(value);
                PyDict_SetItemString(modules, "__main__", (&_Py_NoneStruct));
        }
        do {
                ndone = 0;
                pos = 0;
                while (PyDict_Next(modules, &pos, &key, &value)) {
                        if (value->ob_refcnt != 1)
                                continue;
                        if ((_PyExt_GetObjType((PyObject *)((key))) == (&PyString_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((key))), (&PyString_Type))) && (_PyExt_GetObjType((PyObject *)((value))) == (&PyModule_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((value))), (&PyModule_Type)))) {
                                name = (((PyStringObject *)(key))->ob_sval);
                                if (strcmp(name, "__builtin__") == 0)
                                        continue;
                                if (strcmp(name, "sys") == 0)
                                        continue;
                                if (Py_VerboseFlag)
                                        PySys_WriteStderr(
                                                "# cleanup[1] %s\n", name);
                                _PyModule_Clear(value);
                                PyDict_SetItem(modules, key, (&_Py_NoneStruct));
                                ndone++;
                        }
                }
        } while (ndone > 0);


        pos = 0;
        while (PyDict_Next(modules, &pos, &key, &value)) {
                if ((_PyExt_GetObjType((PyObject *)((key))) == (&PyString_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((key))), (&PyString_Type))) && (_PyExt_GetObjType((PyObject *)((value))) == (&PyModule_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((value))), (&PyModule_Type)))) {
                        name = (((PyStringObject *)(key))->ob_sval);
                        if (strcmp(name, "__builtin__") == 0)
                                continue;
                        if (strcmp(name, "sys") == 0)
                                continue;
                        if (Py_VerboseFlag)
                                PySys_WriteStderr("# cleanup[2] %s\n", name);
                        _PyModule_Clear(value);
                        PyDict_SetItem(modules, key, (&_Py_NoneStruct));
                }
        }


        value = PyDict_GetItemString(modules, "sys");
        if (value != ((void *)0) && (_PyExt_GetObjType((PyObject *)((value))) == (&PyModule_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((value))), (&PyModule_Type)))) {
                if (Py_VerboseFlag)
                        PySys_WriteStderr("# cleanup sys\n");
                _PyModule_Clear(value);
                PyDict_SetItemString(modules, "sys", (&_Py_NoneStruct));
        }
        value = PyDict_GetItemString(modules, "__builtin__");
        if (value != ((void *)0) && (_PyExt_GetObjType((PyObject *)((value))) == (&PyModule_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((value))), (&PyModule_Type)))) {
                if (Py_VerboseFlag)
                        PySys_WriteStderr("# cleanup __builtin__\n");
                _PyModule_Clear(value);
                PyDict_SetItemString(modules, "__builtin__", (&_Py_NoneStruct));
        }


        PyDict_Clear(modules);
        interp->modules = ((void *)0);
        if ( --(modules)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(modules))))->tp_dealloc)((PyObject *)((PyObject *)(modules))));
}




long
PyImport_GetMagicNumber(void)
{
        return pyc_magic;
}
PyObject *
_PyImport_FixupExtension(char *name, char *filename)
{
        PyObject *modules, *mod, *dict, *copy;
        if (extensions == ((void *)0)) {
                extensions = PyDict_New();
                if (extensions == ((void *)0))
                        return ((void *)0);
        }
        modules = PyImport_GetModuleDict();
        mod = PyDict_GetItemString(modules, name);
        if (mod == ((void *)0) || !(_PyExt_GetObjType((PyObject *)((mod))) == (&PyModule_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((mod))), (&PyModule_Type)))) {
                PyErr_Format(PyExc_SystemError,
                  "_PyImport_FixupExtension: module %.200s not loaded", name);
                return ((void *)0);
        }
        dict = PyModule_GetDict(mod);
        if (dict == ((void *)0))
                return ((void *)0);
        copy = PyDict_Copy(dict);
        if (copy == ((void *)0))
                return ((void *)0);
        PyDict_SetItemString(extensions, filename, copy);
        if ( --(copy)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(copy))))->tp_dealloc)((PyObject *)((PyObject *)(copy))));
        return copy;
}

PyObject *
_PyImport_FindExtension(char *name, char *filename)
{
        PyObject *dict, *mod, *mdict;
        if (extensions == ((void *)0))
                return ((void *)0);
        dict = PyDict_GetItemString(extensions, filename);
        if (dict == ((void *)0))
                return ((void *)0);
        mod = PyImport_AddModule(name);
        if (mod == ((void *)0))
                return ((void *)0);
        mdict = PyModule_GetDict(mod);
        if (mdict == ((void *)0))
                return ((void *)0);
        if (PyDict_Update(mdict, dict))
                return ((void *)0);
        if (Py_VerboseFlag)
                PySys_WriteStderr("import %s # previously loaded (%s)\n",
                        name, filename);
        return mod;
}
PyObject *
PyImport_AddModule(char *name)
{
        PyObject *modules = PyImport_GetModuleDict();
        PyObject *m;

        if ((m = PyDict_GetItemString(modules, name)) != ((void *)0) &&
            (_PyExt_GetObjType((PyObject *)((m))) == (&PyModule_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((m))), (&PyModule_Type))))
                return m;
        m = PyModule_New(name);
        if (m == ((void *)0))
                return ((void *)0);
        if (PyDict_SetItemString(modules, name, m) != 0) {
                if ( --(m)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(m))))->tp_dealloc)((PyObject *)((PyObject *)(m))));
                return ((void *)0);
        }
        if ( --(m)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(m))))->tp_dealloc)((PyObject *)((PyObject *)(m))));

        return m;
}


static void
_RemoveModule(const char *name)
{
        PyObject *modules = PyImport_GetModuleDict();
        if (PyDict_GetItemString(modules, name) == ((void *)0))
                return;
        if (PyDict_DelItemString(modules, name) < 0)
                Py_FatalError("import:  deleting existing key in"
                              "sys.modules failed");
}
PyObject *
PyImport_ExecCodeModule(char *name, PyObject *co)
{
        return PyImport_ExecCodeModuleEx(name, co, (char *)((void *)0));
}

PyObject *
PyImport_ExecCodeModuleEx(char *name, PyObject *co, char *pathname)
{
        PyObject *modules = PyImport_GetModuleDict();
        PyObject *m, *d, *v;

        m = PyImport_AddModule(name);
        if (m == ((void *)0))
                return ((void *)0);


        d = PyModule_GetDict(m);
        if (PyDict_GetItemString(d, "__builtins__") == ((void *)0)) {
                if (PyDict_SetItemString(d, "__builtins__",
                                         PyEval_GetBuiltins()) != 0)
                        goto error;
        }

        v = ((void *)0);
        if (pathname != ((void *)0)) {
                v = PyString_FromString(pathname);
                if (v == ((void *)0))
                        PyErr_Clear();
        }
        if (v == ((void *)0)) {
                v = ((PyCodeObject *)co)->co_filename;
                ( (v)->ob_refcnt++);
        }
        if (PyDict_SetItemString(d, "__file__", v) != 0)
                PyErr_Clear();
        if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));

        v = PyEval_EvalCode((PyCodeObject *)co, d, d);
        if (v == ((void *)0))
                goto error;
        if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));

        if ((m = PyDict_GetItemString(modules, name)) == ((void *)0)) {
                PyErr_Format(PyExc_ImportError,
                             "Loaded module %.200s not found in sys.modules",
                             name);
                return ((void *)0);
        }

        ( (m)->ob_refcnt++);

        return m;

  error:
        _RemoveModule(name);
        return ((void *)0);
}







static char *
make_compiled_pathname(char *pathname, char *buf, size_t buflen)
{
        size_t len = strlen(pathname);
        if (len+2 > buflen)
                return ((void *)0);







        memcpy(buf, pathname, len);
        buf[len] = Py_OptimizeFlag ? 'o' : 'c';
        buf[len+1] = '\0';

        return buf;
}
static FILE *
check_compiled_module(char *pathname, long mtime, char *cpathname)
{
        FILE *fp;
        long magic;
        long pyc_mtime;

        fp = fopen(cpathname, "rb");
        if (fp == ((void *)0))
                return ((void *)0);
        magic = PyMarshal_ReadLongFromFile(fp);
        if (magic != pyc_magic) {
                if (Py_VerboseFlag)
                        PySys_WriteStderr("# %s has bad magic\n", cpathname);
                fclose(fp);
                return ((void *)0);
        }
        pyc_mtime = PyMarshal_ReadLongFromFile(fp);
        if (pyc_mtime != mtime) {
                if (Py_VerboseFlag)
                        PySys_WriteStderr("# %s has bad mtime\n", cpathname);
                fclose(fp);
                return ((void *)0);
        }
        if (Py_VerboseFlag)
                PySys_WriteStderr("# %s matches %s\n", cpathname, pathname);
        return fp;
}




static PyCodeObject *
read_compiled_module(char *cpathname, FILE *fp)
{
        PyObject *co;

        co = PyMarshal_ReadLastObjectFromFile(fp);
        if (co == ((void *)0))
                return ((void *)0);
        if (!(_PyExt_GetObjType((PyObject *)((co))) == &PyCode_Type)) {
                PyErr_Format(PyExc_ImportError,
                             "Non-code object in %.200s", cpathname);
                if ( --(co)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(co))))->tp_dealloc)((PyObject *)((PyObject *)(co))));
                return ((void *)0);
        }
        return (PyCodeObject *)co;
}





static PyObject *
load_compiled_module(char *name, char *cpathname, FILE *fp)
{
        long magic;
        PyCodeObject *co;
        PyObject *m;

        magic = PyMarshal_ReadLongFromFile(fp);
        if (magic != pyc_magic) {
                PyErr_Format(PyExc_ImportError,
                             "Bad magic number in %.200s", cpathname);
                return ((void *)0);
        }
        (void) PyMarshal_ReadLongFromFile(fp);
        co = read_compiled_module(cpathname, fp);
        if (co == ((void *)0))
                return ((void *)0);
        if (Py_VerboseFlag)
                PySys_WriteStderr("import %s # precompiled from %s\n",
                        name, cpathname);
        m = PyImport_ExecCodeModuleEx(name, (PyObject *)co, cpathname);
        if ( --(co)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(co))))->tp_dealloc)((PyObject *)((PyObject *)(co))));

        return m;
}



static PyCodeObject *
parse_source_module(char *pathname, FILE *fp)
{
        PyCodeObject *co;
        node *n;

        n = PyParser_SimpleParseFile(fp, pathname, 257);
        if (n == ((void *)0))
                return ((void *)0);
        co = PyNode_Compile(n, pathname);
        PyNode_Free(n);

        return co;
}




static FILE *
open_exclusive(char *filename)
{







        int fd;
        (void) unlink(filename);
        fd = open(filename, 0x0800|0x0200|1|0x0400






                        , 0666);

        if (fd < 0)
                return ((void *)0);
        return fdopen(fd, "wb");




}







static void
write_compiled_module(PyCodeObject *co, char *cpathname, long mtime)
{
        FILE *fp;

        fp = open_exclusive(cpathname);
        if (fp == ((void *)0)) {
                if (Py_VerboseFlag)
                        PySys_WriteStderr(
                                "# can't create %s\n", cpathname);
                return;
        }
        PyMarshal_WriteLongToFile(pyc_magic, fp, 1);

        PyMarshal_WriteLongToFile(0L, fp, 1);
        PyMarshal_WriteObjectToFile((PyObject *)co, fp, 1);
        if (fflush(fp) != 0 || (((fp)->_flags & 0x0040) != 0)) {
                if (Py_VerboseFlag)
                        PySys_WriteStderr("# can't write %s\n", cpathname);

                fclose(fp);
                (void) unlink(cpathname);
                return;
        }

        fseek(fp, 4L, 0);
        PyMarshal_WriteLongToFile(mtime, fp, 1);
        fflush(fp);
        fclose(fp);
        if (Py_VerboseFlag)
                PySys_WriteStderr("# wrote %s\n", cpathname);
}






static PyObject *
load_source_module(char *name, char *pathname, FILE *fp)
{
        time_t mtime;
        FILE *fpc;
        char buf[1024 +1];
        char *cpathname;
        PyCodeObject *co;
        PyObject *m;

        mtime = PyOS_GetLastModificationTime(pathname, fp);
        if (mtime == (time_t)(-1))
                return ((void *)0);
        cpathname = make_compiled_pathname(pathname, buf,
                                           (size_t)1024 + 1);
        if (cpathname != ((void *)0) &&
            (fpc = check_compiled_module(pathname, mtime, cpathname))) {
                co = read_compiled_module(cpathname, fpc);
                fclose(fpc);
                if (co == ((void *)0))
                        return ((void *)0);
                if (Py_VerboseFlag)
                        PySys_WriteStderr("import %s # precompiled from %s\n",
                                name, cpathname);
                pathname = cpathname;
        }
        else {
                co = parse_source_module(pathname, fp);
                if (co == ((void *)0))
                        return ((void *)0);
                if (Py_VerboseFlag)
                        PySys_WriteStderr("import %s # from %s\n",
                                name, pathname);
                write_compiled_module(co, cpathname, mtime);
        }
        m = PyImport_ExecCodeModuleEx(name, (PyObject *)co, pathname);
        if ( --(co)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(co))))->tp_dealloc)((PyObject *)((PyObject *)(co))));

        return m;
}



static PyObject *load_module(char *, FILE *, char *, int, PyObject *);
static struct filedescr *find_module(char *, char *, PyObject *,
                                     char *, size_t, FILE **, PyObject **);
static struct _frozen *find_frozen(char *name);




static PyObject *
load_package(char *name, char *pathname)
{
        PyObject *m, *d;
        PyObject *file = ((void *)0);
        PyObject *path = ((void *)0);
        int err;
        char buf[1024 +1];
        FILE *fp = ((void *)0);
        struct filedescr *fdp;

        m = PyImport_AddModule(name);
        if (m == ((void *)0))
                return ((void *)0);
        if (Py_VerboseFlag)
                PySys_WriteStderr("import %s # directory %s\n",
                        name, pathname);
        d = PyModule_GetDict(m);
        file = PyString_FromString(pathname);
        if (file == ((void *)0))
                goto error;
        path = Py_BuildValue("[O]", file);
        if (path == ((void *)0))
                goto error;
        err = PyDict_SetItemString(d, "__file__", file);
        if (err == 0)
                err = PyDict_SetItemString(d, "__path__", path);
        if (err != 0)
                goto error;
        buf[0] = '\0';
        fdp = find_module(name, "__init__", path, buf, sizeof(buf), &fp, ((void *)0));
        if (fdp == ((void *)0)) {
                if (PyErr_ExceptionMatches(PyExc_ImportError)) {
                        PyErr_Clear();
                        ( (m)->ob_refcnt++);
                }
                else
                        m = ((void *)0);
                goto cleanup;
        }
        m = load_module(name, fp, buf, fdp->type, ((void *)0));
        if (fp != ((void *)0))
                fclose(fp);
        goto cleanup;

  error:
        m = ((void *)0);
  cleanup:
        if ((path) == ((void *)0)) ; else if ( --(path)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(path))))->tp_dealloc)((PyObject *)((PyObject *)(path))));
        if ((file) == ((void *)0)) ; else if ( --(file)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(file))))->tp_dealloc)((PyObject *)((PyObject *)(file))));
        return m;
}




static int
is_builtin(char *name)
{
        int i;
        for (i = 0; PyImport_Inittab[i].name != ((void *)0); i++) {
                if (strcmp(name, PyImport_Inittab[i].name) == 0) {
                        if (PyImport_Inittab[i].initfunc == ((void *)0))
                                return -1;
                        else
                                return 1;
                }
        }
        return 0;
}
static PyObject *
get_path_importer(PyObject *path_importer_cache, PyObject *path_hooks,
                  PyObject *p)
{
        PyObject *importer;
        int j, nhooks;


        ((void)0);
        ((void)0);

        nhooks = PyList_Size(path_hooks);
        if (nhooks < 0)
                return ((void *)0);

        importer = PyDict_GetItem(path_importer_cache, p);
        if (importer != ((void *)0))
                return importer;


        if (PyDict_SetItem(path_importer_cache, p, (&_Py_NoneStruct)) != 0)
                return ((void *)0);

        for (j = 0; j < nhooks; j++) {
                PyObject *hook = PyList_GetItem(path_hooks, j);
                if (hook == ((void *)0))
                        return ((void *)0);
                importer = PyObject_CallFunction(hook, "O", p);
                if (importer != ((void *)0))
                        break;

                if (!PyErr_ExceptionMatches(PyExc_ImportError)) {
                        return ((void *)0);
                }
                PyErr_Clear();
        }
        if (importer == ((void *)0))
                importer = (&_Py_NoneStruct);
        else if (importer != (&_Py_NoneStruct)) {
                int err = PyDict_SetItem(path_importer_cache, p, importer);
                if ( --(importer)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(importer))))->tp_dealloc)((PyObject *)((PyObject *)(importer))));
                if (err != 0)
                        return ((void *)0);
        }
        return importer;
}
static int case_ok(char *, int, int, char *);
static int find_init_module(char *);
extern struct filedescr importhookdescr;
static struct filedescr importhookdescr__data __attribute__((section(".discard.data"), used)) = {"", "", IMP_HOOK};

static struct filedescr *
find_module(char *fullname, char *subname, PyObject *path, char *buf,
            size_t buflen, FILE **p_fp, PyObject **p_loader)
{
        int i, npath;
        size_t len, namelen;
        struct filedescr *fdp = ((void *)0);
        char *filemode;
        FILE *fp = ((void *)0);
        PyObject *path_hooks, *path_importer_cache;

        struct stat statbuf;

        static struct filedescr fd_frozen__data __attribute__((section(".discard.data"), used)) = {"", "", PY_FROZEN};
        extern struct filedescr fd_frozen __asm__("D_0037D6C4");
        static struct filedescr fd_builtin__data __attribute__((section(".discard.data"), used)) = {"", "", C_BUILTIN};
        extern struct filedescr fd_builtin __asm__("D_0037D6D0");
        static struct filedescr fd_package__data __attribute__((section(".discard.data"), used)) = {"", "", PKG_DIRECTORY};
        extern struct filedescr fd_package __asm__("D_0037D6DC");
        char name[1024 +1];





        if (p_loader != ((void *)0))
                *p_loader = ((void *)0);

        if (strlen(subname) > 1024) {
                PyErr_SetString(PyExc_OverflowError,
                                "module name is too long");
                return ((void *)0);
        }
        strcpy(name, subname);


        if (p_loader != ((void *)0)) {
                PyObject *meta_path;

                meta_path = PySys_GetObject("meta_path");
                if (meta_path == ((void *)0) || !(_PyExt_GetObjType((PyObject *)((meta_path))) == (&PyList_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((meta_path))), (&PyList_Type)))) {
                        PyErr_SetString(PyExc_ImportError,
                                        "sys.meta_path must be a list of "
                                        "import hooks");
                        return ((void *)0);
                }
                ( (meta_path)->ob_refcnt++);
                npath = PyList_Size(meta_path);
                for (i = 0; i < npath; i++) {
                        PyObject *loader;
                        PyObject *hook = PyList_GetItem(meta_path, i);
                        loader = PyObject_CallMethod(hook, "find_module",
                                                     "sO", fullname,
                                                     path != ((void *)0) ?
                                                     path : (&_Py_NoneStruct));
                        if (loader == ((void *)0)) {
                                if ( --(meta_path)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(meta_path))))->tp_dealloc)((PyObject *)((PyObject *)(meta_path))));
                                return ((void *)0);
                        }
                        if (loader != (&_Py_NoneStruct)) {

                                *p_loader = loader;
                                if ( --(meta_path)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(meta_path))))->tp_dealloc)((PyObject *)((PyObject *)(meta_path))));
                                return &importhookdescr;
                        }
                        if ( --(loader)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(loader))))->tp_dealloc)((PyObject *)((PyObject *)(loader))));
                }
                if ( --(meta_path)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(meta_path))))->tp_dealloc)((PyObject *)((PyObject *)(meta_path))));
        }

        if (path != ((void *)0) && (_PyExt_GetObjType((PyObject *)((path))) == (&PyString_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((path))), (&PyString_Type)))) {


                if (PyString_Size(path) + 1 + strlen(name) >= (size_t)buflen) {
                        PyErr_SetString(PyExc_ImportError,
                                        "full frozen module name too long");
                        return ((void *)0);
                }
                strcpy(buf, PyString_AsString(path));
                strcat(buf, ".");
                strcat(buf, name);
                strcpy(name, buf);
                if (find_frozen(name) != ((void *)0)) {
                        strcpy(buf, name);
                        return &fd_frozen;
                }
                PyErr_Format(PyExc_ImportError,
                             "No frozen submodule named %.200s", name);
                return ((void *)0);
        }
        if (path == ((void *)0)) {
                if (is_builtin(name)) {
                        strcpy(buf, name);
                        return &fd_builtin;
                }
                if ((find_frozen(name)) != ((void *)0)) {
                        strcpy(buf, name);
                        return &fd_frozen;
                }
                path = PySys_GetObject("path");
        }
        if (path == ((void *)0) || !(_PyExt_GetObjType((PyObject *)((path))) == (&PyList_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((path))), (&PyList_Type)))) {
                PyErr_SetString(PyExc_ImportError,
                                "sys.path must be a list of directory names");
                return ((void *)0);
        }

        path_hooks = PySys_GetObject("path_hooks");
        if (path_hooks == ((void *)0) || !(_PyExt_GetObjType((PyObject *)((path_hooks))) == (&PyList_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((path_hooks))), (&PyList_Type)))) {
                PyErr_SetString(PyExc_ImportError,
                                "sys.path_hooks must be a list of "
                                "import hooks");
                return ((void *)0);
        }
        path_importer_cache = PySys_GetObject("path_importer_cache");
        if (path_importer_cache == ((void *)0) ||
            !(_PyExt_GetObjType((PyObject *)((path_importer_cache))) == (&PyDict_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((path_importer_cache))), (&PyDict_Type)))) {
                PyErr_SetString(PyExc_ImportError,
                                "sys.path_importer_cache must be a dict");
                return ((void *)0);
        }

        npath = PyList_Size(path);
        namelen = strlen(name);
        for (i = 0; i < npath; i++) {
                PyObject *copy = ((void *)0);
                PyObject *v = PyList_GetItem(path, i);

                if ((_PyExt_GetObjType((PyObject *)((v))) == (&PyUnicode_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((v))), (&PyUnicode_Type)))) {
                        copy = PyUnicodeUCS2_Encode((((PyUnicodeObject *)(v))->str),
                                (((PyUnicodeObject *)(v))->length), Py_FileSystemDefaultEncoding, ((void *)0));
                        if (copy == ((void *)0))
                                return ((void *)0);
                        v = copy;
                }
                else

                if (!(_PyExt_GetObjType((PyObject *)((v))) == (&PyString_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((v))), (&PyString_Type))))
                        continue;
                len = PyString_Size(v);
                if (len + 2 + namelen + 12 >= buflen) {
                        if ((copy) == ((void *)0)) ; else if ( --(copy)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(copy))))->tp_dealloc)((PyObject *)((PyObject *)(copy))));
                        continue;
                }
                strcpy(buf, PyString_AsString(v));
                if (strlen(buf) != len) {
                        if ((copy) == ((void *)0)) ; else if ( --(copy)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(copy))))->tp_dealloc)((PyObject *)((PyObject *)(copy))));
                        continue;
                }


                if (p_loader != ((void *)0)) {
                        PyObject *importer;

                        importer = get_path_importer(path_importer_cache,
                                                     path_hooks, v);
                        if (importer == ((void *)0))
                                return ((void *)0);

                        if (importer != (&_Py_NoneStruct)) {
                                PyObject *loader;
                                loader = PyObject_CallMethod(importer,
                                                             "find_module",
                                                             "s", fullname);
                                if (loader == ((void *)0))
                                        return ((void *)0);
                                if (loader != (&_Py_NoneStruct)) {

                                        *p_loader = loader;
                                        return &importhookdescr;
                                }
                                if ( --(loader)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(loader))))->tp_dealloc)((PyObject *)((PyObject *)(loader))));
                        }

                }

                if (len > 0 && buf[len-1] != '/'



                    )
                        buf[len++] = '/';
                strcpy(buf+len, name);
                len += namelen;




                if (stat(buf, &statbuf) == 0 &&
                    (((statbuf.st_mode)&0170000) == 0040000) &&
                    find_init_module(buf) &&
                    case_ok(buf, len, namelen, name)) {
                        if ((copy) == ((void *)0)) ; else if ( --(copy)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(copy))))->tp_dealloc)((PyObject *)((PyObject *)(copy))));
                        return &fd_package;
                }
                for (fdp = _PyImport_Filetab; fdp->suffix != ((void *)0); fdp++) {
                        strcpy(buf+len, fdp->suffix);
                        if (Py_VerboseFlag > 1)
                                PySys_WriteStderr("# trying %s\n", buf);
                        filemode = fdp->mode;
                        if (filemode[0] == 'U')
                                filemode = "r" "b";
                        fp = fopen(buf, filemode);
                        if (fp != ((void *)0)) {
                                if (case_ok(buf, len, namelen, name))
                                        break;
                                else {
                                        fclose(fp);
                                        fp = ((void *)0);
                                }
                        }






                }
                if ((copy) == ((void *)0)) ; else if ( --(copy)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(copy))))->tp_dealloc)((PyObject *)((PyObject *)(copy))));
                if (fp != ((void *)0))
                        break;
        }
        if (fp == ((void *)0)) {
                PyErr_Format(PyExc_ImportError,
                             "No module named %.200s", name);
                return ((void *)0);
        }
        *p_fp = fp;
        return fdp;
}




struct filedescr *
_PyImport_FindModule(const char *name, PyObject *path, char *buf,
            size_t buflen, FILE **p_fp, PyObject **p_loader)
{
        return find_module((char *) name, (char *) name, path,
                           buf, buflen, p_fp, p_loader);
}

int _PyImport_IsScript(struct filedescr * fd)
{
        return fd->type == PY_SOURCE || fd->type == PY_COMPILED;
}
static int
case_ok(char *buf, int len, int namelen, char *name)
{
        return 1;


}




static int
find_init_module(char *buf)
{
        const size_t save_len = strlen(buf);
        size_t i = save_len;
        char *pname;
        struct stat statbuf;
        if (save_len + 13 >= 1024)
                return 0;
        buf[i++] = '/';
        pname = buf + i;
        strcpy(pname, "__init__.py");
        if (stat(buf, &statbuf) == 0) {
                if (case_ok(buf,
                            save_len + 9,
                            8,
                            pname)) {
                        buf[save_len] = '\0';
                        return 1;
                }
        }
        i += strlen(pname);
        strcpy(buf+i, Py_OptimizeFlag ? "o" : "c");
        if (stat(buf, &statbuf) == 0) {
                if (case_ok(buf,
                            save_len + 9,
                            8,
                            pname)) {
                        buf[save_len] = '\0';
                        return 1;
                }
        }
        buf[save_len] = '\0';
        return 0;
}
static int init_builtin(char *);




static PyObject *
load_module(char *name, FILE *fp, char *buf, int type, PyObject *loader)
{
        PyObject *modules;
        PyObject *m;
        int err;


        switch (type) {
        case PY_SOURCE:
        case PY_COMPILED:
                if (fp == ((void *)0)) {
                        PyErr_Format(PyExc_ValueError,
                           "file object required for import (type code %d)",
                                     type);
                        return ((void *)0);
                }
        }

        switch (type) {

        case PY_SOURCE:
                m = load_source_module(name, buf, fp);
                break;

        case PY_COMPILED:
                m = load_compiled_module(name, buf, fp);
                break;







        case PKG_DIRECTORY:
                m = load_package(name, buf);
                break;

        case C_BUILTIN:
        case PY_FROZEN:
                if (buf != ((void *)0) && buf[0] != '\0')
                        name = buf;
                if (type == C_BUILTIN)
                        err = init_builtin(name);
                else
                        err = PyImport_ImportFrozenModule(name);
                if (err < 0)
                        return ((void *)0);
                if (err == 0) {
                        PyErr_Format(PyExc_ImportError,
                                     "Purported %s module %.200s not found",
                                     type == C_BUILTIN ?
                                                "builtin" : "frozen",
                                     name);
                        return ((void *)0);
                }
                modules = PyImport_GetModuleDict();
                m = PyDict_GetItemString(modules, name);
                if (m == ((void *)0)) {
                        PyErr_Format(
                                PyExc_ImportError,
                                "%s module %.200s not properly initialized",
                                type == C_BUILTIN ?
                                        "builtin" : "frozen",
                                name);
                        return ((void *)0);
                }
                ( (m)->ob_refcnt++);
                break;

        case IMP_HOOK: {
                if (loader == ((void *)0)) {
                        PyErr_SetString(PyExc_ImportError,
                                        "import hook without loader");
                        return ((void *)0);
                }
                m = PyObject_CallMethod(loader, "load_module", "s", name);
                break;
        }

        default:
                PyErr_Format(PyExc_ImportError,
                             "Don't know how to import %.200s (type code %d)",
                              name, type);
                m = ((void *)0);

        }

        return m;
}






static int
init_builtin(char *name)
{
        struct _inittab *p;

        if (_PyImport_FindExtension(name, name) != ((void *)0))
                return 1;

        for (p = PyImport_Inittab; p->name != ((void *)0); p++) {
                if (strcmp(name, p->name) == 0) {
                        if (p->initfunc == ((void *)0)) {
                                PyErr_Format(PyExc_ImportError,
                                    "Cannot re-init internal module %.200s",
                                    name);
                                return -1;
                        }
                        if (Py_VerboseFlag)
                                PySys_WriteStderr("import %s # builtin\n", name);
                        (*p->initfunc)();
                        if (PyErr_Occurred())
                                return -1;
                        if (_PyImport_FixupExtension(name, name) == ((void *)0))
                                return -1;
                        return 1;
                }
        }
        return 0;
}




static struct _frozen *
find_frozen(char *name)
{
        struct _frozen *p;

        for (p = PyImport_FrozenModules; ; p++) {
                if (p->name == ((void *)0))
                        return ((void *)0);
                if (strcmp(p->name, name) == 0)
                        break;
        }
        return p;
}

static PyObject *
get_frozen_object(char *name)
{
        struct _frozen *p = find_frozen(name);
        int size;

        if (p == ((void *)0)) {
                PyErr_Format(PyExc_ImportError,
                             "No such frozen object named %.200s",
                             name);
                return ((void *)0);
        }
        if (p->code == ((void *)0)) {
                PyErr_Format(PyExc_ImportError,
                             "Excluded frozen object named %.200s",
                             name);
                return ((void *)0);
        }
        size = p->size;
        if (size < 0)
                size = -size;
        return PyMarshal_ReadObjectFromString((char *)p->code, size);
}






int
PyImport_ImportFrozenModule(char *name)
{
        struct _frozen *p = find_frozen(name);
        PyObject *co;
        PyObject *m;
        int ispackage;
        int size;

        if (p == ((void *)0))
                return 0;
        if (p->code == ((void *)0)) {
                PyErr_Format(PyExc_ImportError,
                             "Excluded frozen object named %.200s",
                             name);
                return -1;
        }
        size = p->size;
        ispackage = (size < 0);
        if (ispackage)
                size = -size;
        if (Py_VerboseFlag)
                PySys_WriteStderr("import %s # frozen%s\n",
                        name, ispackage ? " package" : "");
        co = PyMarshal_ReadObjectFromString((char *)p->code, size);
        if (co == ((void *)0))
                return -1;
        if (!(_PyExt_GetObjType((PyObject *)((co))) == &PyCode_Type)) {
                if ( --(co)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(co))))->tp_dealloc)((PyObject *)((PyObject *)(co))));
                PyErr_Format(PyExc_TypeError,
                             "frozen object %.200s is not a code object",
                             name);
                return -1;
        }
        if (ispackage) {

                PyObject *d, *s;
                int err;
                m = PyImport_AddModule(name);
                if (m == ((void *)0))
                        return -1;
                d = PyModule_GetDict(m);
                s = PyString_InternFromString(name);
                if (s == ((void *)0))
                        return -1;
                err = PyDict_SetItemString(d, "__path__", s);
                if ( --(s)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(s))))->tp_dealloc)((PyObject *)((PyObject *)(s))));
                if (err != 0)
                        return err;
        }
        m = PyImport_ExecCodeModuleEx(name, co, "<frozen>");
        if ( --(co)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(co))))->tp_dealloc)((PyObject *)((PyObject *)(co))));
        if (m == ((void *)0))
                return -1;
        if ( --(m)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(m))))->tp_dealloc)((PyObject *)((PyObject *)(m))));
        return 1;
}





PyObject *
PyImport_ImportModule(char *name)
{
        PyObject *pname;
        PyObject *result;

        pname = PyString_FromString(name);
        if (pname == ((void *)0))
                return ((void *)0);
        result = PyImport_Import(pname);
        if ( --(pname)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(pname))))->tp_dealloc)((PyObject *)((PyObject *)(pname))));
        return result;
}


static PyObject *get_parent(PyObject *globals, char *buf, int *p_buflen);
static PyObject *load_next(PyObject *mod, PyObject *altmod,
                           char **p_name, char *buf, int *p_buflen);
static int mark_miss(char *name);
static int ensure_fromlist(PyObject *mod, PyObject *fromlist,
                           char *buf, int buflen, int recursive);
static PyObject * import_submodule(PyObject *mod, char *name, char *fullname);



static PyObject *
import_module_ex(char *name, PyObject *globals, PyObject *locals,
                 PyObject *fromlist)
{
        char buf[1024 +1];
        int buflen = 0;
        PyObject *parent, *head, *next, *tail;

        parent = get_parent(globals, buf, &buflen);
        if (parent == ((void *)0))
                return ((void *)0);

        head = load_next(parent, (&_Py_NoneStruct), &name, buf, &buflen);
        if (head == ((void *)0))
                return ((void *)0);

        tail = head;
        ( (tail)->ob_refcnt++);
        while (name) {
                next = load_next(tail, tail, &name, buf, &buflen);
                if ( --(tail)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(tail))))->tp_dealloc)((PyObject *)((PyObject *)(tail))));
                if (next == ((void *)0)) {
                        if ( --(head)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(head))))->tp_dealloc)((PyObject *)((PyObject *)(head))));
                        return ((void *)0);
                }
                tail = next;
        }

        if (fromlist != ((void *)0)) {
                if (fromlist == (&_Py_NoneStruct) || !PyObject_IsTrue(fromlist))
                        fromlist = ((void *)0);
        }

        if (fromlist == ((void *)0)) {
                if ( --(tail)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(tail))))->tp_dealloc)((PyObject *)((PyObject *)(tail))));
                return head;
        }

        if ( --(head)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(head))))->tp_dealloc)((PyObject *)((PyObject *)(head))));
        if (!ensure_fromlist(tail, fromlist, buf, buflen, 0)) {
                if ( --(tail)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(tail))))->tp_dealloc)((PyObject *)((PyObject *)(tail))));
                return ((void *)0);
        }

        return tail;
}

PyObject *
PyImport_ImportModuleEx(char *name, PyObject *globals, PyObject *locals,
                        PyObject *fromlist)
{
        PyObject *result;
        ;
        result = import_module_ex(name, globals, locals, fromlist);
        if (0 < 0) {
                if ((result) == ((void *)0)) ; else if ( --(result)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(result))))->tp_dealloc)((PyObject *)((PyObject *)(result))));
                PyErr_SetString(PyExc_RuntimeError,
                                "not holding the import lock");
                return ((void *)0);
        }
        return result;
}
static PyObject *
get_parent(PyObject *globals, char *buf, int *p_buflen)
{
        static PyObject * namestr__data __attribute__((section(".discard.data"), used)) = ((void *)0);
        extern PyObject * namestr __asm__("D_0042DFC8");
        static PyObject * pathstr__data __attribute__((section(".discard.data"), used)) = ((void *)0);
        extern PyObject * pathstr __asm__("D_0042DFCC");
        PyObject *modname, *modpath, *modules, *parent;

        if (globals == ((void *)0) || !(_PyExt_GetObjType((PyObject *)((globals))) == (&PyDict_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((globals))), (&PyDict_Type))))
                return (&_Py_NoneStruct);

        if (namestr == ((void *)0)) {
                namestr = PyString_InternFromString("__name__");
                if (namestr == ((void *)0))
                        return ((void *)0);
        }
        if (pathstr == ((void *)0)) {
                pathstr = PyString_InternFromString("__path__");
                if (pathstr == ((void *)0))
                        return ((void *)0);
        }

        *buf = '\0';
        *p_buflen = 0;
        modname = PyDict_GetItem(globals, namestr);
        if (modname == ((void *)0) || !(_PyExt_GetObjType((PyObject *)((modname))) == (&PyString_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((modname))), (&PyString_Type))))
                return (&_Py_NoneStruct);

        modpath = PyDict_GetItem(globals, pathstr);
        if (modpath != ((void *)0)) {
                int len = (((PyStringObject *)(modname))->ob_size);
                if (len > 1024) {
                        PyErr_SetString(PyExc_ValueError,
                                        "Module name too long");
                        return ((void *)0);
                }
                strcpy(buf, (((PyStringObject *)(modname))->ob_sval));
                *p_buflen = len;
        }
        else {
                char *start = (((PyStringObject *)(modname))->ob_sval);
                char *lastdot = strrchr(start, '.');
                size_t len;
                if (lastdot == ((void *)0))
                        return (&_Py_NoneStruct);
                len = lastdot - start;
                if (len >= 1024) {
                        PyErr_SetString(PyExc_ValueError,
                                        "Module name too long");
                        return ((void *)0);
                }
                strncpy(buf, start, len);
                buf[len] = '\0';
                *p_buflen = len;
        }

        modules = PyImport_GetModuleDict();
        parent = PyDict_GetItemString(modules, buf);
        if (parent == ((void *)0))
                parent = (&_Py_NoneStruct);
        return parent;




}


static PyObject *
load_next(PyObject *mod, PyObject *altmod, char **p_name, char *buf,
          int *p_buflen)
{
        char *name = *p_name;
        char *dot = strchr(name, '.');
        size_t len;
        char *p;
        PyObject *result;

        if (dot == ((void *)0)) {
                *p_name = ((void *)0);
                len = strlen(name);
        }
        else {
                *p_name = dot+1;
                len = dot-name;
        }
        if (len == 0) {
                PyErr_SetString(PyExc_ValueError,
                                "Empty module name");
                return ((void *)0);
        }

        p = buf + *p_buflen;
        if (p != buf)
                *p++ = '.';
        if (p+len-buf >= 1024) {
                PyErr_SetString(PyExc_ValueError,
                                "Module name too long");
                return ((void *)0);
        }
        strncpy(p, name, len);
        p[len] = '\0';
        *p_buflen = p+len-buf;

        result = import_submodule(mod, p, buf);
        if (result == (&_Py_NoneStruct) && altmod != mod) {
                if ( --(result)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(result))))->tp_dealloc)((PyObject *)((PyObject *)(result))));

                result = import_submodule(altmod, p, p);
                if (result != ((void *)0) && result != (&_Py_NoneStruct)) {
                        if (mark_miss(buf) != 0) {
                                if ( --(result)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(result))))->tp_dealloc)((PyObject *)((PyObject *)(result))));
                                return ((void *)0);
                        }
                        strncpy(buf, name, len);
                        buf[len] = '\0';
                        *p_buflen = len;
                }
        }
        if (result == ((void *)0))
                return ((void *)0);

        if (result == (&_Py_NoneStruct)) {
                if ( --(result)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(result))))->tp_dealloc)((PyObject *)((PyObject *)(result))));
                PyErr_Format(PyExc_ImportError,
                             "No module named %.200s", name);
                return ((void *)0);
        }

        return result;
}

static int
mark_miss(char *name)
{
        PyObject *modules = PyImport_GetModuleDict();
        return PyDict_SetItemString(modules, name, (&_Py_NoneStruct));
}

static int
ensure_fromlist(PyObject *mod, PyObject *fromlist, char *buf, int buflen,
                int recursive)
{
        int i;

        if (!PyObject_HasAttrString(mod, "__path__"))
                return 1;

        for (i = 0; ; i++) {
                PyObject *item = PySequence_GetItem(fromlist, i);
                int hasit;
                if (item == ((void *)0)) {
                        if (PyErr_ExceptionMatches(PyExc_IndexError)) {
                                PyErr_Clear();
                                return 1;
                        }
                        return 0;
                }
                if (!(_PyExt_GetObjType((PyObject *)((item))) == (&PyString_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((item))), (&PyString_Type)))) {
                        PyErr_SetString(PyExc_TypeError,
                                        "Item in ``from list'' not a string");
                        if ( --(item)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(item))))->tp_dealloc)((PyObject *)((PyObject *)(item))));
                        return 0;
                }
                if ((((PyStringObject *)(item))->ob_sval)[0] == '*') {
                        PyObject *all;
                        if ( --(item)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(item))))->tp_dealloc)((PyObject *)((PyObject *)(item))));

                        if (recursive)
                                continue;
                        all = PyObject_GetAttrString(mod, "__all__");
                        if (all == ((void *)0))
                                PyErr_Clear();
                        else {
                                int ret = ensure_fromlist(mod, all, buf, buflen, 1);
                                if ( --(all)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(all))))->tp_dealloc)((PyObject *)((PyObject *)(all))));
                                if (!ret)
                                        return 0;
                        }
                        continue;
                }
                hasit = PyObject_HasAttr(mod, item);
                if (!hasit) {
                        char *subname = (((PyStringObject *)(item))->ob_sval);
                        PyObject *submod;
                        char *p;
                        if (buflen + strlen(subname) >= 1024) {
                                PyErr_SetString(PyExc_ValueError,
                                                "Module name too long");
                                if ( --(item)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(item))))->tp_dealloc)((PyObject *)((PyObject *)(item))));
                                return 0;
                        }
                        p = buf + buflen;
                        *p++ = '.';
                        strcpy(p, subname);
                        submod = import_submodule(mod, subname, buf);
                        if ((submod) == ((void *)0)) ; else if ( --(submod)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(submod))))->tp_dealloc)((PyObject *)((PyObject *)(submod))));
                        if (submod == ((void *)0)) {
                                if ( --(item)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(item))))->tp_dealloc)((PyObject *)((PyObject *)(item))));
                                return 0;
                        }
                }
                if ( --(item)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(item))))->tp_dealloc)((PyObject *)((PyObject *)(item))));
        }


}

static int
add_submodule(PyObject *mod, PyObject *submod, char *fullname, char *subname,
              PyObject *modules)
{
        if (mod == (&_Py_NoneStruct))
                return 1;






        if (submod == ((void *)0)) {
                submod = PyDict_GetItemString(modules, fullname);
                if (submod == ((void *)0))
                        return 1;
        }
        if ((_PyExt_GetObjType((PyObject *)((mod))) == (&PyModule_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((mod))), (&PyModule_Type)))) {



                PyObject *dict = PyModule_GetDict(mod);
                if (!dict)
                        return 0;
                if (PyDict_SetItemString(dict, subname, submod) < 0)
                        return 0;
        }
        else {
                if (PyObject_SetAttrString(mod, subname, submod) < 0)
                        return 0;
        }
        return 1;
}

static PyObject *
import_submodule(PyObject *mod, char *subname, char *fullname)
{
        PyObject *modules = PyImport_GetModuleDict();
        PyObject *m = ((void *)0);






        if ((m = PyDict_GetItemString(modules, fullname)) != ((void *)0)) {
                ( (m)->ob_refcnt++);
        }
        else {
                PyObject *path, *loader = ((void *)0);
                char buf[1024 +1];
                struct filedescr *fdp;
                FILE *fp = ((void *)0);

                if (mod == (&_Py_NoneStruct))
                        path = ((void *)0);
                else {
                        path = PyObject_GetAttrString(mod, "__path__");
                        if (path == ((void *)0)) {
                                PyErr_Clear();
                                ( ((&_Py_NoneStruct))->ob_refcnt++);
                                return (&_Py_NoneStruct);
                        }
                }

                buf[0] = '\0';
                fdp = find_module(fullname, subname, path, buf, 1024 +1,
                                  &fp, &loader);
                if ((path) == ((void *)0)) ; else if ( --(path)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(path))))->tp_dealloc)((PyObject *)((PyObject *)(path))));
                if (fdp == ((void *)0)) {
                        if (!PyErr_ExceptionMatches(PyExc_ImportError))
                                return ((void *)0);
                        PyErr_Clear();
                        ( ((&_Py_NoneStruct))->ob_refcnt++);
                        return (&_Py_NoneStruct);
                }
                m = load_module(fullname, fp, buf, fdp->type, loader);
                if ((loader) == ((void *)0)) ; else if ( --(loader)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(loader))))->tp_dealloc)((PyObject *)((PyObject *)(loader))));
                if (fp)
                        fclose(fp);
                if (!add_submodule(mod, m, fullname, subname, modules)) {
                        if ((m) == ((void *)0)) ; else if ( --(m)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(m))))->tp_dealloc)((PyObject *)((PyObject *)(m))));
                        m = ((void *)0);
                }
        }

        return m;
}





PyObject *
PyImport_ReloadModule(PyObject *m)
{
        PyObject *modules = PyImport_GetModuleDict();
        PyObject *path = ((void *)0), *loader = ((void *)0);
        char *name, *subname;
        char buf[1024 +1];
        struct filedescr *fdp;
        FILE *fp = ((void *)0);
        PyObject *newm;

        if (m == ((void *)0) || !(_PyExt_GetObjType((PyObject *)((m))) == (&PyModule_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((m))), (&PyModule_Type)))) {
                PyErr_SetString(PyExc_TypeError,
                                "reload() argument must be module");
                return ((void *)0);
        }
        name = PyModule_GetName(m);
        if (name == ((void *)0))
                return ((void *)0);
        if (m != PyDict_GetItemString(modules, name)) {
                PyErr_Format(PyExc_ImportError,
                             "reload(): module %.200s not in sys.modules",
                             name);
                return ((void *)0);
        }
        subname = strrchr(name, '.');
        if (subname == ((void *)0))
                subname = name;
        else {
                PyObject *parentname, *parent;
                parentname = PyString_FromStringAndSize(name, (subname-name));
                if (parentname == ((void *)0))
                        return ((void *)0);
                parent = PyDict_GetItem(modules, parentname);
                if ( --(parentname)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(parentname))))->tp_dealloc)((PyObject *)((PyObject *)(parentname))));
                if (parent == ((void *)0)) {
                        PyErr_Format(PyExc_ImportError,
                            "reload(): parent %.200s not in sys.modules",
                            name);
                        return ((void *)0);
                }
                subname++;
                path = PyObject_GetAttrString(parent, "__path__");
                if (path == ((void *)0))
                        PyErr_Clear();
        }
        buf[0] = '\0';
        fdp = find_module(name, subname, path, buf, 1024 +1, &fp, &loader);
        if ((path) == ((void *)0)) ; else if ( --(path)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(path))))->tp_dealloc)((PyObject *)((PyObject *)(path))));

        if (fdp == ((void *)0)) {
                if ((loader) == ((void *)0)) ; else if ( --(loader)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(loader))))->tp_dealloc)((PyObject *)((PyObject *)(loader))));
                return ((void *)0);
        }

        newm = load_module(name, fp, buf, fdp->type, loader);
        if ((loader) == ((void *)0)) ; else if ( --(loader)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(loader))))->tp_dealloc)((PyObject *)((PyObject *)(loader))));

        if (fp)
                fclose(fp);
        if (newm == ((void *)0)) {





                PyDict_SetItemString(modules, name, m);
        }
        return newm;
}
PyObject *
PyImport_Import(PyObject *module_name)
{
        static PyObject * silly_list__data __attribute__((section(".discard.data"), used)) = ((void *)0);
        extern PyObject * silly_list __asm__("D_0042DFD0");
        static PyObject * builtins_str__data __attribute__((section(".discard.data"), used)) = ((void *)0);
        extern PyObject * builtins_str __asm__("D_0042DFD4");
        static PyObject * import_str__data __attribute__((section(".discard.data"), used)) = ((void *)0);
        extern PyObject * import_str __asm__("D_0042DFD8");
        PyObject *globals = ((void *)0);
        PyObject *import = ((void *)0);
        PyObject *builtins = ((void *)0);
        PyObject *r = ((void *)0);


        if (silly_list == ((void *)0)) {
                import_str = PyString_InternFromString("__import__");
                if (import_str == ((void *)0))
                        return ((void *)0);
                builtins_str = PyString_InternFromString("__builtins__");
                if (builtins_str == ((void *)0))
                        return ((void *)0);
                silly_list = Py_BuildValue("[s]", "__doc__");
                if (silly_list == ((void *)0))
                        return ((void *)0);
        }


        globals = PyEval_GetGlobals();
        if (globals != ((void *)0)) {
                ( (globals)->ob_refcnt++);
                builtins = PyObject_GetItem(globals, builtins_str);
                if (builtins == ((void *)0))
                        goto err;
        }
        else {

                PyErr_Clear();

                builtins = PyImport_ImportModuleEx("__builtin__",
                                                   ((void *)0), ((void *)0), ((void *)0));
                if (builtins == ((void *)0))
                        return ((void *)0);
                globals = Py_BuildValue("{OO}", builtins_str, builtins);
                if (globals == ((void *)0))
                        goto err;
        }


        if ((_PyExt_GetObjType((PyObject *)((builtins))) == (&PyDict_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((builtins))), (&PyDict_Type)))) {
                import = PyObject_GetItem(builtins, import_str);
                if (import == ((void *)0))
                        PyErr_SetObject(PyExc_KeyError, import_str);
        }
        else
                import = PyObject_GetAttr(builtins, import_str);
        if (import == ((void *)0))
                goto err;


        r = PyObject_CallFunction(import, "OOOO",
                                  module_name, globals, globals, silly_list);

  err:
        if ((globals) == ((void *)0)) ; else if ( --(globals)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(globals))))->tp_dealloc)((PyObject *)((PyObject *)(globals))));
        if ((builtins) == ((void *)0)) ; else if ( --(builtins)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(builtins))))->tp_dealloc)((PyObject *)((PyObject *)(builtins))));
        if ((import) == ((void *)0)) ; else if ( --(import)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(import))))->tp_dealloc)((PyObject *)((PyObject *)(import))));

        return r;
}






static PyObject *
imp_get_magic(PyObject *self, PyObject *noargs)
{
        char buf[4];

        buf[0] = (char) ((pyc_magic >> 0) & 0xff);
        buf[1] = (char) ((pyc_magic >> 8) & 0xff);
        buf[2] = (char) ((pyc_magic >> 16) & 0xff);
        buf[3] = (char) ((pyc_magic >> 24) & 0xff);

        return PyString_FromStringAndSize(buf, 4);
}

static PyObject *
imp_get_suffixes(PyObject *self, PyObject *noargs)
{
        PyObject *list;
        struct filedescr *fdp;

        list = PyList_New(0);
        if (list == ((void *)0))
                return ((void *)0);
        for (fdp = _PyImport_Filetab; fdp->suffix != ((void *)0); fdp++) {
                PyObject *item = Py_BuildValue("ssi",
                                       fdp->suffix, fdp->mode, fdp->type);
                if (item == ((void *)0)) {
                        if ( --(list)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(list))))->tp_dealloc)((PyObject *)((PyObject *)(list))));
                        return ((void *)0);
                }
                if (PyList_Append(list, item) < 0) {
                        if ( --(list)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(list))))->tp_dealloc)((PyObject *)((PyObject *)(list))));
                        if ( --(item)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(item))))->tp_dealloc)((PyObject *)((PyObject *)(item))));
                        return ((void *)0);
                }
                if ( --(item)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(item))))->tp_dealloc)((PyObject *)((PyObject *)(item))));
        }
        return list;
}

static PyObject *
call_find_module(char *name, PyObject *path)
{
        extern int fclose(FILE *);
        PyObject *fob, *ret;
        struct filedescr *fdp;
        char pathname[1024 +1];
        FILE *fp = ((void *)0);

        pathname[0] = '\0';
        if (path == (&_Py_NoneStruct))
                path = ((void *)0);
        fdp = find_module(((void *)0), name, path, pathname, 1024 +1, &fp, ((void *)0));
        if (fdp == ((void *)0))
                return ((void *)0);
        if (fp != ((void *)0)) {
                fob = PyFile_FromFile(fp, pathname, fdp->mode, fclose);
                if (fob == ((void *)0)) {
                        fclose(fp);
                        return ((void *)0);
                }
        }
        else {
                fob = (&_Py_NoneStruct);
                ( (fob)->ob_refcnt++);
        }
        ret = Py_BuildValue("Os(ssi)",
                      fob, pathname, fdp->suffix, fdp->mode, fdp->type);
        if ( --(fob)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(fob))))->tp_dealloc)((PyObject *)((PyObject *)(fob))));
        return ret;
}

static PyObject *
imp_find_module(PyObject *self, PyObject *args)
{
        char *name;
        PyObject *path = ((void *)0);
        if (!PyArg_ParseTuple(args, "s|O:find_module", &name, &path))
                return ((void *)0);
        return call_find_module(name, path);
}

static PyObject *
imp_init_builtin(PyObject *self, PyObject *args)
{
        char *name;
        int ret;
        PyObject *m;
        if (!PyArg_ParseTuple(args, "s:init_builtin", &name))
                return ((void *)0);
        ret = init_builtin(name);
        if (ret < 0)
                return ((void *)0);
        if (ret == 0) {
                ( ((&_Py_NoneStruct))->ob_refcnt++);
                return (&_Py_NoneStruct);
        }
        m = PyImport_AddModule(name);
        if ((m) == ((void *)0)) ; else ( (m)->ob_refcnt++);
        return m;
}

static PyObject *
imp_init_frozen(PyObject *self, PyObject *args)
{
        char *name;
        int ret;
        PyObject *m;
        if (!PyArg_ParseTuple(args, "s:init_frozen", &name))
                return ((void *)0);
        ret = PyImport_ImportFrozenModule(name);
        if (ret < 0)
                return ((void *)0);
        if (ret == 0) {
                ( ((&_Py_NoneStruct))->ob_refcnt++);
                return (&_Py_NoneStruct);
        }
        m = PyImport_AddModule(name);
        if ((m) == ((void *)0)) ; else ( (m)->ob_refcnt++);
        return m;
}

static PyObject *
imp_get_frozen_object(PyObject *self, PyObject *args)
{
        char *name;

        if (!PyArg_ParseTuple(args, "s:get_frozen_object", &name))
                return ((void *)0);
        return get_frozen_object(name);
}

static PyObject *
imp_is_builtin(PyObject *self, PyObject *args)
{
        char *name;
        if (!PyArg_ParseTuple(args, "s:is_builtin", &name))
                return ((void *)0);
        return PyInt_FromLong(is_builtin(name));
}

static PyObject *
imp_is_frozen(PyObject *self, PyObject *args)
{
        char *name;
        struct _frozen *p;
        if (!PyArg_ParseTuple(args, "s:is_frozen", &name))
                return ((void *)0);
        p = find_frozen(name);
        return PyBool_FromLong((long) (p == ((void *)0) ? 0 : p->size));
}

static FILE *
get_file(char *pathname, PyObject *fob, char *mode)
{
        FILE *fp;
        if (fob == ((void *)0)) {
                if (mode[0] == 'U')
                        mode = "r" "b";
                fp = fopen(pathname, mode);
                if (fp == ((void *)0))
                        PyErr_SetFromErrno(PyExc_IOError);
        }
        else {
                fp = PyFile_AsFile(fob);
                if (fp == ((void *)0))
                        PyErr_SetString(PyExc_ValueError,
                                        "bad/closed file object");
        }
        return fp;
}

static PyObject *
imp_load_compiled(PyObject *self, PyObject *args)
{
        char *name;
        char *pathname;
        PyObject *fob = ((void *)0);
        PyObject *m;
        FILE *fp;
        if (!PyArg_ParseTuple(args, "ss|O!:load_compiled", &name, &pathname,
                              &PyFile_Type, &fob))
                return ((void *)0);
        fp = get_file(pathname, fob, "rb");
        if (fp == ((void *)0))
                return ((void *)0);
        m = load_compiled_module(name, pathname, fp);
        if (fob == ((void *)0))
                fclose(fp);
        return m;
}
static PyObject *
imp_load_source(PyObject *self, PyObject *args)
{
        char *name;
        char *pathname;
        PyObject *fob = ((void *)0);
        PyObject *m;
        FILE *fp;
        if (!PyArg_ParseTuple(args, "ss|O!:load_source", &name, &pathname,
                              &PyFile_Type, &fob))
                return ((void *)0);
        fp = get_file(pathname, fob, "r");
        if (fp == ((void *)0))
                return ((void *)0);
        m = load_source_module(name, pathname, fp);
        if (fob == ((void *)0))
                fclose(fp);
        return m;
}

static PyObject *
imp_load_module(PyObject *self, PyObject *args)
{
        char *name;
        PyObject *fob;
        char *pathname;
        char *suffix;
        char *mode;
        int type;
        FILE *fp;

        if (!PyArg_ParseTuple(args, "sOs(ssi):load_module",
                              &name, &fob, &pathname,
                              &suffix, &mode, &type))
                return ((void *)0);
        if (*mode) {




                if (!(*mode == 'r' || *mode == 'U') || strchr(mode, '+')) {
                        PyErr_Format(PyExc_ValueError,
                                     "invalid file open mode %.200s", mode);
                        return ((void *)0);
                }
        }
        if (fob == (&_Py_NoneStruct))
                fp = ((void *)0);
        else {
                if (!(_PyExt_GetObjType((PyObject *)((fob))) == (&PyFile_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((fob))), (&PyFile_Type)))) {
                        PyErr_SetString(PyExc_ValueError,
                                "load_module arg#2 should be a file or None");
                        return ((void *)0);
                }
                fp = get_file(pathname, fob, mode);
                if (fp == ((void *)0))
                        return ((void *)0);
        }
        return load_module(name, fp, pathname, type, ((void *)0));
}

static PyObject *
imp_load_package(PyObject *self, PyObject *args)
{
        char *name;
        char *pathname;
        if (!PyArg_ParseTuple(args, "ss:load_package", &name, &pathname))
                return ((void *)0);
        return load_package(name, pathname);
}

static PyObject *
imp_new_module(PyObject *self, PyObject *args)
{
        char *name;
        if (!PyArg_ParseTuple(args, "s:new_module", &name))
                return ((void *)0);
        return PyModule_New(name);
}



extern char doc_imp[];
static char doc_imp__data[] __attribute__((section(".discard.data"), used)) = "This module provides the components needed to build your own\n__import__ function.  Undocumented functions are obsolete.";



extern char doc_find_module[] __asm__("doc_find_module_37D760");
static char doc_find_module__data[] __attribute__((section(".discard.data"), used)) = "find_module(name, [path]) -> (file, filename, (suffix, mode, type))\nSearch for a module.  If path is omitted or None, search for a\nbuilt-in, frozen or special module and continue search in sys.path.\nThe module name cannot contain '.'; to search for a submodule of a\npackage, pass the submodule name and the package's __path__.";






extern char doc_load_module[] __asm__("doc_load_module_37D8A8");
static char doc_load_module__data[] __attribute__((section(".discard.data"), used)) = "load_module(name, file, filename, (suffix, mode, type)) -> module\nLoad a module, given information returned by find_module().\nThe module name must include the full package name, if any.";




extern char doc_get_magic[];
static char doc_get_magic__data[] __attribute__((section(".discard.data"), used)) = "get_magic() -> string\nReturn the magic number for .pyc or .pyo files.";



extern char doc_get_suffixes[];
static char doc_get_suffixes__data[] __attribute__((section(".discard.data"), used)) = "get_suffixes() -> [(suffix, mode, type), ...]\nReturn a list of (suffix, mode, type) tuples describing the files\nthat find_module() looks for.";




extern char doc_new_module[];
static char doc_new_module__data[] __attribute__((section(".discard.data"), used)) = "new_module(name) -> module\nCreate a new module.  Do not enter it in sys.modules.\nThe module name must include the full package name, if any.";




extern char doc_lock_held[];
static char doc_lock_held__data[] __attribute__((section(".discard.data"), used)) = "lock_held() -> boolean\nReturn True if the import lock is currently held, else False.\nOn platforms without threads, return False.";




extern char doc_acquire_lock[];
static char doc_acquire_lock__data[] __attribute__((section(".discard.data"), used)) = "acquire_lock() -> None\nAcquires the interpreter's import lock for the current thread.\nThis lock should be used by import hooks to ensure thread-safety\nwhen importing modules.\nOn platforms without threads, this function does nothing.";






extern char doc_release_lock[];
static char doc_release_lock__data[] __attribute__((section(".discard.data"), used)) = "release_lock() -> None\nRelease the interpreter's import lock.\nOn platforms without threads, this function does nothing.";




extern PyMethodDef imp_methods[];
static PyMethodDef imp_methods__data[] __attribute__((section(".discard.data"), used)) = {
        {"find_module", imp_find_module, 0x0001, doc_find_module},
        {"get_magic", imp_get_magic, 0x0004, doc_get_magic},
        {"get_suffixes", imp_get_suffixes, 0x0004, doc_get_suffixes},
        {"load_module", imp_load_module, 0x0001, doc_load_module},
        {"new_module", imp_new_module, 0x0001, doc_new_module},
        {"lock_held", imp_lock_held, 0x0004, doc_lock_held},
        {"acquire_lock", imp_acquire_lock, 0x0004, doc_acquire_lock},
        {"release_lock", imp_release_lock, 0x0004, doc_release_lock},

        {"get_frozen_object", imp_get_frozen_object, 0x0001},
        {"init_builtin", imp_init_builtin, 0x0001},
        {"init_frozen", imp_init_frozen, 0x0001},
        {"is_builtin", imp_is_builtin, 0x0001},
        {"is_frozen", imp_is_frozen, 0x0001},
        {"load_compiled", imp_load_compiled, 0x0001},



        {"load_package", imp_load_package, 0x0001},
        {"load_source", imp_load_source, 0x0001},
        {((void *)0), ((void *)0)}
};

static int
setint(PyObject *d, char *name, int value)
{
        PyObject *v;
        int err;

        v = PyInt_FromLong((long)value);
        err = PyDict_SetItemString(d, name, v);
        if ((v) == ((void *)0)) ; else if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
        return err;
}

void
initimp(void)
{
        PyObject *m, *d;

        m = Py_InitModule4("imp", imp_methods, doc_imp,
                           ((void *)0), 1012);
        d = PyModule_GetDict(m);

        if (setint(d, "SEARCH_ERROR", SEARCH_ERROR) < 0) goto failure;
        if (setint(d, "PY_SOURCE", PY_SOURCE) < 0) goto failure;
        if (setint(d, "PY_COMPILED", PY_COMPILED) < 0) goto failure;
        if (setint(d, "C_EXTENSION", C_EXTENSION) < 0) goto failure;
        if (setint(d, "PY_RESOURCE", PY_RESOURCE) < 0) goto failure;
        if (setint(d, "PKG_DIRECTORY", PKG_DIRECTORY) < 0) goto failure;
        if (setint(d, "C_BUILTIN", C_BUILTIN) < 0) goto failure;
        if (setint(d, "PY_FROZEN", PY_FROZEN) < 0) goto failure;
        if (setint(d, "PY_CODERESOURCE", PY_CODERESOURCE) < 0) goto failure;
        if (setint(d, "IMP_HOOK", IMP_HOOK) < 0) goto failure;

  failure:
        ;
}
int
PyImport_ExtendInittab(struct _inittab *newtab)
{
        static struct _inittab * our_copy__data __attribute__((section(".discard.data"), used)) = ((void *)0);
        extern struct _inittab * our_copy __asm__("D_0042DFDC");
        struct _inittab *p;
        int i, n;


        for (n = 0; newtab[n].name != ((void *)0); n++)
                ;
        if (n == 0)
                return 0;
        for (i = 0; PyImport_Inittab[i].name != ((void *)0); i++)
                ;


        p = our_copy;
        ( (p) = (struct _inittab *) realloc(((p)), ((i+n+1) * sizeof(struct _inittab)) ? ((i+n+1) * sizeof(struct _inittab)) : 1) );
        if (p == ((void *)0))
                return -1;


        if (our_copy != PyImport_Inittab)
                memcpy(p, PyImport_Inittab, (i+1) * sizeof(struct _inittab));
        PyImport_Inittab = our_copy = p;
        memcpy(p+i, newtab, (n+1) * sizeof(struct _inittab));

        return 0;
}



int
PyImport_AppendInittab(char *name, void (*initfunc)(void))
{
        struct _inittab newtab[2];

        memset(newtab, '\0', sizeof newtab);

        newtab[0].name = name;
        newtab[0].initfunc = initfunc;

        return PyImport_ExtendInittab(newtab);
}

/* names the asm (data blob, other units) uses for this unit's static functions and strings:
   from a discarded function output last, after the string labels (psp-as resolves no forward .set) */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl call_find_module\n"
            ".globl case_ok\n"
            ".globl ensure_fromlist\n"
            ".globl find_frozen\n"
            ".globl find_init_module\n"
            ".globl find_module\n"
            ".globl get_parent\n"
            ".globl get_path_importer\n"
            ".globl imp_acquire_lock\n"
            ".globl imp_find_module\n"
            ".globl imp_get_frozen_object\n"
            ".globl imp_get_magic\n"
            ".globl imp_get_suffixes\n"
            ".globl imp_init_builtin\n"
            ".globl imp_init_frozen\n"
            ".globl imp_is_builtin\n"
            ".globl imp_is_frozen\n"
            ".globl imp_load_compiled\n"
            ".globl imp_load_module\n"
            ".globl imp_load_package\n"
            ".globl imp_load_source\n"
            ".globl imp_lock_held\n"
            ".globl imp_new_module\n"
            ".globl imp_release_lock\n"
            ".globl import_module_ex\n"
            ".globl import_submodule\n"
            ".globl init_builtin\n"
            ".globl load_compiled_module\n"
            ".globl load_module\n"
            ".globl load_next\n"
            ".globl load_package\n"
            ".globl load_source_module\n"
            ".globl mark_miss\n"
            ".globl D_002F74D4\nD_002F74D4 = $LC0\n"
            ".globl D_002F74D8\nD_002F74D8 = $LC1\n"
            ".globl D_002F74DC\nD_002F74DC = $LC2\n"
            ".globl D_002F74E4\nD_002F74E4 = $LC3\n"
            ".globl D_002F750C\nD_002F750C = $LC4\n"
            ".globl D_002F7514\nD_002F7514 = $LC6\n"
            ".globl D_002F7520\nD_002F7520 = $LC10\n"
            ".globl D_002F752C\nD_002F752C = $LC7\n"
            ".globl D_002F7540\nD_002F7540 = $LC8\n"
            ".globl D_002F754C\nD_002F754C = $LC12\n"
            ".globl D_002F7558\nD_002F7558 = $LC14\n"
            ".globl D_002F7574\nD_002F7574 = $LC9\n"
            ".globl D_002F75C0\nD_002F75C0 = $LC13\n"
            ".globl D_002F75E8\nD_002F75E8 = $LC11\n"
            ".globl D_002F7604\nD_002F7604 = $LC5\n"
            ".globl D_002F7624\nD_002F7624 = $LC15\n"
            ".globl D_002F762C\nD_002F762C = $LC16\n"
            ".globl D_002F7634\nD_002F7634 = $LC17\n"
            ".globl D_002F7638\nD_002F7638 = $LC18\n"
            ".globl D_002F763C\nD_002F763C = $LC19\n"
            ".globl D_002F7648\nD_002F7648 = $LC20\n"
            ".globl D_002F7654\nD_002F7654 = $LC21\n"
            ".globl D_002F7660\nD_002F7660 = $LC22\n"
            ".globl D_002F7670\nD_002F7670 = $LC23\n"
            ".globl D_002F767C\nD_002F767C = $LC24\n"
            ".globl D_002F7688\nD_002F7688 = $LC25\n"
            ".globl D_002F7698\nD_002F7698 = $LC26\n"
            ".globl D_002F76A0\nD_002F76A0 = $LC27\n"
            ".globl D_002F76AC\nD_002F76AC = $LC28\n"
            ".globl D_002F76B4\nD_002F76B4 = $LC29\n"
            ".globl D_002F76C0\nD_002F76C0 = $LC30\n"
            ".globl D_002F76C8\nD_002F76C8 = $LC31\n"
            ".globl D_002F76D4\nD_002F76D4 = $LC32\n"
            ".globl D_002F76E0\nD_002F76E0 = $LC35\n"
            ".globl D_002F76E4\nD_002F76E4 = $LC38\n"
            ".globl D_002F76F0\nD_002F76F0 = $LC40\n"
            ".globl D_002F7704\nD_002F7704 = $LC41\n"
            ".globl D_002F7718\nD_002F7718 = $LC43\n"
            ".globl D_002F7730\nD_002F7730 = $LC42\n"
            ".globl D_002F7740\nD_002F7740 = $LC39\n"
            ".globl D_002F7754\nD_002F7754 = $LC36\n"
            ".globl D_002F7764\nD_002F7764 = $LC37\n"
            ".globl D_002F7778\nD_002F7778 = $LC34\n"
            ".globl D_002F777C\nD_002F777C = $LC33\n"
            ".globl D_002F7794\nD_002F7794 = $LC44\n"
            ".globl D_002F77C4\nD_002F77C4 = $LC45\n"
            ".globl D_002F77F8\nD_002F77F8 = $LC46\n"
            ".globl D_002F7808\nD_002F7808 = $LC47\n"
            ".globl D_002F7814\nD_002F7814 = $LC48\n"
            ".globl D_002F7844\nD_002F7844 = $LC49\n"
            ".globl D_002F7878\nD_002F7878 = $LC65\n"
            ".globl D_002F787C\nD_002F787C = $LC67\n"
            ".globl D_002F78AC\nD_002F78AC = $LC68\n"
            ".globl D_002F78B8\nD_002F78B8 = $LC69\n"
            ".globl D_002F78BC\nD_002F78BC = $LC71\n"
            ".globl D_002F78C0\nD_002F78C0 = $LC72\n"
            ".globl D_002F78E4\nD_002F78E4 = $LC70\n"
            ".globl D_002F7908\nD_002F7908 = $LC73\n"
            ".globl D_002F7934\nD_002F7934 = $LC74\n"
            ".globl D_002F7964\nD_002F7964 = $LC75\n"
            ".globl D_002F798C\nD_002F798C = $LC78\n"
            ".globl D_002F79A4\nD_002F79A4 = $LC76\n"
            ".globl D_002F79A8\nD_002F79A8 = $LC77\n"
            ".globl D_002F79B8\nD_002F79B8 = $LC66\n"
            ".globl D_002F79D0\nD_002F79D0 = $LC79\n"
            ".globl D_002F79DC\nD_002F79DC = $LC80\n"
            ".globl D_002F79E0\nD_002F79E0 = $LC81\n"
            ".globl D_002F79E4\nD_002F79E4 = $LC83\n"
            ".globl D_002F7A00\nD_002F7A00 = $LC53\n"
            ".globl D_002F7A1C\nD_002F7A1C = $LC54\n"
            ".globl D_002F7A40\nD_002F7A40 = $LC85\n"
            ".globl D_002F7A48\nD_002F7A48 = $LC86\n"
            ".globl D_002F7A50\nD_002F7A50 = $LC87\n"
            ".globl D_002F7A7C\nD_002F7A7C = $LC84\n"
            ".globl D_002F7AA4\nD_002F7AA4 = $LC90\n"
            ".globl D_002F7AD4\nD_002F7AD4 = $LC89\n"
            ".globl D_002F7AE0\nD_002F7AE0 = $LC88\n"
            ".globl D_002F7AFC\nD_002F7AFC = $LC82\n"
            ".globl D_002F7B54\nD_002F7B54 = $LC93\n"
            ".globl D_002F7B6C\nD_002F7B6C = $LC92\n"
            ".globl D_002F7B94\nD_002F7B94 = $LC91\n"
            ".globl D_002F7BB8\nD_002F7BB8 = $LC96\n"
            ".globl D_002F7BC4\nD_002F7BC4 = $LC95\n"
            ".globl D_002F7BDC\nD_002F7BDC = $LC62\n"
            ".globl D_002F7BE8\nD_002F7BE8 = $LC98\n"
            ".globl D_002F7BF4\nD_002F7BF4 = $LC97\n"
            ".globl D_002F7C20\nD_002F7C20 = $LC94\n"
            ".globl D_002F7C44\nD_002F7C44 = $LC99\n"
            ".globl D_002F7C50\nD_002F7C50 = $LC100\n"
            ".globl D_002F7C68\nD_002F7C68 = $LC101\n"
            ".globl D_002F7C7C\nD_002F7C7C = $LC103\n"
            ".globl D_002F7C84\nD_002F7C84 = $LC102\n"
            ".globl D_002F7CA8\nD_002F7CA8 = $LC104\n"
            ".globl D_002F7CCC\nD_002F7CCC = $LC106\n"
            ".globl D_002F7CF8\nD_002F7CF8 = $LC105\n"
            ".globl D_002F7D24\nD_002F7D24 = $LC107\n"
            ".globl D_002F7D30\nD_002F7D30 = $LC108\n"
            ".globl D_002F7D34\nD_002F7D34 = $LC109\n"
            ".globl D_002F7D3C\nD_002F7D3C = $LC112\n"
            ".globl D_002F7D44\nD_002F7D44 = $LC111\n"
            ".globl D_002F7D4C\nD_002F7D4C = $LC119\n"
            ".globl D_002F7D58\nD_002F7D58 = $LC120\n"
            ".globl D_002F7D68\nD_002F7D68 = $LC121\n"
            ".globl D_002F7D74\nD_002F7D74 = $LC122\n"
            ".globl D_002F7D80\nD_002F7D80 = $LC123\n"
            ".globl D_002F7D90\nD_002F7D90 = $LC124\n"
            ".globl D_002F7DA0\nD_002F7DA0 = $LC125\n"
            ".globl D_002F7DB4\nD_002F7DB4 = $LC126\n"
            ".globl D_002F7DC4\nD_002F7DC4 = $LC127\n"
            ".globl D_002F7DD0\nD_002F7DD0 = $LC128\n"
            ".globl D_002F7DDC\nD_002F7DDC = $LC129\n"
            ".globl D_002F7DE8\nD_002F7DE8 = $LC130\n"
            ".globl D_002F7DF8\nD_002F7DF8 = $LC131\n"
            ".globl D_002F7E08\nD_002F7E08 = $LC132\n"
            ".globl D_002F7E14\nD_002F7E14 = $LC145\n"
            ".globl D_002F7E18\nD_002F7E18 = $LC146\n"
            ".globl D_002F7E28\nD_002F7E28 = $LC147\n"
            ".globl D_002F7E34\nD_002F7E34 = $LC148\n"
            ".globl D_002F7E40\nD_002F7E40 = $LC149\n"
            ".globl D_002F7E4C\nD_002F7E4C = $LC150\n"
            ".globl D_002F7E58\nD_002F7E58 = $LC151\n"
            ".globl D_002F7E68\nD_002F7E68 = $LC152\n"
            ".globl D_002F7E74\nD_002F7E74 = $LC153\n"
            ".globl D_002F7E80\nD_002F7E80 = $LC154\n"
            ".globl D_002F7E90\nD_002F7E90 = $LC155\n"
            ".globl D_002F7E9C\nD_002F7E9C = $LC55\n"
            ".globl D_002F7EB4\nD_002F7EB4 = $LC56\n"
            ".globl D_002F7EB8\nD_002F7EB8 = $LC58\n"
            ".globl D_002F7ECC\nD_002F7ECC = $LC59\n"
            ".globl D_002F7ED8\nD_002F7ED8 = $LC57\n"
            ".globl D_002F7EEC\nD_002F7EEC = $LC50\n"
            ".globl D_002F7F00\nD_002F7F00 = $LC51\n"
            ".globl D_002F7F14\nD_002F7F14 = $LC52\n"
            ".globl D_002F7F28\nD_002F7F28 = $LC60\n"
            ".globl D_002F7F44\nD_002F7F44 = $LC61\n"
            ".globl D_002F7F48\nD_002F7F48 = $LC63\n"
            ".globl D_002F7F54\nD_002F7F54 = $LC64\n"
            ".globl D_002F7F58\nD_002F7F58 = $LC113\n"
            ".globl D_002F7F5C\nD_002F7F5C = $LC134\n"
            ".globl D_002F7F6C\nD_002F7F6C = $LC135\n"
            ".globl D_002F7F7C\nD_002F7F7C = $LC136\n"
            ".globl D_002F7F8C\nD_002F7F8C = $LC137\n"
            ".globl D_002F7FA0\nD_002F7FA0 = $LC133\n"
            ".globl D_002F7FC4\nD_002F7FC4 = $LC138\n"
            ".globl D_002F7FD4\nD_002F7FD4 = $LC139\n"
            ".globl D_002F7FE0\nD_002F7FE0 = $LC140\n"
            ".globl D_002F7FF4\nD_002F7FF4 = $LC118\n"
            ".globl D_002F800C\nD_002F800C = $LC141\n"
            ".globl D_002F8020\nD_002F8020 = $LC142\n"
            ".globl D_002F8024\nD_002F8024 = $LC115\n"
            ".globl D_002F803C\nD_002F803C = $LC116\n"
            ".globl D_002F805C\nD_002F805C = $LC117\n"
            ".globl D_002F8088\nD_002F8088 = $LC143\n"
            ".globl D_002F8098\nD_002F8098 = $LC144\n"
            ".globl D_002F80A8\nD_002F80A8 = $LC114\n"
            ".globl D_002F7B2C\nD_002F7B2C = $LC82 + 48\n"
            ".globl D_002F7FB4\nD_002F7FB4 = $LC133 + 20\n");
}
