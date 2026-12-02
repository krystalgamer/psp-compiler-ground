/* Objects/typeobject.c: Python 2.4.1's Objects/typeobject.c, preprocessed (tmp/hotpixel/ppy.sh: psp newlib headers, the module's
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
#define INCLUDE_RODATA(FOLDER, NAME) __asm__(DLABEL_ON ".pushsection .rodata\n.include \"" FOLDER "/" #NAME ".s\"\n.popsection\n" DLABEL_OFF)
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
static PyMemberDef type_members__data[] __attribute__((section(".discard.data"), used)) = {
        {"__basicsize__", 1, ((size_t) &((PyTypeObject *)0)->tp_basicsize),1},
        {"__itemsize__", 1, ((size_t) &((PyTypeObject *)0)->tp_itemsize), 1},
        {"__flags__", 2, ((size_t) &((PyTypeObject *)0)->tp_flags), 1},
        {"__weakrefoffset__", 2,
         ((size_t) &((PyTypeObject *)0)->tp_weaklistoffset), 1},
        {"__base__", 6, ((size_t) &((PyTypeObject *)0)->tp_base), 1},
        {"__dictoffset__", 2,
         ((size_t) &((PyTypeObject *)0)->tp_dictoffset), 1},
        {"__mro__", 6, ((size_t) &((PyTypeObject *)0)->tp_mro), 1},
        {0}
};
extern PyMemberDef type_members[sizeof type_members__data / sizeof type_members__data[0]];

static PyObject *
type_name(PyTypeObject *type, void *context)
{
        char *s;

        if (type->tp_flags & (1L<<9)) {
                PyHeapTypeObject* et = (PyHeapTypeObject*)type;

                ( (et->name)->ob_refcnt++);
                return et->name;
        }
        else {
                s = strrchr(type->tp_name, '.');
                if (s == ((void *)0))
                        s = type->tp_name;
                else
                        s++;
                return PyString_FromString(s);
        }
}

static int
type_set_name(PyTypeObject *type, PyObject *value, void *context)
{
        PyHeapTypeObject* et;

        if (!(type->tp_flags & (1L<<9))) {
                PyErr_Format(PyExc_TypeError,
                             "can't set %s.__name__", type->tp_name);
                return -1;
        }
        if (!value) {
                PyErr_Format(PyExc_TypeError,
                             "can't delete %s.__name__", type->tp_name);
                return -1;
        }
        if (!(_PyExt_GetObjType((PyObject *)((value))) == (&PyString_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((value))), (&PyString_Type)))) {
                PyErr_Format(PyExc_TypeError,
                             "can only assign string to %s.__name__, not '%s'",
                             type->tp_name, _PyExt_GetObjType((PyObject *)(value))->tp_name);
                return -1;
        }
        if (strlen((((PyStringObject *)(value))->ob_sval))
            != (size_t)(((PyStringObject *)(value))->ob_size)) {
                PyErr_Format(PyExc_ValueError,
                             "__name__ must not contain null bytes");
                return -1;
        }

        et = (PyHeapTypeObject*)type;

        ( (value)->ob_refcnt++);

        if ( --(et->name)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(et->name))))->tp_dealloc)((PyObject *)((PyObject *)(et->name))));
        et->name = value;

        type->tp_name = (((PyStringObject *)(value))->ob_sval);

        return 0;
}

static PyObject *
type_module(PyTypeObject *type, void *context)
{
        PyObject *mod;
        char *s;

        if (type->tp_flags & (1L<<9)) {
                mod = PyDict_GetItemString(type->tp_dict, "__module__");
                if (!mod) {
                        PyErr_Format(PyExc_AttributeError, "__module__");
                        return 0;
                }
                if ((mod) == ((void *)0)) ; else ( (mod)->ob_refcnt++);
                return mod;
        }
        else {
                s = strrchr(type->tp_name, '.');
                if (s != ((void *)0))
                        return PyString_FromStringAndSize(
                                type->tp_name, (int)(s - type->tp_name));
                return PyString_FromString("__builtin__");
        }
}

static int
type_set_module(PyTypeObject *type, PyObject *value, void *context)
{
        if (!(type->tp_flags & (1L<<9))) {
                PyErr_Format(PyExc_TypeError,
                             "can't set %s.__module__", type->tp_name);
                return -1;
        }
        if (!value) {
                PyErr_Format(PyExc_TypeError,
                             "can't delete %s.__module__", type->tp_name);
                return -1;
        }

        return PyDict_SetItemString(type->tp_dict, "__module__", value);
}

static PyObject *
type_get_bases(PyTypeObject *type, void *context)
{
        ( (type->tp_bases)->ob_refcnt++);
        return type->tp_bases;
}

static PyTypeObject *best_base(PyObject *);
static int mro_internal(PyTypeObject *);
static int compatible_for_assignment(PyTypeObject *, PyTypeObject *, char *);
static int add_subclass(PyTypeObject*, PyTypeObject*);
static void remove_subclass(PyTypeObject *, PyTypeObject *);
static void update_all_slots(PyTypeObject *);

typedef int (*update_callback)(PyTypeObject *, void *);
static int update_subclasses(PyTypeObject *type, PyObject *name,
                             update_callback callback, void *data);
static int recurse_down_subclasses(PyTypeObject *type, PyObject *name,
                                   update_callback callback, void *data);

static int
mro_subclasses(PyTypeObject *type, PyObject* temp)
{
        PyTypeObject *subclass;
        PyObject *ref, *subclasses, *old_mro;
        int i, n;

        subclasses = type->tp_subclasses;
        if (subclasses == ((void *)0))
                return 0;
        ((void)0);
        n = (((PyListObject *)(subclasses))->ob_size);
        for (i = 0; i < n; i++) {
                ref = (((PyListObject *)(subclasses))->ob_item[i]);
                ((void)0);
                subclass = (PyTypeObject *)(((PyWeakReference *)(ref))->wr_object);
                ((void)0);
                if ((PyObject *)subclass == (&_Py_NoneStruct))
                        continue;
                ((void)0);
                old_mro = subclass->tp_mro;
                if (mro_internal(subclass) < 0) {
                        subclass->tp_mro = old_mro;
                        return -1;
                }
                else {
                        PyObject* tuple;
                        tuple = PyTuple_Pack(2, subclass, old_mro);
                        if ( --(old_mro)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(old_mro))))->tp_dealloc)((PyObject *)((PyObject *)(old_mro))));
                        if (!tuple)
                                return -1;
                        if (PyList_Append(temp, tuple) < 0)
                                return -1;
                        if ( --(tuple)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(tuple))))->tp_dealloc)((PyObject *)((PyObject *)(tuple))));
                }
                if (mro_subclasses(subclass, temp) < 0)
                        return -1;
        }
        return 0;
}

static int
type_set_bases(PyTypeObject *type, PyObject *value, void *context)
{
        int i, r = 0;
        PyObject *ob, *temp;
        PyTypeObject *new_base, *old_base;
        PyObject *old_bases, *old_mro;

        if (!(type->tp_flags & (1L<<9))) {
                PyErr_Format(PyExc_TypeError,
                             "can't set %s.__bases__", type->tp_name);
                return -1;
        }
        if (!value) {
                PyErr_Format(PyExc_TypeError,
                             "can't delete %s.__bases__", type->tp_name);
                return -1;
        }
        if (!(_PyExt_GetObjType((PyObject *)((value))) == (&PyTuple_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((value))), (&PyTuple_Type)))) {
                PyErr_Format(PyExc_TypeError,
                     "can only assign tuple to %s.__bases__, not %s",
                             type->tp_name, _PyExt_GetObjType((PyObject *)(value))->tp_name);
                return -1;
        }
        if ((((PyTupleObject *)(value))->ob_size) == 0) {
                PyErr_Format(PyExc_TypeError,
                     "can only assign non-empty tuple to %s.__bases__, not ()",
                             type->tp_name);
                return -1;
        }
        for (i = 0; i < (((PyTupleObject *)(value))->ob_size); i++) {
                ob = (((PyTupleObject *)(value))->ob_item[i]);
                if (!(_PyExt_GetObjType((PyObject *)((ob))) == &PyClass_Type) && !(_PyExt_GetObjType((PyObject *)((ob))) == (&PyType_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((ob))), (&PyType_Type)))) {
                        PyErr_Format(
                                PyExc_TypeError,
        "%s.__bases__ must be tuple of old- or new-style classes, not '%s'",
                                type->tp_name, _PyExt_GetObjType((PyObject *)(ob))->tp_name);
                        return -1;
                }
                if ((_PyExt_GetObjType((PyObject *)((ob))) == (&PyType_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((ob))), (&PyType_Type)))) {
                        if (PyType_IsSubtype((PyTypeObject*)ob, type)) {
                                PyErr_SetString(PyExc_TypeError,
                        "a __bases__ item causes an inheritance cycle");
                                return -1;
                        }
                }
        }

        new_base = best_base(value);

        if (!new_base) {
                return -1;
        }

        if (!compatible_for_assignment(type->tp_base, new_base, "__bases__"))
                return -1;

        ( (new_base)->ob_refcnt++);
        ( (value)->ob_refcnt++);

        old_bases = type->tp_bases;
        old_base = type->tp_base;
        old_mro = type->tp_mro;

        type->tp_bases = value;
        type->tp_base = new_base;

        if (mro_internal(type) < 0) {
                goto bail;
        }

        temp = PyList_New(0);
        if (!temp)
                goto bail;

        r = mro_subclasses(type, temp);

        if (r < 0) {
                for (i = 0; i < PyList_Size(temp); i++) {
                        PyTypeObject* cls;
                        PyObject* mro;
                        PyArg_UnpackTuple((((PyListObject *)(temp))->ob_item[i]),
                                         "", 2, 2, &cls, &mro);
                        if ( --(cls->tp_mro)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(cls->tp_mro))))->tp_dealloc)((PyObject *)((PyObject *)(cls->tp_mro))));
                        cls->tp_mro = mro;
                        ( (cls->tp_mro)->ob_refcnt++);
                }
                if ( --(temp)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(temp))))->tp_dealloc)((PyObject *)((PyObject *)(temp))));
                goto bail;
        }

        if ( --(temp)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(temp))))->tp_dealloc)((PyObject *)((PyObject *)(temp))));
        for (i = (((PyTupleObject *)(old_bases))->ob_size) - 1; i >= 0; i--) {
                ob = (((PyTupleObject *)(old_bases))->ob_item[i]);
                if ((_PyExt_GetObjType((PyObject *)((ob))) == (&PyType_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((ob))), (&PyType_Type)))) {
                        remove_subclass(
                                (PyTypeObject*)ob, type);
                }
        }

        for (i = (((PyTupleObject *)(value))->ob_size) - 1; i >= 0; i--) {
                ob = (((PyTupleObject *)(value))->ob_item[i]);
                if ((_PyExt_GetObjType((PyObject *)((ob))) == (&PyType_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((ob))), (&PyType_Type)))) {
                        if (add_subclass((PyTypeObject*)ob, type) < 0)
                                r = -1;
                }
        }

        update_all_slots(type);

        if ( --(old_bases)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(old_bases))))->tp_dealloc)((PyObject *)((PyObject *)(old_bases))));
        if ( --(old_base)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(old_base))))->tp_dealloc)((PyObject *)((PyObject *)(old_base))));
        if ( --(old_mro)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(old_mro))))->tp_dealloc)((PyObject *)((PyObject *)(old_mro))));

        return r;

  bail:
        if ( --(type->tp_bases)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(type->tp_bases))))->tp_dealloc)((PyObject *)((PyObject *)(type->tp_bases))));
        if ( --(type->tp_base)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(type->tp_base))))->tp_dealloc)((PyObject *)((PyObject *)(type->tp_base))));
        if (type->tp_mro != old_mro) {
                if ( --(type->tp_mro)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(type->tp_mro))))->tp_dealloc)((PyObject *)((PyObject *)(type->tp_mro))));
        }

        type->tp_bases = old_bases;
        type->tp_base = old_base;
        type->tp_mro = old_mro;

        return -1;
}

static PyObject *
type_dict(PyTypeObject *type, void *context)
{
        if (type->tp_dict == ((void *)0)) {
                ( ((&_Py_NoneStruct))->ob_refcnt++);
                return (&_Py_NoneStruct);
        }
        return PyDictProxy_New(type->tp_dict);
}

static PyObject *
type_get_doc(PyTypeObject *type, void *context)
{
        PyObject *result;
        if (!(type->tp_flags & (1L<<9)) && type->tp_doc != ((void *)0))
                return PyString_FromString(type->tp_doc);
        result = PyDict_GetItemString(type->tp_dict, "__doc__");
        if (result == ((void *)0)) {
                result = (&_Py_NoneStruct);
                ( (result)->ob_refcnt++);
        }
        else if (_PyExt_GetObjType((PyObject *)(result))->tp_descr_get) {
                result = _PyExt_GetObjType((PyObject *)(result))->tp_descr_get(result, ((void *)0),
                                                       (PyObject *)type);
        }
        else {
                ( (result)->ob_refcnt++);
        }
        return result;
}

static PyGetSetDef type_getsets__data[] __attribute__((section(".discard.data"), used)) = {
        {"__name__", (getter)type_name, (setter)type_set_name, ((void *)0)},
        {"__bases__", (getter)type_get_bases, (setter)type_set_bases, ((void *)0)},
        {"__module__", (getter)type_module, (setter)type_set_module, ((void *)0)},
        {"__dict__", (getter)type_dict, ((void *)0), ((void *)0)},
        {"__doc__", (getter)type_get_doc, ((void *)0), ((void *)0)},
        {0}
};
extern PyGetSetDef type_getsets[sizeof type_getsets__data / sizeof type_getsets__data[0]];

static int
type_compare(PyObject *v, PyObject *w)
{


        Py_uintptr_t vv = (Py_uintptr_t)v;
        Py_uintptr_t ww = (Py_uintptr_t)w;
        return (vv < ww) ? -1 : (vv > ww) ? 1 : 0;
}

static PyObject *
type_repr(PyTypeObject *type)
{
        PyObject *mod, *name, *rtn;
        char *kind;

        mod = type_module(type, ((void *)0));
        if (mod == ((void *)0))
                PyErr_Clear();
        else if (!(_PyExt_GetObjType((PyObject *)((mod))) == (&PyString_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((mod))), (&PyString_Type)))) {
                if ( --(mod)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(mod))))->tp_dealloc)((PyObject *)((PyObject *)(mod))));
                mod = ((void *)0);
        }
        name = type_name(type, ((void *)0));
        if (name == ((void *)0))
                return ((void *)0);

        if (type->tp_flags & (1L<<9))
                kind = "class";
        else
                kind = "type";

        if (mod != ((void *)0) && strcmp((((PyStringObject *)(mod))->ob_sval), "__builtin__")) {
                rtn = PyString_FromFormat("<%s '%s.%s'>",
                                          kind,
                                          (((PyStringObject *)(mod))->ob_sval),
                                          (((PyStringObject *)(name))->ob_sval));
        }
        else
                rtn = PyString_FromFormat("<%s '%s'>", kind, type->tp_name);

        if ((mod) == ((void *)0)) ; else if ( --(mod)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(mod))))->tp_dealloc)((PyObject *)((PyObject *)(mod))));
        if ( --(name)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(name))))->tp_dealloc)((PyObject *)((PyObject *)(name))));
        return rtn;
}

static PyObject *
type_call(PyTypeObject *type, PyObject *args, PyObject *kwds)
{
        PyObject *obj;

        if (type->tp_new == ((void *)0)) {
                PyErr_Format(PyExc_TypeError,
                             "cannot create '%.100s' instances",
                             type->tp_name);
                return ((void *)0);
        }

        obj = type->tp_new(type, args, kwds);
        if (obj != ((void *)0)) {


                if (type == &PyType_Type &&
                    (_PyExt_GetObjType((PyObject *)((args))) == (&PyTuple_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((args))), (&PyTuple_Type))) && (((PyTupleObject *)(args))->ob_size) == 1 &&
                    (kwds == ((void *)0) ||
                     ((_PyExt_GetObjType((PyObject *)((kwds))) == (&PyDict_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((kwds))), (&PyDict_Type))) && PyDict_Size(kwds) == 0)))
                        return obj;


                if (!PyType_IsSubtype(_PyExt_GetObjType((PyObject *)(obj)), type))
                        return obj;
                type = _PyExt_GetObjType((PyObject *)(obj));
                if ((((type)->tp_flags & ((1L<<8))) != 0) &&
                    type->tp_init != ((void *)0) &&
                    type->tp_init(obj, args, kwds) < 0) {
                        if ( --(obj)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(obj))))->tp_dealloc)((PyObject *)((PyObject *)(obj))));
                        obj = ((void *)0);
                }
        }
        return obj;
}

PyObject *
PyType_GenericAlloc(PyTypeObject *type, int nitems)
{
        PyObject *obj;
        const size_t size = (size_t) ( ( (type)->tp_basicsize + (nitems+1)*(type)->tp_itemsize + (4 - 1) ) & ~(4 - 1) );


        if (((((type))->tp_flags & ((1L<<14))) != 0))
                obj = _PyObject_GC_Malloc(size);
        else
                obj = PyObject_Malloc(size);

        if (obj == ((void *)0))
                return PyErr_NoMemory();

        memset(obj, '\0', size);

        if (type->tp_flags & (1L<<9))
                ( (type)->ob_refcnt++);

        if (type->tp_itemsize == 0)
                ( _PyExt_SetObjType((PyObject *)((obj)), (type)), ( ((PyObject *)(obj))->ob_refcnt = 1), (obj) );
        else
                (void) ( ((PyVarObject *)obj)->ob_size = (nitems), ( _PyExt_SetObjType((PyObject *)((((PyVarObject *)obj))), ((type))), ( ((PyObject *)(((PyVarObject *)obj)))->ob_refcnt = 1), (((PyVarObject *)obj)) ) );

        if (((((type))->tp_flags & ((1L<<14))) != 0))
                do { PyGC_Head *g = ((PyGC_Head *)(obj)-1); if (g->gc.gc_refs != (-2)) Py_FatalError("GC object already tracked"); g->gc.gc_refs = (-3); g->gc.gc_next = _PyGC_generation0; g->gc.gc_prev = _PyGC_generation0->gc.gc_prev; g->gc.gc_prev->gc.gc_next = g; _PyGC_generation0->gc.gc_prev = g; } while (0);;
        return obj;
}

PyObject *
PyType_GenericNew(PyTypeObject *type, PyObject *args, PyObject *kwds)
{
        return type->tp_alloc(type, 0);
}



static int
traverse_slots(PyTypeObject *type, PyObject *self, visitproc visit, void *arg)
{
        int i, n;
        PyMemberDef *mp;

        n = type->ob_size;
        mp = ((PyMemberDef *)(((char *)(PyHeapTypeObject *)type) + ((PyHeapTypeObject *)type)->type.ob_type->tp_basicsize));
        for (i = 0; i < n; i++, mp++) {
                if (mp->type == 16) {
                        char *addr = (char *)self + mp->offset;
                        PyObject *obj = *(PyObject **)addr;
                        if (obj != ((void *)0)) {
                                int err = visit(obj, arg);
                                if (err)
                                        return err;
                        }
                }
        }
        return 0;
}
static int
subtype_traverse(PyObject *self, visitproc visit, void *arg);
static int
subtype_traverse__c(PyObject *self, visitproc visit, void *arg) __attribute__((section(".discard.text")));
static void *subtype_traverse__ref __attribute__((section(".discard.data"), used)) = (void *)subtype_traverse__c;


static int
subtype_traverse__c(PyObject *self, visitproc visit, void *arg)
{
        PyTypeObject *type, *base;
        traverseproc basetraverse;



        type = _PyExt_GetObjType((PyObject *)(self));
        base = type;
        while ((basetraverse = base->tp_traverse) == subtype_traverse) {
                if (base->ob_size) {
                        int err = traverse_slots(base, self, visit, arg);
                        if (err)
                                return err;
                }
                base = base->tp_base;
                ((void)0);
        }

        if (type->tp_dictoffset != base->tp_dictoffset) {
                PyObject **dictptr = _PyObject_GetDictPtr(self);
                if (dictptr && *dictptr) {
                        int err = visit(*dictptr, arg);
                        if (err)
                                return err;
                }
        }

        if (type->tp_flags & (1L<<9)) {



                int err = visit((PyObject *)type, arg);
                if (err)
                        return err;
        }

        if (basetraverse)
                return basetraverse(self, visit, arg);
        return 0;
}
INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Objects/typeobject", subtype_traverse);



static void
clear_slots(PyTypeObject *type, PyObject *self)
{
        int i, n;
        PyMemberDef *mp;

        n = type->ob_size;
        mp = ((PyMemberDef *)(((char *)(PyHeapTypeObject *)type) + ((PyHeapTypeObject *)type)->type.ob_type->tp_basicsize));
        for (i = 0; i < n; i++, mp++) {
                if (mp->type == 16 && !(mp->flags & 1)) {
                        char *addr = (char *)self + mp->offset;
                        PyObject *obj = *(PyObject **)addr;
                        if (obj != ((void *)0)) {
                                if ( --(obj)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(obj))))->tp_dealloc)((PyObject *)((PyObject *)(obj))));
                                *(PyObject **)addr = ((void *)0);
                        }
                }
        }
}
static int
subtype_clear(PyObject *self);
static int
subtype_clear__c(PyObject *self) __attribute__((section(".discard.text")));
static void subtype_clear__asm(void) __attribute__((section(".discard.asm")));


static int
subtype_clear__c(PyObject *self)
{
        PyTypeObject *type, *base;
        inquiry baseclear;



        type = _PyExt_GetObjType((PyObject *)(self));
        base = type;
        while ((baseclear = base->tp_clear) == subtype_clear) {
                if (base->ob_size)
                        clear_slots(base, self);
                base = base->tp_base;
                ((void)0);
        }




        if (baseclear)
                return baseclear(self);
        return 0;
}
static void subtype_clear__asm(void)
{
    DEFER_INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Objects/typeobject", subtype_clear);
}

static void
subtype_dealloc(PyObject *self);
static void
subtype_dealloc__c(PyObject *self) __attribute__((section(".discard.text")));
static void *subtype_dealloc__ref __attribute__((section(".discard.data"), used)) = (void *)subtype_dealloc__c;


static void
subtype_dealloc__c(PyObject *self)
{
        PyTypeObject *type, *base;
        destructor basedealloc;


        type = _PyExt_GetObjType((PyObject *)(self));
        ((void)0);



        if (!((((type))->tp_flags & ((1L<<14))) != 0)) {







                if (type->tp_del) {
                        type->tp_del(self);
                        if (self->ob_refcnt > 0)
                                return;
                }


                base = type;
                while ((basedealloc = base->tp_dealloc) == subtype_dealloc) {
                        ((void)0);
                        base = base->tp_base;
                        ((void)0);
                }


                ((void)0);
                basedealloc(self);


                if ( --(type)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(type))))->tp_dealloc)((PyObject *)((PyObject *)(type))));


                return;
        }





        PyObject_GC_UnTrack(self);
        ++_PyTrash_delete_nesting;
        if (_PyTrash_delete_nesting < 50) { ++_PyTrash_delete_nesting;;
        --_PyTrash_delete_nesting;







        base = type;
        while ((basedealloc = base->tp_dealloc) == subtype_dealloc) {
                base = base->tp_base;
                ((void)0);
        }





        if (type->tp_weaklistoffset && !base->tp_weaklistoffset)
                PyObject_ClearWeakRefs(self);


        if (type->tp_del) {
                do { PyGC_Head *g = ((PyGC_Head *)(self)-1); if (g->gc.gc_refs != (-2)) Py_FatalError("GC object already tracked"); g->gc.gc_refs = (-3); g->gc.gc_next = _PyGC_generation0; g->gc.gc_prev = _PyGC_generation0->gc.gc_prev; g->gc.gc_prev->gc.gc_next = g; _PyGC_generation0->gc.gc_prev = g; } while (0);;
                type->tp_del(self);
                if (self->ob_refcnt > 0)
                        goto endlabel;
                else
                        do { PyGC_Head *g = ((PyGC_Head *)(self)-1); ((void)0); g->gc.gc_refs = (-2); g->gc.gc_prev->gc.gc_next = g->gc.gc_next; g->gc.gc_next->gc.gc_prev = g->gc.gc_prev; g->gc.gc_next = ((void *)0); } while (0);;
        }


        base = type;
        while ((basedealloc = base->tp_dealloc) == subtype_dealloc) {
                if (base->ob_size)
                        clear_slots(base, self);
                base = base->tp_base;
                ((void)0);
        }


        if (type->tp_dictoffset && !base->tp_dictoffset) {
                PyObject **dictptr = _PyObject_GetDictPtr(self);
                if (dictptr != ((void *)0)) {
                        PyObject *dict = *dictptr;
                        if (dict != ((void *)0)) {
                                if ( --(dict)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(dict))))->tp_dealloc)((PyObject *)((PyObject *)(dict))));
                                *dictptr = ((void *)0);
                        }
                }
        }




        if (((((base))->tp_flags & ((1L<<14))) != 0))
                do { PyGC_Head *g = ((PyGC_Head *)(self)-1); if (g->gc.gc_refs != (-2)) Py_FatalError("GC object already tracked"); g->gc.gc_refs = (-3); g->gc.gc_next = _PyGC_generation0; g->gc.gc_prev = _PyGC_generation0->gc.gc_prev; g->gc.gc_prev->gc.gc_next = g; _PyGC_generation0->gc.gc_prev = g; } while (0);;
        ((void)0);
        basedealloc(self);


        if ( --(type)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(type))))->tp_dealloc)((PyObject *)((PyObject *)(type))));

  endlabel:
        ++_PyTrash_delete_nesting;
        --_PyTrash_delete_nesting; if (_PyTrash_delete_later && _PyTrash_delete_nesting <= 0) _PyTrash_destroy_chain(); } else _PyTrash_deposit_object((PyObject*)self);;
        --_PyTrash_delete_nesting;
}
INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Objects/typeobject", subtype_dealloc);



static PyTypeObject *solid_base(PyTypeObject *type);



int
PyType_IsSubtype(PyTypeObject *a, PyTypeObject *b)
{
        PyObject *mro;

        if (!(a->tp_flags & (1L<<8)))
                return b == a || b == &PyBaseObject_Type;

        mro = a->tp_mro;
        if (mro != ((void *)0)) {


                int i, n;
                ((void)0);
                n = (((PyTupleObject *)(mro))->ob_size);
                for (i = 0; i < n; i++) {
                        if ((((PyTupleObject *)(mro))->ob_item[i]) == (PyObject *)b)
                                return 1;
                }
                return 0;
        }
        else {

                do {
                        if (a == b)
                                return 1;
                        a = a->tp_base;
                } while (a != ((void *)0));
                return b == &PyBaseObject_Type;
        }
}
static PyObject *
lookup_maybe(PyObject *self, char *attrstr, PyObject **attrobj)
{
        PyObject *res;

        if (*attrobj == ((void *)0)) {
                *attrobj = PyString_InternFromString(attrstr);
                if (*attrobj == ((void *)0))
                        return ((void *)0);
        }
        res = _PyType_Lookup(_PyExt_GetObjType((PyObject *)(self)), *attrobj);
        if (res != ((void *)0)) {
                descrgetfunc f;
                if ((f = _PyExt_GetObjType((PyObject *)(res))->tp_descr_get) == ((void *)0))
                        ( (res)->ob_refcnt++);
                else
                        res = f(res, self, (PyObject *)(_PyExt_GetObjType((PyObject *)(self))));
        }
        return res;
}

static PyObject *
lookup_method(PyObject *self, char *attrstr, PyObject **attrobj)
{
        PyObject *res = lookup_maybe(self, attrstr, attrobj);
        if (res == ((void *)0) && !PyErr_Occurred())
                PyErr_SetObject(PyExc_AttributeError, *attrobj);
        return res;
}





static PyObject *
call_method(PyObject *o, char *name, PyObject **nameobj, char *format, ...)
{
        va_list va;
        PyObject *args, *func = 0, *retval;
        __builtin_va_start(va,format);

        func = lookup_maybe(o, name, nameobj);
        if (func == ((void *)0)) {
                __builtin_va_end(va);
                if (!PyErr_Occurred())
                        PyErr_SetObject(PyExc_AttributeError, *nameobj);
                return ((void *)0);
        }

        if (format && *format)
                args = Py_VaBuildValue(format, va);
        else
                args = PyTuple_New(0);

        __builtin_va_end(va);

        if (args == ((void *)0))
                return ((void *)0);

        ((void)0);
        retval = PyObject_Call(func, args, ((void *)0));

        if ( --(args)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(args))))->tp_dealloc)((PyObject *)((PyObject *)(args))));
        if ( --(func)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(func))))->tp_dealloc)((PyObject *)((PyObject *)(func))));

        return retval;
}



static PyObject *
call_maybe(PyObject *o, char *name, PyObject **nameobj, char *format, ...)
{
        va_list va;
        PyObject *args, *func = 0, *retval;
        __builtin_va_start(va,format);

        func = lookup_maybe(o, name, nameobj);
        if (func == ((void *)0)) {
                __builtin_va_end(va);
                if (!PyErr_Occurred()) {
                        ( ((&_Py_NotImplementedStruct))->ob_refcnt++);
                        return (&_Py_NotImplementedStruct);
                }
                return ((void *)0);
        }

        if (format && *format)
                args = Py_VaBuildValue(format, va);
        else
                args = PyTuple_New(0);

        __builtin_va_end(va);

        if (args == ((void *)0))
                return ((void *)0);

        ((void)0);
        retval = PyObject_Call(func, args, ((void *)0));

        if ( --(args)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(args))))->tp_dealloc)((PyObject *)((PyObject *)(args))));
        if ( --(func)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(func))))->tp_dealloc)((PyObject *)((PyObject *)(func))));

        return retval;
}

static int
fill_classic_mro(PyObject *mro, PyObject *cls)
{
        PyObject *bases, *base;
        int i, n;

        ((void)0);
        ((void)0);
        i = PySequence_Contains(mro, cls);
        if (i < 0)
                return -1;
        if (!i) {
                if (PyList_Append(mro, cls) < 0)
                        return -1;
        }
        bases = ((PyClassObject *)cls)->cl_bases;
        ((void)0);
        n = (((PyTupleObject *)(bases))->ob_size);
        for (i = 0; i < n; i++) {
                base = (((PyTupleObject *)(bases))->ob_item[i]);
                if (fill_classic_mro(mro, base) < 0)
                        return -1;
        }
        return 0;
}

static PyObject *
classic_mro(PyObject *cls)
{
        PyObject *mro;

        ((void)0);
        mro = PyList_New(0);
        if (mro != ((void *)0)) {
                if (fill_classic_mro(mro, cls) == 0)
                        return mro;
                if ( --(mro)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(mro))))->tp_dealloc)((PyObject *)((PyObject *)(mro))));
        }
        return ((void *)0);
}
static int
tail_contains(PyObject *list, int whence, PyObject *o) {
        int j, size;
        size = (((PyListObject *)(list))->ob_size);

        for (j = whence+1; j < size; j++) {
                if ((((PyListObject *)(list))->ob_item[j]) == o)
                        return 1;
        }
        return 0;
}

static PyObject *
class_name(PyObject *cls)
{
        PyObject *name = PyObject_GetAttrString(cls, "__name__");
        if (name == ((void *)0)) {
                PyErr_Clear();
                if ((name) == ((void *)0)) ; else if ( --(name)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(name))))->tp_dealloc)((PyObject *)((PyObject *)(name))));
                name = PyObject_Repr(cls);
        }
        if (name == ((void *)0))
                return ((void *)0);
        if (!(_PyExt_GetObjType((PyObject *)((name))) == (&PyString_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((name))), (&PyString_Type)))) {
                if ( --(name)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(name))))->tp_dealloc)((PyObject *)((PyObject *)(name))));
                return ((void *)0);
        }
        return name;
}

static int
check_duplicates(PyObject *list)
{
        int i, j, n;



        n = (((PyListObject *)(list))->ob_size);
        for (i = 0; i < n; i++) {
                PyObject *o = (((PyListObject *)(list))->ob_item[i]);
                for (j = i + 1; j < n; j++) {
                        if ((((PyListObject *)(list))->ob_item[j]) == o) {
                                o = class_name(o);
                                PyErr_Format(PyExc_TypeError,
                                             "duplicate base class %s",
                                             o ? (((PyStringObject *)(o))->ob_sval) : "?");
                                if ((o) == ((void *)0)) ; else if ( --(o)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(o))))->tp_dealloc)((PyObject *)((PyObject *)(o))));
                                return -1;
                        }
                }
        }
        return 0;
}
static void
set_mro_error(PyObject *to_merge, int *remain)
{
        int i, n, off, to_merge_size;
        char buf[1000];
        PyObject *k, *v;
        PyObject *set = PyDict_New();

        to_merge_size = (((PyListObject *)(to_merge))->ob_size);
        for (i = 0; i < to_merge_size; i++) {
                PyObject *L = (((PyListObject *)(to_merge))->ob_item[i]);
                if (remain[i] < (((PyListObject *)(L))->ob_size)) {
                        PyObject *c = (((PyListObject *)(L))->ob_item[remain[i]]);
                        if (PyDict_SetItem(set, c, (&_Py_NoneStruct)) < 0)
                                return;
                }
        }
        n = PyDict_Size(set);

        off = PyOS_snprintf(buf, sizeof(buf), "Cannot create a consistent method resolution\norder (MRO) for bases");

        i = 0;
        while (PyDict_Next(set, &i, &k, &v) && off < sizeof(buf)) {
                PyObject *name = class_name(k);
                off += PyOS_snprintf(buf + off, sizeof(buf) - off, " %s",
                                     name ? (((PyStringObject *)(name))->ob_sval) : "?");
                if ((name) == ((void *)0)) ; else if ( --(name)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(name))))->tp_dealloc)((PyObject *)((PyObject *)(name))));
                if (--n && off+1 < sizeof(buf)) {
                        buf[off++] = ',';
                        buf[off] = '\0';
                }
        }
        PyErr_SetString(PyExc_TypeError, buf);
        if ( --(set)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(set))))->tp_dealloc)((PyObject *)((PyObject *)(set))));
}

static int
pmerge(PyObject *acc, PyObject* to_merge) {
        int i, j, to_merge_size;
        int *remain;
        int ok, empty_cnt;

        to_merge_size = (((PyListObject *)(to_merge))->ob_size);





        remain = malloc((4*to_merge_size) ? (4*to_merge_size) : 1);
        if (remain == ((void *)0))
                return -1;
        for (i = 0; i < to_merge_size; i++)
                remain[i] = 0;

  again:
        empty_cnt = 0;
        for (i = 0; i < to_merge_size; i++) {
                PyObject *candidate;

                PyObject *cur_list = (((PyListObject *)(to_merge))->ob_item[i]);

                if (remain[i] >= (((PyListObject *)(cur_list))->ob_size)) {
                        empty_cnt++;
                        continue;
                }
                candidate = (((PyListObject *)(cur_list))->ob_item[remain[i]]);
                for (j = 0; j < to_merge_size; j++) {
                        PyObject *j_lst = (((PyListObject *)(to_merge))->ob_item[j]);
                        if (tail_contains(j_lst, remain[j], candidate)) {
                                goto skip;
                        }
                }
                ok = PyList_Append(acc, candidate);
                if (ok < 0) {
                        PyMem_Free(remain);
                        return -1;
                }
                for (j = 0; j < to_merge_size; j++) {
                        PyObject *j_lst = (((PyListObject *)(to_merge))->ob_item[j]);
                        if (remain[j] < (((PyListObject *)(j_lst))->ob_size) &&
                            (((PyListObject *)(j_lst))->ob_item[remain[j]]) == candidate) {
                                remain[j]++;
                        }
                }
                goto again;
          skip: ;
        }

        if (empty_cnt == to_merge_size) {
                PyObject_Free(remain);
                return 0;
        }
        set_mro_error(to_merge, remain);
        PyObject_Free(remain);
        return -1;
}

static PyObject *
mro_implementation(PyTypeObject *type)
{
        int i, n, ok;
        PyObject *bases, *result;
        PyObject *to_merge, *bases_aslist;

        if(type->tp_dict == ((void *)0)) {
                if(PyType_Ready(type) < 0)
                        return ((void *)0);
        }
        bases = type->tp_bases;
        n = (((PyTupleObject *)(bases))->ob_size);

        to_merge = PyList_New(n+1);
        if (to_merge == ((void *)0))
                return ((void *)0);

        for (i = 0; i < n; i++) {
                PyObject *base = (((PyTupleObject *)(bases))->ob_item[i]);
                PyObject *parentMRO;
                if ((_PyExt_GetObjType((PyObject *)((base))) == (&PyType_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((base))), (&PyType_Type))))
                        parentMRO = PySequence_List(
                                ((PyTypeObject*)base)->tp_mro);
                else
                        parentMRO = classic_mro(base);
                if (parentMRO == ((void *)0)) {
                        if ( --(to_merge)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(to_merge))))->tp_dealloc)((PyObject *)((PyObject *)(to_merge))));
                        return ((void *)0);
                }

                (((PyListObject *)(to_merge))->ob_item[i] = (parentMRO));
        }

        bases_aslist = PySequence_List(bases);
        if (bases_aslist == ((void *)0)) {
                if ( --(to_merge)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(to_merge))))->tp_dealloc)((PyObject *)((PyObject *)(to_merge))));
                return ((void *)0);
        }

        if (check_duplicates(bases_aslist) < 0) {
                if ( --(to_merge)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(to_merge))))->tp_dealloc)((PyObject *)((PyObject *)(to_merge))));
                if ( --(bases_aslist)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(bases_aslist))))->tp_dealloc)((PyObject *)((PyObject *)(bases_aslist))));
                return ((void *)0);
        }
        (((PyListObject *)(to_merge))->ob_item[n] = (bases_aslist));

        result = Py_BuildValue("[O]", (PyObject *)type);
        if (result == ((void *)0)) {
                if ( --(to_merge)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(to_merge))))->tp_dealloc)((PyObject *)((PyObject *)(to_merge))));
                return ((void *)0);
        }

        ok = pmerge(result, to_merge);
        if ( --(to_merge)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(to_merge))))->tp_dealloc)((PyObject *)((PyObject *)(to_merge))));
        if (ok < 0) {
                if ( --(result)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(result))))->tp_dealloc)((PyObject *)((PyObject *)(result))));
                return ((void *)0);
        }

        return result;
}

static PyObject *
mro_external(PyObject *self)
{
        PyTypeObject *type = (PyTypeObject *)self;

        return mro_implementation(type);
}

static int
mro_internal(PyTypeObject *type)
{
        PyObject *mro, *result, *tuple;

        if (_PyExt_GetObjType((PyObject *)(type)) == &PyType_Type) {
                result = mro_implementation(type);
        }
        else {
                extern PyObject * mro_str __asm__("D_0042D764");
                mro = lookup_method((PyObject *)type, "mro", &mro_str);
                if (mro == ((void *)0))
                        return -1;
                result = PyObject_CallObject(mro, ((void *)0));
                if ( --(mro)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(mro))))->tp_dealloc)((PyObject *)((PyObject *)(mro))));
        }
        if (result == ((void *)0))
                return -1;
        tuple = PySequence_Tuple(result);
        if ( --(result)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(result))))->tp_dealloc)((PyObject *)((PyObject *)(result))));
        type->tp_mro = tuple;
        return 0;
}





static PyTypeObject *
best_base(PyObject *bases)
{
        int i, n;
        PyTypeObject *base, *winner, *candidate, *base_i;
        PyObject *base_proto;

        ((void)0);
        n = (((PyTupleObject *)(bases))->ob_size);
        ((void)0);
        base = ((void *)0);
        winner = ((void *)0);
        for (i = 0; i < n; i++) {
                base_proto = (((PyTupleObject *)(bases))->ob_item[i]);
                if ((_PyExt_GetObjType((PyObject *)((base_proto))) == &PyClass_Type))
                        continue;
                if (!(_PyExt_GetObjType((PyObject *)((base_proto))) == (&PyType_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((base_proto))), (&PyType_Type)))) {
                        PyErr_SetString(
                                PyExc_TypeError,
                                "bases must be types");
                        return ((void *)0);
                }
                base_i = (PyTypeObject *)base_proto;
                if (base_i->tp_dict == ((void *)0)) {
                        if (PyType_Ready(base_i) < 0)
                                return ((void *)0);
                }
                candidate = solid_base(base_i);
                if (winner == ((void *)0)) {
                        winner = candidate;
                        base = base_i;
                }
                else if (PyType_IsSubtype(winner, candidate))
                        ;
                else if (PyType_IsSubtype(candidate, winner)) {
                        winner = candidate;
                        base = base_i;
                }
                else {
                        PyErr_SetString(
                                PyExc_TypeError,
                                "multiple bases have "
                                "instance lay-out conflict");
                        return ((void *)0);
                }
        }
        if (base == ((void *)0))
                PyErr_SetString(PyExc_TypeError,
                        "a new-style class can't have only classic bases");
        return base;
}

static int
extra_ivars(PyTypeObject *type, PyTypeObject *base)
{
        size_t t_size = type->tp_basicsize;
        size_t b_size = base->tp_basicsize;

        ((void)0);
        if (type->tp_itemsize || base->tp_itemsize) {

                return t_size != b_size ||
                        type->tp_itemsize != base->tp_itemsize;
        }
        if (type->tp_weaklistoffset && base->tp_weaklistoffset == 0 &&
            type->tp_weaklistoffset + sizeof(PyObject *) == t_size)
                t_size -= sizeof(PyObject *);
        if (type->tp_dictoffset && base->tp_dictoffset == 0 &&
            type->tp_dictoffset + sizeof(PyObject *) == t_size)
                t_size -= sizeof(PyObject *);

        return t_size != b_size;
}

static PyTypeObject *
solid_base(PyTypeObject *type)
{
        PyTypeObject *base;

        if (type->tp_base)
                base = solid_base(type->tp_base);
        else
                base = &PyBaseObject_Type;
        if (extra_ivars(type, base))
                return type;
        else
                return base;
}

static void object_dealloc(PyObject *);
static int object_init(PyObject *, PyObject *, PyObject *);
static int update_slot(PyTypeObject *, PyObject *);
static void fixup_slot_dispatchers(PyTypeObject *);

static PyObject *
subtype_dict(PyObject *obj, void *context)
{
        PyObject **dictptr = _PyObject_GetDictPtr(obj);
        PyObject *dict;

        if (dictptr == ((void *)0)) {
                PyErr_SetString(PyExc_AttributeError,
                                "This object has no __dict__");
                return ((void *)0);
        }
        dict = *dictptr;
        if (dict == ((void *)0))
                *dictptr = dict = PyDict_New();
        if ((dict) == ((void *)0)) ; else ( (dict)->ob_refcnt++);
        return dict;
}

static int
subtype_setdict(PyObject *obj, PyObject *value, void *context)
{
        PyObject **dictptr = _PyObject_GetDictPtr(obj);
        PyObject *dict;

        if (dictptr == ((void *)0)) {
                PyErr_SetString(PyExc_AttributeError,
                                "This object has no __dict__");
                return -1;
        }
        if (value != ((void *)0) && !(_PyExt_GetObjType((PyObject *)((value))) == (&PyDict_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((value))), (&PyDict_Type)))) {
                PyErr_SetString(PyExc_TypeError,
                                "__dict__ must be set to a dictionary");
                return -1;
        }
        dict = *dictptr;
        if ((value) == ((void *)0)) ; else ( (value)->ob_refcnt++);
        *dictptr = value;
        if ((dict) == ((void *)0)) ; else if ( --(dict)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(dict))))->tp_dealloc)((PyObject *)((PyObject *)(dict))));
        return 0;
}

static PyObject *
subtype_getweakref(PyObject *obj, void *context)
{
        PyObject **weaklistptr;
        PyObject *result;

        if (_PyExt_GetObjType((PyObject *)(obj))->tp_weaklistoffset == 0) {
                PyErr_SetString(PyExc_AttributeError,
                                "This object has no __weaklist__");
                return ((void *)0);
        }
        ((void)0);
        ((void)0);

        weaklistptr = (PyObject **)
                ((char *)obj + _PyExt_GetObjType((PyObject *)(obj))->tp_weaklistoffset);
        if (*weaklistptr == ((void *)0))
                result = (&_Py_NoneStruct);
        else
                result = *weaklistptr;
        ( (result)->ob_refcnt++);
        return result;
}



static PyGetSetDef subtype_getsets_full__data[] __attribute__((section(".discard.data"), used)) = {
        {"__dict__", subtype_dict, subtype_setdict,
         "dictionary for instance variables (if defined)"},
        {"__weakref__", subtype_getweakref, ((void *)0),
         "list of weak references to the object (if defined)"},
        {0}
};
extern PyGetSetDef subtype_getsets_full[sizeof subtype_getsets_full__data / sizeof subtype_getsets_full__data[0]];

static PyGetSetDef subtype_getsets_dict_only__data[] __attribute__((section(".discard.data"), used)) = {
        {"__dict__", subtype_dict, subtype_setdict,
         "dictionary for instance variables (if defined)"},
        {0}
};
extern PyGetSetDef subtype_getsets_dict_only[sizeof subtype_getsets_dict_only__data / sizeof subtype_getsets_dict_only__data[0]];

static PyGetSetDef subtype_getsets_weakref_only__data[] __attribute__((section(".discard.data"), used)) = {
        {"__weakref__", subtype_getweakref, ((void *)0),
         "list of weak references to the object (if defined)"},
        {0}
};
extern PyGetSetDef subtype_getsets_weakref_only[sizeof subtype_getsets_weakref_only__data / sizeof subtype_getsets_weakref_only__data[0]];

static int
valid_identifier(PyObject *s)
{
        unsigned char *p;
        int i, n;

        if (!(_PyExt_GetObjType((PyObject *)((s))) == (&PyString_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((s))), (&PyString_Type)))) {
                PyErr_SetString(PyExc_TypeError,
                                "__slots__ must be strings");
                return 0;
        }
        p = (unsigned char *) (((PyStringObject *)(s))->ob_sval);
        n = (((PyStringObject *)(s))->ob_size);


        if (n == 0)
                n = 1;
        for (i = 0; i < n; i++, p++) {
                if (!(i == 0 ? ((_ctype_+1)[(unsigned)(*p)]&(01|02)) : ((_ctype_+1)[(unsigned)(*p)]&(01|02|04))) && *p != '_') {
                        PyErr_SetString(PyExc_TypeError,
                                        "__slots__ must be identifiers");
                        return 0;
                }
        }
        return 1;
}




static PyObject *
_unicode_to_string(PyObject *slots, int nslots)
{
        PyObject *tmp = slots;
        PyObject *o, *o1;
        int i;
        intintargfunc copy = _PyExt_GetObjType((PyObject *)(slots))->tp_as_sequence->sq_slice;
        for (i = 0; i < nslots; i++) {
                if ((_PyExt_GetObjType((PyObject *)((o = (((PyTupleObject *)(tmp))->ob_item[i])))) == (&PyUnicode_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((o = (((PyTupleObject *)(tmp))->ob_item[i])))), (&PyUnicode_Type)))) {
                        if (tmp == slots) {
                                tmp = copy(slots, 0, (((PyTupleObject *)(slots))->ob_size));
                                if (tmp == ((void *)0))
                                        return ((void *)0);
                        }
                        o1 = _PyUnicodeUCS2_AsDefaultEncodedString
                                        (o, ((void *)0));
                        if (o1 == ((void *)0)) {
                                if ( --(tmp)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(tmp))))->tp_dealloc)((PyObject *)((PyObject *)(tmp))));
                                return 0;
                        }
                        ( (o1)->ob_refcnt++);
                        if ( --(o)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(o))))->tp_dealloc)((PyObject *)((PyObject *)(o))));
                        (((PyTupleObject *)(tmp))->ob_item[i] = o1);
                }
        }
        return tmp;
}
static PyObject *
type_new(PyTypeObject *metatype, PyObject *args, PyObject *kwds);
static PyObject *
type_new__c(PyTypeObject *metatype, PyObject *args, PyObject *kwds) __attribute__((section(".discard.text")));
static void *type_new__ref __attribute__((section(".discard.data"), used)) = (void *)type_new__c;



static PyObject *
type_new__c(PyTypeObject *metatype, PyObject *args, PyObject *kwds)
{
        PyObject *name, *bases, *dict;
        static char * kwlist__data[] __attribute__((section(".discard.data"), used)) = {"name", "bases", "dict", 0};
        extern char * kwlist[sizeof kwlist__data / sizeof kwlist__data[0]] __asm__("D_00373A20");
        PyObject *slots, *tmp, *newslots;
        PyTypeObject *type, *base, *tmptype, *winner;
        PyHeapTypeObject *et;
        PyMemberDef *mp;
        int i, nbases, nslots, slotoffset, add_dict, add_weak;
        int j, may_add_dict, may_add_weak;

        ((void)0);
        ((void)0);


        {
                const int nargs = (((PyTupleObject *)(args))->ob_size);
                const int nkwds = kwds == ((void *)0) ? 0 : PyDict_Size(kwds);

                if ((_PyExt_GetObjType((PyObject *)((metatype))) == &PyType_Type) && nargs == 1 && nkwds == 0) {
                        PyObject *x = (((PyTupleObject *)(args))->ob_item[0]);
                        ( (_PyExt_GetObjType((PyObject *)(x)))->ob_refcnt++);
                        return (PyObject *) _PyExt_GetObjType((PyObject *)(x));
                }




                if (nargs + nkwds != 3) {
                        PyErr_SetString(PyExc_TypeError,
                                        "type() takes 1 or 3 arguments");
                        return ((void *)0);
                }
        }


        if (!PyArg_ParseTupleAndKeywords(args, kwds, "SO!O!:type", kwlist,
                                         &name,
                                         &PyTuple_Type, &bases,
                                         &PyDict_Type, &dict))
                return ((void *)0);





        nbases = (((PyTupleObject *)(bases))->ob_size);
        winner = metatype;
        for (i = 0; i < nbases; i++) {
                tmp = (((PyTupleObject *)(bases))->ob_item[i]);
                tmptype = _PyExt_GetObjType((PyObject *)(tmp));
                if (tmptype == &PyClass_Type)
                        continue;
                if (PyType_IsSubtype(winner, tmptype))
                        continue;
                if (PyType_IsSubtype(tmptype, winner)) {
                        winner = tmptype;
                        continue;
                }
                PyErr_SetString(PyExc_TypeError,
                                "metaclass conflict: "
                                "the metaclass of a derived class "
                                "must be a (non-strict) subclass "
                                "of the metaclasses of all its bases");
                return ((void *)0);
        }
        if (winner != metatype) {
                if (winner->tp_new != type_new)
                        return winner->tp_new(winner, args, kwds);
                metatype = winner;
        }


        if (nbases == 0) {
                bases = PyTuple_Pack(1, &PyBaseObject_Type);
                if (bases == ((void *)0))
                        return ((void *)0);
                nbases = 1;
        }
        else
                ( (bases)->ob_refcnt++);




        base = best_base(bases);
        if (base == ((void *)0)) {
                if ( --(bases)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(bases))))->tp_dealloc)((PyObject *)((PyObject *)(bases))));
                return ((void *)0);
        }
        if (!(((base)->tp_flags & ((1L<<10))) != 0)) {
                PyErr_Format(PyExc_TypeError,
                             "type '%.100s' is not an acceptable base type",
                             base->tp_name);
                if ( --(bases)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(bases))))->tp_dealloc)((PyObject *)((PyObject *)(bases))));
                return ((void *)0);
        }


        slots = PyDict_GetItemString(dict, "__slots__");
        nslots = 0;
        add_dict = 0;
        add_weak = 0;
        may_add_dict = base->tp_dictoffset == 0;
        may_add_weak = base->tp_weaklistoffset == 0 && base->tp_itemsize == 0;
        if (slots == ((void *)0)) {
                if (may_add_dict) {
                        add_dict++;
                }
                if (may_add_weak) {
                        add_weak++;
                }
        }
        else {



                if ((_PyExt_GetObjType((PyObject *)((slots))) == (&PyString_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((slots))), (&PyString_Type))))
                        slots = PyTuple_Pack(1, slots);
                else
                        slots = PySequence_Tuple(slots);
                if (slots == ((void *)0)) {
                        if ( --(bases)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(bases))))->tp_dealloc)((PyObject *)((PyObject *)(bases))));
                        return ((void *)0);
                }
                ((void)0);


                nslots = (((PyTupleObject *)(slots))->ob_size);
                if (nslots > 0 && base->tp_itemsize != 0) {
                        PyErr_Format(PyExc_TypeError,
                                     "nonempty __slots__ "
                                     "not supported for subtype of '%s'",
                                     base->tp_name);
                  bad_slots:
                        if ( --(bases)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(bases))))->tp_dealloc)((PyObject *)((PyObject *)(bases))));
                        if ( --(slots)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(slots))))->tp_dealloc)((PyObject *)((PyObject *)(slots))));
                        return ((void *)0);
                }


                tmp = _unicode_to_string(slots, nslots);
                if (tmp != slots) {
                        if ( --(slots)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(slots))))->tp_dealloc)((PyObject *)((PyObject *)(slots))));
                        slots = tmp;
                }
                if (!tmp)
                        return ((void *)0);


                for (i = 0; i < nslots; i++) {
                        PyObject *tmp = (((PyTupleObject *)(slots))->ob_item[i]);
                        char *s;
                        if (!valid_identifier(tmp))
                                goto bad_slots;
                        ((void)0);
                        s = (((PyStringObject *)(tmp))->ob_sval);
                        if (strcmp(s, "__dict__") == 0) {
                                if (!may_add_dict || add_dict) {
                                        PyErr_SetString(PyExc_TypeError,
                                                "__dict__ slot disallowed: "
                                                "we already got one");
                                        goto bad_slots;
                                }
                                add_dict++;
                        }
                        if (strcmp(s, "__weakref__") == 0) {
                                if (!may_add_weak || add_weak) {
                                        PyErr_SetString(PyExc_TypeError,
                                                "__weakref__ slot disallowed: "
                                                "either we already got one, "
                                                "or __itemsize__ != 0");
                                        goto bad_slots;
                                }
                                add_weak++;
                        }
                }


                newslots = PyTuple_New(nslots - add_dict - add_weak);
                if (newslots == ((void *)0))
                        goto bad_slots;
                for (i = j = 0; i < nslots; i++) {
                        char *s;
                        char buffer[256];
                        tmp = (((PyTupleObject *)(slots))->ob_item[i]);
                        s = (((PyStringObject *)(tmp))->ob_sval);
                        if ((add_dict && strcmp(s, "__dict__") == 0) ||
                            (add_weak && strcmp(s, "__weakref__") == 0))
                                continue;
                        if (_Py_Mangle((((PyStringObject *)(name))->ob_sval),
                                       (((PyStringObject *)(tmp))->ob_sval),
                                       buffer, sizeof(buffer)))
                        {
                                tmp = PyString_FromString(buffer);
                        } else {
                                ( (tmp)->ob_refcnt++);
                        }
                        (((PyTupleObject *)(newslots))->ob_item[j] = tmp);
                        j++;
                }
                ((void)0);
                nslots = j;
                if ( --(slots)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(slots))))->tp_dealloc)((PyObject *)((PyObject *)(slots))));
                slots = newslots;


                if (nbases > 1 &&
                    ((may_add_dict && !add_dict) ||
                     (may_add_weak && !add_weak))) {
                        for (i = 0; i < nbases; i++) {
                                tmp = (((PyTupleObject *)(bases))->ob_item[i]);
                                if (tmp == (PyObject *)base)
                                        continue;
                                if ((_PyExt_GetObjType((PyObject *)((tmp))) == &PyClass_Type)) {

                                        if (may_add_dict && !add_dict)
                                                add_dict++;
                                        if (may_add_weak && !add_weak)
                                                add_weak++;
                                        break;
                                }
                                ((void)0);
                                tmptype = (PyTypeObject *)tmp;
                                if (may_add_dict && !add_dict &&
                                    tmptype->tp_dictoffset != 0)
                                        add_dict++;
                                if (may_add_weak && !add_weak &&
                                    tmptype->tp_weaklistoffset != 0)
                                        add_weak++;
                                if (may_add_dict && !add_dict)
                                        continue;
                                if (may_add_weak && !add_weak)
                                        continue;

                                break;
                        }
                }
        }





        type = (PyTypeObject *)metatype->tp_alloc(metatype, nslots);
        if (type == ((void *)0)) {
                if ((slots) == ((void *)0)) ; else if ( --(slots)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(slots))))->tp_dealloc)((PyObject *)((PyObject *)(slots))));
                if ( --(bases)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(bases))))->tp_dealloc)((PyObject *)((PyObject *)(bases))));
                return ((void *)0);
        }


        et = (PyHeapTypeObject *)type;
        ( (name)->ob_refcnt++);
        et->name = name;
        et->slots = slots;


        type->tp_flags = ( (1L<<0) | (1L<<1) | (1L<<3) | (1L<<5) | (1L<<6) | (1L<<7) | (1L<<8) | 0 | 0) | (1L<<9) |
                (1L<<10);
        if (base->tp_flags & (1L<<14))
                type->tp_flags |= (1L<<14);



        if ((base->tp_flags & (1L<<4)) ||
            (base->tp_as_number == ((void *)0)))
                type->tp_flags |= (1L<<4);


        type->tp_as_number = &et->as_number;
        type->tp_as_sequence = &et->as_sequence;
        type->tp_as_mapping = &et->as_mapping;
        type->tp_as_buffer = &et->as_buffer;
        type->tp_name = (((PyStringObject *)(name))->ob_sval);


        type->tp_bases = bases;
        ( (base)->ob_refcnt++);
        type->tp_base = base;


        type->tp_dict = dict = PyDict_Copy(dict);
        if (dict == ((void *)0)) {
                if ( --(type)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(type))))->tp_dealloc)((PyObject *)((PyObject *)(type))));
                return ((void *)0);
        }


        if (PyDict_GetItemString(dict, "__module__") == ((void *)0)) {
                tmp = PyEval_GetGlobals();
                if (tmp != ((void *)0)) {
                        tmp = PyDict_GetItemString(tmp, "__name__");
                        if (tmp != ((void *)0)) {
                                if (PyDict_SetItemString(dict, "__module__",
                                                         tmp) < 0)
                                        return ((void *)0);
                        }
                }
        }





        {
                PyObject *doc = PyDict_GetItemString(dict, "__doc__");
                if (doc != ((void *)0) && (_PyExt_GetObjType((PyObject *)((doc))) == (&PyString_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((doc))), (&PyString_Type)))) {
                        const size_t n = (size_t)(((PyStringObject *)(doc))->ob_size);
                        type->tp_doc = (char *)PyObject_Malloc(n+1);
                        if (type->tp_doc == ((void *)0)) {
                                if ( --(type)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(type))))->tp_dealloc)((PyObject *)((PyObject *)(type))));
                                return ((void *)0);
                        }
                        memcpy(type->tp_doc, (((PyStringObject *)(doc))->ob_sval), n+1);
                }
        }



        tmp = PyDict_GetItemString(dict, "__new__");
        if (tmp != ((void *)0) && (_PyExt_GetObjType((PyObject *)((tmp))) == &PyFunction_Type)) {
                tmp = PyStaticMethod_New(tmp);
                if (tmp == ((void *)0)) {
                        if ( --(type)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(type))))->tp_dealloc)((PyObject *)((PyObject *)(type))));
                        return ((void *)0);
                }
                PyDict_SetItemString(dict, "__new__", tmp);
                if ( --(tmp)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(tmp))))->tp_dealloc)((PyObject *)((PyObject *)(tmp))));
        }


        mp = ((PyMemberDef *)(((char *)et) + (et)->type.ob_type->tp_basicsize));
        slotoffset = base->tp_basicsize;
        if (slots != ((void *)0)) {
                for (i = 0; i < nslots; i++, mp++) {
                        mp->name = (((PyStringObject *)((((PyTupleObject *)(slots))->ob_item[i])))->ob_sval);

                        mp->type = 16;
                        mp->offset = slotoffset;
                        if (base->tp_weaklistoffset == 0 &&
                            strcmp(mp->name, "__weakref__") == 0) {
                                add_weak++;
                                mp->type = 6;
                                mp->flags = 1;
                                type->tp_weaklistoffset = slotoffset;
                        }
                        slotoffset += sizeof(PyObject *);
                }
        }
        if (add_dict) {
                if (base->tp_itemsize)
                        type->tp_dictoffset = -(long)sizeof(PyObject *);
                else
                        type->tp_dictoffset = slotoffset;
                slotoffset += sizeof(PyObject *);
        }
        if (add_weak) {
                ((void)0);
                type->tp_weaklistoffset = slotoffset;
                slotoffset += sizeof(PyObject *);
        }
        type->tp_basicsize = slotoffset;
        type->tp_itemsize = base->tp_itemsize;
        type->tp_members = ((PyMemberDef *)(((char *)et) + (et)->type.ob_type->tp_basicsize));

        if (type->tp_weaklistoffset && type->tp_dictoffset)
                type->tp_getset = subtype_getsets_full;
        else if (type->tp_weaklistoffset && !type->tp_dictoffset)
                type->tp_getset = subtype_getsets_weakref_only;
        else if (!type->tp_weaklistoffset && type->tp_dictoffset)
                type->tp_getset = subtype_getsets_dict_only;
        else
                type->tp_getset = ((void *)0);


        if (type->tp_dictoffset != 0 || nslots > 0) {
                if (base->tp_getattr == ((void *)0) && base->tp_getattro == ((void *)0))
                        type->tp_getattro = PyObject_GenericGetAttr;
                if (base->tp_setattr == ((void *)0) && base->tp_setattro == ((void *)0))
                        type->tp_setattro = PyObject_GenericSetAttr;
        }
        type->tp_dealloc = subtype_dealloc;


        if (!(type->tp_basicsize == sizeof(PyObject) &&
              type->tp_itemsize == 0))
                type->tp_flags |= (1L<<14);


        type->tp_alloc = PyType_GenericAlloc;
        if (type->tp_flags & (1L<<14)) {
                type->tp_free = PyObject_GC_Del;
                type->tp_traverse = subtype_traverse;
                type->tp_clear = subtype_clear;
        }
        else
                type->tp_free = PyObject_Free;


        if (PyType_Ready(type) < 0) {
                if ( --(type)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(type))))->tp_dealloc)((PyObject *)((PyObject *)(type))));
                return ((void *)0);
        }


        fixup_slot_dispatchers(type);

        return (PyObject *)type;
}
INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Objects/typeobject", type_new);





PyObject *
_PyType_Lookup(PyTypeObject *type, PyObject *name)
{
        int i, n;
        PyObject *mro, *res, *base, *dict;


        mro = type->tp_mro;




        if (mro == ((void *)0))
                return ((void *)0);

        ((void)0);
        n = (((PyTupleObject *)(mro))->ob_size);
        for (i = 0; i < n; i++) {
                base = (((PyTupleObject *)(mro))->ob_item[i]);
                if ((_PyExt_GetObjType((PyObject *)((base))) == &PyClass_Type))
                        dict = ((PyClassObject *)base)->cl_dict;
                else {
                        ((void)0);
                        dict = ((PyTypeObject *)base)->tp_dict;
                }
                ((void)0);
                res = PyDict_GetItem(dict, name);
                if (res != ((void *)0))
                        return res;
        }
        return ((void *)0);
}



static PyObject *
type_getattro(PyTypeObject *type, PyObject *name)
{
        PyTypeObject *metatype = _PyExt_GetObjType((PyObject *)(type));
        PyObject *meta_attribute, *attribute;
        descrgetfunc meta_get;


        if (type->tp_dict == ((void *)0)) {
                if (PyType_Ready(type) < 0)
                        return ((void *)0);
        }


        meta_get = ((void *)0);


        meta_attribute = _PyType_Lookup(metatype, name);

        if (meta_attribute != ((void *)0)) {
                meta_get = _PyExt_GetObjType((PyObject *)(meta_attribute))->tp_descr_get;

                if (meta_get != ((void *)0) && (_PyExt_GetObjType((PyObject *)((meta_attribute)))->tp_descr_set != ((void *)0))) {




                        return meta_get(meta_attribute, (PyObject *)type,
                                        (PyObject *)metatype);
                }
                ( (meta_attribute)->ob_refcnt++);
        }



        attribute = _PyType_Lookup(type, name);
        if (attribute != ((void *)0)) {

                descrgetfunc local_get = _PyExt_GetObjType((PyObject *)(attribute))->tp_descr_get;

                if ((meta_attribute) == ((void *)0)) ; else if ( --(meta_attribute)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(meta_attribute))))->tp_dealloc)((PyObject *)((PyObject *)(meta_attribute))));

                if (local_get != ((void *)0)) {


                        return local_get(attribute, (PyObject *)((void *)0),
                                         (PyObject *)type);
                }

                ( (attribute)->ob_refcnt++);
                return attribute;
        }



        if (meta_get != ((void *)0)) {
                PyObject *res;
                res = meta_get(meta_attribute, (PyObject *)type,
                               (PyObject *)metatype);
                if ( --(meta_attribute)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(meta_attribute))))->tp_dealloc)((PyObject *)((PyObject *)(meta_attribute))));
                return res;
        }


        if (meta_attribute != ((void *)0)) {
                return meta_attribute;
        }


        PyErr_Format(PyExc_AttributeError,
                         "type object '%.50s' has no attribute '%.400s'",
                         type->tp_name, (((PyStringObject *)(name))->ob_sval));
        return ((void *)0);
}

static int
type_setattro(PyTypeObject *type, PyObject *name, PyObject *value)
{
        if (!(type->tp_flags & (1L<<9))) {
                PyErr_Format(
                        PyExc_TypeError,
                        "can't set attributes of built-in/extension type '%s'",
                        type->tp_name);
                return -1;
        }




        if (PyObject_GenericSetAttr((PyObject *)type, name, value) < 0)
                return -1;
        return update_slot(type, name);
}

static void
type_dealloc(PyTypeObject *type)
{
        PyHeapTypeObject *et;


        ((void)0);
        do { PyGC_Head *g = ((PyGC_Head *)(type)-1); ((void)0); g->gc.gc_refs = (-2); g->gc.gc_prev->gc.gc_next = g->gc.gc_next; g->gc.gc_next->gc.gc_prev = g->gc.gc_prev; g->gc.gc_next = ((void *)0); } while (0);;
        PyObject_ClearWeakRefs((PyObject *)type);
        et = (PyHeapTypeObject *)type;
        if ((type->tp_base) == ((void *)0)) ; else if ( --(type->tp_base)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(type->tp_base))))->tp_dealloc)((PyObject *)((PyObject *)(type->tp_base))));
        if ((type->tp_dict) == ((void *)0)) ; else if ( --(type->tp_dict)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(type->tp_dict))))->tp_dealloc)((PyObject *)((PyObject *)(type->tp_dict))));
        if ((type->tp_bases) == ((void *)0)) ; else if ( --(type->tp_bases)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(type->tp_bases))))->tp_dealloc)((PyObject *)((PyObject *)(type->tp_bases))));
        if ((type->tp_mro) == ((void *)0)) ; else if ( --(type->tp_mro)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(type->tp_mro))))->tp_dealloc)((PyObject *)((PyObject *)(type->tp_mro))));
        if ((type->tp_cache) == ((void *)0)) ; else if ( --(type->tp_cache)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(type->tp_cache))))->tp_dealloc)((PyObject *)((PyObject *)(type->tp_cache))));
        if ((type->tp_subclasses) == ((void *)0)) ; else if ( --(type->tp_subclasses)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(type->tp_subclasses))))->tp_dealloc)((PyObject *)((PyObject *)(type->tp_subclasses))));
        PyObject_Free(type->tp_doc);
        if ((et->name) == ((void *)0)) ; else if ( --(et->name)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(et->name))))->tp_dealloc)((PyObject *)((PyObject *)(et->name))));
        if ((et->slots) == ((void *)0)) ; else if ( --(et->slots)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(et->slots))))->tp_dealloc)((PyObject *)((PyObject *)(et->slots))));
        _PyExt_GetObjType((PyObject *)(type))->tp_free((PyObject *)type);
}

static PyObject *
type_subclasses(PyTypeObject *type, PyObject *args_ignored)
{
        PyObject *list, *raw, *ref;
        int i, n;

        list = PyList_New(0);
        if (list == ((void *)0))
                return ((void *)0);
        raw = type->tp_subclasses;
        if (raw == ((void *)0))
                return list;
        ((void)0);
        n = (((PyListObject *)(raw))->ob_size);
        for (i = 0; i < n; i++) {
                ref = (((PyListObject *)(raw))->ob_item[i]);
                ((void)0);
                ref = (((PyWeakReference *)(ref))->wr_object);
                if (ref != (&_Py_NoneStruct)) {
                        if (PyList_Append(list, ref) < 0) {
                                if ( --(list)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(list))))->tp_dealloc)((PyObject *)((PyObject *)(list))));
                                return ((void *)0);
                        }
                }
        }
        return list;
}

static PyMethodDef type_methods__data[] __attribute__((section(".discard.data"), used)) = {
        {"mro", (PyCFunction)mro_external, 0x0004,
         "mro() -> list\nreturn a type's method resolution order"},
        {"__subclasses__", (PyCFunction)type_subclasses, 0x0004,
         "__subclasses__() -> list of immediate subclasses"},
        {0}
};
extern PyMethodDef type_methods[sizeof type_methods__data / sizeof type_methods__data[0]];

static char type_doc__data[] __attribute__((section(".discard.data"), used)) = "type(object) -> the object's type\n" "type(name, bases, dict) -> a new type";
extern char type_doc[sizeof type_doc__data / sizeof type_doc__data[0]];



static int
type_traverse(PyTypeObject *type, visitproc visit, void *arg)
{
        int err;



        ((void)0);
        if (type->tp_dict) { err = visit((PyObject *)(type->tp_dict), arg); if (err) return err; };
        if (type->tp_cache) { err = visit((PyObject *)(type->tp_cache), arg); if (err) return err; };
        if (type->tp_mro) { err = visit((PyObject *)(type->tp_mro), arg); if (err) return err; };
        if (type->tp_bases) { err = visit((PyObject *)(type->tp_bases), arg); if (err) return err; };
        if (type->tp_base) { err = visit((PyObject *)(type->tp_base), arg); if (err) return err; };
        return 0;
}

static int
type_clear(PyTypeObject *type)
{
        PyObject *tmp;



        ((void)0);
        if (type->tp_mro) { tmp = (PyObject *)(type->tp_mro); type->tp_mro = ((void *)0); if ( --(tmp)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(tmp))))->tp_dealloc)((PyObject *)((PyObject *)(tmp)))); };



        return 0;
}

static int
type_is_gc(PyTypeObject *type)
{
        return type->tp_flags & (1L<<9);
}

static PyTypeObject PyType_Type__data __attribute__((section(".discard.data"), used)) = {
        1, &PyType_Type,
        0,
        "type",
        sizeof(PyHeapTypeObject),
        sizeof(PyMemberDef),
        (destructor)type_dealloc,
        0,
        0,
        0,
        type_compare,
        (reprfunc)type_repr,
        0,
        0,
        0,
        (hashfunc)_Py_HashPointer,
        (ternaryfunc)type_call,
        0,
        (getattrofunc)type_getattro,
        (setattrofunc)type_setattro,
        0,
        ( (1L<<0) | (1L<<1) | (1L<<3) | (1L<<5) | (1L<<6) | (1L<<7) | (1L<<8) | 0 | 0) | (1L<<14) |
                (1L<<10),
        type_doc,
        (traverseproc)type_traverse,
        (inquiry)type_clear,
        0,
        ((size_t) &((PyTypeObject *)0)->tp_weaklist),
        0,
        0,
        type_methods,
        type_members,
        type_getsets,
        0,
        0,
        0,
        0,
        ((size_t) &((PyTypeObject *)0)->tp_dict),
        0,
        0,
        type_new,
        PyObject_GC_Del,
        (inquiry)type_is_gc,
};
extern PyTypeObject PyType_Type;




static int
object_init(PyObject *self, PyObject *args, PyObject *kwds)
{
        return 0;
}







static PyObject *
object_new(PyTypeObject *type, PyObject *args, PyObject *kwds)
{
        if (type->tp_init == object_init && ((((PyTupleObject *)(args))->ob_size) ||
             (kwds && (_PyExt_GetObjType((PyObject *)((kwds))) == (&PyDict_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((kwds))), (&PyDict_Type))) && PyDict_Size(kwds)))) {
                PyErr_SetString(PyExc_TypeError,
                                "default __new__ takes no parameters");
                return ((void *)0);
        }
        return type->tp_alloc(type, 0);
}

static void
object_dealloc(PyObject *self)
{
        _PyExt_GetObjType((PyObject *)(self))->tp_free(self);
}

static PyObject *
object_repr(PyObject *self)
{
        PyTypeObject *type;
        PyObject *mod, *name, *rtn;

        type = _PyExt_GetObjType((PyObject *)(self));
        mod = type_module(type, ((void *)0));
        if (mod == ((void *)0))
                PyErr_Clear();
        else if (!(_PyExt_GetObjType((PyObject *)((mod))) == (&PyString_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((mod))), (&PyString_Type)))) {
                if ( --(mod)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(mod))))->tp_dealloc)((PyObject *)((PyObject *)(mod))));
                mod = ((void *)0);
        }
        name = type_name(type, ((void *)0));
        if (name == ((void *)0))
                return ((void *)0);
        if (mod != ((void *)0) && strcmp((((PyStringObject *)(mod))->ob_sval), "__builtin__"))
                rtn = PyString_FromFormat("<%s.%s object at %p>",
                                          (((PyStringObject *)(mod))->ob_sval),
                                          (((PyStringObject *)(name))->ob_sval),
                                          self);
        else
                rtn = PyString_FromFormat("<%s object at %p>",
                                          type->tp_name, self);
        if ((mod) == ((void *)0)) ; else if ( --(mod)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(mod))))->tp_dealloc)((PyObject *)((PyObject *)(mod))));
        if ( --(name)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(name))))->tp_dealloc)((PyObject *)((PyObject *)(name))));
        return rtn;
}

static PyObject *
object_str(PyObject *self)
{
        unaryfunc f;

        f = _PyExt_GetObjType((PyObject *)(self))->tp_repr;
        if (f == ((void *)0))
                f = object_repr;
        return f(self);
}

static long
object_hash(PyObject *self)
{
        return _Py_HashPointer(self);
}

static PyObject *
object_get_class(PyObject *self, void *closure)
{
        ( (_PyExt_GetObjType((PyObject *)(self)))->ob_refcnt++);
        return (PyObject *)(_PyExt_GetObjType((PyObject *)(self)));
}

static int
equiv_structs(PyTypeObject *a, PyTypeObject *b)
{
        return a == b ||
               (a != ((void *)0) &&
                b != ((void *)0) &&
                a->tp_basicsize == b->tp_basicsize &&
                a->tp_itemsize == b->tp_itemsize &&
                a->tp_dictoffset == b->tp_dictoffset &&
                a->tp_weaklistoffset == b->tp_weaklistoffset &&
                ((a->tp_flags & (1L<<14)) ==
                 (b->tp_flags & (1L<<14))));
}

static int
same_slots_added(PyTypeObject *a, PyTypeObject *b)
{
        PyTypeObject *base = a->tp_base;
        int size;

        if (base != b->tp_base)
                return 0;
        if (equiv_structs(a, base) && equiv_structs(b, base))
                return 1;
        size = base->tp_basicsize;
        if (a->tp_dictoffset == size && b->tp_dictoffset == size)
                size += sizeof(PyObject *);
        if (a->tp_weaklistoffset == size && b->tp_weaklistoffset == size)
                size += sizeof(PyObject *);
        return size == a->tp_basicsize && size == b->tp_basicsize;
}

static int
compatible_for_assignment(PyTypeObject* old, PyTypeObject* new, char* attr)
{
        PyTypeObject *newbase, *oldbase;

        if (new->tp_dealloc != old->tp_dealloc ||
            new->tp_free != old->tp_free)
        {
                PyErr_Format(PyExc_TypeError,
                             "%s assignment: "
                             "'%s' deallocator differs from '%s'",
                             attr,
                             new->tp_name,
                             old->tp_name);
                return 0;
        }
        newbase = new;
        oldbase = old;
        while (equiv_structs(newbase, newbase->tp_base))
                newbase = newbase->tp_base;
        while (equiv_structs(oldbase, oldbase->tp_base))
                oldbase = oldbase->tp_base;
        if (newbase != oldbase &&
            (newbase->tp_base != oldbase->tp_base ||
             !same_slots_added(newbase, oldbase))) {
                PyErr_Format(PyExc_TypeError,
                             "%s assignment: "
                             "'%s' object layout differs from '%s'",
                             attr,
                             new->tp_name,
                             old->tp_name);
                return 0;
        }

        return 1;
}

static int
object_set_class(PyObject *self, PyObject *value, void *closure)
{
        PyTypeObject *old = _PyExt_GetObjType((PyObject *)(self));
        PyTypeObject *new;

        if (value == ((void *)0)) {
                PyErr_SetString(PyExc_TypeError,
                                "can't delete __class__ attribute");
                return -1;
        }
        if (!(_PyExt_GetObjType((PyObject *)((value))) == (&PyType_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((value))), (&PyType_Type)))) {
                PyErr_Format(PyExc_TypeError,
                  "__class__ must be set to new-style class, not '%s' object",
                  _PyExt_GetObjType((PyObject *)(value))->tp_name);
                return -1;
        }
        new = (PyTypeObject *)value;
        if (!(new->tp_flags & (1L<<9)) ||
            !(old->tp_flags & (1L<<9)))
        {
                PyErr_Format(PyExc_TypeError,
                             "__class__ assignment: only for heap types");
                return -1;
        }
        if (compatible_for_assignment(new, old, "__class__")) {
                ( (new)->ob_refcnt++);
                _PyExt_SetObjType((PyObject *)(self), new);
                if ( --(old)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(old))))->tp_dealloc)((PyObject *)((PyObject *)(old))));
                return 0;
        }
        else {
                return -1;
        }
}

static PyGetSetDef object_getsets__data[] __attribute__((section(".discard.data"), used)) = {
        {"__class__", object_get_class, object_set_class,
         "the object's class"},
        {0}
};
extern PyGetSetDef object_getsets[sizeof object_getsets__data / sizeof object_getsets__data[0]];
static PyObject *
import_copy_reg(void)
{
        extern PyObject * copy_reg_str __asm__("D_0042D768");

        if (!copy_reg_str) {
                copy_reg_str = PyString_InternFromString("copy_reg");
                if (copy_reg_str == ((void *)0))
                        return ((void *)0);
        }

        return PyImport_Import(copy_reg_str);
}

static PyObject *
slotnames(PyObject *cls)
{
        PyObject *clsdict;
        PyObject *copy_reg;
        PyObject *slotnames;

        if (!(_PyExt_GetObjType((PyObject *)((cls))) == (&PyType_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((cls))), (&PyType_Type)))) {
                ( ((&_Py_NoneStruct))->ob_refcnt++);
                return (&_Py_NoneStruct);
        }

        clsdict = ((PyTypeObject *)cls)->tp_dict;
        slotnames = PyDict_GetItemString(clsdict, "__slotnames__");
        if (slotnames != ((void *)0)) {
                ( (slotnames)->ob_refcnt++);
                return slotnames;
        }

        copy_reg = import_copy_reg();
        if (copy_reg == ((void *)0))
                return ((void *)0);

        slotnames = PyObject_CallMethod(copy_reg, "_slotnames", "O", cls);
        if ( --(copy_reg)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(copy_reg))))->tp_dealloc)((PyObject *)((PyObject *)(copy_reg))));
        if (slotnames != ((void *)0) &&
            slotnames != (&_Py_NoneStruct) &&
            !(_PyExt_GetObjType((PyObject *)((slotnames))) == (&PyList_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((slotnames))), (&PyList_Type))))
        {
                PyErr_SetString(PyExc_TypeError,
                        "copy_reg._slotnames didn't return a list or None");
                if ( --(slotnames)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(slotnames))))->tp_dealloc)((PyObject *)((PyObject *)(slotnames))));
                slotnames = ((void *)0);
        }

        return slotnames;
}

static PyObject *
reduce_2(PyObject *obj)
{
        PyObject *cls, *getnewargs;
        PyObject *args = ((void *)0), *args2 = ((void *)0);
        PyObject *getstate = ((void *)0), *state = ((void *)0), *names = ((void *)0);
        PyObject *slots = ((void *)0), *listitems = ((void *)0), *dictitems = ((void *)0);
        PyObject *copy_reg = ((void *)0), *newobj = ((void *)0), *res = ((void *)0);
        int i, n;

        cls = PyObject_GetAttrString(obj, "__class__");
        if (cls == ((void *)0))
                return ((void *)0);

        getnewargs = PyObject_GetAttrString(obj, "__getnewargs__");
        if (getnewargs != ((void *)0)) {
                args = PyObject_CallObject(getnewargs, ((void *)0));
                if ( --(getnewargs)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(getnewargs))))->tp_dealloc)((PyObject *)((PyObject *)(getnewargs))));
                if (args != ((void *)0) && !(_PyExt_GetObjType((PyObject *)((args))) == (&PyTuple_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((args))), (&PyTuple_Type)))) {
                        PyErr_SetString(PyExc_TypeError,
                                "__getnewargs__ should return a tuple");
                        goto end;
                }
        }
        else {
                PyErr_Clear();
                args = PyTuple_New(0);
        }
        if (args == ((void *)0))
                goto end;

        getstate = PyObject_GetAttrString(obj, "__getstate__");
        if (getstate != ((void *)0)) {
                state = PyObject_CallObject(getstate, ((void *)0));
                if ( --(getstate)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(getstate))))->tp_dealloc)((PyObject *)((PyObject *)(getstate))));
                if (state == ((void *)0))
                        goto end;
        }
        else {
                PyErr_Clear();
                state = PyObject_GetAttrString(obj, "__dict__");
                if (state == ((void *)0)) {
                        PyErr_Clear();
                        state = (&_Py_NoneStruct);
                        ( (state)->ob_refcnt++);
                }
                names = slotnames(cls);
                if (names == ((void *)0))
                        goto end;
                if (names != (&_Py_NoneStruct)) {
                        ((void)0);
                        slots = PyDict_New();
                        if (slots == ((void *)0))
                                goto end;
                        n = 0;



                        for (i = 0; i < (((PyListObject *)(names))->ob_size); i++) {
                                PyObject *name, *value;
                                name = (((PyListObject *)(names))->ob_item[i]);
                                value = PyObject_GetAttr(obj, name);
                                if (value == ((void *)0))
                                        PyErr_Clear();
                                else {
                                        int err = PyDict_SetItem(slots, name,
                                                                 value);
                                        if ( --(value)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(value))))->tp_dealloc)((PyObject *)((PyObject *)(value))));
                                        if (err)
                                                goto end;
                                        n++;
                                }
                        }
                        if (n) {
                                state = Py_BuildValue("(NO)", state, slots);
                                if (state == ((void *)0))
                                        goto end;
                        }
                }
        }

        if (!(_PyExt_GetObjType((PyObject *)((obj))) == (&PyList_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((obj))), (&PyList_Type)))) {
                listitems = (&_Py_NoneStruct);
                ( (listitems)->ob_refcnt++);
        }
        else {
                listitems = PyObject_GetIter(obj);
                if (listitems == ((void *)0))
                        goto end;
        }

        if (!(_PyExt_GetObjType((PyObject *)((obj))) == (&PyDict_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((obj))), (&PyDict_Type)))) {
                dictitems = (&_Py_NoneStruct);
                ( (dictitems)->ob_refcnt++);
        }
        else {
                dictitems = PyObject_CallMethod(obj, "iteritems", "");
                if (dictitems == ((void *)0))
                        goto end;
        }

        copy_reg = import_copy_reg();
        if (copy_reg == ((void *)0))
                goto end;
        newobj = PyObject_GetAttrString(copy_reg, "__newobj__");
        if (newobj == ((void *)0))
                goto end;

        n = (((PyTupleObject *)(args))->ob_size);
        args2 = PyTuple_New(n+1);
        if (args2 == ((void *)0))
                goto end;
        (((PyTupleObject *)(args2))->ob_item[0] = cls);
        cls = ((void *)0);
        for (i = 0; i < n; i++) {
                PyObject *v = (((PyTupleObject *)(args))->ob_item[i]);
                ( (v)->ob_refcnt++);
                (((PyTupleObject *)(args2))->ob_item[i+1] = v);
        }

        res = PyTuple_Pack(5, newobj, args2, state, listitems, dictitems);

  end:
        if ((cls) == ((void *)0)) ; else if ( --(cls)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(cls))))->tp_dealloc)((PyObject *)((PyObject *)(cls))));
        if ((args) == ((void *)0)) ; else if ( --(args)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(args))))->tp_dealloc)((PyObject *)((PyObject *)(args))));
        if ((args2) == ((void *)0)) ; else if ( --(args2)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(args2))))->tp_dealloc)((PyObject *)((PyObject *)(args2))));
        if ((slots) == ((void *)0)) ; else if ( --(slots)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(slots))))->tp_dealloc)((PyObject *)((PyObject *)(slots))));
        if ((state) == ((void *)0)) ; else if ( --(state)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(state))))->tp_dealloc)((PyObject *)((PyObject *)(state))));
        if ((names) == ((void *)0)) ; else if ( --(names)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(names))))->tp_dealloc)((PyObject *)((PyObject *)(names))));
        if ((listitems) == ((void *)0)) ; else if ( --(listitems)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(listitems))))->tp_dealloc)((PyObject *)((PyObject *)(listitems))));
        if ((dictitems) == ((void *)0)) ; else if ( --(dictitems)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(dictitems))))->tp_dealloc)((PyObject *)((PyObject *)(dictitems))));
        if ((copy_reg) == ((void *)0)) ; else if ( --(copy_reg)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(copy_reg))))->tp_dealloc)((PyObject *)((PyObject *)(copy_reg))));
        if ((newobj) == ((void *)0)) ; else if ( --(newobj)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(newobj))))->tp_dealloc)((PyObject *)((PyObject *)(newobj))));
        return res;
}

static PyObject *
object_reduce_ex(PyObject *self, PyObject *args)
{

        PyObject *reduce, *copy_reg, *res;
        int proto = 0;

        if (!PyArg_ParseTuple(args, "|i:__reduce_ex__", &proto))
                return ((void *)0);

        reduce = PyObject_GetAttrString(self, "__reduce__");
        if (reduce == ((void *)0))
                PyErr_Clear();
        else {
                PyObject *cls, *clsreduce, *objreduce;
                int override;
                cls = PyObject_GetAttrString(self, "__class__");
                if (cls == ((void *)0)) {
                        if ( --(reduce)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(reduce))))->tp_dealloc)((PyObject *)((PyObject *)(reduce))));
                        return ((void *)0);
                }
                clsreduce = PyObject_GetAttrString(cls, "__reduce__");
                if ( --(cls)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(cls))))->tp_dealloc)((PyObject *)((PyObject *)(cls))));
                if (clsreduce == ((void *)0)) {
                        if ( --(reduce)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(reduce))))->tp_dealloc)((PyObject *)((PyObject *)(reduce))));
                        return ((void *)0);
                }
                objreduce = PyDict_GetItemString(PyBaseObject_Type.tp_dict,
                                                 "__reduce__");
                override = (clsreduce != objreduce);
                if ( --(clsreduce)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(clsreduce))))->tp_dealloc)((PyObject *)((PyObject *)(clsreduce))));
                if (override) {
                        res = PyObject_CallObject(reduce, ((void *)0));
                        if ( --(reduce)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(reduce))))->tp_dealloc)((PyObject *)((PyObject *)(reduce))));
                        return res;
                }
                else
                        if ( --(reduce)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(reduce))))->tp_dealloc)((PyObject *)((PyObject *)(reduce))));
        }

        if (proto >= 2)
                return reduce_2(self);

        copy_reg = import_copy_reg();
        if (!copy_reg)
                return ((void *)0);

        res = PyEval_CallMethod(copy_reg, "_reduce_ex", "(Oi)", self, proto);
        if ( --(copy_reg)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(copy_reg))))->tp_dealloc)((PyObject *)((PyObject *)(copy_reg))));

        return res;
}

static PyMethodDef object_methods__data[] __attribute__((section(".discard.data"), used)) = {
        {"__reduce_ex__", object_reduce_ex, 0x0001,
         "helper for pickle"},
        {"__reduce__", object_reduce_ex, 0x0001,
         "helper for pickle"},
        {0}
};
extern PyMethodDef object_methods[sizeof object_methods__data / sizeof object_methods__data[0]];


static PyTypeObject PyBaseObject_Type__data __attribute__((section(".discard.data"), used)) = {
        1, &PyType_Type,
        0,
        "object",
        sizeof(PyObject),
        0,
        (destructor)object_dealloc,
        0,
        0,
        0,
        0,
        object_repr,
        0,
        0,
        0,
        object_hash,
        0,
        object_str,
        PyObject_GenericGetAttr,
        PyObject_GenericSetAttr,
        0,
        ( (1L<<0) | (1L<<1) | (1L<<3) | (1L<<5) | (1L<<6) | (1L<<7) | (1L<<8) | 0 | 0) | (1L<<10),
        "The most base type",
        0,
        0,
        0,
        0,
        0,
        0,
        object_methods,
        0,
        object_getsets,
        0,
        0,
        0,
        0,
        0,
        object_init,
        PyType_GenericAlloc,
        object_new,
        PyObject_Free,
};
extern PyTypeObject PyBaseObject_Type;




static int
add_methods(PyTypeObject *type, PyMethodDef *meth)
{
        PyObject *dict = type->tp_dict;

        for (; meth->ml_name != ((void *)0); meth++) {
                PyObject *descr;
                if (PyDict_GetItemString(dict, meth->ml_name) &&
                        !(meth->ml_flags & 0x0040))
                                continue;
                if (meth->ml_flags & 0x0010) {
                        if (meth->ml_flags & 0x0020) {
                                PyErr_SetString(PyExc_ValueError,
                                     "method cannot be both class and static");
                                return -1;
                        }
                        descr = PyDescr_NewClassMethod(type, meth);
                }
                else if (meth->ml_flags & 0x0020) {
                        PyObject *cfunc = PyCFunction_NewEx((meth), (((void *)0)), ((void *)0));
                        if (cfunc == ((void *)0))
                                return -1;
                        descr = PyStaticMethod_New(cfunc);
                        if ( --(cfunc)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(cfunc))))->tp_dealloc)((PyObject *)((PyObject *)(cfunc))));
                }
                else {
                        descr = PyDescr_NewMethod(type, meth);
                }
                if (descr == ((void *)0))
                        return -1;
                if (PyDict_SetItemString(dict, meth->ml_name, descr) < 0)
                        return -1;
                if ( --(descr)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(descr))))->tp_dealloc)((PyObject *)((PyObject *)(descr))));
        }
        return 0;
}

static int
add_members(PyTypeObject *type, PyMemberDef *memb)
{
        PyObject *dict = type->tp_dict;

        for (; memb->name != ((void *)0); memb++) {
                PyObject *descr;
                if (PyDict_GetItemString(dict, memb->name))
                        continue;
                descr = PyDescr_NewMember(type, memb);
                if (descr == ((void *)0))
                        return -1;
                if (PyDict_SetItemString(dict, memb->name, descr) < 0)
                        return -1;
                if ( --(descr)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(descr))))->tp_dealloc)((PyObject *)((PyObject *)(descr))));
        }
        return 0;
}

static int
add_getset(PyTypeObject *type, PyGetSetDef *gsp)
{
        PyObject *dict = type->tp_dict;

        for (; gsp->name != ((void *)0); gsp++) {
                PyObject *descr;
                if (PyDict_GetItemString(dict, gsp->name))
                        continue;
                descr = PyDescr_NewGetSet(type, gsp);

                if (descr == ((void *)0))
                        return -1;
                if (PyDict_SetItemString(dict, gsp->name, descr) < 0)
                        return -1;
                if ( --(descr)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(descr))))->tp_dealloc)((PyObject *)((PyObject *)(descr))));
        }
        return 0;
}

static void
inherit_special(PyTypeObject *type, PyTypeObject *base)
{
        int oldsize, newsize;


        if (!type->tp_as_buffer && base->tp_as_buffer) {
                type->tp_flags &= ~(1L<<0);
                type->tp_flags |=
                        base->tp_flags & (1L<<0);
        }
        if (!type->tp_as_sequence && base->tp_as_sequence) {
                type->tp_flags &= ~(1L<<1);
                type->tp_flags |= base->tp_flags & (1L<<1);
        }
        if ((type->tp_flags & (1L<<3)) !=
            (base->tp_flags & (1L<<3))) {
                if ((!type->tp_as_number && base->tp_as_number) ||
                    (!type->tp_as_sequence && base->tp_as_sequence)) {
                        type->tp_flags &= ~(1L<<3);
                        if (!type->tp_as_number && !type->tp_as_sequence) {
                                type->tp_flags |= base->tp_flags &
                                        (1L<<3);
                        }
                }

        }
        if (!type->tp_as_number && base->tp_as_number) {
                type->tp_flags &= ~(1L<<4);
                type->tp_flags |= base->tp_flags & (1L<<4);
        }


        oldsize = base->tp_basicsize;
        newsize = type->tp_basicsize ? type->tp_basicsize : oldsize;
        if (!(type->tp_flags & (1L<<14)) &&
            (base->tp_flags & (1L<<14)) &&
            (type->tp_flags & (1L<<5) ) &&
            (!type->tp_traverse && !type->tp_clear)) {
                type->tp_flags |= (1L<<14);
                if (type->tp_traverse == ((void *)0))
                        type->tp_traverse = base->tp_traverse;
                if (type->tp_clear == ((void *)0))
                        type->tp_clear = base->tp_clear;
        }
        if (type->tp_flags & base->tp_flags & (1L<<8)) {
                if (base != &PyBaseObject_Type ||
                    (type->tp_flags & (1L<<9))) {
                        if (type->tp_new == ((void *)0))
                                type->tp_new = base->tp_new;
                }
        }
        type->tp_basicsize = newsize;







        if (type->tp_itemsize == 0) type->tp_itemsize = base->tp_itemsize;
        if (type->tp_flags & base->tp_flags & (1L<<6)) {
                if (type->tp_weaklistoffset == 0) type->tp_weaklistoffset = base->tp_weaklistoffset;
        }
        if (type->tp_flags & base->tp_flags & (1L<<8)) {
                if (type->tp_dictoffset == 0) type->tp_dictoffset = base->tp_dictoffset;
        }
}

static void
inherit_slots(PyTypeObject *type, PyTypeObject *base)
{
        PyTypeObject *basebase;
        if (type->tp_as_number != ((void *)0) && base->tp_as_number != ((void *)0)) {
                basebase = base->tp_base;
                if (basebase->tp_as_number == ((void *)0))
                        basebase = ((void *)0);
                if (!type->tp_as_number->nb_add && (base->tp_as_number->nb_add != 0 && (basebase == ((void *)0) || base->tp_as_number->nb_add != basebase->tp_as_number->nb_add))) type->tp_as_number->nb_add = base->tp_as_number->nb_add;
                if (!type->tp_as_number->nb_subtract && (base->tp_as_number->nb_subtract != 0 && (basebase == ((void *)0) || base->tp_as_number->nb_subtract != basebase->tp_as_number->nb_subtract))) type->tp_as_number->nb_subtract = base->tp_as_number->nb_subtract;
                if (!type->tp_as_number->nb_multiply && (base->tp_as_number->nb_multiply != 0 && (basebase == ((void *)0) || base->tp_as_number->nb_multiply != basebase->tp_as_number->nb_multiply))) type->tp_as_number->nb_multiply = base->tp_as_number->nb_multiply;
                if (!type->tp_as_number->nb_divide && (base->tp_as_number->nb_divide != 0 && (basebase == ((void *)0) || base->tp_as_number->nb_divide != basebase->tp_as_number->nb_divide))) type->tp_as_number->nb_divide = base->tp_as_number->nb_divide;
                if (!type->tp_as_number->nb_remainder && (base->tp_as_number->nb_remainder != 0 && (basebase == ((void *)0) || base->tp_as_number->nb_remainder != basebase->tp_as_number->nb_remainder))) type->tp_as_number->nb_remainder = base->tp_as_number->nb_remainder;
                if (!type->tp_as_number->nb_divmod && (base->tp_as_number->nb_divmod != 0 && (basebase == ((void *)0) || base->tp_as_number->nb_divmod != basebase->tp_as_number->nb_divmod))) type->tp_as_number->nb_divmod = base->tp_as_number->nb_divmod;
                if (!type->tp_as_number->nb_power && (base->tp_as_number->nb_power != 0 && (basebase == ((void *)0) || base->tp_as_number->nb_power != basebase->tp_as_number->nb_power))) type->tp_as_number->nb_power = base->tp_as_number->nb_power;
                if (!type->tp_as_number->nb_negative && (base->tp_as_number->nb_negative != 0 && (basebase == ((void *)0) || base->tp_as_number->nb_negative != basebase->tp_as_number->nb_negative))) type->tp_as_number->nb_negative = base->tp_as_number->nb_negative;
                if (!type->tp_as_number->nb_positive && (base->tp_as_number->nb_positive != 0 && (basebase == ((void *)0) || base->tp_as_number->nb_positive != basebase->tp_as_number->nb_positive))) type->tp_as_number->nb_positive = base->tp_as_number->nb_positive;
                if (!type->tp_as_number->nb_absolute && (base->tp_as_number->nb_absolute != 0 && (basebase == ((void *)0) || base->tp_as_number->nb_absolute != basebase->tp_as_number->nb_absolute))) type->tp_as_number->nb_absolute = base->tp_as_number->nb_absolute;
                if (!type->tp_as_number->nb_nonzero && (base->tp_as_number->nb_nonzero != 0 && (basebase == ((void *)0) || base->tp_as_number->nb_nonzero != basebase->tp_as_number->nb_nonzero))) type->tp_as_number->nb_nonzero = base->tp_as_number->nb_nonzero;
                if (!type->tp_as_number->nb_invert && (base->tp_as_number->nb_invert != 0 && (basebase == ((void *)0) || base->tp_as_number->nb_invert != basebase->tp_as_number->nb_invert))) type->tp_as_number->nb_invert = base->tp_as_number->nb_invert;
                if (!type->tp_as_number->nb_lshift && (base->tp_as_number->nb_lshift != 0 && (basebase == ((void *)0) || base->tp_as_number->nb_lshift != basebase->tp_as_number->nb_lshift))) type->tp_as_number->nb_lshift = base->tp_as_number->nb_lshift;
                if (!type->tp_as_number->nb_rshift && (base->tp_as_number->nb_rshift != 0 && (basebase == ((void *)0) || base->tp_as_number->nb_rshift != basebase->tp_as_number->nb_rshift))) type->tp_as_number->nb_rshift = base->tp_as_number->nb_rshift;
                if (!type->tp_as_number->nb_and && (base->tp_as_number->nb_and != 0 && (basebase == ((void *)0) || base->tp_as_number->nb_and != basebase->tp_as_number->nb_and))) type->tp_as_number->nb_and = base->tp_as_number->nb_and;
                if (!type->tp_as_number->nb_xor && (base->tp_as_number->nb_xor != 0 && (basebase == ((void *)0) || base->tp_as_number->nb_xor != basebase->tp_as_number->nb_xor))) type->tp_as_number->nb_xor = base->tp_as_number->nb_xor;
                if (!type->tp_as_number->nb_or && (base->tp_as_number->nb_or != 0 && (basebase == ((void *)0) || base->tp_as_number->nb_or != basebase->tp_as_number->nb_or))) type->tp_as_number->nb_or = base->tp_as_number->nb_or;
                if (!type->tp_as_number->nb_coerce && (base->tp_as_number->nb_coerce != 0 && (basebase == ((void *)0) || base->tp_as_number->nb_coerce != basebase->tp_as_number->nb_coerce))) type->tp_as_number->nb_coerce = base->tp_as_number->nb_coerce;
                if (!type->tp_as_number->nb_int && (base->tp_as_number->nb_int != 0 && (basebase == ((void *)0) || base->tp_as_number->nb_int != basebase->tp_as_number->nb_int))) type->tp_as_number->nb_int = base->tp_as_number->nb_int;
                if (!type->tp_as_number->nb_long && (base->tp_as_number->nb_long != 0 && (basebase == ((void *)0) || base->tp_as_number->nb_long != basebase->tp_as_number->nb_long))) type->tp_as_number->nb_long = base->tp_as_number->nb_long;
                if (!type->tp_as_number->nb_float && (base->tp_as_number->nb_float != 0 && (basebase == ((void *)0) || base->tp_as_number->nb_float != basebase->tp_as_number->nb_float))) type->tp_as_number->nb_float = base->tp_as_number->nb_float;
                if (!type->tp_as_number->nb_oct && (base->tp_as_number->nb_oct != 0 && (basebase == ((void *)0) || base->tp_as_number->nb_oct != basebase->tp_as_number->nb_oct))) type->tp_as_number->nb_oct = base->tp_as_number->nb_oct;
                if (!type->tp_as_number->nb_hex && (base->tp_as_number->nb_hex != 0 && (basebase == ((void *)0) || base->tp_as_number->nb_hex != basebase->tp_as_number->nb_hex))) type->tp_as_number->nb_hex = base->tp_as_number->nb_hex;
                if (!type->tp_as_number->nb_inplace_add && (base->tp_as_number->nb_inplace_add != 0 && (basebase == ((void *)0) || base->tp_as_number->nb_inplace_add != basebase->tp_as_number->nb_inplace_add))) type->tp_as_number->nb_inplace_add = base->tp_as_number->nb_inplace_add;
                if (!type->tp_as_number->nb_inplace_subtract && (base->tp_as_number->nb_inplace_subtract != 0 && (basebase == ((void *)0) || base->tp_as_number->nb_inplace_subtract != basebase->tp_as_number->nb_inplace_subtract))) type->tp_as_number->nb_inplace_subtract = base->tp_as_number->nb_inplace_subtract;
                if (!type->tp_as_number->nb_inplace_multiply && (base->tp_as_number->nb_inplace_multiply != 0 && (basebase == ((void *)0) || base->tp_as_number->nb_inplace_multiply != basebase->tp_as_number->nb_inplace_multiply))) type->tp_as_number->nb_inplace_multiply = base->tp_as_number->nb_inplace_multiply;
                if (!type->tp_as_number->nb_inplace_divide && (base->tp_as_number->nb_inplace_divide != 0 && (basebase == ((void *)0) || base->tp_as_number->nb_inplace_divide != basebase->tp_as_number->nb_inplace_divide))) type->tp_as_number->nb_inplace_divide = base->tp_as_number->nb_inplace_divide;
                if (!type->tp_as_number->nb_inplace_remainder && (base->tp_as_number->nb_inplace_remainder != 0 && (basebase == ((void *)0) || base->tp_as_number->nb_inplace_remainder != basebase->tp_as_number->nb_inplace_remainder))) type->tp_as_number->nb_inplace_remainder = base->tp_as_number->nb_inplace_remainder;
                if (!type->tp_as_number->nb_inplace_power && (base->tp_as_number->nb_inplace_power != 0 && (basebase == ((void *)0) || base->tp_as_number->nb_inplace_power != basebase->tp_as_number->nb_inplace_power))) type->tp_as_number->nb_inplace_power = base->tp_as_number->nb_inplace_power;
                if (!type->tp_as_number->nb_inplace_lshift && (base->tp_as_number->nb_inplace_lshift != 0 && (basebase == ((void *)0) || base->tp_as_number->nb_inplace_lshift != basebase->tp_as_number->nb_inplace_lshift))) type->tp_as_number->nb_inplace_lshift = base->tp_as_number->nb_inplace_lshift;
                if (!type->tp_as_number->nb_inplace_rshift && (base->tp_as_number->nb_inplace_rshift != 0 && (basebase == ((void *)0) || base->tp_as_number->nb_inplace_rshift != basebase->tp_as_number->nb_inplace_rshift))) type->tp_as_number->nb_inplace_rshift = base->tp_as_number->nb_inplace_rshift;
                if (!type->tp_as_number->nb_inplace_and && (base->tp_as_number->nb_inplace_and != 0 && (basebase == ((void *)0) || base->tp_as_number->nb_inplace_and != basebase->tp_as_number->nb_inplace_and))) type->tp_as_number->nb_inplace_and = base->tp_as_number->nb_inplace_and;
                if (!type->tp_as_number->nb_inplace_xor && (base->tp_as_number->nb_inplace_xor != 0 && (basebase == ((void *)0) || base->tp_as_number->nb_inplace_xor != basebase->tp_as_number->nb_inplace_xor))) type->tp_as_number->nb_inplace_xor = base->tp_as_number->nb_inplace_xor;
                if (!type->tp_as_number->nb_inplace_or && (base->tp_as_number->nb_inplace_or != 0 && (basebase == ((void *)0) || base->tp_as_number->nb_inplace_or != basebase->tp_as_number->nb_inplace_or))) type->tp_as_number->nb_inplace_or = base->tp_as_number->nb_inplace_or;
                if (base->tp_flags & (1L<<4)) {
                        if (!type->tp_as_number->nb_true_divide && (base->tp_as_number->nb_true_divide != 0 && (basebase == ((void *)0) || base->tp_as_number->nb_true_divide != basebase->tp_as_number->nb_true_divide))) type->tp_as_number->nb_true_divide = base->tp_as_number->nb_true_divide;
                        if (!type->tp_as_number->nb_floor_divide && (base->tp_as_number->nb_floor_divide != 0 && (basebase == ((void *)0) || base->tp_as_number->nb_floor_divide != basebase->tp_as_number->nb_floor_divide))) type->tp_as_number->nb_floor_divide = base->tp_as_number->nb_floor_divide;
                        if (!type->tp_as_number->nb_inplace_true_divide && (base->tp_as_number->nb_inplace_true_divide != 0 && (basebase == ((void *)0) || base->tp_as_number->nb_inplace_true_divide != basebase->tp_as_number->nb_inplace_true_divide))) type->tp_as_number->nb_inplace_true_divide = base->tp_as_number->nb_inplace_true_divide;
                        if (!type->tp_as_number->nb_inplace_floor_divide && (base->tp_as_number->nb_inplace_floor_divide != 0 && (basebase == ((void *)0) || base->tp_as_number->nb_inplace_floor_divide != basebase->tp_as_number->nb_inplace_floor_divide))) type->tp_as_number->nb_inplace_floor_divide = base->tp_as_number->nb_inplace_floor_divide;
                }
        }

        if (type->tp_as_sequence != ((void *)0) && base->tp_as_sequence != ((void *)0)) {
                basebase = base->tp_base;
                if (basebase->tp_as_sequence == ((void *)0))
                        basebase = ((void *)0);
                if (!type->tp_as_sequence->sq_length && (base->tp_as_sequence->sq_length != 0 && (basebase == ((void *)0) || base->tp_as_sequence->sq_length != basebase->tp_as_sequence->sq_length))) type->tp_as_sequence->sq_length = base->tp_as_sequence->sq_length;
                if (!type->tp_as_sequence->sq_concat && (base->tp_as_sequence->sq_concat != 0 && (basebase == ((void *)0) || base->tp_as_sequence->sq_concat != basebase->tp_as_sequence->sq_concat))) type->tp_as_sequence->sq_concat = base->tp_as_sequence->sq_concat;
                if (!type->tp_as_sequence->sq_repeat && (base->tp_as_sequence->sq_repeat != 0 && (basebase == ((void *)0) || base->tp_as_sequence->sq_repeat != basebase->tp_as_sequence->sq_repeat))) type->tp_as_sequence->sq_repeat = base->tp_as_sequence->sq_repeat;
                if (!type->tp_as_sequence->sq_item && (base->tp_as_sequence->sq_item != 0 && (basebase == ((void *)0) || base->tp_as_sequence->sq_item != basebase->tp_as_sequence->sq_item))) type->tp_as_sequence->sq_item = base->tp_as_sequence->sq_item;
                if (!type->tp_as_sequence->sq_slice && (base->tp_as_sequence->sq_slice != 0 && (basebase == ((void *)0) || base->tp_as_sequence->sq_slice != basebase->tp_as_sequence->sq_slice))) type->tp_as_sequence->sq_slice = base->tp_as_sequence->sq_slice;
                if (!type->tp_as_sequence->sq_ass_item && (base->tp_as_sequence->sq_ass_item != 0 && (basebase == ((void *)0) || base->tp_as_sequence->sq_ass_item != basebase->tp_as_sequence->sq_ass_item))) type->tp_as_sequence->sq_ass_item = base->tp_as_sequence->sq_ass_item;
                if (!type->tp_as_sequence->sq_ass_slice && (base->tp_as_sequence->sq_ass_slice != 0 && (basebase == ((void *)0) || base->tp_as_sequence->sq_ass_slice != basebase->tp_as_sequence->sq_ass_slice))) type->tp_as_sequence->sq_ass_slice = base->tp_as_sequence->sq_ass_slice;
                if (!type->tp_as_sequence->sq_contains && (base->tp_as_sequence->sq_contains != 0 && (basebase == ((void *)0) || base->tp_as_sequence->sq_contains != basebase->tp_as_sequence->sq_contains))) type->tp_as_sequence->sq_contains = base->tp_as_sequence->sq_contains;
                if (!type->tp_as_sequence->sq_inplace_concat && (base->tp_as_sequence->sq_inplace_concat != 0 && (basebase == ((void *)0) || base->tp_as_sequence->sq_inplace_concat != basebase->tp_as_sequence->sq_inplace_concat))) type->tp_as_sequence->sq_inplace_concat = base->tp_as_sequence->sq_inplace_concat;
                if (!type->tp_as_sequence->sq_inplace_repeat && (base->tp_as_sequence->sq_inplace_repeat != 0 && (basebase == ((void *)0) || base->tp_as_sequence->sq_inplace_repeat != basebase->tp_as_sequence->sq_inplace_repeat))) type->tp_as_sequence->sq_inplace_repeat = base->tp_as_sequence->sq_inplace_repeat;
        }

        if (type->tp_as_mapping != ((void *)0) && base->tp_as_mapping != ((void *)0)) {
                basebase = base->tp_base;
                if (basebase->tp_as_mapping == ((void *)0))
                        basebase = ((void *)0);
                if (!type->tp_as_mapping->mp_length && (base->tp_as_mapping->mp_length != 0 && (basebase == ((void *)0) || base->tp_as_mapping->mp_length != basebase->tp_as_mapping->mp_length))) type->tp_as_mapping->mp_length = base->tp_as_mapping->mp_length;
                if (!type->tp_as_mapping->mp_subscript && (base->tp_as_mapping->mp_subscript != 0 && (basebase == ((void *)0) || base->tp_as_mapping->mp_subscript != basebase->tp_as_mapping->mp_subscript))) type->tp_as_mapping->mp_subscript = base->tp_as_mapping->mp_subscript;
                if (!type->tp_as_mapping->mp_ass_subscript && (base->tp_as_mapping->mp_ass_subscript != 0 && (basebase == ((void *)0) || base->tp_as_mapping->mp_ass_subscript != basebase->tp_as_mapping->mp_ass_subscript))) type->tp_as_mapping->mp_ass_subscript = base->tp_as_mapping->mp_ass_subscript;
        }

        if (type->tp_as_buffer != ((void *)0) && base->tp_as_buffer != ((void *)0)) {
                basebase = base->tp_base;
                if (basebase->tp_as_buffer == ((void *)0))
                        basebase = ((void *)0);
                if (!type->tp_as_buffer->bf_getreadbuffer && (base->tp_as_buffer->bf_getreadbuffer != 0 && (basebase == ((void *)0) || base->tp_as_buffer->bf_getreadbuffer != basebase->tp_as_buffer->bf_getreadbuffer))) type->tp_as_buffer->bf_getreadbuffer = base->tp_as_buffer->bf_getreadbuffer;
                if (!type->tp_as_buffer->bf_getwritebuffer && (base->tp_as_buffer->bf_getwritebuffer != 0 && (basebase == ((void *)0) || base->tp_as_buffer->bf_getwritebuffer != basebase->tp_as_buffer->bf_getwritebuffer))) type->tp_as_buffer->bf_getwritebuffer = base->tp_as_buffer->bf_getwritebuffer;
                if (!type->tp_as_buffer->bf_getsegcount && (base->tp_as_buffer->bf_getsegcount != 0 && (basebase == ((void *)0) || base->tp_as_buffer->bf_getsegcount != basebase->tp_as_buffer->bf_getsegcount))) type->tp_as_buffer->bf_getsegcount = base->tp_as_buffer->bf_getsegcount;
                if (!type->tp_as_buffer->bf_getcharbuffer && (base->tp_as_buffer->bf_getcharbuffer != 0 && (basebase == ((void *)0) || base->tp_as_buffer->bf_getcharbuffer != basebase->tp_as_buffer->bf_getcharbuffer))) type->tp_as_buffer->bf_getcharbuffer = base->tp_as_buffer->bf_getcharbuffer;
        }

        basebase = base->tp_base;

        if (!type->tp_dealloc && (base->tp_dealloc != 0 && (basebase == ((void *)0) || base->tp_dealloc != basebase->tp_dealloc))) type->tp_dealloc = base->tp_dealloc;
        if (!type->tp_print && (base->tp_print != 0 && (basebase == ((void *)0) || base->tp_print != basebase->tp_print))) type->tp_print = base->tp_print;
        if (type->tp_getattr == ((void *)0) && type->tp_getattro == ((void *)0)) {
                type->tp_getattr = base->tp_getattr;
                type->tp_getattro = base->tp_getattro;
        }
        if (type->tp_setattr == ((void *)0) && type->tp_setattro == ((void *)0)) {
                type->tp_setattr = base->tp_setattr;
                type->tp_setattro = base->tp_setattro;
        }

        if (!type->tp_repr && (base->tp_repr != 0 && (basebase == ((void *)0) || base->tp_repr != basebase->tp_repr))) type->tp_repr = base->tp_repr;

        if (!type->tp_call && (base->tp_call != 0 && (basebase == ((void *)0) || base->tp_call != basebase->tp_call))) type->tp_call = base->tp_call;
        if (!type->tp_str && (base->tp_str != 0 && (basebase == ((void *)0) || base->tp_str != basebase->tp_str))) type->tp_str = base->tp_str;
        if (type->tp_flags & base->tp_flags & (1L<<5)) {
                if (type->tp_compare == ((void *)0) &&
                    type->tp_richcompare == ((void *)0) &&
                    type->tp_hash == ((void *)0))
                {
                        type->tp_compare = base->tp_compare;
                        type->tp_richcompare = base->tp_richcompare;
                        type->tp_hash = base->tp_hash;
                }
        }
        else {
                if (!type->tp_compare && (base->tp_compare != 0 && (basebase == ((void *)0) || base->tp_compare != basebase->tp_compare))) type->tp_compare = base->tp_compare;
        }
        if (type->tp_flags & base->tp_flags & (1L<<7)) {
                if (!type->tp_iter && (base->tp_iter != 0 && (basebase == ((void *)0) || base->tp_iter != basebase->tp_iter))) type->tp_iter = base->tp_iter;
                if (!type->tp_iternext && (base->tp_iternext != 0 && (basebase == ((void *)0) || base->tp_iternext != basebase->tp_iternext))) type->tp_iternext = base->tp_iternext;
        }
        if (type->tp_flags & base->tp_flags & (1L<<8)) {
                if (!type->tp_descr_get && (base->tp_descr_get != 0 && (basebase == ((void *)0) || base->tp_descr_get != basebase->tp_descr_get))) type->tp_descr_get = base->tp_descr_get;
                if (!type->tp_descr_set && (base->tp_descr_set != 0 && (basebase == ((void *)0) || base->tp_descr_set != basebase->tp_descr_set))) type->tp_descr_set = base->tp_descr_set;
                if (!type->tp_dictoffset && (base->tp_dictoffset != 0 && (basebase == ((void *)0) || base->tp_dictoffset != basebase->tp_dictoffset))) type->tp_dictoffset = base->tp_dictoffset;
                if (!type->tp_init && (base->tp_init != 0 && (basebase == ((void *)0) || base->tp_init != basebase->tp_init))) type->tp_init = base->tp_init;
                if (!type->tp_alloc && (base->tp_alloc != 0 && (basebase == ((void *)0) || base->tp_alloc != basebase->tp_alloc))) type->tp_alloc = base->tp_alloc;
                if (!type->tp_is_gc && (base->tp_is_gc != 0 && (basebase == ((void *)0) || base->tp_is_gc != basebase->tp_is_gc))) type->tp_is_gc = base->tp_is_gc;
                if ((type->tp_flags & (1L<<14)) ==
                    (base->tp_flags & (1L<<14))) {

                        if (!type->tp_free && (base->tp_free != 0 && (basebase == ((void *)0) || base->tp_free != basebase->tp_free))) type->tp_free = base->tp_free;
                }
                else if ((type->tp_flags & (1L<<14)) &&
                         type->tp_free == ((void *)0) &&
                         base->tp_free == PyObject_Free) {





                        type->tp_free = PyObject_GC_Del;
                }



        }
}

static int add_operators(PyTypeObject *);

int
PyType_Ready(PyTypeObject *type)
{
        PyObject *dict, *bases;
        PyTypeObject *base;
        int i, n;

        if (type->tp_flags & (1L<<12)) {
                ((void)0);
                return 0;
        }
        ((void)0);

        type->tp_flags |= (1L<<13);
        base = type->tp_base;
        if (base == ((void *)0) && type != &PyBaseObject_Type) {
                base = type->tp_base = &PyBaseObject_Type;
                ( (base)->ob_refcnt++);
        }


        if (base && base->tp_dict == ((void *)0)) {
                if (PyType_Ready(base) < 0)
                        goto error;
        }




        if (_PyExt_GetObjType((PyObject *)(type)) == ((void *)0))
                _PyExt_SetObjType((PyObject *)(type), _PyExt_GetObjType((PyObject *)(base)));


        bases = type->tp_bases;
        if (bases == ((void *)0)) {
                if (base == ((void *)0))
                        bases = PyTuple_New(0);
                else
                        bases = PyTuple_Pack(1, base);
                if (bases == ((void *)0))
                        goto error;
                type->tp_bases = bases;
        }


        dict = type->tp_dict;
        if (dict == ((void *)0)) {
                dict = PyDict_New();
                if (dict == ((void *)0))
                        goto error;
                type->tp_dict = dict;
        }


        if (add_operators(type) < 0)
                goto error;
        if (type->tp_methods != ((void *)0)) {
                if (add_methods(type, type->tp_methods) < 0)
                        goto error;
        }
        if (type->tp_members != ((void *)0)) {
                if (add_members(type, type->tp_members) < 0)
                        goto error;
        }
        if (type->tp_getset != ((void *)0)) {
                if (add_getset(type, type->tp_getset) < 0)
                        goto error;
        }


        if (mro_internal(type) < 0) {
                goto error;
        }


        if (type->tp_base != ((void *)0))
                inherit_special(type, type->tp_base);


        bases = type->tp_mro;
        ((void)0);
        ((void)0);
        n = (((PyTupleObject *)(bases))->ob_size);
        for (i = 1; i < n; i++) {
                PyObject *b = (((PyTupleObject *)(bases))->ob_item[i]);
                if ((_PyExt_GetObjType((PyObject *)((b))) == (&PyType_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((b))), (&PyType_Type))))
                        inherit_slots(type, (PyTypeObject *)b);
        }


        if (((((type))->tp_flags & ((1L<<14))) != 0) && (type->tp_flags & (1L<<10)) &&
            (type->tp_free == ((void *)0) || type->tp_free == PyObject_Free)) {



                PyErr_Format(PyExc_TypeError, "type '%.100s' participates in "
                             "gc and is a base type but has inappropriate "
                             "tp_free slot",
                             type->tp_name);
                goto error;
        }




        if (PyDict_GetItemString(type->tp_dict, "__doc__") == ((void *)0)) {
                if (type->tp_doc != ((void *)0)) {
                        PyObject *doc = PyString_FromString(type->tp_doc);
                        PyDict_SetItemString(type->tp_dict, "__doc__", doc);
                        if ( --(doc)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(doc))))->tp_dealloc)((PyObject *)((PyObject *)(doc))));
                } else {
                        PyDict_SetItemString(type->tp_dict,
                                             "__doc__", (&_Py_NoneStruct));
                }
        }


        base = type->tp_base;
        if (base != ((void *)0)) {
                if (type->tp_as_number == ((void *)0))
                        type->tp_as_number = base->tp_as_number;
                if (type->tp_as_sequence == ((void *)0))
                        type->tp_as_sequence = base->tp_as_sequence;
                if (type->tp_as_mapping == ((void *)0))
                        type->tp_as_mapping = base->tp_as_mapping;
                if (type->tp_as_buffer == ((void *)0))
                        type->tp_as_buffer = base->tp_as_buffer;
        }


        bases = type->tp_bases;
        n = (((PyTupleObject *)(bases))->ob_size);
        for (i = 0; i < n; i++) {
                PyObject *b = (((PyTupleObject *)(bases))->ob_item[i]);
                if ((_PyExt_GetObjType((PyObject *)((b))) == (&PyType_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((b))), (&PyType_Type))) &&
                    add_subclass((PyTypeObject *)b, type) < 0)
                        goto error;
        }


        ((void)0);
        type->tp_flags =
                (type->tp_flags & ~(1L<<13)) | (1L<<12);
        return 0;

  error:
        type->tp_flags &= ~(1L<<13);
        return -1;
}

static int
add_subclass(PyTypeObject *base, PyTypeObject *type)
{
        int i;
        PyObject *list, *ref, *new;

        list = base->tp_subclasses;
        if (list == ((void *)0)) {
                base->tp_subclasses = list = PyList_New(0);
                if (list == ((void *)0))
                        return -1;
        }
        ((void)0);
        new = PyWeakref_NewRef((PyObject *)type, ((void *)0));
        i = (((PyListObject *)(list))->ob_size);
        while (--i >= 0) {
                ref = (((PyListObject *)(list))->ob_item[i]);
                ((void)0);
                if ((((PyWeakReference *)(ref))->wr_object) == (&_Py_NoneStruct))
                        return PyList_SetItem(list, i, new);
        }
        i = PyList_Append(list, new);
        if ( --(new)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(new))))->tp_dealloc)((PyObject *)((PyObject *)(new))));
        return i;
}

static void
remove_subclass(PyTypeObject *base, PyTypeObject *type)
{
        int i;
        PyObject *list, *ref;

        list = base->tp_subclasses;
        if (list == ((void *)0)) {
                return;
        }
        ((void)0);
        i = (((PyListObject *)(list))->ob_size);
        while (--i >= 0) {
                ref = (((PyListObject *)(list))->ob_item[i]);
                ((void)0);
                if ((((PyWeakReference *)(ref))->wr_object) == (PyObject*)type) {

                        PySequence_DelItem(list, i);
                        return;
                }
        }
}

static int
check_num_args(PyObject *ob, int n)
{
        if (!(_PyExt_GetObjType((PyObject *)((ob))) == &PyTuple_Type)) {
                PyErr_SetString(PyExc_SystemError,
                    "PyArg_UnpackTuple() argument list is not a tuple");
                return 0;
        }
        if (n == (((PyTupleObject *)(ob))->ob_size))
                return 1;
        PyErr_Format(
            PyExc_TypeError,
            "expected %d arguments, got %d", n, (((PyTupleObject *)(ob))->ob_size));
        return 0;
}
static PyObject *
wrap_inquiry(PyObject *self, PyObject *args, void *wrapped)
{
        inquiry func = (inquiry)wrapped;
        int res;

        if (!check_num_args(args, 0))
                return ((void *)0);
        res = (*func)(self);
        if (res == -1 && PyErr_Occurred())
                return ((void *)0);
        return PyInt_FromLong((long)res);
}

static PyObject *
wrap_inquirypred(PyObject *self, PyObject *args, void *wrapped)
{
        inquiry func = (inquiry)wrapped;
        int res;

        if (!check_num_args(args, 0))
                return ((void *)0);
        res = (*func)(self);
        if (res == -1 && PyErr_Occurred())
                return ((void *)0);
        return PyBool_FromLong((long)res);
}

static PyObject *
wrap_binaryfunc(PyObject *self, PyObject *args, void *wrapped)
{
        binaryfunc func = (binaryfunc)wrapped;
        PyObject *other;

        if (!check_num_args(args, 1))
                return ((void *)0);
        other = (((PyTupleObject *)(args))->ob_item[0]);
        return (*func)(self, other);
}

static PyObject *
wrap_binaryfunc_l(PyObject *self, PyObject *args, void *wrapped)
{
        binaryfunc func = (binaryfunc)wrapped;
        PyObject *other;

        if (!check_num_args(args, 1))
                return ((void *)0);
        other = (((PyTupleObject *)(args))->ob_item[0]);
        if (!(_PyExt_GetObjType((PyObject *)(self))->tp_flags & (1L<<4)) &&
            !PyType_IsSubtype(_PyExt_GetObjType((PyObject *)(other)), _PyExt_GetObjType((PyObject *)(self)))) {
                ( ((&_Py_NotImplementedStruct))->ob_refcnt++);
                return (&_Py_NotImplementedStruct);
        }
        return (*func)(self, other);
}

static PyObject *
wrap_binaryfunc_r(PyObject *self, PyObject *args, void *wrapped)
{
        binaryfunc func = (binaryfunc)wrapped;
        PyObject *other;

        if (!check_num_args(args, 1))
                return ((void *)0);
        other = (((PyTupleObject *)(args))->ob_item[0]);
        if (!(_PyExt_GetObjType((PyObject *)(self))->tp_flags & (1L<<4)) &&
            !PyType_IsSubtype(_PyExt_GetObjType((PyObject *)(other)), _PyExt_GetObjType((PyObject *)(self)))) {
                ( ((&_Py_NotImplementedStruct))->ob_refcnt++);
                return (&_Py_NotImplementedStruct);
        }
        return (*func)(other, self);
}

static PyObject *
wrap_coercefunc(PyObject *self, PyObject *args, void *wrapped)
{
        coercion func = (coercion)wrapped;
        PyObject *other, *res;
        int ok;

        if (!check_num_args(args, 1))
                return ((void *)0);
        other = (((PyTupleObject *)(args))->ob_item[0]);
        ok = func(&self, &other);
        if (ok < 0)
                return ((void *)0);
        if (ok > 0) {
                ( ((&_Py_NotImplementedStruct))->ob_refcnt++);
                return (&_Py_NotImplementedStruct);
        }
        res = PyTuple_New(2);
        if (res == ((void *)0)) {
                if ( --(self)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(self))))->tp_dealloc)((PyObject *)((PyObject *)(self))));
                if ( --(other)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(other))))->tp_dealloc)((PyObject *)((PyObject *)(other))));
                return ((void *)0);
        }
        (((PyTupleObject *)(res))->ob_item[0] = self);
        (((PyTupleObject *)(res))->ob_item[1] = other);
        return res;
}

static PyObject *
wrap_ternaryfunc(PyObject *self, PyObject *args, void *wrapped)
{
        ternaryfunc func = (ternaryfunc)wrapped;
        PyObject *other;
        PyObject *third = (&_Py_NoneStruct);



        if (!PyArg_UnpackTuple(args, "", 1, 2, &other, &third))
                return ((void *)0);
        return (*func)(self, other, third);
}

static PyObject *
wrap_ternaryfunc_r(PyObject *self, PyObject *args, void *wrapped)
{
        ternaryfunc func = (ternaryfunc)wrapped;
        PyObject *other;
        PyObject *third = (&_Py_NoneStruct);



        if (!PyArg_UnpackTuple(args, "", 1, 2, &other, &third))
                return ((void *)0);
        return (*func)(other, self, third);
}

static PyObject *
wrap_unaryfunc(PyObject *self, PyObject *args, void *wrapped)
{
        unaryfunc func = (unaryfunc)wrapped;

        if (!check_num_args(args, 0))
                return ((void *)0);
        return (*func)(self);
}

static PyObject *
wrap_intargfunc(PyObject *self, PyObject *args, void *wrapped)
{
        intargfunc func = (intargfunc)wrapped;
        int i;

        if (!PyArg_ParseTuple(args, "i", &i))
                return ((void *)0);
        return (*func)(self, i);
}

static int
getindex(PyObject *self, PyObject *arg)
{
        int i;

        i = PyInt_AsLong(arg);
        if (i == -1 && PyErr_Occurred())
                return -1;
        if (i < 0) {
                PySequenceMethods *sq = _PyExt_GetObjType((PyObject *)(self))->tp_as_sequence;
                if (sq && sq->sq_length) {
                        int n = (*sq->sq_length)(self);
                        if (n < 0)
                                return -1;
                        i += n;
                }
        }
        return i;
}

static PyObject *
wrap_sq_item(PyObject *self, PyObject *args, void *wrapped)
{
        intargfunc func = (intargfunc)wrapped;
        PyObject *arg;
        int i;

        if ((((PyTupleObject *)(args))->ob_size) == 1) {
                arg = (((PyTupleObject *)(args))->ob_item[0]);
                i = getindex(self, arg);
                if (i == -1 && PyErr_Occurred())
                        return ((void *)0);
                return (*func)(self, i);
        }
        check_num_args(args, 1);
        ((void)0);
        return ((void *)0);
}

static PyObject *
wrap_intintargfunc(PyObject *self, PyObject *args, void *wrapped)
{
        intintargfunc func = (intintargfunc)wrapped;
        int i, j;

        if (!PyArg_ParseTuple(args, "ii", &i, &j))
                return ((void *)0);
        return (*func)(self, i, j);
}

static PyObject *
wrap_sq_setitem(PyObject *self, PyObject *args, void *wrapped)
{
        intobjargproc func = (intobjargproc)wrapped;
        int i, res;
        PyObject *arg, *value;

        if (!PyArg_UnpackTuple(args, "", 2, 2, &arg, &value))
                return ((void *)0);
        i = getindex(self, arg);
        if (i == -1 && PyErr_Occurred())
                return ((void *)0);
        res = (*func)(self, i, value);
        if (res == -1 && PyErr_Occurred())
                return ((void *)0);
        ( ((&_Py_NoneStruct))->ob_refcnt++);
        return (&_Py_NoneStruct);
}

static PyObject *
wrap_sq_delitem(PyObject *self, PyObject *args, void *wrapped)
{
        intobjargproc func = (intobjargproc)wrapped;
        int i, res;
        PyObject *arg;

        if (!check_num_args(args, 1))
                return ((void *)0);
        arg = (((PyTupleObject *)(args))->ob_item[0]);
        i = getindex(self, arg);
        if (i == -1 && PyErr_Occurred())
                return ((void *)0);
        res = (*func)(self, i, ((void *)0));
        if (res == -1 && PyErr_Occurred())
                return ((void *)0);
        ( ((&_Py_NoneStruct))->ob_refcnt++);
        return (&_Py_NoneStruct);
}

static PyObject *
wrap_intintobjargproc(PyObject *self, PyObject *args, void *wrapped)
{
        intintobjargproc func = (intintobjargproc)wrapped;
        int i, j, res;
        PyObject *value;

        if (!PyArg_ParseTuple(args, "iiO", &i, &j, &value))
                return ((void *)0);
        res = (*func)(self, i, j, value);
        if (res == -1 && PyErr_Occurred())
                return ((void *)0);
        ( ((&_Py_NoneStruct))->ob_refcnt++);
        return (&_Py_NoneStruct);
}

static PyObject *
wrap_delslice(PyObject *self, PyObject *args, void *wrapped)
{
        intintobjargproc func = (intintobjargproc)wrapped;
        int i, j, res;

        if (!PyArg_ParseTuple(args, "ii", &i, &j))
                return ((void *)0);
        res = (*func)(self, i, j, ((void *)0));
        if (res == -1 && PyErr_Occurred())
                return ((void *)0);
        ( ((&_Py_NoneStruct))->ob_refcnt++);
        return (&_Py_NoneStruct);
}


static PyObject *
wrap_objobjproc(PyObject *self, PyObject *args, void *wrapped)
{
        objobjproc func = (objobjproc)wrapped;
        int res;
        PyObject *value;

        if (!check_num_args(args, 1))
                return ((void *)0);
        value = (((PyTupleObject *)(args))->ob_item[0]);
        res = (*func)(self, value);
        if (res == -1 && PyErr_Occurred())
                return ((void *)0);
        else
                return PyBool_FromLong(res);
}

static PyObject *
wrap_objobjargproc(PyObject *self, PyObject *args, void *wrapped)
{
        objobjargproc func = (objobjargproc)wrapped;
        int res;
        PyObject *key, *value;

        if (!PyArg_UnpackTuple(args, "", 2, 2, &key, &value))
                return ((void *)0);
        res = (*func)(self, key, value);
        if (res == -1 && PyErr_Occurred())
                return ((void *)0);
        ( ((&_Py_NoneStruct))->ob_refcnt++);
        return (&_Py_NoneStruct);
}

static PyObject *
wrap_delitem(PyObject *self, PyObject *args, void *wrapped)
{
        objobjargproc func = (objobjargproc)wrapped;
        int res;
        PyObject *key;

        if (!check_num_args(args, 1))
                return ((void *)0);
        key = (((PyTupleObject *)(args))->ob_item[0]);
        res = (*func)(self, key, ((void *)0));
        if (res == -1 && PyErr_Occurred())
                return ((void *)0);
        ( ((&_Py_NoneStruct))->ob_refcnt++);
        return (&_Py_NoneStruct);
}

static PyObject *
wrap_cmpfunc(PyObject *self, PyObject *args, void *wrapped)
{
        cmpfunc func = (cmpfunc)wrapped;
        int res;
        PyObject *other;

        if (!check_num_args(args, 1))
                return ((void *)0);
        other = (((PyTupleObject *)(args))->ob_item[0]);
        if (_PyExt_GetObjType((PyObject *)(other))->tp_compare != func &&
            !PyType_IsSubtype(_PyExt_GetObjType((PyObject *)(other)), _PyExt_GetObjType((PyObject *)(self)))) {
                PyErr_Format(
                        PyExc_TypeError,
                        "%s.__cmp__(x,y) requires y to be a '%s', not a '%s'",
                        _PyExt_GetObjType((PyObject *)(self))->tp_name,
                        _PyExt_GetObjType((PyObject *)(self))->tp_name,
                        _PyExt_GetObjType((PyObject *)(other))->tp_name);
                return ((void *)0);
        }
        res = (*func)(self, other);
        if (PyErr_Occurred())
                return ((void *)0);
        return PyInt_FromLong((long)res);
}



static int
hackcheck(PyObject *self, setattrofunc func, char *what)
{
        PyTypeObject *type = _PyExt_GetObjType((PyObject *)(self));
        while (type && type->tp_flags & (1L<<9))
                type = type->tp_base;
        if (type->tp_setattro != func) {
                PyErr_Format(PyExc_TypeError,
                             "can't apply this %s to %s object",
                             what,
                             type->tp_name);
                return 0;
        }
        return 1;
}

static PyObject *
wrap_setattr(PyObject *self, PyObject *args, void *wrapped)
{
        setattrofunc func = (setattrofunc)wrapped;
        int res;
        PyObject *name, *value;

        if (!PyArg_UnpackTuple(args, "", 2, 2, &name, &value))
                return ((void *)0);
        if (!hackcheck(self, func, "__setattr__"))
                return ((void *)0);
        res = (*func)(self, name, value);
        if (res < 0)
                return ((void *)0);
        ( ((&_Py_NoneStruct))->ob_refcnt++);
        return (&_Py_NoneStruct);
}

static PyObject *
wrap_delattr(PyObject *self, PyObject *args, void *wrapped)
{
        setattrofunc func = (setattrofunc)wrapped;
        int res;
        PyObject *name;

        if (!check_num_args(args, 1))
                return ((void *)0);
        name = (((PyTupleObject *)(args))->ob_item[0]);
        if (!hackcheck(self, func, "__delattr__"))
                return ((void *)0);
        res = (*func)(self, name, ((void *)0));
        if (res < 0)
                return ((void *)0);
        ( ((&_Py_NoneStruct))->ob_refcnt++);
        return (&_Py_NoneStruct);
}

static PyObject *
wrap_hashfunc(PyObject *self, PyObject *args, void *wrapped)
{
        hashfunc func = (hashfunc)wrapped;
        long res;

        if (!check_num_args(args, 0))
                return ((void *)0);
        res = (*func)(self);
        if (res == -1 && PyErr_Occurred())
                return ((void *)0);
        return PyInt_FromLong(res);
}

static PyObject *
wrap_call(PyObject *self, PyObject *args, void *wrapped, PyObject *kwds)
{
        ternaryfunc func = (ternaryfunc)wrapped;

        return (*func)(self, args, kwds);
}

static PyObject *
wrap_richcmpfunc(PyObject *self, PyObject *args, void *wrapped, int op)
{
        richcmpfunc func = (richcmpfunc)wrapped;
        PyObject *other;

        if (!check_num_args(args, 1))
                return ((void *)0);
        other = (((PyTupleObject *)(args))->ob_item[0]);
        return (*func)(self, other, op);
}
static PyObject * richcmp_lt(PyObject *self, PyObject *args, void *wrapped) { return wrap_richcmpfunc(self, args, wrapped, 0); }
static PyObject * richcmp_le(PyObject *self, PyObject *args, void *wrapped) { return wrap_richcmpfunc(self, args, wrapped, 1); }
static PyObject * richcmp_eq(PyObject *self, PyObject *args, void *wrapped) { return wrap_richcmpfunc(self, args, wrapped, 2); }
static PyObject * richcmp_ne(PyObject *self, PyObject *args, void *wrapped) { return wrap_richcmpfunc(self, args, wrapped, 3); }
static PyObject * richcmp_gt(PyObject *self, PyObject *args, void *wrapped) { return wrap_richcmpfunc(self, args, wrapped, 4); }
static PyObject * richcmp_ge(PyObject *self, PyObject *args, void *wrapped) { return wrap_richcmpfunc(self, args, wrapped, 5); }

static PyObject *
wrap_next(PyObject *self, PyObject *args, void *wrapped)
{
        unaryfunc func = (unaryfunc)wrapped;
        PyObject *res;

        if (!check_num_args(args, 0))
                return ((void *)0);
        res = (*func)(self);
        if (res == ((void *)0) && !PyErr_Occurred())
                PyErr_SetNone(PyExc_StopIteration);
        return res;
}

static PyObject *
wrap_descr_get(PyObject *self, PyObject *args, void *wrapped)
{
        descrgetfunc func = (descrgetfunc)wrapped;
        PyObject *obj;
        PyObject *type = ((void *)0);

        if (!PyArg_UnpackTuple(args, "", 1, 2, &obj, &type))
                return ((void *)0);
        if (obj == (&_Py_NoneStruct))
                obj = ((void *)0);
        if (type == (&_Py_NoneStruct))
                type = ((void *)0);
        if (type == ((void *)0) &&obj == ((void *)0)) {
                PyErr_SetString(PyExc_TypeError,
                                "__get__(None, None) is invalid");
                return ((void *)0);
        }
        return (*func)(self, obj, type);
}

static PyObject *
wrap_descr_set(PyObject *self, PyObject *args, void *wrapped)
{
        descrsetfunc func = (descrsetfunc)wrapped;
        PyObject *obj, *value;
        int ret;

        if (!PyArg_UnpackTuple(args, "", 2, 2, &obj, &value))
                return ((void *)0);
        ret = (*func)(self, obj, value);
        if (ret < 0)
                return ((void *)0);
        ( ((&_Py_NoneStruct))->ob_refcnt++);
        return (&_Py_NoneStruct);
}

static PyObject *
wrap_descr_delete(PyObject *self, PyObject *args, void *wrapped)
{
        descrsetfunc func = (descrsetfunc)wrapped;
        PyObject *obj;
        int ret;

        if (!check_num_args(args, 1))
                return ((void *)0);
        obj = (((PyTupleObject *)(args))->ob_item[0]);
        ret = (*func)(self, obj, ((void *)0));
        if (ret < 0)
                return ((void *)0);
        ( ((&_Py_NoneStruct))->ob_refcnt++);
        return (&_Py_NoneStruct);
}

static PyObject *
wrap_init(PyObject *self, PyObject *args, void *wrapped, PyObject *kwds)
{
        initproc func = (initproc)wrapped;

        if (func(self, args, kwds) < 0)
                return ((void *)0);
        ( ((&_Py_NoneStruct))->ob_refcnt++);
        return (&_Py_NoneStruct);
}

static PyObject *
tp_new_wrapper(PyObject *self, PyObject *args, PyObject *kwds)
{
        PyTypeObject *type, *subtype, *staticbase;
        PyObject *arg0, *res;

        if (self == ((void *)0) || !(_PyExt_GetObjType((PyObject *)((self))) == (&PyType_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((self))), (&PyType_Type))))
                Py_FatalError("__new__() called with non-type 'self'");
        type = (PyTypeObject *)self;
        if (!(_PyExt_GetObjType((PyObject *)((args))) == (&PyTuple_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((args))), (&PyTuple_Type))) || (((PyTupleObject *)(args))->ob_size) < 1) {
                PyErr_Format(PyExc_TypeError,
                             "%s.__new__(): not enough arguments",
                             type->tp_name);
                return ((void *)0);
        }
        arg0 = (((PyTupleObject *)(args))->ob_item[0]);
        if (!(_PyExt_GetObjType((PyObject *)((arg0))) == (&PyType_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((arg0))), (&PyType_Type)))) {
                PyErr_Format(PyExc_TypeError,
                             "%s.__new__(X): X is not a type object (%s)",
                             type->tp_name,
                             _PyExt_GetObjType((PyObject *)(arg0))->tp_name);
                return ((void *)0);
        }
        subtype = (PyTypeObject *)arg0;
        if (!PyType_IsSubtype(subtype, type)) {
                PyErr_Format(PyExc_TypeError,
                             "%s.__new__(%s): %s is not a subtype of %s",
                             type->tp_name,
                             subtype->tp_name,
                             subtype->tp_name,
                             type->tp_name);
                return ((void *)0);
        }




        staticbase = subtype;
        while (staticbase && (staticbase->tp_flags & (1L<<9)))
                staticbase = staticbase->tp_base;
        if (staticbase->tp_new != type->tp_new) {
                PyErr_Format(PyExc_TypeError,
                             "%s.__new__(%s) is not safe, use %s.__new__()",
                             type->tp_name,
                             subtype->tp_name,
                             staticbase == ((void *)0) ? "?" : staticbase->tp_name);
                return ((void *)0);
        }

        args = PyTuple_GetSlice(args, 1, (((PyTupleObject *)(args))->ob_size));
        if (args == ((void *)0))
                return ((void *)0);
        res = type->tp_new(subtype, args, kwds);
        if ( --(args)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(args))))->tp_dealloc)((PyObject *)((PyObject *)(args))));
        return res;
}

static struct PyMethodDef tp_new_methoddef__data[] __attribute__((section(".discard.data"), used)) = {
        {"__new__", (PyCFunction)tp_new_wrapper, 0x0002,
         "T.__new__(S, ...) -> " "a new object with type S, a subtype of T"},

        {0}
};
extern struct PyMethodDef tp_new_methoddef[sizeof tp_new_methoddef__data / sizeof tp_new_methoddef__data[0]];

static int
add_tp_new_wrapper(PyTypeObject *type)
{
        PyObject *func;

        if (PyDict_GetItemString(type->tp_dict, "__new__") != ((void *)0))
                return 0;
        func = PyCFunction_NewEx((tp_new_methoddef), ((PyObject *)type), ((void *)0));
        if (func == ((void *)0))
                return -1;
        if (PyDict_SetItemString(type->tp_dict, "__new__", func)) {
                if ( --(func)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(func))))->tp_dealloc)((PyObject *)((PyObject *)(func))));
                return -1;
        }
        if ( --(func)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(func))))->tp_dealloc)((PyObject *)((PyObject *)(func))));
        return 0;
}
static int
method_is_overloaded(PyObject *left, PyObject *right, char *name)
{
        PyObject *a, *b;
        int ok;

        b = PyObject_GetAttrString((PyObject *)(_PyExt_GetObjType((PyObject *)(right))), name);
        if (b == ((void *)0)) {
                PyErr_Clear();

                return 0;
        }

        a = PyObject_GetAttrString((PyObject *)(_PyExt_GetObjType((PyObject *)(left))), name);
        if (a == ((void *)0)) {
                PyErr_Clear();
                if ( --(b)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(b))))->tp_dealloc)((PyObject *)((PyObject *)(b))));

                return 1;
        }

        ok = PyObject_RichCompareBool(a, b, 3);
        if ( --(a)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(a))))->tp_dealloc)((PyObject *)((PyObject *)(a))));
        if ( --(b)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(b))))->tp_dealloc)((PyObject *)((PyObject *)(b))));
        if (ok < 0) {
                PyErr_Clear();
                return 0;
        }

        return ok;
}
static int
slot_sq_length(PyObject *self)
{
        extern PyObject * len_str __asm__("D_0042D850");
        PyObject *res = call_method(self, "__len__", &len_str, "()");
        int len;

        if (res == ((void *)0))
                return -1;
        len = (int)PyInt_AsLong(res);
        if ( --(res)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(res))))->tp_dealloc)((PyObject *)((PyObject *)(res))));
        if (len == -1 && PyErr_Occurred())
                return -1;
        if (len < 0) {
                PyErr_SetString(PyExc_ValueError,
                                "__len__() should return >= 0");
                return -1;
        }
        return len;
}

static PyObject * slot_sq_concat(PyObject *self, PyObject * arg1) { extern PyObject * cache_str __asm__("D_0042D854"); return call_method(self, "__add__", &cache_str, "(" "O" ")", arg1); }
static PyObject * slot_sq_repeat(PyObject *self, int arg1) { extern PyObject * cache_str __asm__("D_0042D858"); return call_method(self, "__mul__", &cache_str, "(" "i" ")", arg1); }



static PyObject *
slot_sq_item(PyObject *self, int i)
{
        extern PyObject * getitem_str __asm__("D_0042D76C");
        PyObject *func, *args = ((void *)0), *ival = ((void *)0), *retval = ((void *)0);
        descrgetfunc f;

        if (getitem_str == ((void *)0)) {
                getitem_str = PyString_InternFromString("__getitem__");
                if (getitem_str == ((void *)0))
                        return ((void *)0);
        }
        func = _PyType_Lookup(_PyExt_GetObjType((PyObject *)(self)), getitem_str);
        if (func != ((void *)0)) {
                if ((f = _PyExt_GetObjType((PyObject *)(func))->tp_descr_get) == ((void *)0))
                        ( (func)->ob_refcnt++);
                else {
                        func = f(func, self, (PyObject *)(_PyExt_GetObjType((PyObject *)(self))));
                        if (func == ((void *)0)) {
                                return ((void *)0);
                        }
                }
                ival = PyInt_FromLong(i);
                if (ival != ((void *)0)) {
                        args = PyTuple_New(1);
                        if (args != ((void *)0)) {
                                (((PyTupleObject *)(args))->ob_item[0] = ival);
                                retval = PyObject_Call(func, args, ((void *)0));
                                if ((args) == ((void *)0)) ; else if ( --(args)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(args))))->tp_dealloc)((PyObject *)((PyObject *)(args))));
                                if ((func) == ((void *)0)) ; else if ( --(func)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(func))))->tp_dealloc)((PyObject *)((PyObject *)(func))));
                                return retval;
                        }
                }
        }
        else {
                PyErr_SetObject(PyExc_AttributeError, getitem_str);
        }
        if ((args) == ((void *)0)) ; else if ( --(args)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(args))))->tp_dealloc)((PyObject *)((PyObject *)(args))));
        if ((ival) == ((void *)0)) ; else if ( --(ival)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(ival))))->tp_dealloc)((PyObject *)((PyObject *)(ival))));
        if ((func) == ((void *)0)) ; else if ( --(func)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(func))))->tp_dealloc)((PyObject *)((PyObject *)(func))));
        return ((void *)0);
}

static PyObject * slot_sq_slice(PyObject *self, int arg1, int arg2) { extern PyObject * cache_str __asm__("D_0042D85C"); return call_method(self, "__getslice__", &cache_str, "(" "ii" ")", arg1, arg2); }

static int
slot_sq_ass_item(PyObject *self, int index, PyObject *value)
{
        PyObject *res;
        extern PyObject * delitem_str __asm__("D_0042D860");
        extern PyObject * setitem_str __asm__("D_0042D864");

        if (value == ((void *)0))
                res = call_method(self, "__delitem__", &delitem_str,
                                  "(i)", index);
        else
                res = call_method(self, "__setitem__", &setitem_str,
                                  "(iO)", index, value);
        if (res == ((void *)0))
                return -1;
        if ( --(res)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(res))))->tp_dealloc)((PyObject *)((PyObject *)(res))));
        return 0;
}

static int
slot_sq_ass_slice(PyObject *self, int i, int j, PyObject *value)
{
        PyObject *res;
        extern PyObject * delslice_str __asm__("D_0042D868");
        extern PyObject * setslice_str __asm__("D_0042D86C");

        if (value == ((void *)0))
                res = call_method(self, "__delslice__", &delslice_str,
                                  "(ii)", i, j);
        else
                res = call_method(self, "__setslice__", &setslice_str,
                                  "(iiO)", i, j, value);
        if (res == ((void *)0))
                return -1;
        if ( --(res)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(res))))->tp_dealloc)((PyObject *)((PyObject *)(res))));
        return 0;
}

static int
slot_sq_contains(PyObject *self, PyObject *value)
{
        PyObject *func, *res, *args;
        int result = -1;

        extern PyObject * contains_str __asm__("D_0042D770");

        func = lookup_maybe(self, "__contains__", &contains_str);
        if (func != ((void *)0)) {
                args = PyTuple_Pack(1, value);
                if (args == ((void *)0))
                        res = ((void *)0);
                else {
                        res = PyObject_Call(func, args, ((void *)0));
                        if ( --(args)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(args))))->tp_dealloc)((PyObject *)((PyObject *)(args))));
                }
                if ( --(func)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(func))))->tp_dealloc)((PyObject *)((PyObject *)(func))));
                if (res != ((void *)0)) {
                        result = PyObject_IsTrue(res);
                        if ( --(res)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(res))))->tp_dealloc)((PyObject *)((PyObject *)(res))));
                }
        }
        else if (! PyErr_Occurred()) {
                result = _PySequence_IterSearch(self, value,
                                                 3);
        }
        return result;
}

static PyObject * slot_sq_inplace_concat(PyObject *self, PyObject * arg1) { extern PyObject * cache_str __asm__("D_0042D870"); return call_method(self, "__iadd__", &cache_str, "(" "O" ")", arg1); }
static PyObject * slot_sq_inplace_repeat(PyObject *self, int arg1) { extern PyObject * cache_str __asm__("D_0042D874"); return call_method(self, "__imul__", &cache_str, "(" "i" ")", arg1); }



static PyObject * slot_mp_subscript(PyObject *self, PyObject * arg1) { extern PyObject * cache_str __asm__("D_0042D878"); return call_method(self, "__getitem__", &cache_str, "(" "O" ")", arg1); }

static int
slot_mp_ass_subscript(PyObject *self, PyObject *key, PyObject *value)
{
        PyObject *res;
        extern PyObject * delitem_str __asm__("D_0042D87C");
        extern PyObject * setitem_str __asm__("D_0042D880");

        if (value == ((void *)0))
                res = call_method(self, "__delitem__", &delitem_str,
                                  "(O)", key);
        else
                res = call_method(self, "__setitem__", &setitem_str,
                                 "(OO)", key, value);
        if (res == ((void *)0))
                return -1;
        if ( --(res)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(res))))->tp_dealloc)((PyObject *)((PyObject *)(res))));
        return 0;
}

static PyObject * slot_nb_add(PyObject *self, PyObject *other) { extern PyObject * cache_str __asm__("D_0042D774");
        extern PyObject * rcache_str __asm__("D_0042D778"); int do_other = _PyExt_GetObjType((PyObject *)(self)) != _PyExt_GetObjType((PyObject *)(other)) && _PyExt_GetObjType((PyObject *)(other))->tp_as_number != ((void *)0) && _PyExt_GetObjType((PyObject *)(other))->tp_as_number->nb_add == slot_nb_add; if (_PyExt_GetObjType((PyObject *)(self))->tp_as_number != ((void *)0) && _PyExt_GetObjType((PyObject *)(self))->tp_as_number->nb_add == slot_nb_add) { PyObject *r; if (do_other && PyType_IsSubtype(_PyExt_GetObjType((PyObject *)(other)), _PyExt_GetObjType((PyObject *)(self))) && method_is_overloaded(self, other, "__radd__")) { r = call_maybe( other, "__radd__", &rcache_str, "(O)", self); if (r != (&_Py_NotImplementedStruct)) return r; if ( --(r)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(r))))->tp_dealloc)((PyObject *)((PyObject *)(r)))); do_other = 0; } r = call_maybe( self, "__add__", &cache_str, "(O)", other); if (r != (&_Py_NotImplementedStruct) || _PyExt_GetObjType((PyObject *)(other)) == _PyExt_GetObjType((PyObject *)(self))) return r; if ( --(r)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(r))))->tp_dealloc)((PyObject *)((PyObject *)(r)))); } if (do_other) { return call_maybe( other, "__radd__", &rcache_str, "(O)", self); } ( ((&_Py_NotImplementedStruct))->ob_refcnt++); return (&_Py_NotImplementedStruct); }
static PyObject * slot_nb_subtract(PyObject *self, PyObject *other) { extern PyObject * cache_str __asm__("D_0042D77C");
        extern PyObject * rcache_str __asm__("D_0042D780"); int do_other = _PyExt_GetObjType((PyObject *)(self)) != _PyExt_GetObjType((PyObject *)(other)) && _PyExt_GetObjType((PyObject *)(other))->tp_as_number != ((void *)0) && _PyExt_GetObjType((PyObject *)(other))->tp_as_number->nb_subtract == slot_nb_subtract; if (_PyExt_GetObjType((PyObject *)(self))->tp_as_number != ((void *)0) && _PyExt_GetObjType((PyObject *)(self))->tp_as_number->nb_subtract == slot_nb_subtract) { PyObject *r; if (do_other && PyType_IsSubtype(_PyExt_GetObjType((PyObject *)(other)), _PyExt_GetObjType((PyObject *)(self))) && method_is_overloaded(self, other, "__rsub__")) { r = call_maybe( other, "__rsub__", &rcache_str, "(O)", self); if (r != (&_Py_NotImplementedStruct)) return r; if ( --(r)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(r))))->tp_dealloc)((PyObject *)((PyObject *)(r)))); do_other = 0; } r = call_maybe( self, "__sub__", &cache_str, "(O)", other); if (r != (&_Py_NotImplementedStruct) || _PyExt_GetObjType((PyObject *)(other)) == _PyExt_GetObjType((PyObject *)(self))) return r; if ( --(r)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(r))))->tp_dealloc)((PyObject *)((PyObject *)(r)))); } if (do_other) { return call_maybe( other, "__rsub__", &rcache_str, "(O)", self); } ( ((&_Py_NotImplementedStruct))->ob_refcnt++); return (&_Py_NotImplementedStruct); }
static PyObject * slot_nb_multiply(PyObject *self, PyObject *other) { extern PyObject * cache_str __asm__("D_0042D784");
        extern PyObject * rcache_str __asm__("D_0042D788"); int do_other = _PyExt_GetObjType((PyObject *)(self)) != _PyExt_GetObjType((PyObject *)(other)) && _PyExt_GetObjType((PyObject *)(other))->tp_as_number != ((void *)0) && _PyExt_GetObjType((PyObject *)(other))->tp_as_number->nb_multiply == slot_nb_multiply; if (_PyExt_GetObjType((PyObject *)(self))->tp_as_number != ((void *)0) && _PyExt_GetObjType((PyObject *)(self))->tp_as_number->nb_multiply == slot_nb_multiply) { PyObject *r; if (do_other && PyType_IsSubtype(_PyExt_GetObjType((PyObject *)(other)), _PyExt_GetObjType((PyObject *)(self))) && method_is_overloaded(self, other, "__rmul__")) { r = call_maybe( other, "__rmul__", &rcache_str, "(O)", self); if (r != (&_Py_NotImplementedStruct)) return r; if ( --(r)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(r))))->tp_dealloc)((PyObject *)((PyObject *)(r)))); do_other = 0; } r = call_maybe( self, "__mul__", &cache_str, "(O)", other); if (r != (&_Py_NotImplementedStruct) || _PyExt_GetObjType((PyObject *)(other)) == _PyExt_GetObjType((PyObject *)(self))) return r; if ( --(r)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(r))))->tp_dealloc)((PyObject *)((PyObject *)(r)))); } if (do_other) { return call_maybe( other, "__rmul__", &rcache_str, "(O)", self); } ( ((&_Py_NotImplementedStruct))->ob_refcnt++); return (&_Py_NotImplementedStruct); }
static PyObject * slot_nb_divide(PyObject *self, PyObject *other) { extern PyObject * cache_str __asm__("D_0042D78C");
        extern PyObject * rcache_str __asm__("D_0042D790"); int do_other = _PyExt_GetObjType((PyObject *)(self)) != _PyExt_GetObjType((PyObject *)(other)) && _PyExt_GetObjType((PyObject *)(other))->tp_as_number != ((void *)0) && _PyExt_GetObjType((PyObject *)(other))->tp_as_number->nb_divide == slot_nb_divide; if (_PyExt_GetObjType((PyObject *)(self))->tp_as_number != ((void *)0) && _PyExt_GetObjType((PyObject *)(self))->tp_as_number->nb_divide == slot_nb_divide) { PyObject *r; if (do_other && PyType_IsSubtype(_PyExt_GetObjType((PyObject *)(other)), _PyExt_GetObjType((PyObject *)(self))) && method_is_overloaded(self, other, "__rdiv__")) { r = call_maybe( other, "__rdiv__", &rcache_str, "(O)", self); if (r != (&_Py_NotImplementedStruct)) return r; if ( --(r)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(r))))->tp_dealloc)((PyObject *)((PyObject *)(r)))); do_other = 0; } r = call_maybe( self, "__div__", &cache_str, "(O)", other); if (r != (&_Py_NotImplementedStruct) || _PyExt_GetObjType((PyObject *)(other)) == _PyExt_GetObjType((PyObject *)(self))) return r; if ( --(r)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(r))))->tp_dealloc)((PyObject *)((PyObject *)(r)))); } if (do_other) { return call_maybe( other, "__rdiv__", &rcache_str, "(O)", self); } ( ((&_Py_NotImplementedStruct))->ob_refcnt++); return (&_Py_NotImplementedStruct); }
static PyObject * slot_nb_remainder(PyObject *self, PyObject *other) { extern PyObject * cache_str __asm__("D_0042D794");
        extern PyObject * rcache_str __asm__("D_0042D798"); int do_other = _PyExt_GetObjType((PyObject *)(self)) != _PyExt_GetObjType((PyObject *)(other)) && _PyExt_GetObjType((PyObject *)(other))->tp_as_number != ((void *)0) && _PyExt_GetObjType((PyObject *)(other))->tp_as_number->nb_remainder == slot_nb_remainder; if (_PyExt_GetObjType((PyObject *)(self))->tp_as_number != ((void *)0) && _PyExt_GetObjType((PyObject *)(self))->tp_as_number->nb_remainder == slot_nb_remainder) { PyObject *r; if (do_other && PyType_IsSubtype(_PyExt_GetObjType((PyObject *)(other)), _PyExt_GetObjType((PyObject *)(self))) && method_is_overloaded(self, other, "__rmod__")) { r = call_maybe( other, "__rmod__", &rcache_str, "(O)", self); if (r != (&_Py_NotImplementedStruct)) return r; if ( --(r)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(r))))->tp_dealloc)((PyObject *)((PyObject *)(r)))); do_other = 0; } r = call_maybe( self, "__mod__", &cache_str, "(O)", other); if (r != (&_Py_NotImplementedStruct) || _PyExt_GetObjType((PyObject *)(other)) == _PyExt_GetObjType((PyObject *)(self))) return r; if ( --(r)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(r))))->tp_dealloc)((PyObject *)((PyObject *)(r)))); } if (do_other) { return call_maybe( other, "__rmod__", &rcache_str, "(O)", self); } ( ((&_Py_NotImplementedStruct))->ob_refcnt++); return (&_Py_NotImplementedStruct); }
static PyObject * slot_nb_divmod(PyObject *self, PyObject *other) { extern PyObject * cache_str __asm__("D_0042D79C");
        extern PyObject * rcache_str __asm__("D_0042D7A0"); int do_other = _PyExt_GetObjType((PyObject *)(self)) != _PyExt_GetObjType((PyObject *)(other)) && _PyExt_GetObjType((PyObject *)(other))->tp_as_number != ((void *)0) && _PyExt_GetObjType((PyObject *)(other))->tp_as_number->nb_divmod == slot_nb_divmod; if (_PyExt_GetObjType((PyObject *)(self))->tp_as_number != ((void *)0) && _PyExt_GetObjType((PyObject *)(self))->tp_as_number->nb_divmod == slot_nb_divmod) { PyObject *r; if (do_other && PyType_IsSubtype(_PyExt_GetObjType((PyObject *)(other)), _PyExt_GetObjType((PyObject *)(self))) && method_is_overloaded(self, other, "__rdivmod__")) { r = call_maybe( other, "__rdivmod__", &rcache_str, "(O)", self); if (r != (&_Py_NotImplementedStruct)) return r; if ( --(r)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(r))))->tp_dealloc)((PyObject *)((PyObject *)(r)))); do_other = 0; } r = call_maybe( self, "__divmod__", &cache_str, "(O)", other); if (r != (&_Py_NotImplementedStruct) || _PyExt_GetObjType((PyObject *)(other)) == _PyExt_GetObjType((PyObject *)(self))) return r; if ( --(r)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(r))))->tp_dealloc)((PyObject *)((PyObject *)(r)))); } if (do_other) { return call_maybe( other, "__rdivmod__", &rcache_str, "(O)", self); } ( ((&_Py_NotImplementedStruct))->ob_refcnt++); return (&_Py_NotImplementedStruct); }

static PyObject *slot_nb_power(PyObject *, PyObject *, PyObject *);

static PyObject * slot_nb_power_binary(PyObject *self, PyObject *other) { extern PyObject * cache_str __asm__("D_0042D7A4");
        extern PyObject * rcache_str __asm__("D_0042D7A8"); int do_other = _PyExt_GetObjType((PyObject *)(self)) != _PyExt_GetObjType((PyObject *)(other)) && _PyExt_GetObjType((PyObject *)(other))->tp_as_number != ((void *)0) && _PyExt_GetObjType((PyObject *)(other))->tp_as_number->nb_power == slot_nb_power; if (_PyExt_GetObjType((PyObject *)(self))->tp_as_number != ((void *)0) && _PyExt_GetObjType((PyObject *)(self))->tp_as_number->nb_power == slot_nb_power) { PyObject *r; if (do_other && PyType_IsSubtype(_PyExt_GetObjType((PyObject *)(other)), _PyExt_GetObjType((PyObject *)(self))) && method_is_overloaded(self, other, "__rpow__")) { r = call_maybe( other, "__rpow__", &rcache_str, "(O)", self); if (r != (&_Py_NotImplementedStruct)) return r; if ( --(r)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(r))))->tp_dealloc)((PyObject *)((PyObject *)(r)))); do_other = 0; } r = call_maybe( self, "__pow__", &cache_str, "(O)", other); if (r != (&_Py_NotImplementedStruct) || _PyExt_GetObjType((PyObject *)(other)) == _PyExt_GetObjType((PyObject *)(self))) return r; if ( --(r)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(r))))->tp_dealloc)((PyObject *)((PyObject *)(r)))); } if (do_other) { return call_maybe( other, "__rpow__", &rcache_str, "(O)", self); } ( ((&_Py_NotImplementedStruct))->ob_refcnt++); return (&_Py_NotImplementedStruct); }


static PyObject *
slot_nb_power(PyObject *self, PyObject *other, PyObject *modulus)
{
        extern PyObject * pow_str __asm__("D_0042D884");

        if (modulus == (&_Py_NoneStruct))
                return slot_nb_power_binary(self, other);



        if (_PyExt_GetObjType((PyObject *)(self))->tp_as_number != ((void *)0) &&
            _PyExt_GetObjType((PyObject *)(self))->tp_as_number->nb_power == slot_nb_power) {
                return call_method(self, "__pow__", &pow_str,
                                   "(OO)", other, modulus);
        }
        ( ((&_Py_NotImplementedStruct))->ob_refcnt++);
        return (&_Py_NotImplementedStruct);
}

static PyObject * slot_nb_negative(PyObject *self) { extern PyObject * cache_str __asm__("D_0042D888"); return call_method(self, "__neg__", &cache_str, "()"); }
static PyObject * slot_nb_positive(PyObject *self) { extern PyObject * cache_str __asm__("D_0042D88C"); return call_method(self, "__pos__", &cache_str, "()"); }
static PyObject * slot_nb_absolute(PyObject *self) { extern PyObject * cache_str __asm__("D_0042D890"); return call_method(self, "__abs__", &cache_str, "()"); }

static int
slot_nb_nonzero(PyObject *self)
{
        PyObject *func, *args;
        extern PyObject * nonzero_str __asm__("D_0042D7AC");
        extern PyObject * len_str __asm__("D_0042D7B0");
        int result = -1;

        func = lookup_maybe(self, "__nonzero__", &nonzero_str);
        if (func == ((void *)0)) {
                if (PyErr_Occurred())
                        return -1;
                func = lookup_maybe(self, "__len__", &len_str);
                if (func == ((void *)0))
                        return PyErr_Occurred() ? -1 : 1;
        }
        args = PyTuple_New(0);
        if (args != ((void *)0)) {
                PyObject *temp = PyObject_Call(func, args, ((void *)0));
                if ( --(args)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(args))))->tp_dealloc)((PyObject *)((PyObject *)(args))));
                if (temp != ((void *)0)) {
                        if ((_PyExt_GetObjType((PyObject *)((temp))) == &PyInt_Type) || (_PyExt_GetObjType((PyObject *)((temp))) == &PyBool_Type))
                                result = PyObject_IsTrue(temp);
                        else {
                                PyErr_Format(PyExc_TypeError,
                                             "__nonzero__ should return "
                                             "bool or int, returned %s",
                                             _PyExt_GetObjType((PyObject *)(temp))->tp_name);
                                result = -1;
                        }
                        if ( --(temp)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(temp))))->tp_dealloc)((PyObject *)((PyObject *)(temp))));
                }
        }
        if ( --(func)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(func))))->tp_dealloc)((PyObject *)((PyObject *)(func))));
        return result;
}

static PyObject * slot_nb_invert(PyObject *self) { extern PyObject * cache_str __asm__("D_0042D894"); return call_method(self, "__invert__", &cache_str, "()"); }
static PyObject * slot_nb_lshift(PyObject *self, PyObject *other) { extern PyObject * cache_str __asm__("D_0042D7B4");
        extern PyObject * rcache_str __asm__("D_0042D7B8"); int do_other = _PyExt_GetObjType((PyObject *)(self)) != _PyExt_GetObjType((PyObject *)(other)) && _PyExt_GetObjType((PyObject *)(other))->tp_as_number != ((void *)0) && _PyExt_GetObjType((PyObject *)(other))->tp_as_number->nb_lshift == slot_nb_lshift; if (_PyExt_GetObjType((PyObject *)(self))->tp_as_number != ((void *)0) && _PyExt_GetObjType((PyObject *)(self))->tp_as_number->nb_lshift == slot_nb_lshift) { PyObject *r; if (do_other && PyType_IsSubtype(_PyExt_GetObjType((PyObject *)(other)), _PyExt_GetObjType((PyObject *)(self))) && method_is_overloaded(self, other, "__rlshift__")) { r = call_maybe( other, "__rlshift__", &rcache_str, "(O)", self); if (r != (&_Py_NotImplementedStruct)) return r; if ( --(r)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(r))))->tp_dealloc)((PyObject *)((PyObject *)(r)))); do_other = 0; } r = call_maybe( self, "__lshift__", &cache_str, "(O)", other); if (r != (&_Py_NotImplementedStruct) || _PyExt_GetObjType((PyObject *)(other)) == _PyExt_GetObjType((PyObject *)(self))) return r; if ( --(r)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(r))))->tp_dealloc)((PyObject *)((PyObject *)(r)))); } if (do_other) { return call_maybe( other, "__rlshift__", &rcache_str, "(O)", self); } ( ((&_Py_NotImplementedStruct))->ob_refcnt++); return (&_Py_NotImplementedStruct); }
static PyObject * slot_nb_rshift(PyObject *self, PyObject *other) { extern PyObject * cache_str __asm__("D_0042D7BC");
        extern PyObject * rcache_str __asm__("D_0042D7C0"); int do_other = _PyExt_GetObjType((PyObject *)(self)) != _PyExt_GetObjType((PyObject *)(other)) && _PyExt_GetObjType((PyObject *)(other))->tp_as_number != ((void *)0) && _PyExt_GetObjType((PyObject *)(other))->tp_as_number->nb_rshift == slot_nb_rshift; if (_PyExt_GetObjType((PyObject *)(self))->tp_as_number != ((void *)0) && _PyExt_GetObjType((PyObject *)(self))->tp_as_number->nb_rshift == slot_nb_rshift) { PyObject *r; if (do_other && PyType_IsSubtype(_PyExt_GetObjType((PyObject *)(other)), _PyExt_GetObjType((PyObject *)(self))) && method_is_overloaded(self, other, "__rrshift__")) { r = call_maybe( other, "__rrshift__", &rcache_str, "(O)", self); if (r != (&_Py_NotImplementedStruct)) return r; if ( --(r)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(r))))->tp_dealloc)((PyObject *)((PyObject *)(r)))); do_other = 0; } r = call_maybe( self, "__rshift__", &cache_str, "(O)", other); if (r != (&_Py_NotImplementedStruct) || _PyExt_GetObjType((PyObject *)(other)) == _PyExt_GetObjType((PyObject *)(self))) return r; if ( --(r)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(r))))->tp_dealloc)((PyObject *)((PyObject *)(r)))); } if (do_other) { return call_maybe( other, "__rrshift__", &rcache_str, "(O)", self); } ( ((&_Py_NotImplementedStruct))->ob_refcnt++); return (&_Py_NotImplementedStruct); }
static PyObject * slot_nb_and(PyObject *self, PyObject *other) { extern PyObject * cache_str __asm__("D_0042D7C4");
        extern PyObject * rcache_str __asm__("D_0042D7C8"); int do_other = _PyExt_GetObjType((PyObject *)(self)) != _PyExt_GetObjType((PyObject *)(other)) && _PyExt_GetObjType((PyObject *)(other))->tp_as_number != ((void *)0) && _PyExt_GetObjType((PyObject *)(other))->tp_as_number->nb_and == slot_nb_and; if (_PyExt_GetObjType((PyObject *)(self))->tp_as_number != ((void *)0) && _PyExt_GetObjType((PyObject *)(self))->tp_as_number->nb_and == slot_nb_and) { PyObject *r; if (do_other && PyType_IsSubtype(_PyExt_GetObjType((PyObject *)(other)), _PyExt_GetObjType((PyObject *)(self))) && method_is_overloaded(self, other, "__rand__")) { r = call_maybe( other, "__rand__", &rcache_str, "(O)", self); if (r != (&_Py_NotImplementedStruct)) return r; if ( --(r)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(r))))->tp_dealloc)((PyObject *)((PyObject *)(r)))); do_other = 0; } r = call_maybe( self, "__and__", &cache_str, "(O)", other); if (r != (&_Py_NotImplementedStruct) || _PyExt_GetObjType((PyObject *)(other)) == _PyExt_GetObjType((PyObject *)(self))) return r; if ( --(r)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(r))))->tp_dealloc)((PyObject *)((PyObject *)(r)))); } if (do_other) { return call_maybe( other, "__rand__", &rcache_str, "(O)", self); } ( ((&_Py_NotImplementedStruct))->ob_refcnt++); return (&_Py_NotImplementedStruct); }
static PyObject * slot_nb_xor(PyObject *self, PyObject *other) { extern PyObject * cache_str __asm__("D_0042D7CC");
        extern PyObject * rcache_str __asm__("D_0042D7D0"); int do_other = _PyExt_GetObjType((PyObject *)(self)) != _PyExt_GetObjType((PyObject *)(other)) && _PyExt_GetObjType((PyObject *)(other))->tp_as_number != ((void *)0) && _PyExt_GetObjType((PyObject *)(other))->tp_as_number->nb_xor == slot_nb_xor; if (_PyExt_GetObjType((PyObject *)(self))->tp_as_number != ((void *)0) && _PyExt_GetObjType((PyObject *)(self))->tp_as_number->nb_xor == slot_nb_xor) { PyObject *r; if (do_other && PyType_IsSubtype(_PyExt_GetObjType((PyObject *)(other)), _PyExt_GetObjType((PyObject *)(self))) && method_is_overloaded(self, other, "__rxor__")) { r = call_maybe( other, "__rxor__", &rcache_str, "(O)", self); if (r != (&_Py_NotImplementedStruct)) return r; if ( --(r)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(r))))->tp_dealloc)((PyObject *)((PyObject *)(r)))); do_other = 0; } r = call_maybe( self, "__xor__", &cache_str, "(O)", other); if (r != (&_Py_NotImplementedStruct) || _PyExt_GetObjType((PyObject *)(other)) == _PyExt_GetObjType((PyObject *)(self))) return r; if ( --(r)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(r))))->tp_dealloc)((PyObject *)((PyObject *)(r)))); } if (do_other) { return call_maybe( other, "__rxor__", &rcache_str, "(O)", self); } ( ((&_Py_NotImplementedStruct))->ob_refcnt++); return (&_Py_NotImplementedStruct); }
static PyObject * slot_nb_or(PyObject *self, PyObject *other) { extern PyObject * cache_str __asm__("D_0042D7D4");
        extern PyObject * rcache_str __asm__("D_0042D7D8"); int do_other = _PyExt_GetObjType((PyObject *)(self)) != _PyExt_GetObjType((PyObject *)(other)) && _PyExt_GetObjType((PyObject *)(other))->tp_as_number != ((void *)0) && _PyExt_GetObjType((PyObject *)(other))->tp_as_number->nb_or == slot_nb_or; if (_PyExt_GetObjType((PyObject *)(self))->tp_as_number != ((void *)0) && _PyExt_GetObjType((PyObject *)(self))->tp_as_number->nb_or == slot_nb_or) { PyObject *r; if (do_other && PyType_IsSubtype(_PyExt_GetObjType((PyObject *)(other)), _PyExt_GetObjType((PyObject *)(self))) && method_is_overloaded(self, other, "__ror__")) { r = call_maybe( other, "__ror__", &rcache_str, "(O)", self); if (r != (&_Py_NotImplementedStruct)) return r; if ( --(r)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(r))))->tp_dealloc)((PyObject *)((PyObject *)(r)))); do_other = 0; } r = call_maybe( self, "__or__", &cache_str, "(O)", other); if (r != (&_Py_NotImplementedStruct) || _PyExt_GetObjType((PyObject *)(other)) == _PyExt_GetObjType((PyObject *)(self))) return r; if ( --(r)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(r))))->tp_dealloc)((PyObject *)((PyObject *)(r)))); } if (do_other) { return call_maybe( other, "__ror__", &rcache_str, "(O)", self); } ( ((&_Py_NotImplementedStruct))->ob_refcnt++); return (&_Py_NotImplementedStruct); }

static int
slot_nb_coerce(PyObject **a, PyObject **b)
{
        extern PyObject * coerce_str __asm__("D_0042D7DC");
        PyObject *self = *a, *other = *b;

        if (_PyExt_GetObjType((PyObject *)(self))->tp_as_number != ((void *)0) &&
            _PyExt_GetObjType((PyObject *)(self))->tp_as_number->nb_coerce == slot_nb_coerce) {
                PyObject *r;
                r = call_maybe(
                        self, "__coerce__", &coerce_str, "(O)", other);
                if (r == ((void *)0))
                        return -1;
                if (r == (&_Py_NotImplementedStruct)) {
                        if ( --(r)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(r))))->tp_dealloc)((PyObject *)((PyObject *)(r))));
                }
                else {
                        if (!(_PyExt_GetObjType((PyObject *)((r))) == (&PyTuple_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((r))), (&PyTuple_Type))) || (((PyTupleObject *)(r))->ob_size) != 2) {
                                PyErr_SetString(PyExc_TypeError,
                                        "__coerce__ didn't return a 2-tuple");
                                if ( --(r)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(r))))->tp_dealloc)((PyObject *)((PyObject *)(r))));
                                return -1;
                        }
                        *a = (((PyTupleObject *)(r))->ob_item[0]);
                        ( (*a)->ob_refcnt++);
                        *b = (((PyTupleObject *)(r))->ob_item[1]);
                        ( (*b)->ob_refcnt++);
                        if ( --(r)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(r))))->tp_dealloc)((PyObject *)((PyObject *)(r))));
                        return 0;
                }
        }
        if (_PyExt_GetObjType((PyObject *)(other))->tp_as_number != ((void *)0) &&
            _PyExt_GetObjType((PyObject *)(other))->tp_as_number->nb_coerce == slot_nb_coerce) {
                PyObject *r;
                r = call_maybe(
                        other, "__coerce__", &coerce_str, "(O)", self);
                if (r == ((void *)0))
                        return -1;
                if (r == (&_Py_NotImplementedStruct)) {
                        if ( --(r)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(r))))->tp_dealloc)((PyObject *)((PyObject *)(r))));
                        return 1;
                }
                if (!(_PyExt_GetObjType((PyObject *)((r))) == (&PyTuple_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((r))), (&PyTuple_Type))) || (((PyTupleObject *)(r))->ob_size) != 2) {
                        PyErr_SetString(PyExc_TypeError,
                                        "__coerce__ didn't return a 2-tuple");
                        if ( --(r)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(r))))->tp_dealloc)((PyObject *)((PyObject *)(r))));
                        return -1;
                }
                *a = (((PyTupleObject *)(r))->ob_item[1]);
                ( (*a)->ob_refcnt++);
                *b = (((PyTupleObject *)(r))->ob_item[0]);
                ( (*b)->ob_refcnt++);
                if ( --(r)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(r))))->tp_dealloc)((PyObject *)((PyObject *)(r))));
                return 0;
        }
        return 1;
}

static PyObject * slot_nb_int(PyObject *self) { extern PyObject * cache_str __asm__("D_0042D898"); return call_method(self, "__int__", &cache_str, "()"); }
static PyObject * slot_nb_long(PyObject *self) { extern PyObject * cache_str __asm__("D_0042D89C"); return call_method(self, "__long__", &cache_str, "()"); }
static PyObject * slot_nb_float(PyObject *self) { extern PyObject * cache_str __asm__("D_0042D8A0"); return call_method(self, "__float__", &cache_str, "()"); }
static PyObject * slot_nb_oct(PyObject *self) { extern PyObject * cache_str __asm__("D_0042D8A4"); return call_method(self, "__oct__", &cache_str, "()"); }
static PyObject * slot_nb_hex(PyObject *self) { extern PyObject * cache_str __asm__("D_0042D8A8"); return call_method(self, "__hex__", &cache_str, "()"); }
static PyObject * slot_nb_inplace_add(PyObject *self, PyObject * arg1) { extern PyObject * cache_str __asm__("D_0042D8AC"); return call_method(self, "__iadd__", &cache_str, "(" "O" ")", arg1); }
static PyObject * slot_nb_inplace_subtract(PyObject *self, PyObject * arg1) { extern PyObject * cache_str __asm__("D_0042D8B0"); return call_method(self, "__isub__", &cache_str, "(" "O" ")", arg1); }
static PyObject * slot_nb_inplace_multiply(PyObject *self, PyObject * arg1) { extern PyObject * cache_str __asm__("D_0042D8B4"); return call_method(self, "__imul__", &cache_str, "(" "O" ")", arg1); }
static PyObject * slot_nb_inplace_divide(PyObject *self, PyObject * arg1) { extern PyObject * cache_str __asm__("D_0042D8B8"); return call_method(self, "__idiv__", &cache_str, "(" "O" ")", arg1); }
static PyObject * slot_nb_inplace_remainder(PyObject *self, PyObject * arg1) { extern PyObject * cache_str __asm__("D_0042D8BC"); return call_method(self, "__imod__", &cache_str, "(" "O" ")", arg1); }
static PyObject * slot_nb_inplace_power(PyObject *self, PyObject * arg1) { extern PyObject * cache_str __asm__("D_0042D8C0"); return call_method(self, "__ipow__", &cache_str, "(" "O" ")", arg1); }
static PyObject * slot_nb_inplace_lshift(PyObject *self, PyObject * arg1) { extern PyObject * cache_str __asm__("D_0042D8C4"); return call_method(self, "__ilshift__", &cache_str, "(" "O" ")", arg1); }
static PyObject * slot_nb_inplace_rshift(PyObject *self, PyObject * arg1) { extern PyObject * cache_str __asm__("D_0042D8C8"); return call_method(self, "__irshift__", &cache_str, "(" "O" ")", arg1); }
static PyObject * slot_nb_inplace_and(PyObject *self, PyObject * arg1) { extern PyObject * cache_str __asm__("D_0042D8CC"); return call_method(self, "__iand__", &cache_str, "(" "O" ")", arg1); }
static PyObject * slot_nb_inplace_xor(PyObject *self, PyObject * arg1) { extern PyObject * cache_str __asm__("D_0042D8D0"); return call_method(self, "__ixor__", &cache_str, "(" "O" ")", arg1); }
static PyObject * slot_nb_inplace_or(PyObject *self, PyObject * arg1) { extern PyObject * cache_str __asm__("D_0042D8D4"); return call_method(self, "__ior__", &cache_str, "(" "O" ")", arg1); }
static PyObject * slot_nb_floor_divide(PyObject *self, PyObject *other) { extern PyObject * cache_str __asm__("D_0042D7E0");
        extern PyObject * rcache_str __asm__("D_0042D7E4"); int do_other = _PyExt_GetObjType((PyObject *)(self)) != _PyExt_GetObjType((PyObject *)(other)) && _PyExt_GetObjType((PyObject *)(other))->tp_as_number != ((void *)0) && _PyExt_GetObjType((PyObject *)(other))->tp_as_number->nb_floor_divide == slot_nb_floor_divide; if (_PyExt_GetObjType((PyObject *)(self))->tp_as_number != ((void *)0) && _PyExt_GetObjType((PyObject *)(self))->tp_as_number->nb_floor_divide == slot_nb_floor_divide) { PyObject *r; if (do_other && PyType_IsSubtype(_PyExt_GetObjType((PyObject *)(other)), _PyExt_GetObjType((PyObject *)(self))) && method_is_overloaded(self, other, "__rfloordiv__")) { r = call_maybe( other, "__rfloordiv__", &rcache_str, "(O)", self); if (r != (&_Py_NotImplementedStruct)) return r; if ( --(r)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(r))))->tp_dealloc)((PyObject *)((PyObject *)(r)))); do_other = 0; } r = call_maybe( self, "__floordiv__", &cache_str, "(O)", other); if (r != (&_Py_NotImplementedStruct) || _PyExt_GetObjType((PyObject *)(other)) == _PyExt_GetObjType((PyObject *)(self))) return r; if ( --(r)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(r))))->tp_dealloc)((PyObject *)((PyObject *)(r)))); } if (do_other) { return call_maybe( other, "__rfloordiv__", &rcache_str, "(O)", self); } ( ((&_Py_NotImplementedStruct))->ob_refcnt++); return (&_Py_NotImplementedStruct); }

static PyObject * slot_nb_true_divide(PyObject *self, PyObject *other) { extern PyObject * cache_str __asm__("D_0042D7E8");
        extern PyObject * rcache_str __asm__("D_0042D7EC"); int do_other = _PyExt_GetObjType((PyObject *)(self)) != _PyExt_GetObjType((PyObject *)(other)) && _PyExt_GetObjType((PyObject *)(other))->tp_as_number != ((void *)0) && _PyExt_GetObjType((PyObject *)(other))->tp_as_number->nb_true_divide == slot_nb_true_divide; if (_PyExt_GetObjType((PyObject *)(self))->tp_as_number != ((void *)0) && _PyExt_GetObjType((PyObject *)(self))->tp_as_number->nb_true_divide == slot_nb_true_divide) { PyObject *r; if (do_other && PyType_IsSubtype(_PyExt_GetObjType((PyObject *)(other)), _PyExt_GetObjType((PyObject *)(self))) && method_is_overloaded(self, other, "__rtruediv__")) { r = call_maybe( other, "__rtruediv__", &rcache_str, "(O)", self); if (r != (&_Py_NotImplementedStruct)) return r; if ( --(r)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(r))))->tp_dealloc)((PyObject *)((PyObject *)(r)))); do_other = 0; } r = call_maybe( self, "__truediv__", &cache_str, "(O)", other); if (r != (&_Py_NotImplementedStruct) || _PyExt_GetObjType((PyObject *)(other)) == _PyExt_GetObjType((PyObject *)(self))) return r; if ( --(r)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(r))))->tp_dealloc)((PyObject *)((PyObject *)(r)))); } if (do_other) { return call_maybe( other, "__rtruediv__", &rcache_str, "(O)", self); } ( ((&_Py_NotImplementedStruct))->ob_refcnt++); return (&_Py_NotImplementedStruct); }
static PyObject * slot_nb_inplace_floor_divide(PyObject *self, PyObject * arg1) { extern PyObject * cache_str __asm__("D_0042D8D8"); return call_method(self, "__ifloordiv__", &cache_str, "(" "O" ")", arg1); }
static PyObject * slot_nb_inplace_true_divide(PyObject *self, PyObject * arg1) { extern PyObject * cache_str __asm__("D_0042D8DC"); return call_method(self, "__itruediv__", &cache_str, "(" "O" ")", arg1); }

static int
half_compare(PyObject *self, PyObject *other)
{
        PyObject *func, *args, *res;
        extern PyObject * cmp_str __asm__("D_0042D7F0");
        int c;

        func = lookup_method(self, "__cmp__", &cmp_str);
        if (func == ((void *)0)) {
                PyErr_Clear();
        }
        else {
                args = PyTuple_Pack(1, other);
                if (args == ((void *)0))
                        res = ((void *)0);
                else {
                        res = PyObject_Call(func, args, ((void *)0));
                        if ( --(args)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(args))))->tp_dealloc)((PyObject *)((PyObject *)(args))));
                }
                if ( --(func)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(func))))->tp_dealloc)((PyObject *)((PyObject *)(func))));
                if (res != (&_Py_NotImplementedStruct)) {
                        if (res == ((void *)0))
                                return -2;
                        c = PyInt_AsLong(res);
                        if ( --(res)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(res))))->tp_dealloc)((PyObject *)((PyObject *)(res))));
                        if (c == -1 && PyErr_Occurred())
                                return -2;
                        return (c < 0) ? -1 : (c > 0) ? 1 : 0;
                }
                if ( --(res)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(res))))->tp_dealloc)((PyObject *)((PyObject *)(res))));
        }
        return 2;
}


int
_PyObject_SlotCompare(PyObject *self, PyObject *other)
{
        int c;

        if (_PyExt_GetObjType((PyObject *)(self))->tp_compare == _PyObject_SlotCompare) {
                c = half_compare(self, other);
                if (c <= 1)
                        return c;
        }
        if (_PyExt_GetObjType((PyObject *)(other))->tp_compare == _PyObject_SlotCompare) {
                c = half_compare(other, self);
                if (c < -1)
                        return -2;
                if (c <= 1)
                        return -c;
        }
        return (void *)self < (void *)other ? -1 :
                (void *)self > (void *)other ? 1 : 0;
}

static PyObject *
slot_tp_repr(PyObject *self)
{
        PyObject *func, *res;
        extern PyObject * repr_str __asm__("D_0042D8E0");

        func = lookup_method(self, "__repr__", &repr_str);
        if (func != ((void *)0)) {
                res = PyEval_CallObjectWithKeywords(func, ((void *)0), (PyObject *)((void *)0));
                if ( --(func)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(func))))->tp_dealloc)((PyObject *)((PyObject *)(func))));
                return res;
        }
        PyErr_Clear();
        return PyString_FromFormat("<%s object at %p>",
                                   _PyExt_GetObjType((PyObject *)(self))->tp_name, self);
}

static PyObject *
slot_tp_str(PyObject *self)
{
        PyObject *func, *res;
        extern PyObject * str_str __asm__("D_0042D8E4");

        func = lookup_method(self, "__str__", &str_str);
        if (func != ((void *)0)) {
                res = PyEval_CallObjectWithKeywords(func, ((void *)0), (PyObject *)((void *)0));
                if ( --(func)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(func))))->tp_dealloc)((PyObject *)((PyObject *)(func))));
                return res;
        }
        else {
                PyErr_Clear();
                return slot_tp_repr(self);
        }
}

static long
slot_tp_hash(PyObject *self)
{
        PyObject *func;
        extern PyObject * hash_str __asm__("D_0042D7F4");
        extern PyObject * eq_str __asm__("D_0042D7F8");
        extern PyObject * cmp_str __asm__("D_0042D7FC");
        long h;

        func = lookup_method(self, "__hash__", &hash_str);

        if (func != ((void *)0)) {
                PyObject *res = PyEval_CallObjectWithKeywords(func, ((void *)0), (PyObject *)((void *)0));
                if ( --(func)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(func))))->tp_dealloc)((PyObject *)((PyObject *)(func))));
                if (res == ((void *)0))
                        return -1;
                h = PyInt_AsLong(res);
                if ( --(res)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(res))))->tp_dealloc)((PyObject *)((PyObject *)(res))));
        }
        else {
                PyErr_Clear();
                func = lookup_method(self, "__eq__", &eq_str);
                if (func == ((void *)0)) {
                        PyErr_Clear();
                        func = lookup_method(self, "__cmp__", &cmp_str);
                }
                if (func != ((void *)0)) {
                        if ( --(func)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(func))))->tp_dealloc)((PyObject *)((PyObject *)(func))));
                        PyErr_SetString(PyExc_TypeError, "unhashable type");
                        return -1;
                }
                PyErr_Clear();
                h = _Py_HashPointer((void *)self);
        }
        if (h == -1 && !PyErr_Occurred())
                h = -2;
        return h;
}

static PyObject *
slot_tp_call(PyObject *self, PyObject *args, PyObject *kwds)
{
        extern PyObject * call_str __asm__("D_0042D8E8");
        PyObject *meth = lookup_method(self, "__call__", &call_str);
        PyObject *res;

        if (meth == ((void *)0))
                return ((void *)0);
        res = PyObject_Call(meth, args, kwds);
        if ( --(meth)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(meth))))->tp_dealloc)((PyObject *)((PyObject *)(meth))));
        return res;
}
static PyObject *
slot_tp_getattro(PyObject *self, PyObject *name)
{
        static PyObject * getattribute_str__data __attribute__((section(".discard.data"), used)) = ((void *)0);
        extern PyObject * getattribute_str __asm__("D_0042D808");
        return call_method(self, "__getattribute__", &getattribute_str,
                           "(O)", name);
}

static PyObject *
slot_tp_getattr_hook(PyObject *self, PyObject *name)
{
        PyTypeObject *tp = _PyExt_GetObjType((PyObject *)(self));
        PyObject *getattr, *getattribute, *res;
        static PyObject * getattribute_str__data __attribute__((section(".discard.data"), used)) = ((void *)0);
        extern PyObject * getattribute_str __asm__("D_0042D800");
        static PyObject * getattr_str__data __attribute__((section(".discard.data"), used)) = ((void *)0);
        extern PyObject * getattr_str __asm__("D_0042D804");

        if (getattr_str == ((void *)0)) {
                getattr_str = PyString_InternFromString("__getattr__");
                if (getattr_str == ((void *)0))
                        return ((void *)0);
        }
        if (getattribute_str == ((void *)0)) {
                getattribute_str =
                        PyString_InternFromString("__getattribute__");
                if (getattribute_str == ((void *)0))
                        return ((void *)0);
        }
        getattr = _PyType_Lookup(tp, getattr_str);
        if (getattr == ((void *)0)) {

                tp->tp_getattro = slot_tp_getattro;
                return slot_tp_getattro(self, name);
        }
        getattribute = _PyType_Lookup(tp, getattribute_str);
        if (getattribute == ((void *)0) ||
            (_PyExt_GetObjType((PyObject *)(getattribute)) == &PyWrapperDescr_Type &&
             ((PyWrapperDescrObject *)getattribute)->d_wrapped ==
             (void *)PyObject_GenericGetAttr))
                res = PyObject_GenericGetAttr(self, name);
        else
                res = PyObject_CallFunction(getattribute, "OO", self, name);
        if (res == ((void *)0) && PyErr_ExceptionMatches(PyExc_AttributeError)) {
                PyErr_Clear();
                res = PyObject_CallFunction(getattr, "OO", self, name);
        }
        return res;
}

static int
slot_tp_setattro(PyObject *self, PyObject *name, PyObject *value)
{
        PyObject *res;
        extern PyObject * delattr_str __asm__("D_0042D8EC");
        extern PyObject * setattr_str __asm__("D_0042D8F0");

        if (value == ((void *)0))
                res = call_method(self, "__delattr__", &delattr_str,
                                  "(O)", name);
        else
                res = call_method(self, "__setattr__", &setattr_str,
                                  "(OO)", name, value);
        if (res == ((void *)0))
                return -1;
        if ( --(res)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(res))))->tp_dealloc)((PyObject *)((PyObject *)(res))));
        return 0;
}


static char *name_op__data[] __attribute__((section(".discard.data"), used)) = {
        "__lt__",
        "__le__",
        "__eq__",
        "__ne__",
        "__gt__",
        "__ge__",
};
extern char *name_op[sizeof name_op__data / sizeof name_op__data[0]] __asm__("name_op_373CA0");

static PyObject *
half_richcompare(PyObject *self, PyObject *other, int op)
{
        PyObject *func, *args, *res;
        extern PyObject * op_str[6] __asm__("D_0042D8F4");

        func = lookup_method(self, name_op[op], &op_str[op]);
        if (func == ((void *)0)) {
                PyErr_Clear();
                ( ((&_Py_NotImplementedStruct))->ob_refcnt++);
                return (&_Py_NotImplementedStruct);
        }
        args = PyTuple_Pack(1, other);
        if (args == ((void *)0))
                res = ((void *)0);
        else {
                res = PyObject_Call(func, args, ((void *)0));
                if ( --(args)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(args))))->tp_dealloc)((PyObject *)((PyObject *)(args))));
        }
        if ( --(func)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(func))))->tp_dealloc)((PyObject *)((PyObject *)(func))));
        return res;
}

static PyObject *
slot_tp_richcompare(PyObject *self, PyObject *other, int op)
{
        PyObject *res;

        if (_PyExt_GetObjType((PyObject *)(self))->tp_richcompare == slot_tp_richcompare) {
                res = half_richcompare(self, other, op);
                if (res != (&_Py_NotImplementedStruct))
                        return res;
                if ( --(res)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(res))))->tp_dealloc)((PyObject *)((PyObject *)(res))));
        }
        if (_PyExt_GetObjType((PyObject *)(other))->tp_richcompare == slot_tp_richcompare) {
                res = half_richcompare(other, self, _Py_SwappedOp[op]);
                if (res != (&_Py_NotImplementedStruct)) {
                        return res;
                }
                if ( --(res)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(res))))->tp_dealloc)((PyObject *)((PyObject *)(res))));
        }
        ( ((&_Py_NotImplementedStruct))->ob_refcnt++);
        return (&_Py_NotImplementedStruct);
}

static PyObject *
slot_tp_iter(PyObject *self)
{
        PyObject *func, *res;
        extern PyObject * iter_str __asm__("D_0042D80C");
        extern PyObject * getitem_str __asm__("D_0042D810");

        func = lookup_method(self, "__iter__", &iter_str);
        if (func != ((void *)0)) {
                PyObject *args;
                args = res = PyTuple_New(0);
                if (args != ((void *)0)) {
                        res = PyObject_Call(func, args, ((void *)0));
                        if ( --(args)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(args))))->tp_dealloc)((PyObject *)((PyObject *)(args))));
                }
                if ( --(func)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(func))))->tp_dealloc)((PyObject *)((PyObject *)(func))));
                return res;
        }
        PyErr_Clear();
        func = lookup_method(self, "__getitem__", &getitem_str);
        if (func == ((void *)0)) {
                PyErr_SetString(PyExc_TypeError,
                                "iteration over non-sequence");
                return ((void *)0);
        }
        if ( --(func)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(func))))->tp_dealloc)((PyObject *)((PyObject *)(func))));
        return PySeqIter_New(self);
}

static PyObject *
slot_tp_iternext(PyObject *self)
{
        extern PyObject * next_str __asm__("D_0042D90C");
        return call_method(self, "next", &next_str, "()");
}

static PyObject *
slot_tp_descr_get(PyObject *self, PyObject *obj, PyObject *type)
{
        PyTypeObject *tp = _PyExt_GetObjType((PyObject *)(self));
        PyObject *get;
        static PyObject * get_str__data __attribute__((section(".discard.data"), used)) = ((void *)0);
        extern PyObject * get_str __asm__("D_0042D910");

        if (get_str == ((void *)0)) {
                get_str = PyString_InternFromString("__get__");
                if (get_str == ((void *)0))
                        return ((void *)0);
        }
        get = _PyType_Lookup(tp, get_str);
        if (get == ((void *)0)) {

                if (tp->tp_descr_get == slot_tp_descr_get)
                        tp->tp_descr_get = ((void *)0);
                ( (self)->ob_refcnt++);
                return self;
        }
        if (obj == ((void *)0))
                obj = (&_Py_NoneStruct);
        if (type == ((void *)0))
                type = (&_Py_NoneStruct);
        return PyObject_CallFunction(get, "OOO", self, obj, type);
}

static int
slot_tp_descr_set(PyObject *self, PyObject *target, PyObject *value)
{
        PyObject *res;
        extern PyObject * del_str __asm__("D_0042D914");
        extern PyObject * set_str __asm__("D_0042D918");

        if (value == ((void *)0))
                res = call_method(self, "__delete__", &del_str,
                                  "(O)", target);
        else
                res = call_method(self, "__set__", &set_str,
                                  "(OO)", target, value);
        if (res == ((void *)0))
                return -1;
        if ( --(res)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(res))))->tp_dealloc)((PyObject *)((PyObject *)(res))));
        return 0;
}

static int
slot_tp_init(PyObject *self, PyObject *args, PyObject *kwds)
{
        extern PyObject * init_str __asm__("D_0042D91C");
        PyObject *meth = lookup_method(self, "__init__", &init_str);
        PyObject *res;

        if (meth == ((void *)0))
                return -1;
        res = PyObject_Call(meth, args, kwds);
        if ( --(meth)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(meth))))->tp_dealloc)((PyObject *)((PyObject *)(meth))));
        if (res == ((void *)0))
                return -1;
        if (res != (&_Py_NoneStruct)) {
                if (PyErr_Warn(PyExc_RuntimeWarning,
                        "__init__() should return None") == -1) {
                        if ( --(res)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(res))))->tp_dealloc)((PyObject *)((PyObject *)(res))));
                        return -1;
                }
        }
        if ( --(res)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(res))))->tp_dealloc)((PyObject *)((PyObject *)(res))));
        return 0;
}

static PyObject *
slot_tp_new(PyTypeObject *type, PyObject *args, PyObject *kwds)
{
        extern PyObject * new_str __asm__("D_0042D814");
        PyObject *func;
        PyObject *newargs, *x;
        int i, n;

        if (new_str == ((void *)0)) {
                new_str = PyString_InternFromString("__new__");
                if (new_str == ((void *)0))
                        return ((void *)0);
        }
        func = PyObject_GetAttr((PyObject *)type, new_str);
        if (func == ((void *)0))
                return ((void *)0);
        ((void)0);
        n = (((PyTupleObject *)(args))->ob_size);
        newargs = PyTuple_New(n+1);
        if (newargs == ((void *)0))
                return ((void *)0);
        ( (type)->ob_refcnt++);
        (((PyTupleObject *)(newargs))->ob_item[0] = (PyObject *)type);
        for (i = 0; i < n; i++) {
                x = (((PyTupleObject *)(args))->ob_item[i]);
                ( (x)->ob_refcnt++);
                (((PyTupleObject *)(newargs))->ob_item[i+1] = x);
        }
        x = PyObject_Call(func, newargs, kwds);
        if ( --(newargs)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(newargs))))->tp_dealloc)((PyObject *)((PyObject *)(newargs))));
        if ( --(func)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(func))))->tp_dealloc)((PyObject *)((PyObject *)(func))));
        return x;
}

static void
slot_tp_del(PyObject *self)
{
        static PyObject * del_str__data __attribute__((section(".discard.data"), used)) = ((void *)0);
        extern PyObject * del_str __asm__("D_0042D818");
        PyObject *del, *res;
        PyObject *error_type, *error_value, *error_traceback;


        ((void)0);
        self->ob_refcnt = 1;


        PyErr_Fetch(&error_type, &error_value, &error_traceback);


        del = lookup_maybe(self, "__del__", &del_str);
        if (del != ((void *)0)) {
                res = PyEval_CallObjectWithKeywords(del, ((void *)0), (PyObject *)((void *)0));
                if (res == ((void *)0))
                        PyErr_WriteUnraisable(del);
                else
                        if ( --(res)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(res))))->tp_dealloc)((PyObject *)((PyObject *)(res))));
                if ( --(del)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(del))))->tp_dealloc)((PyObject *)((PyObject *)(del))));
        }


        PyErr_Restore(error_type, error_value, error_traceback);




        ((void)0);
        if (--self->ob_refcnt == 0)
                return;




        {
                int refcnt = self->ob_refcnt;
                ( (self)->ob_refcnt = 1);
                self->ob_refcnt = refcnt;
        }
        ((void)0);



        ;
}
typedef struct wrapperbase slotdef;
static slotdef slotdefs__data[] __attribute__((section(".discard.data"), used)) = {
        {"__len__", ((size_t) &((PyHeapTypeObject *)0)->as_sequence.sq_length), (void *)(slot_sq_length), wrap_inquiry, "x.__len__() <==> len(x)"},

        {"__add__", ((size_t) &((PyHeapTypeObject *)0)->as_sequence.sq_concat), (void *)(slot_sq_concat), wrap_binaryfunc, "x.__add__(y) <==> x+y"},

        {"__mul__", ((size_t) &((PyHeapTypeObject *)0)->as_sequence.sq_repeat), (void *)(slot_sq_repeat), wrap_intargfunc, "x.__mul__(n) <==> x*n"},

        {"__rmul__", ((size_t) &((PyHeapTypeObject *)0)->as_sequence.sq_repeat), (void *)(slot_sq_repeat), wrap_intargfunc, "x.__rmul__(n) <==> n*x"},

        {"__getitem__", ((size_t) &((PyHeapTypeObject *)0)->as_sequence.sq_item), (void *)(slot_sq_item), wrap_sq_item, "x.__getitem__(y) <==> x[y]"},

        {"__getslice__", ((size_t) &((PyHeapTypeObject *)0)->as_sequence.sq_slice), (void *)(slot_sq_slice), wrap_intintargfunc, "x.__getslice__(i, j) <==> x[i:j]\n               \n               Use of negative indices is not supported."},



        {"__setitem__", ((size_t) &((PyHeapTypeObject *)0)->as_sequence.sq_ass_item), (void *)(slot_sq_ass_item), wrap_sq_setitem, "x.__setitem__(i, y) <==> x[i]=y"},

        {"__delitem__", ((size_t) &((PyHeapTypeObject *)0)->as_sequence.sq_ass_item), (void *)(slot_sq_ass_item), wrap_sq_delitem, "x.__delitem__(y) <==> del x[y]"},

        {"__setslice__", ((size_t) &((PyHeapTypeObject *)0)->as_sequence.sq_ass_slice), (void *)(slot_sq_ass_slice), wrap_intintobjargproc, "x.__setslice__(i, j, y) <==> x[i:j]=y\n               \n               Use  of negative indices is not supported."},




        {"__delslice__", ((size_t) &((PyHeapTypeObject *)0)->as_sequence.sq_ass_slice), (void *)(slot_sq_ass_slice), wrap_delslice, "x.__delslice__(i, j) <==> del x[i:j]\n               \n               Use of negative indices is not supported."},



        {"__contains__", ((size_t) &((PyHeapTypeObject *)0)->as_sequence.sq_contains), (void *)(slot_sq_contains), wrap_objobjproc, "x.__contains__(y) <==> y in x"},

        {"__iadd__", ((size_t) &((PyHeapTypeObject *)0)->as_sequence.sq_inplace_concat), (void *)(slot_sq_inplace_concat), wrap_binaryfunc, "x.__iadd__(y) <==> x+=y"},

        {"__imul__", ((size_t) &((PyHeapTypeObject *)0)->as_sequence.sq_inplace_repeat), (void *)(slot_sq_inplace_repeat), wrap_intargfunc, "x.__imul__(y) <==> x*=y"},


        {"__len__", ((size_t) &((PyHeapTypeObject *)0)->as_mapping.mp_length), (void *)(slot_sq_length), wrap_inquiry, "x.__len__() <==> len(x)"},

        {"__getitem__", ((size_t) &((PyHeapTypeObject *)0)->as_mapping.mp_subscript), (void *)(slot_mp_subscript), wrap_binaryfunc, "x.__getitem__(y) <==> x[y]"},


        {"__setitem__", ((size_t) &((PyHeapTypeObject *)0)->as_mapping.mp_ass_subscript), (void *)(slot_mp_ass_subscript), wrap_objobjargproc, "x.__setitem__(i, y) <==> x[i]=y"},


        {"__delitem__", ((size_t) &((PyHeapTypeObject *)0)->as_mapping.mp_ass_subscript), (void *)(slot_mp_ass_subscript), wrap_delitem, "x.__delitem__(y) <==> del x[y]"},



        {"__add__", ((size_t) &((PyHeapTypeObject *)0)->as_number.nb_add), (void *)(slot_nb_add), wrap_binaryfunc_l, "x." "__add__" "(y) <==> x" "+" "y"},

        {"__radd__", ((size_t) &((PyHeapTypeObject *)0)->as_number.nb_add), (void *)(slot_nb_add), wrap_binaryfunc_r, "x." "__radd__" "(y) <==> y" "+" "x"},

        {"__sub__", ((size_t) &((PyHeapTypeObject *)0)->as_number.nb_subtract), (void *)(slot_nb_subtract), wrap_binaryfunc_l, "x." "__sub__" "(y) <==> x" "-" "y"},

        {"__rsub__", ((size_t) &((PyHeapTypeObject *)0)->as_number.nb_subtract), (void *)(slot_nb_subtract), wrap_binaryfunc_r, "x." "__rsub__" "(y) <==> y" "-" "x"},

        {"__mul__", ((size_t) &((PyHeapTypeObject *)0)->as_number.nb_multiply), (void *)(slot_nb_multiply), wrap_binaryfunc_l, "x." "__mul__" "(y) <==> x" "*" "y"},

        {"__rmul__", ((size_t) &((PyHeapTypeObject *)0)->as_number.nb_multiply), (void *)(slot_nb_multiply), wrap_binaryfunc_r, "x." "__rmul__" "(y) <==> y" "*" "x"},

        {"__div__", ((size_t) &((PyHeapTypeObject *)0)->as_number.nb_divide), (void *)(slot_nb_divide), wrap_binaryfunc_l, "x." "__div__" "(y) <==> x" "/" "y"},

        {"__rdiv__", ((size_t) &((PyHeapTypeObject *)0)->as_number.nb_divide), (void *)(slot_nb_divide), wrap_binaryfunc_r, "x." "__rdiv__" "(y) <==> y" "/" "x"},

        {"__mod__", ((size_t) &((PyHeapTypeObject *)0)->as_number.nb_remainder), (void *)(slot_nb_remainder), wrap_binaryfunc_l, "x." "__mod__" "(y) <==> x" "%" "y"},

        {"__rmod__", ((size_t) &((PyHeapTypeObject *)0)->as_number.nb_remainder), (void *)(slot_nb_remainder), wrap_binaryfunc_r, "x." "__rmod__" "(y) <==> y" "%" "x"},

        {"__divmod__", ((size_t) &((PyHeapTypeObject *)0)->as_number.nb_divmod), (void *)(slot_nb_divmod), wrap_binaryfunc_l, "x." "__divmod__" "(y) <==> x" "divmod(x, y)" "y"},

        {"__rdivmod__", ((size_t) &((PyHeapTypeObject *)0)->as_number.nb_divmod), (void *)(slot_nb_divmod), wrap_binaryfunc_r, "x." "__rdivmod__" "(y) <==> y" "divmod(y, x)" "x"},

        {"__pow__", ((size_t) &((PyHeapTypeObject *)0)->as_number.nb_power), (void *)(slot_nb_power), wrap_ternaryfunc, "x.__pow__(y[, z]) <==> pow(x, y[, z])"},

        {"__rpow__", ((size_t) &((PyHeapTypeObject *)0)->as_number.nb_power), (void *)(slot_nb_power), wrap_ternaryfunc_r, "y.__rpow__(x[, z]) <==> pow(x, y[, z])"},

        {"__neg__", ((size_t) &((PyHeapTypeObject *)0)->as_number.nb_negative), (void *)(slot_nb_negative), wrap_unaryfunc, "x." "__neg__" "() <==> " "-x"},
        {"__pos__", ((size_t) &((PyHeapTypeObject *)0)->as_number.nb_positive), (void *)(slot_nb_positive), wrap_unaryfunc, "x." "__pos__" "() <==> " "+x"},
        {"__abs__", ((size_t) &((PyHeapTypeObject *)0)->as_number.nb_absolute), (void *)(slot_nb_absolute), wrap_unaryfunc, "x." "__abs__" "() <==> " "abs(x)"},

        {"__nonzero__", ((size_t) &((PyHeapTypeObject *)0)->as_number.nb_nonzero), (void *)(slot_nb_nonzero), wrap_inquirypred, "x." "__nonzero__" "() <==> " "x != 0"},

        {"__invert__", ((size_t) &((PyHeapTypeObject *)0)->as_number.nb_invert), (void *)(slot_nb_invert), wrap_unaryfunc, "x." "__invert__" "() <==> " "~x"},
        {"__lshift__", ((size_t) &((PyHeapTypeObject *)0)->as_number.nb_lshift), (void *)(slot_nb_lshift), wrap_binaryfunc_l, "x." "__lshift__" "(y) <==> x" "<<" "y"},
        {"__rlshift__", ((size_t) &((PyHeapTypeObject *)0)->as_number.nb_lshift), (void *)(slot_nb_lshift), wrap_binaryfunc_r, "x." "__rlshift__" "(y) <==> y" "<<" "x"},
        {"__rshift__", ((size_t) &((PyHeapTypeObject *)0)->as_number.nb_rshift), (void *)(slot_nb_rshift), wrap_binaryfunc_l, "x." "__rshift__" "(y) <==> x" ">>" "y"},
        {"__rrshift__", ((size_t) &((PyHeapTypeObject *)0)->as_number.nb_rshift), (void *)(slot_nb_rshift), wrap_binaryfunc_r, "x." "__rrshift__" "(y) <==> y" ">>" "x"},
        {"__and__", ((size_t) &((PyHeapTypeObject *)0)->as_number.nb_and), (void *)(slot_nb_and), wrap_binaryfunc_l, "x." "__and__" "(y) <==> x" "&" "y"},
        {"__rand__", ((size_t) &((PyHeapTypeObject *)0)->as_number.nb_and), (void *)(slot_nb_and), wrap_binaryfunc_r, "x." "__rand__" "(y) <==> y" "&" "x"},
        {"__xor__", ((size_t) &((PyHeapTypeObject *)0)->as_number.nb_xor), (void *)(slot_nb_xor), wrap_binaryfunc_l, "x." "__xor__" "(y) <==> x" "^" "y"},
        {"__rxor__", ((size_t) &((PyHeapTypeObject *)0)->as_number.nb_xor), (void *)(slot_nb_xor), wrap_binaryfunc_r, "x." "__rxor__" "(y) <==> y" "^" "x"},
        {"__or__", ((size_t) &((PyHeapTypeObject *)0)->as_number.nb_or), (void *)(slot_nb_or), wrap_binaryfunc_l, "x." "__or__" "(y) <==> x" "|" "y"},
        {"__ror__", ((size_t) &((PyHeapTypeObject *)0)->as_number.nb_or), (void *)(slot_nb_or), wrap_binaryfunc_r, "x." "__ror__" "(y) <==> y" "|" "x"},
        {"__coerce__", ((size_t) &((PyHeapTypeObject *)0)->as_number.nb_coerce), (void *)(slot_nb_coerce), wrap_coercefunc, "x.__coerce__(y) <==> coerce(x, y)"},

        {"__int__", ((size_t) &((PyHeapTypeObject *)0)->as_number.nb_int), (void *)(slot_nb_int), wrap_unaryfunc, "x." "__int__" "() <==> " "int(x)"},

        {"__long__", ((size_t) &((PyHeapTypeObject *)0)->as_number.nb_long), (void *)(slot_nb_long), wrap_unaryfunc, "x." "__long__" "() <==> " "long(x)"},

        {"__float__", ((size_t) &((PyHeapTypeObject *)0)->as_number.nb_float), (void *)(slot_nb_float), wrap_unaryfunc, "x." "__float__" "() <==> " "float(x)"},

        {"__oct__", ((size_t) &((PyHeapTypeObject *)0)->as_number.nb_oct), (void *)(slot_nb_oct), wrap_unaryfunc, "x." "__oct__" "() <==> " "oct(x)"},

        {"__hex__", ((size_t) &((PyHeapTypeObject *)0)->as_number.nb_hex), (void *)(slot_nb_hex), wrap_unaryfunc, "x." "__hex__" "() <==> " "hex(x)"},

        {"__iadd__", ((size_t) &((PyHeapTypeObject *)0)->as_number.nb_inplace_add), (void *)(slot_nb_inplace_add), wrap_binaryfunc, "x." "__iadd__" "(y) <==> x" "+" "y"},

        {"__isub__", ((size_t) &((PyHeapTypeObject *)0)->as_number.nb_inplace_subtract), (void *)(slot_nb_inplace_subtract), wrap_binaryfunc, "x." "__isub__" "(y) <==> x" "-" "y"},

        {"__imul__", ((size_t) &((PyHeapTypeObject *)0)->as_number.nb_inplace_multiply), (void *)(slot_nb_inplace_multiply), wrap_binaryfunc, "x." "__imul__" "(y) <==> x" "*" "y"},

        {"__idiv__", ((size_t) &((PyHeapTypeObject *)0)->as_number.nb_inplace_divide), (void *)(slot_nb_inplace_divide), wrap_binaryfunc, "x." "__idiv__" "(y) <==> x" "/" "y"},

        {"__imod__", ((size_t) &((PyHeapTypeObject *)0)->as_number.nb_inplace_remainder), (void *)(slot_nb_inplace_remainder), wrap_binaryfunc, "x." "__imod__" "(y) <==> x" "%" "y"},

        {"__ipow__", ((size_t) &((PyHeapTypeObject *)0)->as_number.nb_inplace_power), (void *)(slot_nb_inplace_power), wrap_binaryfunc, "x." "__ipow__" "(y) <==> x" "**" "y"},

        {"__ilshift__", ((size_t) &((PyHeapTypeObject *)0)->as_number.nb_inplace_lshift), (void *)(slot_nb_inplace_lshift), wrap_binaryfunc, "x." "__ilshift__" "(y) <==> x" "<<" "y"},

        {"__irshift__", ((size_t) &((PyHeapTypeObject *)0)->as_number.nb_inplace_rshift), (void *)(slot_nb_inplace_rshift), wrap_binaryfunc, "x." "__irshift__" "(y) <==> x" ">>" "y"},

        {"__iand__", ((size_t) &((PyHeapTypeObject *)0)->as_number.nb_inplace_and), (void *)(slot_nb_inplace_and), wrap_binaryfunc, "x." "__iand__" "(y) <==> x" "&" "y"},

        {"__ixor__", ((size_t) &((PyHeapTypeObject *)0)->as_number.nb_inplace_xor), (void *)(slot_nb_inplace_xor), wrap_binaryfunc, "x." "__ixor__" "(y) <==> x" "^" "y"},

        {"__ior__", ((size_t) &((PyHeapTypeObject *)0)->as_number.nb_inplace_or), (void *)(slot_nb_inplace_or), wrap_binaryfunc, "x." "__ior__" "(y) <==> x" "|" "y"},

        {"__floordiv__", ((size_t) &((PyHeapTypeObject *)0)->as_number.nb_floor_divide), (void *)(slot_nb_floor_divide), wrap_binaryfunc_l, "x." "__floordiv__" "(y) <==> x" "//" "y"},
        {"__rfloordiv__", ((size_t) &((PyHeapTypeObject *)0)->as_number.nb_floor_divide), (void *)(slot_nb_floor_divide), wrap_binaryfunc_r, "x." "__rfloordiv__" "(y) <==> y" "//" "x"},
        {"__truediv__", ((size_t) &((PyHeapTypeObject *)0)->as_number.nb_true_divide), (void *)(slot_nb_true_divide), wrap_binaryfunc_l, "x." "__truediv__" "(y) <==> x" "/" "y"},
        {"__rtruediv__", ((size_t) &((PyHeapTypeObject *)0)->as_number.nb_true_divide), (void *)(slot_nb_true_divide), wrap_binaryfunc_r, "x." "__rtruediv__" "(y) <==> y" "/" "x"},
        {"__ifloordiv__", ((size_t) &((PyHeapTypeObject *)0)->as_number.nb_inplace_floor_divide), (void *)(slot_nb_inplace_floor_divide), wrap_binaryfunc, "x." "__ifloordiv__" "(y) <==> x" "//" "y"},

        {"__itruediv__", ((size_t) &((PyHeapTypeObject *)0)->as_number.nb_inplace_true_divide), (void *)(slot_nb_inplace_true_divide), wrap_binaryfunc, "x." "__itruediv__" "(y) <==> x" "/" "y"},


        {"__str__", ((size_t) &((PyTypeObject *)0)->tp_str), (void *)(slot_tp_str), wrap_unaryfunc, "x.__str__() <==> str(x)"},

        {"__str__", ((size_t) &((PyTypeObject *)0)->tp_print), (void *)(((void *)0)), ((void *)0), ""},
        {"__repr__", ((size_t) &((PyTypeObject *)0)->tp_repr), (void *)(slot_tp_repr), wrap_unaryfunc, "x.__repr__() <==> repr(x)"},

        {"__repr__", ((size_t) &((PyTypeObject *)0)->tp_print), (void *)(((void *)0)), ((void *)0), ""},
        {"__cmp__", ((size_t) &((PyTypeObject *)0)->tp_compare), (void *)(_PyObject_SlotCompare), wrap_cmpfunc, "x.__cmp__(y) <==> cmp(x,y)"},

        {"__hash__", ((size_t) &((PyTypeObject *)0)->tp_hash), (void *)(slot_tp_hash), wrap_hashfunc, "x.__hash__() <==> hash(x)"},

        {"__call__", ((size_t) &((PyTypeObject *)0)->tp_call), (void *)(slot_tp_call), (wrapperfunc)wrap_call, "x.__call__(...) <==> x(...)", 1},

        {"__getattribute__", ((size_t) &((PyTypeObject *)0)->tp_getattro), (void *)(slot_tp_getattr_hook), wrap_binaryfunc, "x.__getattribute__('name') <==> x.name"},

        {"__getattribute__", ((size_t) &((PyTypeObject *)0)->tp_getattr), (void *)(((void *)0)), ((void *)0), ""},
        {"__getattr__", ((size_t) &((PyTypeObject *)0)->tp_getattro), (void *)(slot_tp_getattr_hook), ((void *)0), ""},
        {"__getattr__", ((size_t) &((PyTypeObject *)0)->tp_getattr), (void *)(((void *)0)), ((void *)0), ""},
        {"__setattr__", ((size_t) &((PyTypeObject *)0)->tp_setattro), (void *)(slot_tp_setattro), wrap_setattr, "x.__setattr__('name', value) <==> x.name = value"},

        {"__setattr__", ((size_t) &((PyTypeObject *)0)->tp_setattr), (void *)(((void *)0)), ((void *)0), ""},
        {"__delattr__", ((size_t) &((PyTypeObject *)0)->tp_setattro), (void *)(slot_tp_setattro), wrap_delattr, "x.__delattr__('name') <==> del x.name"},

        {"__delattr__", ((size_t) &((PyTypeObject *)0)->tp_setattr), (void *)(((void *)0)), ((void *)0), ""},
        {"__lt__", ((size_t) &((PyTypeObject *)0)->tp_richcompare), (void *)(slot_tp_richcompare), richcmp_lt, "x.__lt__(y) <==> x<y"},

        {"__le__", ((size_t) &((PyTypeObject *)0)->tp_richcompare), (void *)(slot_tp_richcompare), richcmp_le, "x.__le__(y) <==> x<=y"},

        {"__eq__", ((size_t) &((PyTypeObject *)0)->tp_richcompare), (void *)(slot_tp_richcompare), richcmp_eq, "x.__eq__(y) <==> x==y"},

        {"__ne__", ((size_t) &((PyTypeObject *)0)->tp_richcompare), (void *)(slot_tp_richcompare), richcmp_ne, "x.__ne__(y) <==> x!=y"},

        {"__gt__", ((size_t) &((PyTypeObject *)0)->tp_richcompare), (void *)(slot_tp_richcompare), richcmp_gt, "x.__gt__(y) <==> x>y"},

        {"__ge__", ((size_t) &((PyTypeObject *)0)->tp_richcompare), (void *)(slot_tp_richcompare), richcmp_ge, "x.__ge__(y) <==> x>=y"},

        {"__iter__", ((size_t) &((PyTypeObject *)0)->tp_iter), (void *)(slot_tp_iter), wrap_unaryfunc, "x.__iter__() <==> iter(x)"},

        {"next", ((size_t) &((PyTypeObject *)0)->tp_iternext), (void *)(slot_tp_iternext), wrap_next, "x.next() -> the next value, or raise StopIteration"},

        {"__get__", ((size_t) &((PyTypeObject *)0)->tp_descr_get), (void *)(slot_tp_descr_get), wrap_descr_get, "descr.__get__(obj[, type]) -> value"},

        {"__set__", ((size_t) &((PyTypeObject *)0)->tp_descr_set), (void *)(slot_tp_descr_set), wrap_descr_set, "descr.__set__(obj, value)"},

        {"__delete__", ((size_t) &((PyTypeObject *)0)->tp_descr_set), (void *)(slot_tp_descr_set), wrap_descr_delete, "descr.__delete__(obj)"},

        {"__init__", ((size_t) &((PyTypeObject *)0)->tp_init), (void *)(slot_tp_init), (wrapperfunc)wrap_init, "x.__init__(...) initializes x; " "see x.__class__.__doc__ for signature", 1},



        {"__new__", ((size_t) &((PyTypeObject *)0)->tp_new), (void *)(slot_tp_new), ((void *)0), ""},
        {"__del__", ((size_t) &((PyTypeObject *)0)->tp_del), (void *)(slot_tp_del), ((void *)0), ""},
        {((void *)0)}
};
extern slotdef slotdefs[sizeof slotdefs__data / sizeof slotdefs__data[0]];






static void **
slotptr(PyTypeObject *type, int offset)
{
        char *ptr;


        ((void)0);
        ((void)0);
        if (offset >= ((size_t) &((PyHeapTypeObject *)0)->as_sequence)) {
                ptr = (void *)type->tp_as_sequence;
                offset -= ((size_t) &((PyHeapTypeObject *)0)->as_sequence);
        }
        else if (offset >= ((size_t) &((PyHeapTypeObject *)0)->as_mapping)) {
                ptr = (void *)type->tp_as_mapping;
                offset -= ((size_t) &((PyHeapTypeObject *)0)->as_mapping);
        }
        else if (offset >= ((size_t) &((PyHeapTypeObject *)0)->as_number)) {
                ptr = (void *)type->tp_as_number;
                offset -= ((size_t) &((PyHeapTypeObject *)0)->as_number);
        }
        else {
                ptr = (void *)type;
        }
        if (ptr != ((void *)0))
                ptr += offset;
        return (void **)ptr;
}
static void **
resolve_slotdups(PyTypeObject *type, PyObject *name);
static void **
resolve_slotdups__c(PyTypeObject *type, PyObject *name) __attribute__((section(".discard.text")));
static void resolve_slotdups__asm(void) __attribute__((section(".discard.asm")));

static void **
resolve_slotdups__c(PyTypeObject *type, PyObject *name)
{



        extern PyObject * pname __asm__("D_0042D81C");
        extern slotdef * ptrs[10] __asm__("D_0042D820");
        slotdef *p, **pp;
        void **res, **ptr;

        if (pname != name) {

                pname = name;
                pp = ptrs;
                for (p = slotdefs; p->name_strobj; p++) {
                        if (p->name_strobj == name)
                                *pp++ = p;
                }
                *pp = ((void *)0);
        }



        res = ((void *)0);
        for (pp = ptrs; *pp; pp++) {
                ptr = slotptr(type, (*pp)->offset);
                if (ptr == ((void *)0) || *ptr == ((void *)0))
                        continue;
                if (res != ((void *)0))
                        return ((void *)0);
                res = ptr;
        }
        return res;
}
static void resolve_slotdups__asm(void)
{
    __asm__ volatile ("# %0" : : "i"(slotptr));
    DEFER_INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Objects/typeobject", resolve_slotdups);
}

static slotdef *
update_one_slot(PyTypeObject *type, slotdef *p);
static slotdef *
update_one_slot__c(PyTypeObject *type, slotdef *p) __attribute__((section(".discard.text")));
static void update_one_slot__asm(void) __attribute__((section(".discard.asm")));








static slotdef *
update_one_slot__c(PyTypeObject *type, slotdef *p)
{
        PyObject *descr;
        PyWrapperDescrObject *d;
        void *generic = ((void *)0), *specific = ((void *)0);
        int use_generic = 0;
        int offset = p->offset;
        void **ptr = slotptr(type, offset);

        if (ptr == ((void *)0)) {
                do {
                        ++p;
                } while (p->offset == offset);
                return p;
        }
        do {
                descr = _PyType_Lookup(type, p->name_strobj);
                if (descr == ((void *)0))
                        continue;
                if (_PyExt_GetObjType((PyObject *)(descr)) == &PyWrapperDescr_Type) {
                        void **tptr = resolve_slotdups(type, p->name_strobj);
                        if (tptr == ((void *)0) || tptr == ptr)
                                generic = p->function;
                        d = (PyWrapperDescrObject *)descr;
                        if (d->d_base->wrapper == p->wrapper &&
                            PyType_IsSubtype(type, d->d_type))
                        {
                                if (specific == ((void *)0) ||
                                    specific == d->d_wrapped)
                                        specific = d->d_wrapped;
                                else
                                        use_generic = 1;
                        }
                }
                else if (_PyExt_GetObjType((PyObject *)(descr)) == &PyCFunction_Type &&
                         (((PyCFunctionObject *)descr) -> m_ml -> ml_meth) ==
                         (PyCFunction)tp_new_wrapper &&
                         strcmp(p->name, "__new__") == 0)
                {
                        specific = (void *)type->tp_new;




                }
                else {
                        use_generic = 1;
                        generic = p->function;
                }
        } while ((++p)->offset == offset);
        if (specific && !use_generic)
                *ptr = specific;
        else
                *ptr = generic;
        return p;
}
static void update_one_slot__asm(void)
{
    __asm__ volatile ("# %0 %1" : : "i"(slotptr), "i"(tp_new_wrapper));
    DEFER_INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Objects/typeobject", update_one_slot);
}




static int
update_slots_callback(PyTypeObject *type, void *data)
{
        slotdef **pp = (slotdef **)data;

        for (; *pp; pp++)
                update_one_slot(type, *pp);
        return 0;
}



static int
slotdef_cmp(const void *aa, const void *bb)
{
        const slotdef *a = (const slotdef *)aa, *b = (const slotdef *)bb;
        int c = a->offset - b->offset;
        if (c != 0)
                return c;
        else
                return a - b;
}



static void
init_slotdefs(void)
{
        slotdef *p;
        static int initialized__data __attribute__((section(".discard.data"), used)) = 0;
        extern int initialized __asm__("D_0042D848");

        if (initialized)
                return;
        for (p = slotdefs; p->name; p++) {
                p->name_strobj = PyString_InternFromString(p->name);
                if (!p->name_strobj)
                        Py_FatalError("Out of memory interning slotdef names");
        }
        qsort((void *)slotdefs, (size_t)(p-slotdefs), sizeof(slotdef),
              slotdef_cmp);
        initialized = 1;
}


static int
update_slot(PyTypeObject *type, PyObject *name)
{
        slotdef *ptrs[10];
        slotdef *p;
        slotdef **pp;
        int offset;

        init_slotdefs();
        pp = ptrs;
        for (p = slotdefs; p->name; p++) {

                if (p->name_strobj == name)
                        *pp++ = p;
        }
        *pp = ((void *)0);
        for (pp = ptrs; *pp; pp++) {
                p = *pp;
                offset = p->offset;
                while (p > slotdefs && (p-1)->offset == offset)
                        --p;
                *pp = p;
        }
        if (ptrs[0] == ((void *)0))
                return 0;
        return update_subclasses(type, name,
                                 update_slots_callback, (void *)ptrs);
}




static void
fixup_slot_dispatchers(PyTypeObject *type)
{
        slotdef *p;

        init_slotdefs();
        for (p = slotdefs; p->name; )
                p = update_one_slot(type, p);
}

static void
update_all_slots(PyTypeObject* type)
{
        slotdef *p;

        init_slotdefs();
        for (p = slotdefs; p->name; p++) {

                update_slot(type, p->name_strobj);
        }
}





static int
update_subclasses(PyTypeObject *type, PyObject *name,
                  update_callback callback, void *data)
{
        if (callback(type, data) < 0)
                return -1;
        return recurse_down_subclasses(type, name, callback, data);
}

static int
recurse_down_subclasses(PyTypeObject *type, PyObject *name,
                        update_callback callback, void *data)
{
        PyTypeObject *subclass;
        PyObject *ref, *subclasses, *dict;
        int i, n;

        subclasses = type->tp_subclasses;
        if (subclasses == ((void *)0))
                return 0;
        ((void)0);
        n = (((PyListObject *)(subclasses))->ob_size);
        for (i = 0; i < n; i++) {
                ref = (((PyListObject *)(subclasses))->ob_item[i]);
                ((void)0);
                subclass = (PyTypeObject *)(((PyWeakReference *)(ref))->wr_object);
                ((void)0);
                if ((PyObject *)subclass == (&_Py_NoneStruct))
                        continue;
                ((void)0);

                dict = subclass->tp_dict;
                if (dict != ((void *)0) && (_PyExt_GetObjType((PyObject *)((dict))) == (&PyDict_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((dict))), (&PyDict_Type))) &&
                    PyDict_GetItem(dict, name) != ((void *)0))
                        continue;
                if (update_subclasses(subclass, name, callback, data) < 0)
                        return -1;
        }
        return 0;
}
static int
add_operators(PyTypeObject *type)
{
        PyObject *dict = type->tp_dict;
        slotdef *p;
        PyObject *descr;
        void **ptr;

        init_slotdefs();
        for (p = slotdefs; p->name; p++) {
                if (p->wrapper == ((void *)0))
                        continue;
                ptr = slotptr(type, p->offset);
                if (!ptr || !*ptr)
                        continue;
                if (PyDict_GetItem(dict, p->name_strobj))
                        continue;
                descr = PyDescr_NewWrapper(type, p, *ptr);
                if (descr == ((void *)0))
                        return -1;
                if (PyDict_SetItem(dict, p->name_strobj, descr) < 0)
                        return -1;
                if ( --(descr)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(descr))))->tp_dealloc)((PyObject *)((PyObject *)(descr))));
        }
        if (type->tp_new != ((void *)0)) {
                if (add_tp_new_wrapper(type) < 0)
                        return -1;
        }
        return 0;
}




typedef struct {
        int ob_refcnt; struct _typeobject *ob_type;
        PyTypeObject *type;
        PyObject *obj;
        PyTypeObject *obj_type;
} superobject;

static PyMemberDef super_members__data[] __attribute__((section(".discard.data"), used)) = {
        {"__thisclass__", 6, ((size_t) &((superobject *)0)->type), 1,
         "the class invoking super()"},
        {"__self__", 6, ((size_t) &((superobject *)0)->obj), 1,
         "the instance invoking super(); may be None"},
        {"__self_class__", 6, ((size_t) &((superobject *)0)->obj_type), 1,
         "the type of the instance invoking super(); may be None"},
        {0}
};
extern PyMemberDef super_members[sizeof super_members__data / sizeof super_members__data[0]];

static void
super_dealloc(PyObject *self)
{
        superobject *su = (superobject *)self;

        do { PyGC_Head *g = ((PyGC_Head *)(self)-1); ((void)0); g->gc.gc_refs = (-2); g->gc.gc_prev->gc.gc_next = g->gc.gc_next; g->gc.gc_next->gc.gc_prev = g->gc.gc_prev; g->gc.gc_next = ((void *)0); } while (0);;
        if ((su->obj) == ((void *)0)) ; else if ( --(su->obj)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(su->obj))))->tp_dealloc)((PyObject *)((PyObject *)(su->obj))));
        if ((su->type) == ((void *)0)) ; else if ( --(su->type)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(su->type))))->tp_dealloc)((PyObject *)((PyObject *)(su->type))));
        if ((su->obj_type) == ((void *)0)) ; else if ( --(su->obj_type)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(su->obj_type))))->tp_dealloc)((PyObject *)((PyObject *)(su->obj_type))));
        _PyExt_GetObjType((PyObject *)(self))->tp_free(self);
}

static PyObject *
super_repr(PyObject *self)
{
        superobject *su = (superobject *)self;

        if (su->obj_type)
                return PyString_FromFormat(
                        "<super: <class '%s'>, <%s object>>",
                        su->type ? su->type->tp_name : "NULL",
                        su->obj_type->tp_name);
        else
                return PyString_FromFormat(
                        "<super: <class '%s'>, NULL>",
                        su->type ? su->type->tp_name : "NULL");
}

static PyObject *
super_getattro(PyObject *self, PyObject *name)
{
        superobject *su = (superobject *)self;
        int skip = su->obj_type == ((void *)0);

        if (!skip) {


                skip = ((_PyExt_GetObjType((PyObject *)((name))) == (&PyString_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((name))), (&PyString_Type))) &&
                        (((PyStringObject *)(name))->ob_size) == 9 &&
                        strcmp((((PyStringObject *)(name))->ob_sval), "__class__") == 0);
        }

        if (!skip) {
                PyObject *mro, *res, *tmp, *dict;
                PyTypeObject *starttype;
                descrgetfunc f;
                int i, n;

                starttype = su->obj_type;
                mro = starttype->tp_mro;

                if (mro == ((void *)0))
                        n = 0;
                else {
                        ((void)0);
                        n = (((PyTupleObject *)(mro))->ob_size);
                }
                for (i = 0; i < n; i++) {
                        if ((PyObject *)(su->type) == (((PyTupleObject *)(mro))->ob_item[i]))
                                break;
                }
                i++;
                res = ((void *)0);
                for (; i < n; i++) {
                        tmp = (((PyTupleObject *)(mro))->ob_item[i]);
                        if ((_PyExt_GetObjType((PyObject *)((tmp))) == (&PyType_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((tmp))), (&PyType_Type))))
                                dict = ((PyTypeObject *)tmp)->tp_dict;
                        else if ((_PyExt_GetObjType((PyObject *)((tmp))) == &PyClass_Type))
                                dict = ((PyClassObject *)tmp)->cl_dict;
                        else
                                continue;
                        res = PyDict_GetItem(dict, name);
                        if (res != ((void *)0)) {
                                ( (res)->ob_refcnt++);
                                f = _PyExt_GetObjType((PyObject *)(res))->tp_descr_get;
                                if (f != ((void *)0)) {
                                        tmp = f(res,




                                                (su->obj == (PyObject *)
                                                            su->obj_type
                                                        ? (PyObject *)((void *)0)
                                                        : su->obj),
                                                (PyObject *)starttype);
                                        if ( --(res)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(res))))->tp_dealloc)((PyObject *)((PyObject *)(res))));
                                        res = tmp;
                                }
                                return res;
                        }
                }
        }
        return PyObject_GenericGetAttr(self, name);
}

static PyTypeObject *
supercheck(PyTypeObject *type, PyObject *obj)
{
        if ((_PyExt_GetObjType((PyObject *)((obj))) == (&PyType_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((obj))), (&PyType_Type))) && PyType_IsSubtype((PyTypeObject *)obj, type)) {
                ( (obj)->ob_refcnt++);
                return (PyTypeObject *)obj;
        }


        if (PyType_IsSubtype(_PyExt_GetObjType((PyObject *)(obj)), type)) {
                ( (_PyExt_GetObjType((PyObject *)(obj)))->ob_refcnt++);
                return _PyExt_GetObjType((PyObject *)(obj));
        }
        else {

                static PyObject * class_str__data __attribute__((section(".discard.data"), used)) = ((void *)0);
                extern PyObject * class_str __asm__("D_0042D84C");
                PyObject *class_attr;

                if (class_str == ((void *)0)) {
                        class_str = PyString_FromString("__class__");
                        if (class_str == ((void *)0))
                                return ((void *)0);
                }

                class_attr = PyObject_GetAttr(obj, class_str);

                if (class_attr != ((void *)0) &&
                    (_PyExt_GetObjType((PyObject *)((class_attr))) == (&PyType_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((class_attr))), (&PyType_Type))) &&
                    (PyTypeObject *)class_attr != _PyExt_GetObjType((PyObject *)(obj)))
                {
                        int ok = PyType_IsSubtype(
                                (PyTypeObject *)class_attr, type);
                        if (ok)
                                return (PyTypeObject *)class_attr;
                }

                if (class_attr == ((void *)0))
                        PyErr_Clear();
                else
                        if ( --(class_attr)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(class_attr))))->tp_dealloc)((PyObject *)((PyObject *)(class_attr))));
        }

        PyErr_SetString(PyExc_TypeError,
                        "super(type, obj): "
                        "obj must be an instance or subtype of type");
        return ((void *)0);
}

static PyObject *
super_descr_get(PyObject *self, PyObject *obj, PyObject *type)
{
        superobject *su = (superobject *)self;
        superobject *new;

        if (obj == ((void *)0) || obj == (&_Py_NoneStruct) || su->obj != ((void *)0)) {

                ( (self)->ob_refcnt++);
                return self;
        }
        if (_PyExt_GetObjType((PyObject *)(su)) != &PySuper_Type)


                return PyObject_CallFunction((PyObject *)_PyExt_GetObjType((PyObject *)(su)),
                                             "OO", su->type, obj);
        else {

                PyTypeObject *obj_type = supercheck(su->type, obj);
                if (obj_type == ((void *)0))
                        return ((void *)0);
                new = (superobject *)PySuper_Type.tp_new(&PySuper_Type,
                                                         ((void *)0), ((void *)0));
                if (new == ((void *)0))
                        return ((void *)0);
                ( (su->type)->ob_refcnt++);
                ( (obj)->ob_refcnt++);
                new->type = su->type;
                new->obj = obj;
                new->obj_type = obj_type;
                return (PyObject *)new;
        }
}

static int
super_init(PyObject *self, PyObject *args, PyObject *kwds)
{
        superobject *su = (superobject *)self;
        PyTypeObject *type;
        PyObject *obj = ((void *)0);
        PyTypeObject *obj_type = ((void *)0);

        if (!PyArg_ParseTuple(args, "O!|O:super", &PyType_Type, &type, &obj))
                return -1;
        if (obj == (&_Py_NoneStruct))
                obj = ((void *)0);
        if (obj != ((void *)0)) {
                obj_type = supercheck(type, obj);
                if (obj_type == ((void *)0))
                        return -1;
                ( (obj)->ob_refcnt++);
        }
        ( (type)->ob_refcnt++);
        su->type = type;
        su->obj = obj;
        su->obj_type = obj_type;
        return 0;
}

static char super_doc__data[] __attribute__((section(".discard.data"), used)) = "super(type) -> unbound super object\n" "super(type, obj) -> bound super object; requires isinstance(obj, type)\n" "super(type, type2) -> bound super object; requires issubclass(type2, type)\n" "Typical use to call a cooperative superclass method:\n" "class C(B):\n" "    def meth(self, arg):\n" "        super(C, self).meth(arg)";
extern char super_doc[sizeof super_doc__data / sizeof super_doc__data[0]];
static int
super_traverse(PyObject *self, visitproc visit, void *arg)
{
        superobject *su = (superobject *)self;
        int err;
        if (su->obj) { err = visit((PyObject *)(su->obj), arg); if (err) return err; };
        if (su->type) { err = visit((PyObject *)(su->type), arg); if (err) return err; };
        if (su->obj_type) { err = visit((PyObject *)(su->obj_type), arg); if (err) return err; };



        return 0;
}

static PyTypeObject PySuper_Type__data __attribute__((section(".discard.data"), used)) = {
        1, &PyType_Type,
        0,
        "super",
        sizeof(superobject),
        0,

        super_dealloc,
        0,
        0,
        0,
        0,
        super_repr,
        0,
        0,
        0,
        0,
        0,
        0,
        super_getattro,
        0,
        0,
        ( (1L<<0) | (1L<<1) | (1L<<3) | (1L<<5) | (1L<<6) | (1L<<7) | (1L<<8) | 0 | 0) | (1L<<14) |
                (1L<<10),
        super_doc,
        super_traverse,
        0,
        0,
        0,
        0,
        0,
        0,
        super_members,
        0,
        0,
        0,
        super_descr_get,
        0,
        0,
        super_init,
        PyType_GenericAlloc,
        PyType_GenericNew,
        PyObject_GC_Del,
};
extern PyTypeObject PySuper_Type;

static void hotpixel_keep_2(void) __attribute__((section(".discard.asm")));
static void hotpixel_keep_2(void) __attribute__((section(".discard.asm")));
static void hotpixel_keep_2(void)
{
    __asm__ volatile ("# %0 %1" : : "i"(resolve_slotdups__asm), "i"(resolve_slotdups__c));
}
void Objects_typeobject__keep(void) __attribute__((section(".discard.asm"), noinline));
void Objects_typeobject__keep(void)
{
    __asm__ volatile ("# %0 %1 %2 %3 %4 %5 %6 %7" : : "i"(_unicode_to_string), "i"(best_base), "i"(fixup_slot_dispatchers), "i"(subtype_clear__asm), "i"(subtype_clear__c), "i"(update_one_slot__asm), "i"(update_one_slot__c), "i"(hotpixel_keep_2));
}

/* names the asm (data blob, other units) uses for this unit's static functions and strings:
   from a discarded function output last, after the string labels (psp-as resolves no forward .set) */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _unicode_to_string\n"
            ".globl add_methods\n"
            ".globl add_operators\n"
            ".globl add_subclass\n"
            ".globl best_base\n"
            ".globl call_maybe\n"
            ".globl call_method\n"
            ".globl compatible_for_assignment\n"
            ".globl fill_classic_mro\n"
            ".globl fixup_slot_dispatchers\n"
            ".globl half_compare\n"
            ".globl half_richcompare_B75BC\nhalf_richcompare_B75BC = half_richcompare\n"
            ".globl inherit_slots\n"
            ".globl inherit_special\n"
            ".globl method_is_overloaded\n"
            ".globl mro_external\n"
            ".globl mro_implementation\n"
            ".globl mro_internal\n"
            ".globl mro_subclasses\n"
            ".globl object_dealloc\n"
            ".globl object_get_class\n"
            ".globl object_hash\n"
            ".globl object_init\n"
            ".globl object_new\n"
            ".globl object_reduce_ex\n"
            ".globl object_repr\n"
            ".globl object_set_class\n"
            ".globl object_str\n"
            ".globl pmerge\n"
            ".globl recurse_down_subclasses\n"
            ".globl reduce_2\n"
            ".globl remove_subclass\n"
            ".globl richcmp_eq\n"
            ".globl richcmp_ge\n"
            ".globl richcmp_gt\n"
            ".globl richcmp_le\n"
            ".globl richcmp_lt\n"
            ".globl richcmp_ne\n"
            ".globl set_mro_error\n"
            ".globl slot_mp_ass_subscript\n"
            ".globl slot_mp_subscript\n"
            ".globl slot_nb_absolute\n"
            ".globl slot_nb_add\n"
            ".globl slot_nb_and\n"
            ".globl slot_nb_coerce\n"
            ".globl slot_nb_divide\n"
            ".globl slot_nb_divmod\n"
            ".globl slot_nb_float\n"
            ".globl slot_nb_floor_divide\n"
            ".globl slot_nb_hex\n"
            ".globl slot_nb_inplace_add\n"
            ".globl slot_nb_inplace_and\n"
            ".globl slot_nb_inplace_divide\n"
            ".globl slot_nb_inplace_floor_divide\n"
            ".globl slot_nb_inplace_lshift\n"
            ".globl slot_nb_inplace_multiply\n"
            ".globl slot_nb_inplace_or\n"
            ".globl slot_nb_inplace_power\n"
            ".globl slot_nb_inplace_remainder\n"
            ".globl slot_nb_inplace_rshift\n"
            ".globl slot_nb_inplace_subtract\n"
            ".globl slot_nb_inplace_true_divide\n"
            ".globl slot_nb_inplace_xor\n"
            ".globl slot_nb_int\n"
            ".globl slot_nb_invert\n"
            ".globl slot_nb_long\n"
            ".globl slot_nb_lshift\n"
            ".globl slot_nb_multiply\n"
            ".globl slot_nb_negative\n"
            ".globl slot_nb_nonzero\n"
            ".globl slot_nb_oct\n"
            ".globl slot_nb_or\n"
            ".globl slot_nb_positive\n"
            ".globl slot_nb_power\n"
            ".globl slot_nb_power_binary\n"
            ".globl slot_nb_remainder\n"
            ".globl slot_nb_rshift\n"
            ".globl slot_nb_subtract\n"
            ".globl slot_nb_true_divide\n"
            ".globl slot_nb_xor\n"
            ".globl slot_sq_ass_item\n"
            ".globl slot_sq_ass_slice\n"
            ".globl slot_sq_concat\n"
            ".globl slot_sq_contains\n"
            ".globl slot_sq_inplace_concat\n"
            ".globl slot_sq_inplace_repeat\n"
            ".globl slot_sq_item\n"
            ".globl slot_sq_length\n"
            ".globl slot_sq_repeat\n"
            ".globl slot_sq_slice\n"
            ".globl slot_tp_call\n"
            ".globl slot_tp_del\n"
            ".globl slot_tp_descr_get\n"
            ".globl slot_tp_descr_set\n"
            ".globl slot_tp_getattr_hook\n"
            ".globl slot_tp_getattro\n"
            ".globl slot_tp_hash\n"
            ".globl slot_tp_init\n"
            ".globl slot_tp_iter\n"
            ".globl slot_tp_iternext\n"
            ".globl slot_tp_new\n"
            ".globl slot_tp_repr\n"
            ".globl slot_tp_richcompare\n"
            ".globl slot_tp_setattro\n"
            ".globl slot_tp_str\n"
            ".globl slotdef_cmp\n"
            ".globl slotnames\n"
            ".globl slotptr\n"
            ".globl solid_base\n"
            ".globl subtype_dict\n"
            ".globl subtype_getweakref\n"
            ".globl subtype_setdict\n"
            ".globl super_dealloc\n"
            ".globl super_descr_get\n"
            ".globl super_getattro\n"
            ".globl super_init\n"
            ".globl super_repr\n"
            ".globl super_traverse\n"
            ".globl supercheck\n"
            ".globl tp_new_wrapper\n"
            ".globl type_call\n"
            ".globl type_clear\n"
            ".globl type_compare\n"
            ".globl type_dealloc\n"
            ".globl type_dict\n"
            ".globl type_get_bases\n"
            ".globl type_get_doc\n"
            ".globl type_getattro\n"
            ".globl type_is_gc\n"
            ".globl type_module\n"
            ".globl type_name\n"
            ".globl type_repr\n"
            ".globl type_set_bases\n"
            ".globl type_set_module\n"
            ".globl type_set_name\n"
            ".globl type_setattro\n"
            ".globl type_subclasses\n"
            ".globl type_traverse\n"
            ".globl update_all_slots\n"
            ".globl update_slots_callback\n"
            ".globl update_subclasses\n"
            ".globl wrap_binaryfunc\n"
            ".globl wrap_binaryfunc_l\n"
            ".globl wrap_binaryfunc_r\n"
            ".globl wrap_call\n"
            ".globl wrap_cmpfunc\n"
            ".globl wrap_coercefunc\n"
            ".globl wrap_delattr\n"
            ".globl wrap_delitem\n"
            ".globl wrap_delslice\n"
            ".globl wrap_descr_delete\n"
            ".globl wrap_descr_get\n"
            ".globl wrap_descr_set\n"
            ".globl wrap_hashfunc\n"
            ".globl wrap_init\n"
            ".globl wrap_inquiry\n"
            ".globl wrap_inquirypred\n"
            ".globl wrap_intargfunc\n"
            ".globl wrap_intintargfunc\n"
            ".globl wrap_intintobjargproc\n"
            ".globl wrap_next\n"
            ".globl wrap_objobjargproc\n"
            ".globl wrap_objobjproc\n"
            ".globl wrap_setattr\n"
            ".globl wrap_sq_delitem\n"
            ".globl wrap_sq_item\n"
            ".globl wrap_sq_setitem\n"
            ".globl wrap_ternaryfunc\n"
            ".globl wrap_ternaryfunc_r\n"
            ".globl wrap_unaryfunc\n"
            ".globl D_002F0380\nD_002F0380 = $LC0\n"
            ".globl D_002F0390\nD_002F0390 = $LC1\n"
            ".globl D_002F03A0\nD_002F03A0 = $LC2\n"
            ".globl D_002F03AC\nD_002F03AC = $LC3\n"
            ".globl D_002F03C0\nD_002F03C0 = $LC4\n"
            ".globl D_002F03CC\nD_002F03CC = $LC5\n"
            ".globl D_002F03DC\nD_002F03DC = $LC6\n"
            ".globl D_002F03E4\nD_002F03E4 = $LC19\n"
            ".globl D_002F03F0\nD_002F03F0 = $LC17\n"
            ".globl D_002F03FC\nD_002F03FC = $LC20\n"
            ".globl D_002F0408\nD_002F0408 = $LC21\n"
            ".globl D_002F0414\nD_002F0414 = $LC22\n"
            ".globl D_002F041C\nD_002F041C = $LC28\n"
            ".globl D_002F0438\nD_002F0438 = $LC34\n"
            ".globl D_002F043C\nD_002F043C = $LC37\n"
            ".globl D_002F046C\nD_002F046C = $LC36\n"
            ".globl D_002F049C\nD_002F049C = $LC35\n"
            ".globl D_002F04B0\nD_002F04B0 = $LC38\n"
            ".globl D_002F04E0\nD_002F04E0 = $LC39\n"
            ".globl D_002F04EC\nD_002F04EC = $LC40\n"
            ".globl D_002F0520\nD_002F0520 = $LC41\n"
            ".globl D_002F0528\nD_002F0528 = $LC42\n"
            ".globl D_002F0530\nD_002F0530 = $LC43\n"
            ".globl D_002F0538\nD_002F0538 = $LC45\n"
            ".globl D_002F0544\nD_002F0544 = $LC48\n"
            ".globl D_002F0550\nD_002F0550 = $LC54\n"
            ".globl D_002F0558\nD_002F0558 = $LC53\n"
            ".globl D_002F05A8\nD_002F05A8 = $LC52\n"
            ".globl D_002F05D8\nD_002F05D8 = $LC51\n"
            ".globl D_002F05F8\nD_002F05F8 = $LC50\n"
            ".globl D_002F0614\nD_002F0614 = $LC49\n"
            ".globl D_002F064C\nD_002F064C = $LC47\n"
            ".globl D_002F067C\nD_002F067C = $LC46\n"
            ".globl D_002F06F8\nD_002F06F8 = $LC44\n"
            ".globl D_002F0718\nD_002F0718 = $LC56\n"
            ".globl D_002F0750\nD_002F0750 = $LC57\n"
            ".globl D_002F0760\nD_002F0760 = $LC58\n"
            ".globl D_002F0794\nD_002F0794 = $LC25\n"
            ".globl D_002F079C\nD_002F079C = $LC59\n"
            ".globl D_002F07D0\nD_002F07D0 = $LC60\n"
            ".globl D_002F0804\nD_002F0804 = $LC64\n"
            ".globl D_002F0810\nD_002F0810 = $LC65\n"
            ".globl D_002F0824\nD_002F0824 = $LC81\n"
            ".globl D_002F0834\nD_002F0834 = $LC82\n"
            ".globl D_002F0848\nD_002F0848 = $LC78\n"
            ".globl D_002F0854\nD_002F0854 = $LC83\n"
            ".globl D_002F085C\nD_002F085C = $LC84\n"
            ".globl D_002F0870\nD_002F0870 = $LC86\n"
            ".globl D_002F08C8\nD_002F08C8 = $LC94\n"
            ".globl D_002F0908\nD_002F0908 = $LC97\n"
            ".globl D_002F0914\nD_002F0914 = $LC98\n"
            ".globl D_002F0918\nD_002F0918 = $LC99\n"
            ".globl D_002F0920\nD_002F0920 = $LC100\n"
            ".globl D_002F092C\nD_002F092C = $LC101\n"
            ".globl D_002F0934\nD_002F0934 = $LC102\n"
            ".globl D_002F0940\nD_002F0940 = $LC103\n"
            ".globl D_002F0948\nD_002F0948 = $LC104\n"
            ".globl D_002F0954\nD_002F0954 = $LC105\n"
            ".globl D_002F095C\nD_002F095C = $LC106\n"
            ".globl D_002F0968\nD_002F0968 = $LC107\n"
            ".globl D_002F0970\nD_002F0970 = $LC108\n"
            ".globl D_002F097C\nD_002F097C = $LC109\n"
            ".globl D_002F0988\nD_002F0988 = $LC115\n"
            ".globl D_002F0994\nD_002F0994 = $LC116\n"
            ".globl D_002F09A0\nD_002F09A0 = $LC117\n"
            ".globl D_002F09AC\nD_002F09AC = $LC118\n"
            ".globl D_002F09B8\nD_002F09B8 = $LC119\n"
            ".globl D_002F09C4\nD_002F09C4 = $LC120\n"
            ".globl D_002F09CC\nD_002F09CC = $LC121\n"
            ".globl D_002F09D8\nD_002F09D8 = $LC122\n"
            ".globl D_002F09E0\nD_002F09E0 = $LC123\n"
            ".globl D_002F09E8\nD_002F09E8 = $LC124\n"
            ".globl D_002F09F0\nD_002F09F0 = $LC125\n"
            ".globl D_002F09FC\nD_002F09FC = $LC126\n"
            ".globl D_002F0A20\nD_002F0A20 = $LC127\n"
            ".globl D_002F0A30\nD_002F0A30 = $LC128\n"
            ".globl D_002F0A40\nD_002F0A40 = $LC129\n"
            ".globl D_002F0A50\nD_002F0A50 = $LC130\n"
            ".globl D_002F0A5C\nD_002F0A5C = $LC138\n"
            ".globl D_002F0A64\nD_002F0A64 = $LC139\n"
            ".globl D_002F0A6C\nD_002F0A6C = $LC133\n"
            ".globl D_002F0A74\nD_002F0A74 = $LC140\n"
            ".globl D_002F0A7C\nD_002F0A7C = $LC141\n"
            ".globl D_002F0A84\nD_002F0A84 = $LC142\n"
            ".globl D_002F0A8C\nD_002F0A8C = $LC113\n"
            ".globl D_002F0A94\nD_002F0A94 = $LC146\n"
            ".globl D_002F0AAC\nD_002F0AAC = $LC147\n"
            ".globl D_002F0AC4\nD_002F0AC4 = $LC148\n"
            ".globl D_002F0ADC\nD_002F0ADC = $LC149\n"
            ".globl D_002F0AF4\nD_002F0AF4 = $LC95\n"
            ".globl D_002F0B00\nD_002F0B00 = $LC150\n"
            ".globl D_002F0B1C\nD_002F0B1C = $LC151\n"
            ".globl D_002F0B2C\nD_002F0B2C = $LC152\n"
            ".globl D_002F0B98\nD_002F0B98 = $LC153\n"
            ".globl D_002F0BA4\nD_002F0BA4 = $LC154\n"
            ".globl D_002F0BC4\nD_002F0BC4 = $LC155\n"
            ".globl D_002F0BD0\nD_002F0BD0 = $LC156\n"
            ".globl D_002F0BF0\nD_002F0BF0 = $LC157\n"
            ".globl D_002F0C00\nD_002F0C00 = $LC158\n"
            ".globl D_002F0C70\nD_002F0C70 = $LC159\n"
            ".globl D_002F0C80\nD_002F0C80 = $LC160\n"
            ".globl D_002F0CF0\nD_002F0CF0 = $LC96\n"
            ".globl D_002F0D00\nD_002F0D00 = $LC161\n"
            ".globl D_002F0D20\nD_002F0D20 = $LC162\n"
            ".globl D_002F0D2C\nD_002F0D2C = $LC163\n"
            ".globl D_002F0D44\nD_002F0D44 = $LC164\n"
            ".globl D_002F0D50\nD_002F0D50 = $LC165\n"
            ".globl D_002F0D68\nD_002F0D68 = $LC166\n"
            ".globl D_002F0D80\nD_002F0D80 = $LC167\n"
            ".globl D_002F0D98\nD_002F0D98 = $LC168\n"
            ".globl D_002F0DB0\nD_002F0DB0 = $LC169\n"
            ".globl D_002F0DC8\nD_002F0DC8 = $LC170\n"
            ".globl D_002F0DE0\nD_002F0DE0 = $LC171\n"
            ".globl D_002F0DF8\nD_002F0DF8 = $LC172\n"
            ".globl D_002F0E10\nD_002F0E10 = $LC173\n"
            ".globl D_002F0E28\nD_002F0E28 = $LC174\n"
            ".globl D_002F0E40\nD_002F0E40 = $LC175\n"
            ".globl D_002F0E64\nD_002F0E64 = $LC176\n"
            ".globl D_002F0E8C\nD_002F0E8C = $LC111\n"
            ".globl D_002F0E94\nD_002F0E94 = $LC177\n"
            ".globl D_002F0EBC\nD_002F0EBC = $LC110\n"
            ".globl D_002F0EC8\nD_002F0EC8 = $LC178\n"
            ".globl D_002F0EF0\nD_002F0EF0 = $LC179\n"
            ".globl D_002F0EF8\nD_002F0EF8 = $LC180\n"
            ".globl D_002F0F0C\nD_002F0F0C = $LC181\n"
            ".globl D_002F0F14\nD_002F0F14 = $LC182\n"
            ".globl D_002F0F28\nD_002F0F28 = $LC183\n"
            ".globl D_002F0F30\nD_002F0F30 = $LC184\n"
            ".globl D_002F0F48\nD_002F0F48 = $LC112\n"
            ".globl D_002F0F54\nD_002F0F54 = $LC185\n"
            ".globl D_002F0F70\nD_002F0F70 = $LC186\n"
            ".globl D_002F0F7C\nD_002F0F7C = $LC187\n"
            ".globl D_002F0F94\nD_002F0F94 = $LC188\n"
            ".globl D_002F0FB0\nD_002F0FB0 = $LC189\n"
            ".globl D_002F0FCC\nD_002F0FCC = $LC190\n"
            ".globl D_002F0FE8\nD_002F0FE8 = $LC191\n"
            ".globl D_002F1004\nD_002F1004 = $LC192\n"
            ".globl D_002F101C\nD_002F101C = $LC193\n"
            ".globl D_002F1034\nD_002F1034 = $LC194\n"
            ".globl D_002F104C\nD_002F104C = $LC195\n"
            ".globl D_002F1064\nD_002F1064 = $LC196\n"
            ".globl D_002F107C\nD_002F107C = $LC197\n"
            ".globl D_002F1094\nD_002F1094 = $LC198\n"
            ".globl D_002F10B8\nD_002F10B8 = $LC199\n"
            ".globl D_002F10C0\nD_002F10C0 = $LC200\n"
            ".globl D_002F10D8\nD_002F10D8 = $LC201\n"
            ".globl D_002F10E4\nD_002F10E4 = $LC202\n"
            ".globl D_002F1100\nD_002F1100 = $LC203\n"
            ".globl D_002F110C\nD_002F110C = $LC204\n"
            ".globl D_002F1128\nD_002F1128 = $LC205\n"
            ".globl D_002F1130\nD_002F1130 = $LC206\n"
            ".globl D_002F1148\nD_002F1148 = $LC207\n"
            ".globl D_002F1150\nD_002F1150 = $LC208\n"
            ".globl D_002F1168\nD_002F1168 = $LC209\n"
            ".globl D_002F1180\nD_002F1180 = $LC210\n"
            ".globl D_002F118C\nD_002F118C = $LC211\n"
            ".globl D_002F11A4\nD_002F11A4 = $LC212\n"
            ".globl D_002F11BC\nD_002F11BC = $LC213\n"
            ".globl D_002F11C8\nD_002F11C8 = $LC214\n"
            ".globl D_002F11E0\nD_002F11E0 = $LC215\n"
            ".globl D_002F11EC\nD_002F11EC = $LC216\n"
            ".globl D_002F1204\nD_002F1204 = $LC217\n"
            ".globl D_002F1210\nD_002F1210 = $LC218\n"
            ".globl D_002F1228\nD_002F1228 = $LC219\n"
            ".globl D_002F1234\nD_002F1234 = $LC220\n"
            ".globl D_002F1250\nD_002F1250 = $LC221\n"
            ".globl D_002F125C\nD_002F125C = $LC222\n"
            ".globl D_002F1278\nD_002F1278 = $LC223\n"
            ".globl D_002F1284\nD_002F1284 = $LC224\n"
            ".globl D_002F129C\nD_002F129C = $LC225\n"
            ".globl D_002F12A8\nD_002F12A8 = $LC226\n"
            ".globl D_002F12C0\nD_002F12C0 = $LC227\n"
            ".globl D_002F12C8\nD_002F12C8 = $LC228\n"
            ".globl D_002F12E0\nD_002F12E0 = $LC229\n"
            ".globl D_002F12FC\nD_002F12FC = $LC230\n"
            ".globl D_002F131C\nD_002F131C = $LC231\n"
            ".globl D_002F1338\nD_002F1338 = $LC232\n"
            ".globl D_002F1354\nD_002F1354 = $LC233\n"
            ".globl D_002F1364\nD_002F1364 = $LC234\n"
            ".globl D_002F1384\nD_002F1384 = $LC235\n"
            ".globl D_002F1394\nD_002F1394 = $LC236\n"
            ".globl D_002F13B0\nD_002F13B0 = $LC237\n"
            ".globl D_002F13B8\nD_002F13B8 = $LC238\n"
            ".globl D_002F13D0\nD_002F13D0 = $LC18\n"
            ".globl D_002F13D4\nD_002F13D4 = $LC239\n"
            ".globl D_002F13E0\nD_002F13E0 = $LC240\n"
            ".globl D_002F13FC\nD_002F13FC = $LC131\n"
            ".globl D_002F1404\nD_002F1404 = $LC241\n"
            ".globl D_002F1420\nD_002F1420 = $LC132\n"
            ".globl D_002F142C\nD_002F142C = $LC242\n"
            ".globl D_002F1448\nD_002F1448 = $LC243\n"
            ".globl D_002F1454\nD_002F1454 = $LC244\n"
            ".globl D_002F1470\nD_002F1470 = $LC136\n"
            ".globl D_002F1484\nD_002F1484 = $LC245\n"
            ".globl D_002F14AC\nD_002F14AC = $LC135\n"
            ".globl D_002F14B8\nD_002F14B8 = $LC246\n"
            ".globl D_002F14C4\nD_002F14C4 = $LC247\n"
            ".globl D_002F14F8\nD_002F14F8 = $LC248\n"
            ".globl D_002F1504\nD_002F1504 = $LC249\n"
            ".globl D_002F152C\nD_002F152C = $LC250\n"
            ".globl D_002F1544\nD_002F1544 = $LC251\n"
            ".globl D_002F155C\nD_002F155C = $LC252\n"
            ".globl D_002F1574\nD_002F1574 = $LC253\n"
            ".globl D_002F158C\nD_002F158C = $LC254\n"
            ".globl D_002F15A4\nD_002F15A4 = $LC255\n"
            ".globl D_002F15BC\nD_002F15BC = $LC143\n"
            ".globl D_002F15C8\nD_002F15C8 = $LC256\n"
            ".globl D_002F15E4\nD_002F15E4 = $LC257\n"
            ".globl D_002F15EC\nD_002F15EC = $LC258\n"
            ".globl D_002F1620\nD_002F1620 = $LC259\n"
            ".globl D_002F1628\nD_002F1628 = $LC260\n"
            ".globl D_002F164C\nD_002F164C = $LC261\n"
            ".globl D_002F1654\nD_002F1654 = $LC262\n"
            ".globl D_002F1670\nD_002F1670 = $LC263\n"
            ".globl D_002F167C\nD_002F167C = $LC264\n"
            ".globl D_002F1694\nD_002F1694 = $LC265\n"
            ".globl D_002F16A0\nD_002F16A0 = $LC266\n"
            ".globl D_002F16E8\nD_002F16E8 = $LC145\n"
            ".globl D_002F16F0\nD_002F16F0 = $LC267\n"
            ".globl D_002F1718\nD_002F1718 = $LC268\n"
            ".globl D_002F1728\nD_002F1728 = $LC269\n"
            ".globl D_002F1744\nD_002F1744 = $LC270\n"
            ".globl D_002F1750\nD_002F1750 = $LC271\n"
            ".globl D_002F177C\nD_002F177C = $LC272\n"
            ".globl D_002F178C\nD_002F178C = $LC273\n"
            ".globl D_002F17C4\nD_002F17C4 = $LC275\n"
            ".globl D_002F17CC\nD_002F17CC = $LC10\n"
            ".globl D_002F17F4\nD_002F17F4 = $LC9\n"
            ".globl D_002F1824\nD_002F1824 = $LC8\n"
            ".globl D_002F1840\nD_002F1840 = $LC7\n"
            ".globl D_002F1858\nD_002F1858 = $LC23\n"
            ".globl D_002F1864\nD_002F1864 = $LC276\n"
            ".globl D_002F187C\nD_002F187C = $LC277\n"
            ".globl D_002F1898\nD_002F1898 = $LC16\n"
            ".globl D_002F18C8\nD_002F18C8 = $LC15\n"
            ".globl D_002F190C\nD_002F190C = $LC14\n"
            ".globl D_002F1944\nD_002F1944 = $LC13\n"
            ".globl D_002F1974\nD_002F1974 = $LC12\n"
            ".globl D_002F1990\nD_002F1990 = $LC11\n"
            ".globl D_002F19A8\nD_002F19A8 = $LC24\n"
            ".globl D_002F19B0\nD_002F19B0 = $LC26\n"
            ".globl D_002F19C0\nD_002F19C0 = $LC27\n"
            ".globl D_002F19CC\nD_002F19CC = $LC278\n"
            ".globl D_002F19F0\nD_002F19F0 = $LC33\n"
            ".globl D_002F19F4\nD_002F19F4 = $LC31\n"
            ".globl D_002F19F8\nD_002F19F8 = $LC32\n"
            ".globl D_002F1A10\nD_002F1A10 = $LC279\n"
            ".globl D_002F1A2C\nD_002F1A2C = $LC280\n"
            ".globl D_002F1A54\nD_002F1A54 = $LC281\n"
            ".globl D_002F1A74\nD_002F1A74 = $LC55\n"
            ".globl D_002F1AA4\nD_002F1AA4 = $LC282\n"
            ".globl D_002F1ADC\nD_002F1ADC = $LC283\n"
            ".globl D_002F1B00\nD_002F1B00 = $LC284\n"
            ".globl D_002F1B18\nD_002F1B18 = $LC285\n"
            ".globl D_002F1B2C\nD_002F1B2C = $LC63\n"
            ".globl D_002F1B58\nD_002F1B58 = $LC62\n"
            ".globl D_002F1B94\nD_002F1B94 = $LC61\n"
            ".globl D_002F1BB8\nD_002F1BB8 = $LC77\n"
            ".globl D_002F1BCC\nD_002F1BCC = $LC67\n"
            ".globl D_002F1BD8\nD_002F1BD8 = $LC79\n"
            ".globl D_002F1BE4\nD_002F1BE4 = $LC80\n"
            ".globl D_002F1BEC\nD_002F1BEC = $LC85\n"
            ".globl D_002F1C14\nD_002F1C14 = $LC87\n"
            ".globl D_002F1C48\nD_002F1C48 = $LC88\n"
            ".globl D_002F1C68\nD_002F1C68 = $LC286\n"
            ".globl D_002F1C6C\nD_002F1C6C = $LC287\n"
            ".globl D_002F1C70\nD_002F1C70 = $LC288\n"
            ".globl D_002F1C74\nD_002F1C74 = $LC289\n"
            ".globl D_002F1CA8\nD_002F1CA8 = $LC290\n"
            ".globl D_002F1CCC\nD_002F1CCC = $LC291\n"
            ".globl D_002F1CEC\nD_002F1CEC = $LC89\n"
            ".globl D_002F1D14\nD_002F1D14 = $LC93\n"
            ".globl D_002F1D44\nD_002F1D44 = $LC92\n"
            ".globl D_002F1D70\nD_002F1D70 = $LC91\n"
            ".globl D_002F1D9C\nD_002F1D9C = $LC90\n"
            ".globl D_002F1DC0\nD_002F1DC0 = $LC292\n"
            ".globl D_002F1DC4\nD_002F1DC4 = $LC293\n"
            ".globl D_002F1DE4\nD_002F1DE4 = $LC294\n"
            ".globl D_002F1DE8\nD_002F1DE8 = $LC295\n"
            ".globl D_002F1DF0\nD_002F1DF0 = $LC296\n"
            ".globl D_002F1DF8\nD_002F1DF8 = $LC297\n"
            ".globl D_002F1E00\nD_002F1E00 = $LC298\n"
            ".globl D_002F1E08\nD_002F1E08 = $LC114\n"
            ".globl D_002F1E3C\nD_002F1E3C = $LC134\n"
            ".globl D_002F1E4C\nD_002F1E4C = $LC137\n"
            ".globl D_002F1E50\nD_002F1E50 = $LC144\n"
            ".globl D_002F1E6C\nD_002F1E6C = $LC299\n"
            ".globl D_002F1E70\nD_002F1E70 = $LC300\n"
            ".globl D_002F1E90\nD_002F1E90 = $LC301\n"
            ".globl D_002F1EB4\nD_002F1EB4 = $LC302\n"
            ".globl D_002F1EBC\nD_002F1EBC = $LC303\n"
            ".globl D_002F1ED8\nD_002F1ED8 = $LC304\n"
            ".globl D_002F1EE4\nD_002F1EE4 = $LC71\n"
            ".globl D_002F1EF4\nD_002F1EF4 = $LC73\n"
            ".globl D_002F1F04\nD_002F1F04 = $LC75\n"
            ".globl D_002F1F10\nD_002F1F10 = $LC76\n"
            ".globl D_002F1F1C\nD_002F1F1C = $LC74\n"
            ".globl D_002F1F24\nD_002F1F24 = $LC72\n"
            ".globl D_002F1F4C\nD_002F1F4C = $LC274\n"
            ".globl D_002F1F8C\nD_002F1F8C = $LC29\n"
            ".globl D_002F1FD0\nD_002F1FD0 = $LC30\n"
            ".globl D_002F1FD4\nD_002F1FD4 = $LC66\n"
            ".globl D_002F1FE4\nD_002F1FE4 = $LC68\n"
            ".globl D_002F1FF0\nD_002F1FF0 = $LC69\n"
            ".globl D_002F1FF4\nD_002F1FF4 = $LC70\n"
            ".globl D_002F0D8C\nD_002F0D8C = $LC167 + 12\n"
            ".globl D_002F0DC0\nD_002F0DC0 = $LC169 + 16\n");
}
