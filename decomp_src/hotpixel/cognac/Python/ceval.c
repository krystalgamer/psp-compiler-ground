/* Python/ceval.c: Python 2.4.1's Python/ceval.c, preprocessed (tmp/hotpixel/ppy.sh: psp newlib headers, the module's
   pyconfig.h, -DNDEBUG -D__DYNAMIC_REENT__) with zslide's _PyExt_GetObjType/_PyExt_SetObjType accessors for ob_type (and
   _PyExt_Get/SetInstanceClass for in_class)
   and single precision (every `double` of Python's sources/headers is `float`, DWARF).  File-scope data stays in the asm data blob (extern); the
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
    float real;
    float imag;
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
float PyOS_ascii_strtod(const char *str, char **ptr);
float PyOS_ascii_atof(const char *str);
char * PyOS_ascii_formatd(char *buffer, int buf_len, const char *format, float d);
int _Py_Mangle(char *p, char *name, char *buffer, size_t maxlen);
typedef struct {
    int b_type;
    int b_handler;
    int b_level;
} PyTryBlock;

typedef struct _frame {
    int ob_refcnt; struct _typeobject *ob_type; int ob_size;
    struct _frame *f_back;
    PyCodeObject *f_code;
    PyObject *f_builtins;
    PyObject *f_globals;
    PyObject *f_locals;
    PyObject **f_valuestack;



    PyObject **f_stacktop;
    PyObject *f_trace;
    PyObject *f_exc_type, *f_exc_value, *f_exc_traceback;
    PyThreadState *f_tstate;
    int f_lasti;


    int f_lineno;
    int f_restricted;

    int f_iblock;
    PyTryBlock f_blockstack[20];
    int f_nlocals;
    int f_ncells;
    int f_nfreevars;
    int f_stacksize;
    PyObject *f_localsplus[1];
} PyFrameObject;




extern PyTypeObject PyFrame_Type;



PyFrameObject * PyFrame_New(PyThreadState *, PyCodeObject *,
                                       PyObject *, PyObject *);






void PyFrame_BlockSetup(PyFrameObject *, int, int, int);
PyTryBlock * PyFrame_BlockPop(PyFrameObject *);



PyObject ** PyFrame_ExtendStack(PyFrameObject *, int, int);



void PyFrame_LocalsToFast(PyFrameObject *, int);
void PyFrame_FastToLocals(PyFrameObject *);
enum cmp_op {PyCmp_LT=0, PyCmp_LE=1, PyCmp_EQ=2, PyCmp_NE=3, PyCmp_GT=4, PyCmp_GE=5,
             PyCmp_IN, PyCmp_NOT_IN, PyCmp_IS, PyCmp_IS_NOT, PyCmp_EXC_MATCH, PyCmp_BAD};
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
typedef PyObject *(*callproc)(PyObject *, PyObject *, PyObject *);





static PyObject *call_function(PyObject ***, int);

static PyObject *fast_function(PyObject *, PyObject ***, int, int, int);
static PyObject *do_call(PyObject *, PyObject ***, int, int);
static PyObject *ext_do_call(PyObject *, PyObject ***, int, int, int);
static PyObject *update_keyword_args(PyObject *, int, PyObject ***,PyObject *);
static PyObject *
update_keyword_args__c(PyObject *orig_kwdict, int nk, PyObject ***pp_stack,
                    PyObject *func) __attribute__((section(".discard.text")));
static void update_keyword_args__asm(void) __attribute__((section(".discard.asm")));

static PyObject *update_star_args(int, int, PyObject *, PyObject ***);
static PyObject *
update_star_args__c(int nstack, int nstar, PyObject *stararg,
                 PyObject ***pp_stack) __attribute__((section(".discard.text")));
static void update_star_args__asm(void) __attribute__((section(".discard.asm")));

static PyObject *load_args(PyObject ***, int);






static int call_trace(Py_tracefunc, PyObject *, PyFrameObject *,
                      int, PyObject *);
static void call_trace_protected(Py_tracefunc, PyObject *,
                                 PyFrameObject *, int);
static void call_exc_trace(Py_tracefunc, PyObject *, PyFrameObject *);
static int maybe_call_line_trace(Py_tracefunc, PyObject *,
                                  PyFrameObject *, int *, int *, int *);

static PyObject *apply_slice(PyObject *, PyObject *, PyObject *);
static int assign_slice(PyObject *, PyObject *,
                        PyObject *, PyObject *);
static PyObject *cmp_outcome(int, PyObject *, PyObject *);
static PyObject *import_from(PyObject *, PyObject *);
static int import_all_from(PyObject *, PyObject *);
static PyObject *build_class(PyObject *, PyObject *, PyObject *);
static int exec_statement(PyFrameObject *,
                          PyObject *, PyObject *, PyObject *);
static void set_exc_info(PyThreadState *, PyObject *, PyObject *, PyObject *);
static void reset_exc_info(PyThreadState *);
static void format_exc_check_arg(PyObject *, char *, PyObject *);
static PyObject *string_concatenate(PyObject *, PyObject *,
                                    PyFrameObject *, unsigned char *);
PyObject *
PyEval_GetCallStats(PyObject *self)
{
        ( ((&_Py_NoneStruct))->ob_refcnt++);
        return (&_Py_NoneStruct);
}
PyThreadState *
PyEval_SaveThread(void)
{
        PyThreadState *tstate = PyThreadState_Swap(((void *)0));
        if (tstate == ((void *)0))
                Py_FatalError("PyEval_SaveThread: NULL tstate");




        return tstate;
}

void
PyEval_RestoreThread(PyThreadState *tstate)
{
        if (tstate == ((void *)0))
                Py_FatalError("PyEval_RestoreThread: NULL tstate");







        PyThreadState_Swap(tstate);
}
struct hotpixel_anon0 {
        int (*func)(void *);
        void *arg;
};
extern struct hotpixel_anon0 pendingcalls[32];
static volatile int pendingfirst__data __attribute__((section(".discard.data"), used)) = 0;
extern volatile int pendingfirst;
static volatile int pendinglast__data __attribute__((section(".discard.data"), used)) = 0;
extern volatile int pendinglast;
static volatile int things_to_do__data __attribute__((section(".discard.data"), used)) = 0;
extern volatile int things_to_do;

int
Py_AddPendingCall(int (*func)(void *), void *arg)
{
        static volatile int busy__data __attribute__((section(".discard.data"), used)) = 0;
        extern volatile int busy __asm__("D_0042DDB8");
        int i, j;



        if (busy)
                return -1;
        busy = 1;
        i = pendinglast;
        j = (i + 1) % 32;
        if (j == pendingfirst) {
                busy = 0;
                return -1;
        }
        pendingcalls[i].func = func;
        pendingcalls[i].arg = arg;
        pendinglast = j;

        _Py_Ticker = 0;
        things_to_do = 1;
        busy = 0;

        return 0;
}

int
Py_MakePendingCalls(void)
{
        static int busy__data __attribute__((section(".discard.data"), used)) = 0;
        extern int busy __asm__("D_0042DDB4");




        if (busy)
                return 0;
        busy = 1;
        things_to_do = 0;
        for (;;) {
                int i;
                int (*func)(void *);
                void *arg;
                i = pendingfirst;
                if (i == pendinglast)
                        break;
                func = pendingcalls[i].func;
                arg = pendingcalls[i].arg;
                pendingfirst = (i + 1) % 32;
                if (func(arg) < 0) {
                        busy = 0;
                        things_to_do = 1;
                        return -1;
                }
        }
        busy = 0;
        return 0;
}




static int recursion_limit__data __attribute__((section(".discard.data"), used)) = 1000;
extern int recursion_limit;
static int _Py_CheckRecursionLimit__data __attribute__((section(".discard.data"), used)) = 1000;
extern int _Py_CheckRecursionLimit;

int
Py_GetRecursionLimit(void)
{
        return recursion_limit;
}

void
Py_SetRecursionLimit(int new_limit)
{
        recursion_limit = new_limit;
        _Py_CheckRecursionLimit = recursion_limit;
}






int
_Py_CheckRecursiveCall(char *where)
{
        PyThreadState *tstate = (_PyThreadState_Current);
        if (tstate->recursion_depth > recursion_limit) {
                --tstate->recursion_depth;
                PyErr_Format(PyExc_RuntimeError,
                             "maximum recursion depth exceeded%s",
                             where);
                return -1;
        }
        _Py_CheckRecursionLimit = recursion_limit;
        return 0;
}


enum why_code {
                WHY_NOT = 0x0001,
                WHY_EXCEPTION = 0x0002,
                WHY_RERAISE = 0x0004,
                WHY_RETURN = 0x0008,
                WHY_BREAK = 0x0010,
                WHY_CONTINUE = 0x0020,
                WHY_YIELD = 0x0040
};

static enum why_code do_raise(PyObject *, PyObject *, PyObject *);
static int unpack_iterable(PyObject *, int, PyObject **);



static int _Py_CheckInterval__data __attribute__((section(".discard.data"), used)) = 100;
extern int _Py_CheckInterval;
static volatile int _Py_Ticker__data __attribute__((section(".discard.data"), used)) = 100;
extern volatile int _Py_Ticker;

PyObject *
PyEval_EvalCode(PyCodeObject *co, PyObject *globals, PyObject *locals)
{

        return PyEval_EvalCodeEx(co,
                          globals, locals,
                          (PyObject **)((void *)0), 0,
                          (PyObject **)((void *)0), 0,
                          (PyObject **)((void *)0), 0,
                          ((void *)0));
}




PyObject *
PyEval_EvalFrame(PyFrameObject *f)
{



        register PyObject **stack_pointer;
        register unsigned char *next_instr;
        register int opcode;
        register int oparg;
        register enum why_code why;
        register int err;
        register PyObject *x;
        register PyObject *v;
        register PyObject *w;
        register PyObject *u;
        register PyObject *t;
        register PyObject *stream = ((void *)0);
        register PyObject **fastlocals, **freevars;
        PyObject *retval = ((void *)0);
        PyThreadState *tstate = (_PyThreadState_Current);
        PyCodeObject *co;
        int instr_ub = -1, instr_lb = 0, instr_prev = -1;

        unsigned char *first_instr;
        PyObject *names;
        PyObject *consts;
        if (f == ((void *)0))
                return ((void *)0);


        if (((++((_PyThreadState_Current)->recursion_depth) > _Py_CheckRecursionLimit) && _Py_CheckRecursiveCall("")))
                return ((void *)0);

        tstate->frame = f;

        if (tstate->use_tracing) {
                if (tstate->c_tracefunc != ((void *)0)) {
                        if (call_trace(tstate->c_tracefunc, tstate->c_traceobj,
                                       f, 0, (&_Py_NoneStruct))) {

                                goto exit_eval_frame;
                        }
                }
                if (tstate->c_profilefunc != ((void *)0)) {


                        if (call_trace(tstate->c_profilefunc,
                                       tstate->c_profileobj,
                                       f, 0, (&_Py_NoneStruct))) {

                                goto exit_eval_frame;
                        }
                }
        }

        co = f->f_code;
        names = co->co_names;
        consts = co->co_consts;
        fastlocals = f->f_localsplus;
        freevars = f->f_localsplus + f->f_nlocals;
        first_instr = (((PyStringObject *)(co->co_code))->ob_sval);
        next_instr = first_instr + f->f_lasti + 1;
        stack_pointer = f->f_stacktop;
        ((void)0);
        f->f_stacktop = ((void *)0);
        why = WHY_NOT;
        err = 0;
        x = (&_Py_NoneStruct);
        w = ((void *)0);

        for (;;) {
                ((void)0);
                ((void)0);
                if (--_Py_Ticker < 0) {
                        if (*next_instr == 122) {


                                goto fast_next_opcode;
                        }
                        _Py_Ticker = _Py_CheckInterval;
                        tstate->tick_counter++;



                        if (things_to_do) {
                                if (Py_MakePendingCalls() < 0) {
                                        why = WHY_EXCEPTION;
                                        goto on_error;
                                }
                                if (things_to_do)




                                        _Py_Ticker = 0;
                        }
                }

        fast_next_opcode:
                f->f_lasti = (next_instr - first_instr);



                if (tstate->c_tracefunc != ((void *)0) && !tstate->tracing) {


                        f->f_stacktop = stack_pointer;

                        err = maybe_call_line_trace(tstate->c_tracefunc,
                                                    tstate->c_traceobj,
                                                    f, &instr_lb, &instr_ub,
                                                    &instr_prev);

                        (next_instr = first_instr + (f->f_lasti));
                        if (f->f_stacktop != ((void *)0)) {
                                stack_pointer = f->f_stacktop;
                                f->f_stacktop = ((void *)0);
                        }
                        if (err) {

                                goto on_error;
                        }
                }



                opcode = (*next_instr++);
                oparg = 0;

                if (((opcode) >= 90))
                        oparg = (next_instr += 2, (next_instr[-1]<<8) + next_instr[-2]);
          dispatch_opcode:
                ;

                switch (opcode) {
                case 9:
                        goto fast_next_opcode;

                case 124:
                        x = (fastlocals[oparg]);
                        if (x != ((void *)0)) {
                                ( (x)->ob_refcnt++);
                                (*stack_pointer++ = (x));
                                goto fast_next_opcode;
                        }
                        format_exc_check_arg(PyExc_UnboundLocalError,
                                "local variable '%.200s' referenced before assignment",
                                PyTuple_GetItem(co->co_varnames, oparg));
                        break;

                case 100:
                        x = (((PyTupleObject *)((PyTupleObject *)(consts)))->ob_item[(oparg)]);
                        ( (x)->ob_refcnt++);
                        (*stack_pointer++ = (x));
                        goto fast_next_opcode;

                PRED_STORE_FAST: oparg = ((next_instr[2]<<8) + next_instr[1]); next_instr += 3;
                case 125:
                        v = (*--stack_pointer);
                        do { PyObject *tmp = (fastlocals[oparg]); (fastlocals[oparg]) = v; if ((tmp) == ((void *)0)) ; else if ( --(tmp)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(tmp))))->tp_dealloc)((PyObject *)((PyObject *)(tmp)))); } while (0);
                        goto fast_next_opcode;

                PRED_POP_TOP: next_instr++;
                case 1:
                        v = (*--stack_pointer);
                        if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
                        goto fast_next_opcode;

                case 2:
                        v = (stack_pointer[-1]);
                        w = (stack_pointer[-2]);
                        (stack_pointer[-1] = (w));
                        (stack_pointer[-2] = (v));
                        goto fast_next_opcode;

                case 3:
                        v = (stack_pointer[-1]);
                        w = (stack_pointer[-2]);
                        x = (stack_pointer[-3]);
                        (stack_pointer[-1] = (w));
                        (stack_pointer[-2] = (x));
                        (stack_pointer[-3] = (v));
                        goto fast_next_opcode;

                case 5:
                        u = (stack_pointer[-1]);
                        v = (stack_pointer[-2]);
                        w = (stack_pointer[-3]);
                        x = (stack_pointer[-4]);
                        (stack_pointer[-1] = (v));
                        (stack_pointer[-2] = (w));
                        (stack_pointer[-3] = (x));
                        (stack_pointer[-4] = (u));
                        goto fast_next_opcode;

                case 4:
                        v = (stack_pointer[-1]);
                        ( (v)->ob_refcnt++);
                        (*stack_pointer++ = (v));
                        goto fast_next_opcode;

                case 99:
                        if (oparg == 2) {
                                x = (stack_pointer[-1]);
                                ( (x)->ob_refcnt++);
                                w = (stack_pointer[-2]);
                                ( (w)->ob_refcnt++);
                                (stack_pointer += 2);
                                (stack_pointer[-1] = (x));
                                (stack_pointer[-2] = (w));
                                goto fast_next_opcode;
                        } else if (oparg == 3) {
                                x = (stack_pointer[-1]);
                                ( (x)->ob_refcnt++);
                                w = (stack_pointer[-2]);
                                ( (w)->ob_refcnt++);
                                v = (stack_pointer[-3]);
                                ( (v)->ob_refcnt++);
                                (stack_pointer += 3);
                                (stack_pointer[-1] = (x));
                                (stack_pointer[-2] = (w));
                                (stack_pointer[-3] = (v));
                                goto fast_next_opcode;
                        }
                        Py_FatalError("invalid argument to DUP_TOPX"
                                      " (bytecode corruption?)");
                        break;

                case 10:
                        v = (stack_pointer[-1]);
                        x = PyNumber_Positive(v);
                        if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
                        (stack_pointer[-1] = (x));
                        if (x != ((void *)0)) continue;
                        break;

                case 11:
                        v = (stack_pointer[-1]);
                        x = PyNumber_Negative(v);
                        if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
                        (stack_pointer[-1] = (x));
                        if (x != ((void *)0)) continue;
                        break;

                case 12:
                        v = (stack_pointer[-1]);
                        err = PyObject_IsTrue(v);
                        if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
                        if (err == 0) {
                                ( (((PyObject *) &_Py_TrueStruct))->ob_refcnt++);
                                (stack_pointer[-1] = (((PyObject *) &_Py_TrueStruct)));
                                continue;
                        }
                        else if (err > 0) {
                                ( (((PyObject *) &_Py_ZeroStruct))->ob_refcnt++);
                                (stack_pointer[-1] = (((PyObject *) &_Py_ZeroStruct)));
                                err = 0;
                                continue;
                        }
                        (stack_pointer += -1);
                        break;

                case 13:
                        v = (stack_pointer[-1]);
                        x = PyObject_Repr(v);
                        if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
                        (stack_pointer[-1] = (x));
                        if (x != ((void *)0)) continue;
                        break;

                case 15:
                        v = (stack_pointer[-1]);
                        x = PyNumber_Invert(v);
                        if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
                        (stack_pointer[-1] = (x));
                        if (x != ((void *)0)) continue;
                        break;

                case 19:
                        w = (*--stack_pointer);
                        v = (stack_pointer[-1]);
                        x = PyNumber_Power(v, w, (&_Py_NoneStruct));
                        if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
                        if ( --(w)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(w))))->tp_dealloc)((PyObject *)((PyObject *)(w))));
                        (stack_pointer[-1] = (x));
                        if (x != ((void *)0)) continue;
                        break;

                case 20:
                        w = (*--stack_pointer);
                        v = (stack_pointer[-1]);
                        x = PyNumber_Multiply(v, w);
                        if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
                        if ( --(w)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(w))))->tp_dealloc)((PyObject *)((PyObject *)(w))));
                        (stack_pointer[-1] = (x));
                        if (x != ((void *)0)) continue;
                        break;

                case 21:
                        if (!_Py_QnewFlag) {
                                w = (*--stack_pointer);
                                v = (stack_pointer[-1]);
                                x = PyNumber_Divide(v, w);
                                if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
                                if ( --(w)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(w))))->tp_dealloc)((PyObject *)((PyObject *)(w))));
                                (stack_pointer[-1] = (x));
                                if (x != ((void *)0)) continue;
                                break;
                        }


                case 27:
                        w = (*--stack_pointer);
                        v = (stack_pointer[-1]);
                        x = PyNumber_TrueDivide(v, w);
                        if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
                        if ( --(w)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(w))))->tp_dealloc)((PyObject *)((PyObject *)(w))));
                        (stack_pointer[-1] = (x));
                        if (x != ((void *)0)) continue;
                        break;

                case 26:
                        w = (*--stack_pointer);
                        v = (stack_pointer[-1]);
                        x = PyNumber_FloorDivide(v, w);
                        if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
                        if ( --(w)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(w))))->tp_dealloc)((PyObject *)((PyObject *)(w))));
                        (stack_pointer[-1] = (x));
                        if (x != ((void *)0)) continue;
                        break;

                case 22:
                        w = (*--stack_pointer);
                        v = (stack_pointer[-1]);
                        x = PyNumber_Remainder(v, w);
                        if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
                        if ( --(w)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(w))))->tp_dealloc)((PyObject *)((PyObject *)(w))));
                        (stack_pointer[-1] = (x));
                        if (x != ((void *)0)) continue;
                        break;

                case 23:
                        w = (*--stack_pointer);
                        v = (stack_pointer[-1]);
                        if ((_PyExt_GetObjType((PyObject *)((v))) == &PyInt_Type) && (_PyExt_GetObjType((PyObject *)((w))) == &PyInt_Type)) {

                                register long a, b, i;
                                a = (((PyIntObject *)(v))->ob_ival);
                                b = (((PyIntObject *)(w))->ob_ival);
                                i = a + b;
                                if ((i^a) < 0 && (i^b) < 0)
                                        goto slow_add;
                                x = PyInt_FromLong(i);
                        }
                        else if ((_PyExt_GetObjType((PyObject *)((v))) == &PyString_Type) &&
                                 (_PyExt_GetObjType((PyObject *)((w))) == &PyString_Type)) {
                                x = string_concatenate(v, w, f, next_instr);

                                goto skip_decref_vx;
                        }
                        else {
                          slow_add:
                                x = PyNumber_Add(v, w);
                        }
                        if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
                  skip_decref_vx:
                        if ( --(w)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(w))))->tp_dealloc)((PyObject *)((PyObject *)(w))));
                        (stack_pointer[-1] = (x));
                        if (x != ((void *)0)) continue;
                        break;

                case 24:
                        w = (*--stack_pointer);
                        v = (stack_pointer[-1]);
                        if ((_PyExt_GetObjType((PyObject *)((v))) == &PyInt_Type) && (_PyExt_GetObjType((PyObject *)((w))) == &PyInt_Type)) {

                                register long a, b, i;
                                a = (((PyIntObject *)(v))->ob_ival);
                                b = (((PyIntObject *)(w))->ob_ival);
                                i = a - b;
                                if ((i^a) < 0 && (i^~b) < 0)
                                        goto slow_sub;
                                x = PyInt_FromLong(i);
                        }
                        else {
                          slow_sub:
                                x = PyNumber_Subtract(v, w);
                        }
                        if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
                        if ( --(w)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(w))))->tp_dealloc)((PyObject *)((PyObject *)(w))));
                        (stack_pointer[-1] = (x));
                        if (x != ((void *)0)) continue;
                        break;

                case 25:
                        w = (*--stack_pointer);
                        v = (stack_pointer[-1]);
                        if ((_PyExt_GetObjType((PyObject *)((v))) == &PyList_Type) && (_PyExt_GetObjType((PyObject *)((w))) == &PyInt_Type)) {

                                long i = PyInt_AsLong(w);
                                if (i < 0)
                                        i += (((PyListObject *)(v))->ob_size);
                                if (i >= 0 && i < (((PyListObject *)(v))->ob_size)) {
                                        x = (((PyListObject *)(v))->ob_item[i]);
                                        ( (x)->ob_refcnt++);
                                }
                                else
                                        goto slow_get;
                        }
                        else
                          slow_get:
                                x = PyObject_GetItem(v, w);
                        if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
                        if ( --(w)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(w))))->tp_dealloc)((PyObject *)((PyObject *)(w))));
                        (stack_pointer[-1] = (x));
                        if (x != ((void *)0)) continue;
                        break;

                case 62:
                        w = (*--stack_pointer);
                        v = (stack_pointer[-1]);
                        x = PyNumber_Lshift(v, w);
                        if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
                        if ( --(w)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(w))))->tp_dealloc)((PyObject *)((PyObject *)(w))));
                        (stack_pointer[-1] = (x));
                        if (x != ((void *)0)) continue;
                        break;

                case 63:
                        w = (*--stack_pointer);
                        v = (stack_pointer[-1]);
                        x = PyNumber_Rshift(v, w);
                        if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
                        if ( --(w)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(w))))->tp_dealloc)((PyObject *)((PyObject *)(w))));
                        (stack_pointer[-1] = (x));
                        if (x != ((void *)0)) continue;
                        break;

                case 64:
                        w = (*--stack_pointer);
                        v = (stack_pointer[-1]);
                        x = PyNumber_And(v, w);
                        if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
                        if ( --(w)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(w))))->tp_dealloc)((PyObject *)((PyObject *)(w))));
                        (stack_pointer[-1] = (x));
                        if (x != ((void *)0)) continue;
                        break;

                case 65:
                        w = (*--stack_pointer);
                        v = (stack_pointer[-1]);
                        x = PyNumber_Xor(v, w);
                        if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
                        if ( --(w)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(w))))->tp_dealloc)((PyObject *)((PyObject *)(w))));
                        (stack_pointer[-1] = (x));
                        if (x != ((void *)0)) continue;
                        break;

                case 66:
                        w = (*--stack_pointer);
                        v = (stack_pointer[-1]);
                        x = PyNumber_Or(v, w);
                        if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
                        if ( --(w)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(w))))->tp_dealloc)((PyObject *)((PyObject *)(w))));
                        (stack_pointer[-1] = (x));
                        if (x != ((void *)0)) continue;
                        break;

                case 18:
                        w = (*--stack_pointer);
                        v = (*--stack_pointer);
                        err = PyList_Append(v, w);
                        if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
                        if ( --(w)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(w))))->tp_dealloc)((PyObject *)((PyObject *)(w))));
                        if (err == 0) {
                                if (*next_instr == 113) goto PRED_JUMP_ABSOLUTE;
                                continue;
                        }
                        break;

                case 67:
                        w = (*--stack_pointer);
                        v = (stack_pointer[-1]);
                        x = PyNumber_InPlacePower(v, w, (&_Py_NoneStruct));
                        if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
                        if ( --(w)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(w))))->tp_dealloc)((PyObject *)((PyObject *)(w))));
                        (stack_pointer[-1] = (x));
                        if (x != ((void *)0)) continue;
                        break;

                case 57:
                        w = (*--stack_pointer);
                        v = (stack_pointer[-1]);
                        x = PyNumber_InPlaceMultiply(v, w);
                        if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
                        if ( --(w)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(w))))->tp_dealloc)((PyObject *)((PyObject *)(w))));
                        (stack_pointer[-1] = (x));
                        if (x != ((void *)0)) continue;
                        break;

                case 58:
                        if (!_Py_QnewFlag) {
                                w = (*--stack_pointer);
                                v = (stack_pointer[-1]);
                                x = PyNumber_InPlaceDivide(v, w);
                                if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
                                if ( --(w)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(w))))->tp_dealloc)((PyObject *)((PyObject *)(w))));
                                (stack_pointer[-1] = (x));
                                if (x != ((void *)0)) continue;
                                break;
                        }


                case 29:
                        w = (*--stack_pointer);
                        v = (stack_pointer[-1]);
                        x = PyNumber_InPlaceTrueDivide(v, w);
                        if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
                        if ( --(w)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(w))))->tp_dealloc)((PyObject *)((PyObject *)(w))));
                        (stack_pointer[-1] = (x));
                        if (x != ((void *)0)) continue;
                        break;

                case 28:
                        w = (*--stack_pointer);
                        v = (stack_pointer[-1]);
                        x = PyNumber_InPlaceFloorDivide(v, w);
                        if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
                        if ( --(w)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(w))))->tp_dealloc)((PyObject *)((PyObject *)(w))));
                        (stack_pointer[-1] = (x));
                        if (x != ((void *)0)) continue;
                        break;

                case 59:
                        w = (*--stack_pointer);
                        v = (stack_pointer[-1]);
                        x = PyNumber_InPlaceRemainder(v, w);
                        if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
                        if ( --(w)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(w))))->tp_dealloc)((PyObject *)((PyObject *)(w))));
                        (stack_pointer[-1] = (x));
                        if (x != ((void *)0)) continue;
                        break;

                case 55:
                        w = (*--stack_pointer);
                        v = (stack_pointer[-1]);
                        if ((_PyExt_GetObjType((PyObject *)((v))) == &PyInt_Type) && (_PyExt_GetObjType((PyObject *)((w))) == &PyInt_Type)) {

                                register long a, b, i;
                                a = (((PyIntObject *)(v))->ob_ival);
                                b = (((PyIntObject *)(w))->ob_ival);
                                i = a + b;
                                if ((i^a) < 0 && (i^b) < 0)
                                        goto slow_iadd;
                                x = PyInt_FromLong(i);
                        }
                        else if ((_PyExt_GetObjType((PyObject *)((v))) == &PyString_Type) &&
                                 (_PyExt_GetObjType((PyObject *)((w))) == &PyString_Type)) {
                                x = string_concatenate(v, w, f, next_instr);

                                goto skip_decref_v;
                        }
                        else {
                          slow_iadd:
                                x = PyNumber_InPlaceAdd(v, w);
                        }
                        if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
                  skip_decref_v:
                        if ( --(w)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(w))))->tp_dealloc)((PyObject *)((PyObject *)(w))));
                        (stack_pointer[-1] = (x));
                        if (x != ((void *)0)) continue;
                        break;

                case 56:
                        w = (*--stack_pointer);
                        v = (stack_pointer[-1]);
                        if ((_PyExt_GetObjType((PyObject *)((v))) == &PyInt_Type) && (_PyExt_GetObjType((PyObject *)((w))) == &PyInt_Type)) {

                                register long a, b, i;
                                a = (((PyIntObject *)(v))->ob_ival);
                                b = (((PyIntObject *)(w))->ob_ival);
                                i = a - b;
                                if ((i^a) < 0 && (i^~b) < 0)
                                        goto slow_isub;
                                x = PyInt_FromLong(i);
                        }
                        else {
                          slow_isub:
                                x = PyNumber_InPlaceSubtract(v, w);
                        }
                        if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
                        if ( --(w)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(w))))->tp_dealloc)((PyObject *)((PyObject *)(w))));
                        (stack_pointer[-1] = (x));
                        if (x != ((void *)0)) continue;
                        break;

                case 75:
                        w = (*--stack_pointer);
                        v = (stack_pointer[-1]);
                        x = PyNumber_InPlaceLshift(v, w);
                        if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
                        if ( --(w)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(w))))->tp_dealloc)((PyObject *)((PyObject *)(w))));
                        (stack_pointer[-1] = (x));
                        if (x != ((void *)0)) continue;
                        break;

                case 76:
                        w = (*--stack_pointer);
                        v = (stack_pointer[-1]);
                        x = PyNumber_InPlaceRshift(v, w);
                        if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
                        if ( --(w)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(w))))->tp_dealloc)((PyObject *)((PyObject *)(w))));
                        (stack_pointer[-1] = (x));
                        if (x != ((void *)0)) continue;
                        break;

                case 77:
                        w = (*--stack_pointer);
                        v = (stack_pointer[-1]);
                        x = PyNumber_InPlaceAnd(v, w);
                        if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
                        if ( --(w)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(w))))->tp_dealloc)((PyObject *)((PyObject *)(w))));
                        (stack_pointer[-1] = (x));
                        if (x != ((void *)0)) continue;
                        break;

                case 78:
                        w = (*--stack_pointer);
                        v = (stack_pointer[-1]);
                        x = PyNumber_InPlaceXor(v, w);
                        if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
                        if ( --(w)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(w))))->tp_dealloc)((PyObject *)((PyObject *)(w))));
                        (stack_pointer[-1] = (x));
                        if (x != ((void *)0)) continue;
                        break;

                case 79:
                        w = (*--stack_pointer);
                        v = (stack_pointer[-1]);
                        x = PyNumber_InPlaceOr(v, w);
                        if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
                        if ( --(w)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(w))))->tp_dealloc)((PyObject *)((PyObject *)(w))));
                        (stack_pointer[-1] = (x));
                        if (x != ((void *)0)) continue;
                        break;

                case 30 +0:
                case 30 +1:
                case 30 +2:
                case 30 +3:
                        if ((opcode-30) & 2)
                                w = (*--stack_pointer);
                        else
                                w = ((void *)0);
                        if ((opcode-30) & 1)
                                v = (*--stack_pointer);
                        else
                                v = ((void *)0);
                        u = (stack_pointer[-1]);
                        x = apply_slice(u, v, w);
                        if ( --(u)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(u))))->tp_dealloc)((PyObject *)((PyObject *)(u))));
                        if ((v) == ((void *)0)) ; else if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
                        if ((w) == ((void *)0)) ; else if ( --(w)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(w))))->tp_dealloc)((PyObject *)((PyObject *)(w))));
                        (stack_pointer[-1] = (x));
                        if (x != ((void *)0)) continue;
                        break;

                case 40 +0:
                case 40 +1:
                case 40 +2:
                case 40 +3:
                        if ((opcode-40) & 2)
                                w = (*--stack_pointer);
                        else
                                w = ((void *)0);
                        if ((opcode-40) & 1)
                                v = (*--stack_pointer);
                        else
                                v = ((void *)0);
                        u = (*--stack_pointer);
                        t = (*--stack_pointer);
                        err = assign_slice(u, v, w, t);
                        if ( --(t)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(t))))->tp_dealloc)((PyObject *)((PyObject *)(t))));
                        if ( --(u)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(u))))->tp_dealloc)((PyObject *)((PyObject *)(u))));
                        if ((v) == ((void *)0)) ; else if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
                        if ((w) == ((void *)0)) ; else if ( --(w)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(w))))->tp_dealloc)((PyObject *)((PyObject *)(w))));
                        if (err == 0) continue;
                        break;

                case 50 +0:
                case 50 +1:
                case 50 +2:
                case 50 +3:
                        if ((opcode-50) & 2)
                                w = (*--stack_pointer);
                        else
                                w = ((void *)0);
                        if ((opcode-50) & 1)
                                v = (*--stack_pointer);
                        else
                                v = ((void *)0);
                        u = (*--stack_pointer);
                        err = assign_slice(u, v, w, (PyObject *)((void *)0));

                        if ( --(u)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(u))))->tp_dealloc)((PyObject *)((PyObject *)(u))));
                        if ((v) == ((void *)0)) ; else if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
                        if ((w) == ((void *)0)) ; else if ( --(w)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(w))))->tp_dealloc)((PyObject *)((PyObject *)(w))));
                        if (err == 0) continue;
                        break;

                case 60:
                        w = (stack_pointer[-1]);
                        v = (stack_pointer[-2]);
                        u = (stack_pointer[-3]);
                        (stack_pointer += -3);

                        err = PyObject_SetItem(v, w, u);
                        if ( --(u)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(u))))->tp_dealloc)((PyObject *)((PyObject *)(u))));
                        if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
                        if ( --(w)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(w))))->tp_dealloc)((PyObject *)((PyObject *)(w))));
                        if (err == 0) continue;
                        break;

                case 61:
                        w = (stack_pointer[-1]);
                        v = (stack_pointer[-2]);
                        (stack_pointer += -2);

                        err = PyObject_DelItem(v, w);
                        if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
                        if ( --(w)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(w))))->tp_dealloc)((PyObject *)((PyObject *)(w))));
                        if (err == 0) continue;
                        break;

                case 70:
                        v = (*--stack_pointer);
                        w = PySys_GetObject("displayhook");
                        if (w == ((void *)0)) {
                                PyErr_SetString(PyExc_RuntimeError,
                                                "lost sys.displayhook");
                                err = -1;
                                x = ((void *)0);
                        }
                        if (err == 0) {
                                x = PyTuple_Pack(1, v);
                                if (x == ((void *)0))
                                        err = -1;
                        }
                        if (err == 0) {
                                w = PyEval_CallObjectWithKeywords(w, x, (PyObject *)((void *)0));
                                if ((w) == ((void *)0)) ; else if ( --(w)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(w))))->tp_dealloc)((PyObject *)((PyObject *)(w))));
                                if (w == ((void *)0))
                                        err = -1;
                        }
                        if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
                        if ((x) == ((void *)0)) ; else if ( --(x)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(x))))->tp_dealloc)((PyObject *)((PyObject *)(x))));
                        break;

                case 73:
                        w = stream = (*--stack_pointer);


                case 71:
                        v = (*--stack_pointer);
                        if (stream == ((void *)0) || stream == (&_Py_NoneStruct)) {
                                w = PySys_GetObject("stdout");
                                if (w == ((void *)0)) {
                                        PyErr_SetString(PyExc_RuntimeError,
                                                        "lost sys.stdout");
                                        err = -1;
                                }
                        }




                        if ((w) == ((void *)0)) ; else ( (w)->ob_refcnt++);
                        if (w != ((void *)0) && PyFile_SoftSpace(w, 0))
                                err = PyFile_WriteString(" ", w);
                        if (err == 0)
                                err = PyFile_WriteObject(v, w, 1);
                        if (err == 0) {

                            if ((_PyExt_GetObjType((PyObject *)((v))) == (&PyString_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((v))), (&PyString_Type)))) {
                                char *s = (((PyStringObject *)(v))->ob_sval);
                                int len = (((PyStringObject *)(v))->ob_size);
                                if (len == 0 ||
                                    !((_ctype_+1)[(unsigned)(((s[len-1]) & 0xff))]&010) ||
                                    s[len-1] == ' ')
                                        PyFile_SoftSpace(w, 1);
                            }

                            else if ((_PyExt_GetObjType((PyObject *)((v))) == (&PyUnicode_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((v))), (&PyUnicode_Type)))) {
                                Py_UNICODE *s = (((PyUnicodeObject *)(v))->str);
                                int len = (((PyUnicodeObject *)(v))->length);
                                if (len == 0 ||
                                    !_PyUnicodeUCS2_IsWhitespace(s[len-1]) ||
                                    s[len-1] == ' ')
                                    PyFile_SoftSpace(w, 1);
                            }

                            else
                                PyFile_SoftSpace(w, 1);
                        }
                        if ((w) == ((void *)0)) ; else if ( --(w)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(w))))->tp_dealloc)((PyObject *)((PyObject *)(w))));
                        if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
                        if ((stream) == ((void *)0)) ; else if ( --(stream)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(stream))))->tp_dealloc)((PyObject *)((PyObject *)(stream))));
                        stream = ((void *)0);
                        if (err == 0)
                                continue;
                        break;

                case 74:
                        w = stream = (*--stack_pointer);


                case 72:
                        if (stream == ((void *)0) || stream == (&_Py_NoneStruct)) {
                                w = PySys_GetObject("stdout");
                                if (w == ((void *)0))
                                        PyErr_SetString(PyExc_RuntimeError,
                                                        "lost sys.stdout");
                        }
                        if (w != ((void *)0)) {
                                err = PyFile_WriteString("\n", w);
                                if (err == 0)
                                        PyFile_SoftSpace(w, 0);
                        }
                        if ((stream) == ((void *)0)) ; else if ( --(stream)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(stream))))->tp_dealloc)((PyObject *)((PyObject *)(stream))));
                        stream = ((void *)0);
                        break;





                case 130:
                        u = v = w = ((void *)0);
                        switch (oparg) {
                        case 3:
                                u = (*--stack_pointer);

                        case 2:
                                v = (*--stack_pointer);

                        case 1:
                                w = (*--stack_pointer);
                        case 0:
                                why = do_raise(w, v, u);
                                break;
                        default:
                                PyErr_SetString(PyExc_SystemError,
                                           "bad RAISE_VARARGS oparg");
                                why = WHY_EXCEPTION;
                                break;
                        }
                        break;

                case 82:
                        if ((x = f->f_locals) != ((void *)0)) {
                                ( (x)->ob_refcnt++);
                                (*stack_pointer++ = (x));
                                continue;
                        }
                        PyErr_SetString(PyExc_SystemError, "no locals");
                        break;

                case 83:
                        retval = (*--stack_pointer);
                        why = WHY_RETURN;
                        goto fast_block_end;

                case 86:
                        retval = (*--stack_pointer);
                        f->f_stacktop = stack_pointer;
                        why = WHY_YIELD;
                        goto fast_yield;

                case 85:
                        w = (stack_pointer[-1]);
                        v = (stack_pointer[-2]);
                        u = (stack_pointer[-3]);
                        (stack_pointer += -3);
                        ;
                        err = exec_statement(f, u, v, w);
                        ;
                        if ( --(u)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(u))))->tp_dealloc)((PyObject *)((PyObject *)(u))));
                        if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
                        if ( --(w)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(w))))->tp_dealloc)((PyObject *)((PyObject *)(w))));
                        break;

                case 87:
                        {
                                PyTryBlock *b = PyFrame_BlockPop(f);
                                while ((stack_pointer - f->f_valuestack) > b->b_level) {
                                        v = (*--stack_pointer);
                                        if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
                                }
                        }
                        continue;

                case 88:
                        v = (*--stack_pointer);
                        if ((_PyExt_GetObjType((PyObject *)((v))) == (&PyInt_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((v))), (&PyInt_Type)))) {
                                why = (enum why_code) (((PyIntObject *)(v))->ob_ival);
                                ((void)0);
                                if (why == WHY_RETURN ||
                                    why == WHY_CONTINUE)
                                        retval = (*--stack_pointer);
                        }
                        else if ((_PyExt_GetObjType((PyObject *)((v))) == &PyClass_Type) || (_PyExt_GetObjType((PyObject *)((v))) == (&PyString_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((v))), (&PyString_Type)))) {
                                w = (*--stack_pointer);
                                u = (*--stack_pointer);
                                PyErr_Restore(v, w, u);
                                why = WHY_RERAISE;
                                break;
                        }
                        else if (v != (&_Py_NoneStruct)) {
                                PyErr_SetString(PyExc_SystemError,
                                        "'finally' pops bad exception");
                                why = WHY_EXCEPTION;
                        }
                        if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
                        break;

                case 89:
                        u = (stack_pointer[-1]);
                        v = (stack_pointer[-2]);
                        w = (stack_pointer[-3]);
                        (stack_pointer += -2);
                        x = build_class(u, v, w);
                        (stack_pointer[-1] = (x));
                        if ( --(u)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(u))))->tp_dealloc)((PyObject *)((PyObject *)(u))));
                        if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
                        if ( --(w)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(w))))->tp_dealloc)((PyObject *)((PyObject *)(w))));
                        break;

                case 90:
                        w = (((PyTupleObject *)((PyTupleObject *)(names)))->ob_item[(oparg)]);
                        v = (*--stack_pointer);
                        if ((x = f->f_locals) != ((void *)0)) {
                                if ((_PyExt_GetObjType((PyObject *)((x))) == &PyDict_Type))
                                        err = PyDict_SetItem(x, w, v);
                                else
                                        err = PyObject_SetItem(x, w, v);
                                if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
                                if (err == 0) continue;
                                break;
                        }
                        PyErr_Format(PyExc_SystemError,
                                     "no locals found when storing %s",
                                     (((PyStringObject *)(PyObject_Repr(w)))->ob_sval));
                        break;

                case 91:
                        w = (((PyTupleObject *)((PyTupleObject *)(names)))->ob_item[(oparg)]);
                        if ((x = f->f_locals) != ((void *)0)) {
                                if ((err = PyObject_DelItem(x, w)) != 0)
                                        format_exc_check_arg(PyExc_NameError,
                                                                "name '%.200s' is not defined" ,w);
                                break;
                        }
                        PyErr_Format(PyExc_SystemError,
                                     "no locals when deleting %s",
                                     (((PyStringObject *)(PyObject_Repr(w)))->ob_sval));
                        break;

                PRED_UNPACK_SEQUENCE: oparg = ((next_instr[2]<<8) + next_instr[1]); next_instr += 3;
                case 92:
                        v = (*--stack_pointer);
                        if ((_PyExt_GetObjType((PyObject *)((v))) == &PyTuple_Type) && (((PyTupleObject *)(v))->ob_size) == oparg) {
                                PyObject **items = ((PyTupleObject *)v)->ob_item;
                                while (oparg--) {
                                        w = items[oparg];
                                        ( (w)->ob_refcnt++);
                                        (*stack_pointer++ = (w));
                                }
                                if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
                                continue;
                        } else if ((_PyExt_GetObjType((PyObject *)((v))) == &PyList_Type) && (((PyListObject *)(v))->ob_size) == oparg) {
                                PyObject **items = ((PyListObject *)v)->ob_item;
                                while (oparg--) {
                                        w = items[oparg];
                                        ( (w)->ob_refcnt++);
                                        (*stack_pointer++ = (w));
                                }
                        } else if (unpack_iterable(v, oparg,
                                                 stack_pointer + oparg))
                                stack_pointer += oparg;
                        else {
                                if (PyErr_ExceptionMatches(PyExc_TypeError))
                                        PyErr_SetString(PyExc_TypeError,
                                                "unpack non-sequence");
                                why = WHY_EXCEPTION;
                        }
                        if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
                        break;

                case 95:
                        w = (((PyTupleObject *)((PyTupleObject *)(names)))->ob_item[(oparg)]);
                        v = (stack_pointer[-1]);
                        u = (stack_pointer[-2]);
                        (stack_pointer += -2);
                        err = PyObject_SetAttr(v, w, u);
                        if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
                        if ( --(u)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(u))))->tp_dealloc)((PyObject *)((PyObject *)(u))));
                        if (err == 0) continue;
                        break;

                case 96:
                        w = (((PyTupleObject *)((PyTupleObject *)(names)))->ob_item[(oparg)]);
                        v = (*--stack_pointer);
                        err = PyObject_SetAttr(v, w, (PyObject *)((void *)0));

                        if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
                        break;

                case 97:
                        w = (((PyTupleObject *)((PyTupleObject *)(names)))->ob_item[(oparg)]);
                        v = (*--stack_pointer);
                        err = PyDict_SetItem(f->f_globals, w, v);
                        if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
                        if (err == 0) continue;
                        break;

                case 98:
                        w = (((PyTupleObject *)((PyTupleObject *)(names)))->ob_item[(oparg)]);
                        if ((err = PyDict_DelItem(f->f_globals, w)) != 0)
                                format_exc_check_arg(
                                    PyExc_NameError, "global name '%.200s' is not defined", w);
                        break;

                case 101:
                        w = (((PyTupleObject *)((PyTupleObject *)(names)))->ob_item[(oparg)]);
                        if ((v = f->f_locals) == ((void *)0)) {
                                PyErr_Format(PyExc_SystemError,
                                             "no locals when loading %s",
                                             (((PyStringObject *)(PyObject_Repr(w)))->ob_sval));
                                break;
                        }
                        if ((_PyExt_GetObjType((PyObject *)((v))) == &PyDict_Type)) {
                                x = PyDict_GetItem(v, w);
                                if ((x) == ((void *)0)) ; else ( (x)->ob_refcnt++);
                        }
                        else {
                                x = PyObject_GetItem(v, w);
                                if (x == ((void *)0) && PyErr_Occurred()) {
                                        if (!PyErr_ExceptionMatches(PyExc_KeyError))
                                                break;
                                        PyErr_Clear();
                                }
                        }
                        if (x == ((void *)0)) {
                                x = PyDict_GetItem(f->f_globals, w);
                                if (x == ((void *)0)) {
                                        x = PyDict_GetItem(f->f_builtins, w);
                                        if (x == ((void *)0)) {
                                                format_exc_check_arg(
                                                            PyExc_NameError,
                                                            "name '%.200s' is not defined" ,w);
                                                break;
                                        }
                                }
                                ( (x)->ob_refcnt++);
                        }
                        (*stack_pointer++ = (x));
                        continue;

                case 116:
                        w = (((PyTupleObject *)((PyTupleObject *)(names)))->ob_item[(oparg)]);
                        if ((_PyExt_GetObjType((PyObject *)((w))) == &PyString_Type)) {



                                long hash = ((PyStringObject *)w)->ob_shash;
                                if (hash != -1) {
                                        PyDictObject *d;
                                        d = (PyDictObject *)(f->f_globals);
                                        x = d->ma_lookup(d, w, hash)->me_value;
                                        if (x != ((void *)0)) {
                                                ( (x)->ob_refcnt++);
                                                (*stack_pointer++ = (x));
                                                continue;
                                        }
                                        d = (PyDictObject *)(f->f_builtins);
                                        x = d->ma_lookup(d, w, hash)->me_value;
                                        if (x != ((void *)0)) {
                                                ( (x)->ob_refcnt++);
                                                (*stack_pointer++ = (x));
                                                continue;
                                        }
                                        goto load_global_error;
                                }
                        }

                        x = PyDict_GetItem(f->f_globals, w);
                        if (x == ((void *)0)) {
                                x = PyDict_GetItem(f->f_builtins, w);
                                if (x == ((void *)0)) {
                                  load_global_error:
                                        format_exc_check_arg(
                                                    PyExc_NameError,
                                                    "global name '%.200s' is not defined", w);
                                        break;
                                }
                        }
                        ( (x)->ob_refcnt++);
                        (*stack_pointer++ = (x));
                        continue;

                case 126:
                        x = (fastlocals[oparg]);
                        if (x != ((void *)0)) {
                                do { PyObject *tmp = (fastlocals[oparg]); (fastlocals[oparg]) = ((void *)0); if ((tmp) == ((void *)0)) ; else if ( --(tmp)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(tmp))))->tp_dealloc)((PyObject *)((PyObject *)(tmp)))); } while (0);
                                continue;
                        }
                        format_exc_check_arg(
                                PyExc_UnboundLocalError,
                                "local variable '%.200s' referenced before assignment",
                                PyTuple_GetItem(co->co_varnames, oparg)
                                );
                        break;

                case 135:
                        x = freevars[oparg];
                        ( (x)->ob_refcnt++);
                        (*stack_pointer++ = (x));
                        if (x != ((void *)0)) continue;
                        break;

                case 136:
                        x = freevars[oparg];
                        w = PyCell_Get(x);
                        if (w != ((void *)0)) {
                                (*stack_pointer++ = (w));
                                continue;
                        }
                        err = -1;

                        if (PyErr_Occurred())
                                break;
                        if (oparg < f->f_ncells) {
                                v = PyTuple_GetItem(co->co_cellvars,
                                                       oparg);
                               format_exc_check_arg(
                                       PyExc_UnboundLocalError,
                                       "local variable '%.200s' referenced before assignment",
                                       v);
                        } else {
                               v = PyTuple_GetItem(
                                              co->co_freevars,
                                              oparg - f->f_ncells);
                               format_exc_check_arg(
                                       PyExc_NameError,
                                       "free variable '%.200s' referenced before assignment" " in enclosing scope",
                                       v);
                        }
                        break;

                case 137:
                        w = (*--stack_pointer);
                        x = freevars[oparg];
                        PyCell_Set(x, w);
                        if ( --(w)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(w))))->tp_dealloc)((PyObject *)((PyObject *)(w))));
                        continue;

                case 102:
                        x = PyTuple_New(oparg);
                        if (x != ((void *)0)) {
                                for (; --oparg >= 0;) {
                                        w = (*--stack_pointer);
                                        (((PyTupleObject *)(x))->ob_item[oparg] = w);
                                }
                                (*stack_pointer++ = (x));
                                continue;
                        }
                        break;

                case 103:
                        x = PyList_New(oparg);
                        if (x != ((void *)0)) {
                                for (; --oparg >= 0;) {
                                        w = (*--stack_pointer);
                                        (((PyListObject *)(x))->ob_item[oparg] = (w));
                                }
                                (*stack_pointer++ = (x));
                                continue;
                        }
                        break;

                case 104:
                        x = PyDict_New();
                        (*stack_pointer++ = (x));
                        if (x != ((void *)0)) continue;
                        break;

                case 105:
                        w = (((PyTupleObject *)((PyTupleObject *)(names)))->ob_item[(oparg)]);
                        v = (stack_pointer[-1]);
                        x = PyObject_GetAttr(v, w);
                        if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
                        (stack_pointer[-1] = (x));
                        if (x != ((void *)0)) continue;
                        break;

                case 106:
                        w = (*--stack_pointer);
                        v = (stack_pointer[-1]);
                        if ((_PyExt_GetObjType((PyObject *)((w))) == &PyInt_Type) && (_PyExt_GetObjType((PyObject *)((v))) == &PyInt_Type)) {

                                register long a, b;
                                register int res;
                                a = (((PyIntObject *)(v))->ob_ival);
                                b = (((PyIntObject *)(w))->ob_ival);
                                switch (oparg) {
                                case PyCmp_LT: res = a < b; break;
                                case PyCmp_LE: res = a <= b; break;
                                case PyCmp_EQ: res = a == b; break;
                                case PyCmp_NE: res = a != b; break;
                                case PyCmp_GT: res = a > b; break;
                                case PyCmp_GE: res = a >= b; break;
                                case PyCmp_IS: res = v == w; break;
                                case PyCmp_IS_NOT: res = v != w; break;
                                default: goto slow_compare;
                                }
                                x = res ? ((PyObject *) &_Py_TrueStruct) : ((PyObject *) &_Py_ZeroStruct);
                                ( (x)->ob_refcnt++);
                        }
                        else {
                          slow_compare:
                                x = cmp_outcome(oparg, v, w);
                        }
                        if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
                        if ( --(w)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(w))))->tp_dealloc)((PyObject *)((PyObject *)(w))));
                        (stack_pointer[-1] = (x));
                        if (x == ((void *)0)) break;
                        if (*next_instr == 111) goto PRED_JUMP_IF_FALSE;
                        if (*next_instr == 112) goto PRED_JUMP_IF_TRUE;
                        continue;

                case 107:
                        w = (((PyTupleObject *)((PyTupleObject *)(names)))->ob_item[(oparg)]);
                        x = PyDict_GetItemString(f->f_builtins, "__import__");
                        if (x == ((void *)0)) {
                                PyErr_SetString(PyExc_ImportError,
                                                "__import__ not found");
                                break;
                        }
                        u = (stack_pointer[-1]);
                        w = PyTuple_Pack(4,
                                    w,
                                    f->f_globals,
                                    f->f_locals == ((void *)0) ?
                                          (&_Py_NoneStruct) : f->f_locals,
                                    u);
                        if ( --(u)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(u))))->tp_dealloc)((PyObject *)((PyObject *)(u))));
                        if (w == ((void *)0)) {
                                u = (*--stack_pointer);
                                x = ((void *)0);
                                break;
                        }
                        ;
                        x = PyEval_CallObjectWithKeywords(x, w, (PyObject *)((void *)0));
                        ;
                        if ( --(w)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(w))))->tp_dealloc)((PyObject *)((PyObject *)(w))));
                        (stack_pointer[-1] = (x));
                        if (x != ((void *)0)) continue;
                        break;

                case 84:
                        v = (*--stack_pointer);
                        PyFrame_FastToLocals(f);
                        if ((x = f->f_locals) == ((void *)0)) {
                                PyErr_SetString(PyExc_SystemError,
                                        "no locals found during 'import *'");
                                break;
                        }
                        ;
                        err = import_all_from(x, v);
                        ;
                        PyFrame_LocalsToFast(f, 0);
                        if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
                        if (err == 0) continue;
                        break;

                case 108:
                        w = (((PyTupleObject *)((PyTupleObject *)(names)))->ob_item[(oparg)]);
                        v = (stack_pointer[-1]);
                        ;
                        x = import_from(v, w);
                        ;
                        (*stack_pointer++ = (x));
                        if (x != ((void *)0)) continue;
                        break;

                case 110:
                        (next_instr += (oparg));
                        goto fast_next_opcode;

                PRED_JUMP_IF_FALSE: oparg = ((next_instr[2]<<8) + next_instr[1]); next_instr += 3;
                case 111:
                        w = (stack_pointer[-1]);
                        if (w == ((PyObject *) &_Py_TrueStruct)) {
                                if (*next_instr == 1) goto PRED_POP_TOP;
                                goto fast_next_opcode;
                        }
                        if (w == ((PyObject *) &_Py_ZeroStruct)) {
                                (next_instr += (oparg));
                                goto fast_next_opcode;
                        }
                        err = PyObject_IsTrue(w);
                        if (err > 0)
                                err = 0;
                        else if (err == 0)
                                (next_instr += (oparg));
                        else
                                break;
                        continue;

                PRED_JUMP_IF_TRUE: oparg = ((next_instr[2]<<8) + next_instr[1]); next_instr += 3;
                case 112:
                        w = (stack_pointer[-1]);
                        if (w == ((PyObject *) &_Py_ZeroStruct)) {
                                if (*next_instr == 1) goto PRED_POP_TOP;
                                goto fast_next_opcode;
                        }
                        if (w == ((PyObject *) &_Py_TrueStruct)) {
                                (next_instr += (oparg));
                                goto fast_next_opcode;
                        }
                        err = PyObject_IsTrue(w);
                        if (err > 0) {
                                err = 0;
                                (next_instr += (oparg));
                        }
                        else if (err == 0)
                                ;
                        else
                                break;
                        continue;

                PRED_JUMP_ABSOLUTE: oparg = ((next_instr[2]<<8) + next_instr[1]); next_instr += 3;
                case 113:
                        (next_instr = first_instr + (oparg));
                        continue;

                case 68:

                        v = (stack_pointer[-1]);
                        x = PyObject_GetIter(v);
                        if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
                        if (x != ((void *)0)) {
                                (stack_pointer[-1] = (x));
                                if (*next_instr == 93) goto PRED_FOR_ITER;
                                continue;
                        }
                        (stack_pointer += -1);
                        break;

                PRED_FOR_ITER: oparg = ((next_instr[2]<<8) + next_instr[1]); next_instr += 3;
                case 93:

                        v = (stack_pointer[-1]);
                        x = (*_PyExt_GetObjType((PyObject *)(v))->tp_iternext)(v);
                        if (x != ((void *)0)) {
                                (*stack_pointer++ = (x));
                                if (*next_instr == 125) goto PRED_STORE_FAST;
                                if (*next_instr == 92) goto PRED_UNPACK_SEQUENCE;
                                continue;
                        }
                        if (PyErr_Occurred()) {
                                if (!PyErr_ExceptionMatches(PyExc_StopIteration))
                                        break;
                                PyErr_Clear();
                        }

                        x = v = (*--stack_pointer);
                        if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
                        (next_instr += (oparg));
                        continue;

                case 80:
                        why = WHY_BREAK;
                        goto fast_block_end;

                case 119:
                        retval = PyInt_FromLong(oparg);
                        why = WHY_CONTINUE;
                        goto fast_block_end;

                case 120:
                case 121:
                case 122:
                        PyFrame_BlockSetup(f, opcode, (next_instr - first_instr) + oparg,
                                           (stack_pointer - f->f_valuestack));
                        continue;

                case 131:
                {
                        PyObject **sp;
                        ;
                        sp = stack_pointer;



                        x = call_function(&sp, oparg);

                        stack_pointer = sp;
                        (*stack_pointer++ = (x));
                        if (x != ((void *)0))
                                continue;
                        break;
                }

                case 140:
                case 141:
                case 142:
                {
                    int na = oparg & 0xff;
                    int nk = (oparg>>8) & 0xff;
                    int flags = (opcode - 131) & 3;
                    int n = na + 2 * nk;
                    PyObject **pfunc, *func, **sp;
                    ;
                    if (flags & 1)
                            n++;
                    if (flags & 2)
                            n++;
                    pfunc = stack_pointer - n - 1;
                    func = *pfunc;

                    if ((_PyExt_GetObjType((PyObject *)((func))) == &PyMethod_Type)
                        && (((PyMethodObject *)func) -> im_self) != ((void *)0)) {
                            PyObject *self = (((PyMethodObject *)func) -> im_self);
                            ( (self)->ob_refcnt++);
                            func = (((PyMethodObject *)func) -> im_func);
                            ( (func)->ob_refcnt++);
                            if ( --(*pfunc)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(*pfunc))))->tp_dealloc)((PyObject *)((PyObject *)(*pfunc))));
                            *pfunc = self;
                            na++;
                            n++;
                    } else
                            ( (func)->ob_refcnt++);
                    sp = stack_pointer;
                    ;
                    x = ext_do_call(func, &sp, flags, na, nk);
                    ;
                    stack_pointer = sp;
                    if ( --(func)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(func))))->tp_dealloc)((PyObject *)((PyObject *)(func))));

                    while (stack_pointer > pfunc) {
                            w = (*--stack_pointer);
                            if ( --(w)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(w))))->tp_dealloc)((PyObject *)((PyObject *)(w))));
                    }
                    (*stack_pointer++ = (x));
                    if (x != ((void *)0))
                            continue;
                    break;
                }

                case 132:
                        v = (*--stack_pointer);
                        x = PyFunction_New(v, f->f_globals);
                        if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));

                        if (x != ((void *)0) && oparg > 0) {
                                v = PyTuple_New(oparg);
                                if (v == ((void *)0)) {
                                        if ( --(x)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(x))))->tp_dealloc)((PyObject *)((PyObject *)(x))));
                                        x = ((void *)0);
                                        break;
                                }
                                while (--oparg >= 0) {
                                        w = (*--stack_pointer);
                                        (((PyTupleObject *)(v))->ob_item[oparg] = w);
                                }
                                err = PyFunction_SetDefaults(x, v);
                                if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
                        }
                        (*stack_pointer++ = (x));
                        break;

                case 134:
                {
                        int nfree;
                        v = (*--stack_pointer);
                        x = PyFunction_New(v, f->f_globals);
                        nfree = ((((PyTupleObject *)(((PyCodeObject *)v)->co_freevars))->ob_size));
                        if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));

                        if (x != ((void *)0) && nfree > 0) {
                                v = PyTuple_New(nfree);
                                if (v == ((void *)0)) {
                                        if ( --(x)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(x))))->tp_dealloc)((PyObject *)((PyObject *)(x))));
                                        x = ((void *)0);
                                        break;
                                }
                                while (--nfree >= 0) {
                                        w = (*--stack_pointer);
                                        (((PyTupleObject *)(v))->ob_item[nfree] = w);
                                }
                                err = PyFunction_SetClosure(x, v);
                                if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
                        }
                        if (x != ((void *)0) && oparg > 0) {
                                v = PyTuple_New(oparg);
                                if (v == ((void *)0)) {
                                        if ( --(x)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(x))))->tp_dealloc)((PyObject *)((PyObject *)(x))));
                                        x = ((void *)0);
                                        break;
                                }
                                while (--oparg >= 0) {
                                        w = (*--stack_pointer);
                                        (((PyTupleObject *)(v))->ob_item[oparg] = w);
                                }
                                err = PyFunction_SetDefaults(x, v);
                                if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
                        }
                        (*stack_pointer++ = (x));
                        break;
                }

                case 133:
                        if (oparg == 3)
                                w = (*--stack_pointer);
                        else
                                w = ((void *)0);
                        v = (*--stack_pointer);
                        u = (stack_pointer[-1]);
                        x = PySlice_New(u, v, w);
                        if ( --(u)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(u))))->tp_dealloc)((PyObject *)((PyObject *)(u))));
                        if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
                        if ((w) == ((void *)0)) ; else if ( --(w)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(w))))->tp_dealloc)((PyObject *)((PyObject *)(w))));
                        (stack_pointer[-1] = (x));
                        if (x != ((void *)0)) continue;
                        break;

                case 143:
                        opcode = (*next_instr++);
                        oparg = oparg<<16 | (next_instr += 2, (next_instr[-1]<<8) + next_instr[-2]);
                        goto dispatch_opcode;

                default:
                        fprintf(((__getreent())->_stderr),
                                "XXX lineno: %d, opcode: %d\n",
                                PyCode_Addr2Line(f->f_code, f->f_lasti),
                                opcode);
                        PyErr_SetString(PyExc_SystemError, "unknown opcode");
                        why = WHY_EXCEPTION;
                        break;





                }

            on_error:

                ;



                if (why == WHY_NOT) {
                        if (err == 0 && x != ((void *)0)) {







                                        ;
                                        continue;



                        }
                        why = WHY_EXCEPTION;
                        x = (&_Py_NoneStruct);
                        err = 0;
                }



                if (why == WHY_EXCEPTION || why == WHY_RERAISE) {
                        if (!PyErr_Occurred()) {
                                PyErr_SetString(PyExc_SystemError,
                                        "error return without exception set");
                                why = WHY_EXCEPTION;
                        }
                }
                if (why == WHY_EXCEPTION) {
                        PyTraceBack_Here(f);

                        if (tstate->c_tracefunc != ((void *)0))
                                call_exc_trace(tstate->c_tracefunc,
                                               tstate->c_traceobj, f);
                }



                if (why == WHY_RERAISE)
                        why = WHY_EXCEPTION;



fast_block_end:
                while (why != WHY_NOT && f->f_iblock > 0) {
                        PyTryBlock *b = PyFrame_BlockPop(f);

                        ((void)0);
                        if (b->b_type == 120 && why == WHY_CONTINUE) {


                                PyFrame_BlockSetup(f, b->b_type, b->b_handler,
                                                   b->b_level);
                                why = WHY_NOT;
                                (next_instr = first_instr + ((((PyIntObject *)(retval))->ob_ival)));
                                if ( --(retval)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(retval))))->tp_dealloc)((PyObject *)((PyObject *)(retval))));
                                break;
                        }

                        while ((stack_pointer - f->f_valuestack) > b->b_level) {
                                v = (*--stack_pointer);
                                if ((v) == ((void *)0)) ; else if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
                        }
                        if (b->b_type == 120 && why == WHY_BREAK) {
                                why = WHY_NOT;
                                (next_instr = first_instr + (b->b_handler));
                                break;
                        }
                        if (b->b_type == 122 ||
                            (b->b_type == 121 &&
                             why == WHY_EXCEPTION)) {
                                if (why == WHY_EXCEPTION) {
                                        PyObject *exc, *val, *tb;
                                        PyErr_Fetch(&exc, &val, &tb);
                                        if (val == ((void *)0)) {
                                                val = (&_Py_NoneStruct);
                                                ( (val)->ob_refcnt++);
                                        }





                                        if (b->b_type == 121) {
                                                PyErr_NormalizeException(
                                                        &exc, &val, &tb);
                                                set_exc_info(tstate,
                                                             exc, val, tb);
                                        }
                                        if (tb == ((void *)0)) {
                                                ( ((&_Py_NoneStruct))->ob_refcnt++);
                                                (*stack_pointer++ = ((&_Py_NoneStruct)));
                                        } else
                                                (*stack_pointer++ = (tb));
                                        (*stack_pointer++ = (val));
                                        (*stack_pointer++ = (exc));
                                }
                                else {
                                        if (why & (WHY_RETURN | WHY_CONTINUE))
                                                (*stack_pointer++ = (retval));
                                        v = PyInt_FromLong((long)why);
                                        (*stack_pointer++ = (v));
                                }
                                why = WHY_NOT;
                                (next_instr = first_instr + (b->b_handler));
                                break;
                        }
                }



                if (why != WHY_NOT)
                        break;
                ;

        }

        ((void)0);

        while (!((stack_pointer - f->f_valuestack) == 0)) {
                v = (*--stack_pointer);
                if ((v) == ((void *)0)) ; else if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
        }

        if (why != WHY_RETURN)
                retval = ((void *)0);

fast_yield:
        if (tstate->use_tracing) {
                if (tstate->c_tracefunc
                    && (why == WHY_RETURN || why == WHY_YIELD)) {
                        if (call_trace(tstate->c_tracefunc,
                                       tstate->c_traceobj, f,
                                       3, retval)) {
                                if ((retval) == ((void *)0)) ; else if ( --(retval)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(retval))))->tp_dealloc)((PyObject *)((PyObject *)(retval))));
                                retval = ((void *)0);
                                why = WHY_EXCEPTION;
                        }
                }
                if (tstate->c_profilefunc) {
                        if (why == WHY_EXCEPTION)
                                call_trace_protected(tstate->c_profilefunc,
                                                     tstate->c_profileobj, f,
                                                     3);
                        else if (call_trace(tstate->c_profilefunc,
                                            tstate->c_profileobj, f,
                                            3, retval)) {
                                if ((retval) == ((void *)0)) ; else if ( --(retval)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(retval))))->tp_dealloc)((PyObject *)((PyObject *)(retval))));
                                retval = ((void *)0);
                                why = WHY_EXCEPTION;
                        }
                }
        }

        reset_exc_info(tstate);


    exit_eval_frame:
        (--(_PyThreadState_Current)->recursion_depth);
        tstate->frame = f->f_back;

        return retval;
}





PyObject *
PyEval_EvalCodeEx(PyCodeObject *co, PyObject *globals, PyObject *locals,
           PyObject **args, int argcount, PyObject **kws, int kwcount,
           PyObject **defs, int defcount, PyObject *closure)
{
        register PyFrameObject *f;
        register PyObject *retval = ((void *)0);
        register PyObject **fastlocals, **freevars;
        PyThreadState *tstate = (_PyThreadState_Current);
        PyObject *x, *u;

        if (globals == ((void *)0)) {
                PyErr_SetString(PyExc_SystemError,
                                "PyEval_EvalCodeEx: NULL globals");
                return ((void *)0);
        }

        ((void)0);
        f = PyFrame_New(tstate, co, globals, locals);
        if (f == ((void *)0))
                return ((void *)0);

        fastlocals = f->f_localsplus;
        freevars = f->f_localsplus + f->f_nlocals;

        if (co->co_argcount > 0 ||
            co->co_flags & (0x0004 | 0x0008)) {
                int i;
                int n = argcount;
                PyObject *kwdict = ((void *)0);
                if (co->co_flags & 0x0008) {
                        kwdict = PyDict_New();
                        if (kwdict == ((void *)0))
                                goto fail;
                        i = co->co_argcount;
                        if (co->co_flags & 0x0004)
                                i++;
                        do { PyObject *tmp = (fastlocals[i]); (fastlocals[i]) = kwdict; if ((tmp) == ((void *)0)) ; else if ( --(tmp)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(tmp))))->tp_dealloc)((PyObject *)((PyObject *)(tmp)))); } while (0);
                }
                if (argcount > co->co_argcount) {
                        if (!(co->co_flags & 0x0004)) {
                                PyErr_Format(PyExc_TypeError,
                                    "%.200s() takes %s %d "
                                    "%sargument%s (%d given)",
                                    PyString_AsString(co->co_name),
                                    defcount ? "at most" : "exactly",
                                    co->co_argcount,
                                    kwcount ? "non-keyword " : "",
                                    co->co_argcount == 1 ? "" : "s",
                                    argcount);
                                goto fail;
                        }
                        n = co->co_argcount;
                }
                for (i = 0; i < n; i++) {
                        x = args[i];
                        ( (x)->ob_refcnt++);
                        do { PyObject *tmp = (fastlocals[i]); (fastlocals[i]) = x; if ((tmp) == ((void *)0)) ; else if ( --(tmp)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(tmp))))->tp_dealloc)((PyObject *)((PyObject *)(tmp)))); } while (0);
                }
                if (co->co_flags & 0x0004) {
                        u = PyTuple_New(argcount - n);
                        if (u == ((void *)0))
                                goto fail;
                        do { PyObject *tmp = (fastlocals[co->co_argcount]); (fastlocals[co->co_argcount]) = u; if ((tmp) == ((void *)0)) ; else if ( --(tmp)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(tmp))))->tp_dealloc)((PyObject *)((PyObject *)(tmp)))); } while (0);
                        for (i = n; i < argcount; i++) {
                                x = args[i];
                                ( (x)->ob_refcnt++);
                                (((PyTupleObject *)(u))->ob_item[i-n] = x);
                        }
                }
                for (i = 0; i < kwcount; i++) {
                        PyObject *keyword = kws[2*i];
                        PyObject *value = kws[2*i + 1];
                        int j;
                        if (keyword == ((void *)0) || !(_PyExt_GetObjType((PyObject *)((keyword))) == (&PyString_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((keyword))), (&PyString_Type)))) {
                                PyErr_Format(PyExc_TypeError,
                                    "%.200s() keywords must be strings",
                                    PyString_AsString(co->co_name));
                                goto fail;
                        }

                        for (j = 0; j < co->co_argcount; j++) {
                                PyObject *nm = (((PyTupleObject *)(co->co_varnames))->ob_item[j]);

                                int cmp = PyObject_RichCompareBool(
                                        keyword, nm, 2);
                                if (cmp > 0)
                                        break;
                                else if (cmp < 0)
                                        goto fail;
                        }

                        if (PyErr_Occurred())
                                goto fail;
                        if (j >= co->co_argcount) {
                                if (kwdict == ((void *)0)) {
                                        PyErr_Format(PyExc_TypeError,
                                            "%.200s() got an unexpected "
                                            "keyword argument '%.400s'",
                                            PyString_AsString(co->co_name),
                                            PyString_AsString(keyword));
                                        goto fail;
                                }
                                PyDict_SetItem(kwdict, keyword, value);
                        }
                        else {
                                if ((fastlocals[j]) != ((void *)0)) {
                                        PyErr_Format(PyExc_TypeError,
                                             "%.200s() got multiple "
                                             "values for keyword "
                                             "argument '%.400s'",
                                             PyString_AsString(co->co_name),
                                             PyString_AsString(keyword));
                                        goto fail;
                                }
                                ( (value)->ob_refcnt++);
                                do { PyObject *tmp = (fastlocals[j]); (fastlocals[j]) = value; if ((tmp) == ((void *)0)) ; else if ( --(tmp)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(tmp))))->tp_dealloc)((PyObject *)((PyObject *)(tmp)))); } while (0);
                        }
                }
                if (argcount < co->co_argcount) {
                        int m = co->co_argcount - defcount;
                        for (i = argcount; i < m; i++) {
                                if ((fastlocals[i]) == ((void *)0)) {
                                        PyErr_Format(PyExc_TypeError,
                                            "%.200s() takes %s %d "
                                            "%sargument%s (%d given)",
                                            PyString_AsString(co->co_name),
                                            ((co->co_flags & 0x0004) ||
                                             defcount) ? "at least"
                                                       : "exactly",
                                            m, kwcount ? "non-keyword " : "",
                                            m == 1 ? "" : "s", i);
                                        goto fail;
                                }
                        }
                        if (n > m)
                                i = n - m;
                        else
                                i = 0;
                        for (; i < defcount; i++) {
                                if ((fastlocals[m+i]) == ((void *)0)) {
                                        PyObject *def = defs[i];
                                        ( (def)->ob_refcnt++);
                                        do { PyObject *tmp = (fastlocals[m+i]); (fastlocals[m+i]) = def; if ((tmp) == ((void *)0)) ; else if ( --(tmp)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(tmp))))->tp_dealloc)((PyObject *)((PyObject *)(tmp)))); } while (0);
                                }
                        }
                }
        }
        else {
                if (argcount > 0 || kwcount > 0) {
                        PyErr_Format(PyExc_TypeError,
                                     "%.200s() takes no arguments (%d given)",
                                     PyString_AsString(co->co_name),
                                     argcount + kwcount);
                        goto fail;
                }
        }


        if (f->f_ncells) {
                int i = 0, j = 0, nargs, found;
                char *cellname, *argname;
                PyObject *c;

                nargs = co->co_argcount;
                if (co->co_flags & 0x0004)
                        nargs++;
                if (co->co_flags & 0x0008)
                        nargs++;


                for (i = 0; i < f->f_ncells && j < nargs; ++i) {
                        cellname = (((PyStringObject *)((((PyTupleObject *)(co->co_cellvars))->ob_item[i])))->ob_sval);

                        found = 0;
                        while (j < nargs) {
                                argname = (((PyStringObject *)((((PyTupleObject *)(co->co_varnames))->ob_item[j])))->ob_sval);

                                if (strcmp(cellname, argname) == 0) {
                                        c = PyCell_New((fastlocals[j]));
                                        if (c == ((void *)0))
                                                goto fail;
                                        (fastlocals[f->f_nlocals + i]) = c;
                                        found = 1;
                                        break;
                                }
                                j++;
                        }
                        if (found == 0) {
                                c = PyCell_New(((void *)0));
                                if (c == ((void *)0))
                                        goto fail;
                                do { PyObject *tmp = (fastlocals[f->f_nlocals + i]); (fastlocals[f->f_nlocals + i]) = c; if ((tmp) == ((void *)0)) ; else if ( --(tmp)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(tmp))))->tp_dealloc)((PyObject *)((PyObject *)(tmp)))); } while (0);
                        }
                }

                while (i < f->f_ncells) {
                        c = PyCell_New(((void *)0));
                        if (c == ((void *)0))
                                goto fail;
                        do { PyObject *tmp = (fastlocals[f->f_nlocals + i]); (fastlocals[f->f_nlocals + i]) = c; if ((tmp) == ((void *)0)) ; else if ( --(tmp)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(tmp))))->tp_dealloc)((PyObject *)((PyObject *)(tmp)))); } while (0);
                        i++;
                }
        }
        if (f->f_nfreevars) {
                int i;
                for (i = 0; i < f->f_nfreevars; ++i) {
                        PyObject *o = (((PyTupleObject *)(closure))->ob_item[i]);
                        ( (o)->ob_refcnt++);
                        freevars[f->f_ncells + i] = o;
                }
        }

        if (co->co_flags & 0x0020) {


                if ((f->f_back) == ((void *)0)) ; else if ( --(f->f_back)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(f->f_back))))->tp_dealloc)((PyObject *)((PyObject *)(f->f_back))));
                f->f_back = ((void *)0);

                ;



                return PyGen_New(f);
        }

        retval = PyEval_EvalFrame(f);

  fail:






        ((void)0);
        ++tstate->recursion_depth;
        if ( --(f)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(f))))->tp_dealloc)((PyObject *)((PyObject *)(f))));
        --tstate->recursion_depth;
        return retval;
}
static void
set_exc_info(PyThreadState *tstate,
             PyObject *type, PyObject *value, PyObject *tb)
{
        PyFrameObject *frame;
        PyObject *tmp_type, *tmp_value, *tmp_tb;

        frame = tstate->frame;
        if (frame->f_exc_type == ((void *)0)) {


                if (tstate->exc_type == ((void *)0)) {
                        ( ((&_Py_NoneStruct))->ob_refcnt++);
                        tstate->exc_type = (&_Py_NoneStruct);
                }
                tmp_type = frame->f_exc_type;
                tmp_value = frame->f_exc_value;
                tmp_tb = frame->f_exc_traceback;
                if ((tstate->exc_type) == ((void *)0)) ; else ( (tstate->exc_type)->ob_refcnt++);
                if ((tstate->exc_value) == ((void *)0)) ; else ( (tstate->exc_value)->ob_refcnt++);
                if ((tstate->exc_traceback) == ((void *)0)) ; else ( (tstate->exc_traceback)->ob_refcnt++);
                frame->f_exc_type = tstate->exc_type;
                frame->f_exc_value = tstate->exc_value;
                frame->f_exc_traceback = tstate->exc_traceback;
                if ((tmp_type) == ((void *)0)) ; else if ( --(tmp_type)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(tmp_type))))->tp_dealloc)((PyObject *)((PyObject *)(tmp_type))));
                if ((tmp_value) == ((void *)0)) ; else if ( --(tmp_value)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(tmp_value))))->tp_dealloc)((PyObject *)((PyObject *)(tmp_value))));
                if ((tmp_tb) == ((void *)0)) ; else if ( --(tmp_tb)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(tmp_tb))))->tp_dealloc)((PyObject *)((PyObject *)(tmp_tb))));
        }

        tmp_type = tstate->exc_type;
        tmp_value = tstate->exc_value;
        tmp_tb = tstate->exc_traceback;
        if ((type) == ((void *)0)) ; else ( (type)->ob_refcnt++);
        if ((value) == ((void *)0)) ; else ( (value)->ob_refcnt++);
        if ((tb) == ((void *)0)) ; else ( (tb)->ob_refcnt++);
        tstate->exc_type = type;
        tstate->exc_value = value;
        tstate->exc_traceback = tb;
        if ((tmp_type) == ((void *)0)) ; else if ( --(tmp_type)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(tmp_type))))->tp_dealloc)((PyObject *)((PyObject *)(tmp_type))));
        if ((tmp_value) == ((void *)0)) ; else if ( --(tmp_value)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(tmp_value))))->tp_dealloc)((PyObject *)((PyObject *)(tmp_value))));
        if ((tmp_tb) == ((void *)0)) ; else if ( --(tmp_tb)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(tmp_tb))))->tp_dealloc)((PyObject *)((PyObject *)(tmp_tb))));

        PySys_SetObject("exc_type", type);
        PySys_SetObject("exc_value", value);
        PySys_SetObject("exc_traceback", tb);
}

static void
reset_exc_info(PyThreadState *tstate)
{
        PyFrameObject *frame;
        PyObject *tmp_type, *tmp_value, *tmp_tb;
        frame = tstate->frame;
        if (frame->f_exc_type != ((void *)0)) {

                tmp_type = tstate->exc_type;
                tmp_value = tstate->exc_value;
                tmp_tb = tstate->exc_traceback;
                if ((frame->f_exc_type) == ((void *)0)) ; else ( (frame->f_exc_type)->ob_refcnt++);
                if ((frame->f_exc_value) == ((void *)0)) ; else ( (frame->f_exc_value)->ob_refcnt++);
                if ((frame->f_exc_traceback) == ((void *)0)) ; else ( (frame->f_exc_traceback)->ob_refcnt++);
                tstate->exc_type = frame->f_exc_type;
                tstate->exc_value = frame->f_exc_value;
                tstate->exc_traceback = frame->f_exc_traceback;
                if ((tmp_type) == ((void *)0)) ; else if ( --(tmp_type)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(tmp_type))))->tp_dealloc)((PyObject *)((PyObject *)(tmp_type))));
                if ((tmp_value) == ((void *)0)) ; else if ( --(tmp_value)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(tmp_value))))->tp_dealloc)((PyObject *)((PyObject *)(tmp_value))));
                if ((tmp_tb) == ((void *)0)) ; else if ( --(tmp_tb)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(tmp_tb))))->tp_dealloc)((PyObject *)((PyObject *)(tmp_tb))));

                PySys_SetObject("exc_type", frame->f_exc_type);
                PySys_SetObject("exc_value", frame->f_exc_value);
                PySys_SetObject("exc_traceback", frame->f_exc_traceback);
        }
        tmp_type = frame->f_exc_type;
        tmp_value = frame->f_exc_value;
        tmp_tb = frame->f_exc_traceback;
        frame->f_exc_type = ((void *)0);
        frame->f_exc_value = ((void *)0);
        frame->f_exc_traceback = ((void *)0);
        if ((tmp_type) == ((void *)0)) ; else if ( --(tmp_type)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(tmp_type))))->tp_dealloc)((PyObject *)((PyObject *)(tmp_type))));
        if ((tmp_value) == ((void *)0)) ; else if ( --(tmp_value)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(tmp_value))))->tp_dealloc)((PyObject *)((PyObject *)(tmp_value))));
        if ((tmp_tb) == ((void *)0)) ; else if ( --(tmp_tb)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(tmp_tb))))->tp_dealloc)((PyObject *)((PyObject *)(tmp_tb))));
}



static enum why_code
do_raise(PyObject *type, PyObject *value, PyObject *tb)
{
        if (type == ((void *)0)) {

                PyThreadState *tstate = (_PyThreadState_Current);
                type = tstate->exc_type == ((void *)0) ? (&_Py_NoneStruct) : tstate->exc_type;
                value = tstate->exc_value;
                tb = tstate->exc_traceback;
                if ((type) == ((void *)0)) ; else ( (type)->ob_refcnt++);
                if ((value) == ((void *)0)) ; else ( (value)->ob_refcnt++);
                if ((tb) == ((void *)0)) ; else ( (tb)->ob_refcnt++);
        }
        if (tb == (&_Py_NoneStruct)) {
                if ( --(tb)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(tb))))->tp_dealloc)((PyObject *)((PyObject *)(tb))));
                tb = ((void *)0);
        }
        else if (tb != ((void *)0) && !(_PyExt_GetObjType((PyObject *)((tb))) == &PyTraceBack_Type)) {
                PyErr_SetString(PyExc_TypeError,
                           "raise: arg 3 must be a traceback or None");
                goto raise_error;
        }


        if (value == ((void *)0)) {
                value = (&_Py_NoneStruct);
                ( (value)->ob_refcnt++);
        }


        while ((_PyExt_GetObjType((PyObject *)((type))) == (&PyTuple_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((type))), (&PyTuple_Type))) && PyTuple_Size(type) > 0) {
                PyObject *tmp = type;
                type = (((PyTupleObject *)(type))->ob_item[0]);
                ( (type)->ob_refcnt++);
                if ( --(tmp)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(tmp))))->tp_dealloc)((PyObject *)((PyObject *)(tmp))));
        }

        if ((_PyExt_GetObjType((PyObject *)((type))) == &PyString_Type))



                PyErr_Warn(PyExc_PendingDeprecationWarning,
                           "raising a string exception is deprecated");

        else if ((_PyExt_GetObjType((PyObject *)((type))) == &PyClass_Type))
                PyErr_NormalizeException(&type, &value, &tb);

        else if ((_PyExt_GetObjType((PyObject *)((type))) == &PyInstance_Type)) {

                if (value != (&_Py_NoneStruct)) {
                        PyErr_SetString(PyExc_TypeError,
                          "instance exception may not have a separate value");
                        goto raise_error;
                }
                else {

                        if ( --(value)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(value))))->tp_dealloc)((PyObject *)((PyObject *)(value))));
                        value = type;
                        type = (PyObject*) _PyExt_GetInstanceClass((PyInstanceObject *)(((PyInstanceObject*)type)));
                        ( (type)->ob_refcnt++);
                }
        }
        else {


                PyErr_Format(PyExc_TypeError,
                             "exceptions must be classes, instances, or "
                             "strings (deprecated), not %s",
                             _PyExt_GetObjType((PyObject *)(type))->tp_name);
                goto raise_error;
        }
        PyErr_Restore(type, value, tb);
        if (tb == ((void *)0))
                return WHY_EXCEPTION;
        else
                return WHY_RERAISE;
 raise_error:
        if ((value) == ((void *)0)) ; else if ( --(value)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(value))))->tp_dealloc)((PyObject *)((PyObject *)(value))));
        if ((type) == ((void *)0)) ; else if ( --(type)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(type))))->tp_dealloc)((PyObject *)((PyObject *)(type))));
        if ((tb) == ((void *)0)) ; else if ( --(tb)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(tb))))->tp_dealloc)((PyObject *)((PyObject *)(tb))));
        return WHY_EXCEPTION;
}




static int
unpack_iterable(PyObject *v, int argcnt, PyObject **sp)
{
        int i = 0;
        PyObject *it;
        PyObject *w;

        ((void)0);

        it = PyObject_GetIter(v);
        if (it == ((void *)0))
                goto Error;

        for (; i < argcnt; i++) {
                w = PyIter_Next(it);
                if (w == ((void *)0)) {

                        if (!PyErr_Occurred()) {
                                PyErr_Format(PyExc_ValueError,
                                        "need more than %d value%s to unpack",
                                        i, i == 1 ? "" : "s");
                        }
                        goto Error;
                }
                *--sp = w;
        }


        w = PyIter_Next(it);
        if (w == ((void *)0)) {
                if (PyErr_Occurred())
                        goto Error;
                if ( --(it)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(it))))->tp_dealloc)((PyObject *)((PyObject *)(it))));
                return 1;
        }
        if ( --(w)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(w))))->tp_dealloc)((PyObject *)((PyObject *)(w))));
        PyErr_SetString(PyExc_ValueError, "too many values to unpack");

Error:
        for (; i > 0; i--, sp++)
                if ( --(*sp)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(*sp))))->tp_dealloc)((PyObject *)((PyObject *)(*sp))));
        if ((it) == ((void *)0)) ; else if ( --(it)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(it))))->tp_dealloc)((PyObject *)((PyObject *)(it))));
        return 0;
}
static void
call_exc_trace(Py_tracefunc func, PyObject *self, PyFrameObject *f)
{
        PyObject *type, *value, *traceback, *arg;
        int err;
        PyErr_Fetch(&type, &value, &traceback);
        if (value == ((void *)0)) {
                value = (&_Py_NoneStruct);
                ( (value)->ob_refcnt++);
        }
        arg = PyTuple_Pack(3, type, value, traceback);
        if (arg == ((void *)0)) {
                PyErr_Restore(type, value, traceback);
                return;
        }
        err = call_trace(func, self, f, 1, arg);
        if ( --(arg)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(arg))))->tp_dealloc)((PyObject *)((PyObject *)(arg))));
        if (err == 0)
                PyErr_Restore(type, value, traceback);
        else {
                if ((type) == ((void *)0)) ; else if ( --(type)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(type))))->tp_dealloc)((PyObject *)((PyObject *)(type))));
                if ((value) == ((void *)0)) ; else if ( --(value)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(value))))->tp_dealloc)((PyObject *)((PyObject *)(value))));
                if ((traceback) == ((void *)0)) ; else if ( --(traceback)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(traceback))))->tp_dealloc)((PyObject *)((PyObject *)(traceback))));
        }
}

static void
call_trace_protected(Py_tracefunc func, PyObject *obj, PyFrameObject *frame,
                     int what)
{
        PyObject *type, *value, *traceback;
        int err;
        PyErr_Fetch(&type, &value, &traceback);
        err = call_trace(func, obj, frame, what, ((void *)0));
        if (err == 0)
                PyErr_Restore(type, value, traceback);
        else {
                if ((type) == ((void *)0)) ; else if ( --(type)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(type))))->tp_dealloc)((PyObject *)((PyObject *)(type))));
                if ((value) == ((void *)0)) ; else if ( --(value)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(value))))->tp_dealloc)((PyObject *)((PyObject *)(value))));
                if ((traceback) == ((void *)0)) ; else if ( --(traceback)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(traceback))))->tp_dealloc)((PyObject *)((PyObject *)(traceback))));
        }
}

static int
call_trace(Py_tracefunc func, PyObject *obj, PyFrameObject *frame,
           int what, PyObject *arg)
{
        register PyThreadState *tstate = frame->f_tstate;
        int result;
        if (tstate->tracing)
                return 0;
        tstate->tracing++;
        tstate->use_tracing = 0;
        result = func(obj, frame, what, arg);
        tstate->use_tracing = ((tstate->c_tracefunc != ((void *)0))
                               || (tstate->c_profilefunc != ((void *)0)));
        tstate->tracing--;
        return result;
}

PyObject *
_PyEval_CallTracing(PyObject *func, PyObject *args)
{
        PyFrameObject *frame = PyEval_GetFrame();
        PyThreadState *tstate = frame->f_tstate;
        int save_tracing = tstate->tracing;
        int save_use_tracing = tstate->use_tracing;
        PyObject *result;

        tstate->tracing = 0;
        tstate->use_tracing = ((tstate->c_tracefunc != ((void *)0))
                               || (tstate->c_profilefunc != ((void *)0)));
        result = PyObject_Call(func, args, ((void *)0));
        tstate->tracing = save_tracing;
        tstate->use_tracing = save_use_tracing;
        return result;
}

static int
maybe_call_line_trace(Py_tracefunc func, PyObject *obj,
                      PyFrameObject *frame, int *instr_lb, int *instr_ub,
                      int *instr_prev)
{
        int result = 0;

        if ((frame->f_lasti < *instr_lb || frame->f_lasti >= *instr_ub)) {
                PyCodeObject* co = frame->f_code;
                int size, addr, line;
                unsigned char* p;

                size = (((PyStringObject *)(co->co_lnotab))->ob_size) / 2;
                p = (unsigned char*)(((PyStringObject *)(co->co_lnotab))->ob_sval);

                addr = 0;
                line = co->co_firstlineno;
                while (size > 0) {
                        if (addr + *p > frame->f_lasti)
                                break;
                        addr += *p++;
                        if (*p) *instr_lb = addr;
                        line += *p++;
                        --size;
                }

                if (addr == frame->f_lasti) {
                        frame->f_lineno = line;
                        result = call_trace(func, obj, frame,
                                            2, (&_Py_NoneStruct));
                }

                if (size > 0) {
                        while (--size >= 0) {
                                addr += *p++;
                                if (*p++)
                                        break;
                        }
                        *instr_ub = addr;
                }
                else {
                        *instr_ub = 2147483647;
                }
        }
        else if (frame->f_lasti <= *instr_prev) {

                result = call_trace(func, obj, frame,
                                    2, (&_Py_NoneStruct));
        }
        *instr_prev = frame->f_lasti;
        return result;
}

void
PyEval_SetProfile(Py_tracefunc func, PyObject *arg)
{
        PyThreadState *tstate = (_PyThreadState_Current);
        PyObject *temp = tstate->c_profileobj;
        if ((arg) == ((void *)0)) ; else ( (arg)->ob_refcnt++);
        tstate->c_profilefunc = ((void *)0);
        tstate->c_profileobj = ((void *)0);
        tstate->use_tracing = tstate->c_tracefunc != ((void *)0);
        if ((temp) == ((void *)0)) ; else if ( --(temp)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(temp))))->tp_dealloc)((PyObject *)((PyObject *)(temp))));
        tstate->c_profilefunc = func;
        tstate->c_profileobj = arg;
        tstate->use_tracing = (func != ((void *)0)) || (tstate->c_tracefunc != ((void *)0));
}

void
PyEval_SetTrace(Py_tracefunc func, PyObject *arg)
{
        PyThreadState *tstate = (_PyThreadState_Current);
        PyObject *temp = tstate->c_traceobj;
        if ((arg) == ((void *)0)) ; else ( (arg)->ob_refcnt++);
        tstate->c_tracefunc = ((void *)0);
        tstate->c_traceobj = ((void *)0);
        tstate->use_tracing = tstate->c_profilefunc != ((void *)0);
        if ((temp) == ((void *)0)) ; else if ( --(temp)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(temp))))->tp_dealloc)((PyObject *)((PyObject *)(temp))));
        tstate->c_tracefunc = func;
        tstate->c_traceobj = arg;
        tstate->use_tracing = ((func != ((void *)0))
                               || (tstate->c_profilefunc != ((void *)0)));
}

PyObject *
PyEval_GetBuiltins(void)
{
        PyFrameObject *current_frame = PyEval_GetFrame();
        if (current_frame == ((void *)0))
                return (_PyThreadState_Current)->interp->builtins;
        else
                return current_frame->f_builtins;
}

PyObject *
PyEval_GetLocals(void)
{
        PyFrameObject *current_frame = PyEval_GetFrame();
        if (current_frame == ((void *)0))
                return ((void *)0);
        PyFrame_FastToLocals(current_frame);
        return current_frame->f_locals;
}

PyObject *
PyEval_GetGlobals(void)
{
        PyFrameObject *current_frame = PyEval_GetFrame();
        if (current_frame == ((void *)0))
                return ((void *)0);
        else
                return current_frame->f_globals;
}

PyFrameObject *
PyEval_GetFrame(void)
{
        PyThreadState *tstate = (_PyThreadState_Current);
        return _PyThreadState_GetFrame(tstate);
}

int
PyEval_GetRestricted(void)
{
        PyFrameObject *current_frame = PyEval_GetFrame();
        return current_frame == ((void *)0) ? 0 : current_frame->f_restricted;
}

int
PyEval_MergeCompilerFlags(PyCompilerFlags *cf)
{
        PyFrameObject *current_frame = PyEval_GetFrame();
        int result = cf->cf_flags != 0;

        if (current_frame != ((void *)0)) {
                const int codeflags = current_frame->f_code->co_flags;
                const int compilerflags = codeflags & (0x2000);
                if (compilerflags) {
                        result = 1;
                        cf->cf_flags |= compilerflags;
                }






        }
        return result;
}

int
Py_FlushLine(void)
{
        PyObject *f = PySys_GetObject("stdout");
        if (f == ((void *)0))
                return 0;
        if (!PyFile_SoftSpace(f, 0))
                return 0;
        return PyFile_WriteString("\n", f);
}
PyObject *
PyEval_CallObject(PyObject *func, PyObject *arg)
{
        return PyEval_CallObjectWithKeywords(func, arg, (PyObject *)((void *)0));
}



PyObject *
PyEval_CallObjectWithKeywords(PyObject *func, PyObject *arg, PyObject *kw)
{
        PyObject *result;

        if (arg == ((void *)0))
                arg = PyTuple_New(0);
        else if (!(_PyExt_GetObjType((PyObject *)((arg))) == (&PyTuple_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((arg))), (&PyTuple_Type)))) {
                PyErr_SetString(PyExc_TypeError,
                                "argument list must be a tuple");
                return ((void *)0);
        }
        else
                ( (arg)->ob_refcnt++);

        if (kw != ((void *)0) && !(_PyExt_GetObjType((PyObject *)((kw))) == (&PyDict_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((kw))), (&PyDict_Type)))) {
                PyErr_SetString(PyExc_TypeError,
                                "keyword list must be a dictionary");
                if ( --(arg)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(arg))))->tp_dealloc)((PyObject *)((PyObject *)(arg))));
                return ((void *)0);
        }

        result = PyObject_Call(func, arg, kw);
        if ( --(arg)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(arg))))->tp_dealloc)((PyObject *)((PyObject *)(arg))));
        return result;
}

char *
PyEval_GetFuncName(PyObject *func)
{
        if ((_PyExt_GetObjType((PyObject *)((func))) == &PyMethod_Type))
                return PyEval_GetFuncName((((PyMethodObject *)func) -> im_func));
        else if ((_PyExt_GetObjType((PyObject *)((func))) == &PyFunction_Type))
                return PyString_AsString(((PyFunctionObject*)func)->func_name);
        else if ((_PyExt_GetObjType((PyObject *)((func))) == &PyCFunction_Type))
                return ((PyCFunctionObject*)func)->m_ml->ml_name;
        else if ((_PyExt_GetObjType((PyObject *)((func))) == &PyClass_Type))
                return PyString_AsString(((PyClassObject*)func)->cl_name);
        else if ((_PyExt_GetObjType((PyObject *)((func))) == &PyInstance_Type)) {
                return PyString_AsString(
                        _PyExt_GetInstanceClass((PyInstanceObject *)(((PyInstanceObject*)func)))->cl_name);
        } else {
                return _PyExt_GetObjType((PyObject *)(func))->tp_name;
        }
}

char *
PyEval_GetFuncDesc(PyObject *func)
{
        if ((_PyExt_GetObjType((PyObject *)((func))) == &PyMethod_Type))
                return "()";
        else if ((_PyExt_GetObjType((PyObject *)((func))) == &PyFunction_Type))
                return "()";
        else if ((_PyExt_GetObjType((PyObject *)((func))) == &PyCFunction_Type))
                return "()";
        else if ((_PyExt_GetObjType((PyObject *)((func))) == &PyClass_Type))
                return " constructor";
        else if ((_PyExt_GetObjType((PyObject *)((func))) == &PyInstance_Type)) {
                return " instance";
        } else {
                return " object";
        }
}



static void
err_args(PyObject *func, int flags, int nargs)
{
        if (flags & 0x0004)
                PyErr_Format(PyExc_TypeError,
                             "%.200s() takes no arguments (%d given)",
                             ((PyCFunctionObject *)func)->m_ml->ml_name,
                             nargs);
        else
                PyErr_Format(PyExc_TypeError,
                             "%.200s() takes exactly one argument (%d given)",
                             ((PyCFunctionObject *)func)->m_ml->ml_name,
                             nargs);
}
static PyObject *
call_function(PyObject ***pp_stack, int oparg



                )
{
        int na = oparg & 0xff;
        int nk = (oparg>>8) & 0xff;
        int n = na + 2 * nk;
        PyObject **pfunc = (*pp_stack) - n - 1;
        PyObject *func = *pfunc;
        PyObject *x, *w;




        if ((_PyExt_GetObjType((PyObject *)((func))) == &PyCFunction_Type) && nk == 0) {
                int flags = (((PyCFunctionObject *)func) -> m_ml -> ml_flags);
                PyThreadState *tstate = (_PyThreadState_Current);

                ;
                if (flags & (0x0004 | 0x0008)) {
                        PyCFunction meth = (((PyCFunctionObject *)func) -> m_ml -> ml_meth);
                        PyObject *self = (((PyCFunctionObject *)func) -> m_self);
                        if (flags & 0x0004 && na == 0) {
                                if (tstate->use_tracing && tstate->c_profilefunc) { if (call_trace(tstate->c_profilefunc, tstate->c_profileobj, tstate->frame, 4, func)) { return ((void *)0); } x=(*meth)(self,((void *)0)); if (tstate->c_profilefunc != ((void *)0)) { if (x == ((void *)0)) { if (call_trace (tstate->c_profilefunc, tstate->c_profileobj, tstate->frame, 5, func)) { return ((void *)0); } } else { if (call_trace(tstate->c_profilefunc, tstate->c_profileobj, tstate->frame, 6, func)) { return ((void *)0); } } } } else { x=(*meth)(self,((void *)0)); };
                        }
                        else if (flags & 0x0008 && na == 1) {
                                PyObject *arg = (*--(*pp_stack));
                                if (tstate->use_tracing && tstate->c_profilefunc) { if (call_trace(tstate->c_profilefunc, tstate->c_profileobj, tstate->frame, 4, func)) { return ((void *)0); } x=(*meth)(self,arg); if (tstate->c_profilefunc != ((void *)0)) { if (x == ((void *)0)) { if (call_trace (tstate->c_profilefunc, tstate->c_profileobj, tstate->frame, 5, func)) { return ((void *)0); } } else { if (call_trace(tstate->c_profilefunc, tstate->c_profileobj, tstate->frame, 6, func)) { return ((void *)0); } } } } else { x=(*meth)(self,arg); };
                                if ( --(arg)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(arg))))->tp_dealloc)((PyObject *)((PyObject *)(arg))));
                        }
                        else {
                                err_args(func, flags, na);
                                x = ((void *)0);
                        }
                }
                else {
                        PyObject *callargs;
                        callargs = load_args(pp_stack, na);
                        ;
                        if (tstate->use_tracing && tstate->c_profilefunc) { if (call_trace(tstate->c_profilefunc, tstate->c_profileobj, tstate->frame, 4, func)) { return ((void *)0); } x=PyCFunction_Call(func,callargs,((void *)0)); if (tstate->c_profilefunc != ((void *)0)) { if (x == ((void *)0)) { if (call_trace (tstate->c_profilefunc, tstate->c_profileobj, tstate->frame, 5, func)) { return ((void *)0); } } else { if (call_trace(tstate->c_profilefunc, tstate->c_profileobj, tstate->frame, 6, func)) { return ((void *)0); } } } } else { x=PyCFunction_Call(func,callargs,((void *)0)); };
                        ;
                        if ((callargs) == ((void *)0)) ; else if ( --(callargs)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(callargs))))->tp_dealloc)((PyObject *)((PyObject *)(callargs))));
                }
        } else {
                if ((_PyExt_GetObjType((PyObject *)((func))) == &PyMethod_Type) && (((PyMethodObject *)func) -> im_self) != ((void *)0)) {

                        PyObject *self = (((PyMethodObject *)func) -> im_self);
                        ;
                        ;
                        ( (self)->ob_refcnt++);
                        func = (((PyMethodObject *)func) -> im_func);
                        ( (func)->ob_refcnt++);
                        if ( --(*pfunc)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(*pfunc))))->tp_dealloc)((PyObject *)((PyObject *)(*pfunc))));
                        *pfunc = self;
                        na++;
                        n++;
                } else
                        ( (func)->ob_refcnt++);
                ;
                if ((_PyExt_GetObjType((PyObject *)((func))) == &PyFunction_Type))
                        x = fast_function(func, pp_stack, n, na, nk);
                else
                        x = do_call(func, pp_stack, na, nk);
                ;
                if ( --(func)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(func))))->tp_dealloc)((PyObject *)((PyObject *)(func))));
        }


        while ((*pp_stack) > pfunc) {
                w = (*--(*pp_stack));
                if ( --(w)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(w))))->tp_dealloc)((PyObject *)((PyObject *)(w))));
                ;
        }
        return x;
}
static PyObject *
fast_function(PyObject *func, PyObject ***pp_stack, int n, int na, int nk)
{
        PyCodeObject *co = (PyCodeObject *)(((PyFunctionObject *)func) -> func_code);
        PyObject *globals = (((PyFunctionObject *)func) -> func_globals);
        PyObject *argdefs = (((PyFunctionObject *)func) -> func_defaults);
        PyObject **d = ((void *)0);
        int nd = 0;

        ;
        ;
        if (argdefs == ((void *)0) && co->co_argcount == n && nk==0 &&
            co->co_flags == (0x0001 | 0x0002 | 0x0040)) {
                PyFrameObject *f;
                PyObject *retval = ((void *)0);
                PyThreadState *tstate = (_PyThreadState_Current);
                PyObject **fastlocals, **stack;
                int i;

                ;
                ((void)0);




                f = PyFrame_New(tstate, co, globals, ((void *)0));
                if (f == ((void *)0))
                        return ((void *)0);

                fastlocals = f->f_localsplus;
                stack = (*pp_stack) - n;

                for (i = 0; i < n; i++) {
                        ( (*stack)->ob_refcnt++);
                        fastlocals[i] = *stack++;
                }
                retval = PyEval_EvalFrame(f);
                ((void)0);
                ++tstate->recursion_depth;
                if ( --(f)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(f))))->tp_dealloc)((PyObject *)((PyObject *)(f))));
                --tstate->recursion_depth;
                return retval;
        }
        if (argdefs != ((void *)0)) {
                d = &(((PyTupleObject *)(argdefs))->ob_item[0]);
                nd = ((PyTupleObject *)argdefs)->ob_size;
        }
        return PyEval_EvalCodeEx(co, globals,
                                 (PyObject *)((void *)0), (*pp_stack)-n, na,
                                 (*pp_stack)-2*nk, nk, d, nd,
                                 (((PyFunctionObject *)func) -> func_closure));
}

static PyObject *
update_keyword_args__c(PyObject *orig_kwdict, int nk, PyObject ***pp_stack,
                    PyObject *func)
{
        PyObject *kwdict = ((void *)0);
        if (orig_kwdict == ((void *)0))
                kwdict = PyDict_New();
        else {
                kwdict = PyDict_Copy(orig_kwdict);
                if ( --(orig_kwdict)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(orig_kwdict))))->tp_dealloc)((PyObject *)((PyObject *)(orig_kwdict))));
        }
        if (kwdict == ((void *)0))
                return ((void *)0);
        while (--nk >= 0) {
                int err;
                PyObject *value = (*--(*pp_stack));
                PyObject *key = (*--(*pp_stack));
                if (PyDict_GetItem(kwdict, key) != ((void *)0)) {
                        PyErr_Format(PyExc_TypeError,
                                     "%.200s%s got multiple values "
                                     "for keyword argument '%.200s'",
                                     PyEval_GetFuncName(func),
                                     PyEval_GetFuncDesc(func),
                                     PyString_AsString(key));
                        if ( --(key)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(key))))->tp_dealloc)((PyObject *)((PyObject *)(key))));
                        if ( --(value)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(value))))->tp_dealloc)((PyObject *)((PyObject *)(value))));
                        if ( --(kwdict)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(kwdict))))->tp_dealloc)((PyObject *)((PyObject *)(kwdict))));
                        return ((void *)0);
                }
                err = PyDict_SetItem(kwdict, key, value);
                if ( --(key)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(key))))->tp_dealloc)((PyObject *)((PyObject *)(key))));
                if ( --(value)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(value))))->tp_dealloc)((PyObject *)((PyObject *)(value))));
                if (err) {
                        if ( --(kwdict)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(kwdict))))->tp_dealloc)((PyObject *)((PyObject *)(kwdict))));
                        return ((void *)0);
                }
        }
        return kwdict;
}
static void update_keyword_args__asm(void)
{
    DEFER_INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Python/ceval", update_keyword_args);
}


static PyObject *
update_star_args__c(int nstack, int nstar, PyObject *stararg,
                 PyObject ***pp_stack)
{
        PyObject *callargs, *w;

        callargs = PyTuple_New(nstack + nstar);
        if (callargs == ((void *)0)) {
                return ((void *)0);
        }
        if (nstar) {
                int i;
                for (i = 0; i < nstar; i++) {
                        PyObject *a = (((PyTupleObject *)(stararg))->ob_item[i]);
                        ( (a)->ob_refcnt++);
                        (((PyTupleObject *)(callargs))->ob_item[nstack + i] = a);
                }
        }
        while (--nstack >= 0) {
                w = (*--(*pp_stack));
                (((PyTupleObject *)(callargs))->ob_item[nstack] = w);
        }
        return callargs;
}
static void update_star_args__asm(void)
{
    DEFER_INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Python/ceval", update_star_args);
}


static PyObject *
load_args(PyObject ***pp_stack, int na)
{
        PyObject *args = PyTuple_New(na);
        PyObject *w;

        if (args == ((void *)0))
                return ((void *)0);
        while (--na >= 0) {
                w = (*--(*pp_stack));
                (((PyTupleObject *)(args))->ob_item[na] = w);
        }
        return args;
}

static PyObject *
do_call(PyObject *func, PyObject ***pp_stack, int na, int nk)
{
        PyObject *callargs = ((void *)0);
        PyObject *kwdict = ((void *)0);
        PyObject *result = ((void *)0);

        if (nk > 0) {
                kwdict = update_keyword_args(((void *)0), nk, pp_stack, func);
                if (kwdict == ((void *)0))
                        goto call_fail;
        }
        callargs = load_args(pp_stack, na);
        if (callargs == ((void *)0))
                goto call_fail;
        result = PyObject_Call(func, callargs, kwdict);
 call_fail:
        if ((callargs) == ((void *)0)) ; else if ( --(callargs)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(callargs))))->tp_dealloc)((PyObject *)((PyObject *)(callargs))));
        if ((kwdict) == ((void *)0)) ; else if ( --(kwdict)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(kwdict))))->tp_dealloc)((PyObject *)((PyObject *)(kwdict))));
        return result;
}

static PyObject *
ext_do_call(PyObject *func, PyObject ***pp_stack, int flags, int na, int nk)
{
        int nstar = 0;
        PyObject *callargs = ((void *)0);
        PyObject *stararg = ((void *)0);
        PyObject *kwdict = ((void *)0);
        PyObject *result = ((void *)0);

        if (flags & 2) {
                kwdict = (*--(*pp_stack));
                if (!(kwdict && (_PyExt_GetObjType((PyObject *)((kwdict))) == (&PyDict_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((kwdict))), (&PyDict_Type))))) {
                        PyErr_Format(PyExc_TypeError,
                                     "%s%s argument after ** "
                                     "must be a dictionary",
                                     PyEval_GetFuncName(func),
                                     PyEval_GetFuncDesc(func));
                        goto ext_call_fail;
                }
        }
        if (flags & 1) {
                stararg = (*--(*pp_stack));
                if (!(_PyExt_GetObjType((PyObject *)((stararg))) == (&PyTuple_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((stararg))), (&PyTuple_Type)))) {
                        PyObject *t = ((void *)0);
                        t = PySequence_Tuple(stararg);
                        if (t == ((void *)0)) {
                                if (PyErr_ExceptionMatches(PyExc_TypeError)) {
                                        PyErr_Format(PyExc_TypeError,
                                                     "%s%s argument after * "
                                                     "must be a sequence",
                                                     PyEval_GetFuncName(func),
                                                     PyEval_GetFuncDesc(func));
                                }
                                goto ext_call_fail;
                        }
                        if ( --(stararg)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(stararg))))->tp_dealloc)((PyObject *)((PyObject *)(stararg))));
                        stararg = t;
                }
                nstar = (((PyTupleObject *)(stararg))->ob_size);
        }
        if (nk > 0) {
                kwdict = update_keyword_args(kwdict, nk, pp_stack, func);
                if (kwdict == ((void *)0))
                        goto ext_call_fail;
        }
        callargs = update_star_args(na, nstar, stararg, pp_stack);
        if (callargs == ((void *)0))
                goto ext_call_fail;
        result = PyObject_Call(func, callargs, kwdict);
      ext_call_fail:
        if ((callargs) == ((void *)0)) ; else if ( --(callargs)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(callargs))))->tp_dealloc)((PyObject *)((PyObject *)(callargs))));
        if ((kwdict) == ((void *)0)) ; else if ( --(kwdict)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(kwdict))))->tp_dealloc)((PyObject *)((PyObject *)(kwdict))));
        if ((stararg) == ((void *)0)) ; else if ( --(stararg)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(stararg))))->tp_dealloc)((PyObject *)((PyObject *)(stararg))));
        return result;
}
int
_PyEval_SliceIndex(PyObject *v, int *pi)
{
        if (v != ((void *)0)) {
                long x;
                if ((_PyExt_GetObjType((PyObject *)((v))) == (&PyInt_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((v))), (&PyInt_Type)))) {
                        x = PyInt_AsLong(v);
                } else if ((_PyExt_GetObjType((PyObject *)((v))) == (&PyLong_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((v))), (&PyLong_Type)))) {
                        x = PyLong_AsLong(v);
                        if (x==-1 && PyErr_Occurred()) {
                                PyObject *long_zero;
                                int cmp;

                                if (!PyErr_ExceptionMatches(
                                        PyExc_OverflowError)) {


                                        return 0;
                                }


                                PyErr_Clear();







                                long_zero = PyLong_FromLong(0L);
                                if (long_zero == ((void *)0))
                                        return 0;


                                cmp = PyObject_RichCompareBool(v, long_zero,
                                                               4);
                                if ( --(long_zero)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(long_zero))))->tp_dealloc)((PyObject *)((PyObject *)(long_zero))));
                                if (cmp < 0)
                                        return 0;
                                else if (cmp)
                                        x = 2147483647;
                                else
                                        x = -2147483647;
                        }
                } else {
                        PyErr_SetString(PyExc_TypeError,
                                        "slice indices must be integers");
                        return 0;
                }

                if (x > 2147483647)
                        x = 2147483647;
                else if (x < -2147483647)
                        x = -2147483647;
                *pi = x;
        }
        return 1;
}




static PyObject *
apply_slice(PyObject *u, PyObject *v, PyObject *w)
{
        PyTypeObject *tp = _PyExt_GetObjType((PyObject *)(u));
        PySequenceMethods *sq = tp->tp_as_sequence;

        if (sq && sq->sq_slice && ((v) == ((void *)0) || (_PyExt_GetObjType((PyObject *)((v))) == (&PyInt_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((v))), (&PyInt_Type))) || (_PyExt_GetObjType((PyObject *)((v))) == (&PyLong_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((v))), (&PyLong_Type)))) && ((w) == ((void *)0) || (_PyExt_GetObjType((PyObject *)((w))) == (&PyInt_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((w))), (&PyInt_Type))) || (_PyExt_GetObjType((PyObject *)((w))) == (&PyLong_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((w))), (&PyLong_Type))))) {
                int ilow = 0, ihigh = 2147483647;
                if (!_PyEval_SliceIndex(v, &ilow))
                        return ((void *)0);
                if (!_PyEval_SliceIndex(w, &ihigh))
                        return ((void *)0);
                return PySequence_GetSlice(u, ilow, ihigh);
        }
        else {
                PyObject *slice = PySlice_New(v, w, ((void *)0));
                if (slice != ((void *)0)) {
                        PyObject *res = PyObject_GetItem(u, slice);
                        if ( --(slice)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(slice))))->tp_dealloc)((PyObject *)((PyObject *)(slice))));
                        return res;
                }
                else
                        return ((void *)0);
        }
}

static int
assign_slice(PyObject *u, PyObject *v, PyObject *w, PyObject *x)

{
        PyTypeObject *tp = _PyExt_GetObjType((PyObject *)(u));
        PySequenceMethods *sq = tp->tp_as_sequence;

        if (sq && sq->sq_slice && ((v) == ((void *)0) || (_PyExt_GetObjType((PyObject *)((v))) == (&PyInt_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((v))), (&PyInt_Type))) || (_PyExt_GetObjType((PyObject *)((v))) == (&PyLong_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((v))), (&PyLong_Type)))) && ((w) == ((void *)0) || (_PyExt_GetObjType((PyObject *)((w))) == (&PyInt_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((w))), (&PyInt_Type))) || (_PyExt_GetObjType((PyObject *)((w))) == (&PyLong_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((w))), (&PyLong_Type))))) {
                int ilow = 0, ihigh = 2147483647;
                if (!_PyEval_SliceIndex(v, &ilow))
                        return -1;
                if (!_PyEval_SliceIndex(w, &ihigh))
                        return -1;
                if (x == ((void *)0))
                        return PySequence_DelSlice(u, ilow, ihigh);
                else
                        return PySequence_SetSlice(u, ilow, ihigh, x);
        }
        else {
                PyObject *slice = PySlice_New(v, w, ((void *)0));
                if (slice != ((void *)0)) {
                        int res;
                        if (x != ((void *)0))
                                res = PyObject_SetItem(u, slice, x);
                        else
                                res = PyObject_DelItem(u, slice);
                        if ( --(slice)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(slice))))->tp_dealloc)((PyObject *)((PyObject *)(slice))));
                        return res;
                }
                else
                        return -1;
        }
}

static PyObject *
cmp_outcome(int op, register PyObject *v, register PyObject *w)
{
        int res = 0;
        switch (op) {
        case PyCmp_IS:
                res = (v == w);
                break;
        case PyCmp_IS_NOT:
                res = (v != w);
                break;
        case PyCmp_IN:
                res = PySequence_Contains(w, v);
                if (res < 0)
                        return ((void *)0);
                break;
        case PyCmp_NOT_IN:
                res = PySequence_Contains(w, v);
                if (res < 0)
                        return ((void *)0);
                res = !res;
                break;
        case PyCmp_EXC_MATCH:
                res = PyErr_GivenExceptionMatches(v, w);
                break;
        default:
                return PyObject_RichCompare(v, w, op);
        }
        v = res ? ((PyObject *) &_Py_TrueStruct) : ((PyObject *) &_Py_ZeroStruct);
        ( (v)->ob_refcnt++);
        return v;
}

static PyObject *
import_from(PyObject *v, PyObject *name)
{
        PyObject *x;

        x = PyObject_GetAttr(v, name);
        if (x == ((void *)0) && PyErr_ExceptionMatches(PyExc_AttributeError)) {
                PyErr_Format(PyExc_ImportError,
                             "cannot import name %.230s",
                             PyString_AsString(name));
        }
        return x;
}

static int
import_all_from(PyObject *locals, PyObject *v)
{
        PyObject *all = PyObject_GetAttrString(v, "__all__");
        PyObject *dict, *name, *value;
        int skip_leading_underscores = 0;
        int pos, err;

        if (all == ((void *)0)) {
                if (!PyErr_ExceptionMatches(PyExc_AttributeError))
                        return -1;
                PyErr_Clear();
                dict = PyObject_GetAttrString(v, "__dict__");
                if (dict == ((void *)0)) {
                        if (!PyErr_ExceptionMatches(PyExc_AttributeError))
                                return -1;
                        PyErr_SetString(PyExc_ImportError,
                        "from-import-* object has no __dict__ and no __all__");
                        return -1;
                }
                all = PyObject_CallMethod(dict,"keys",((void *)0));
                if ( --(dict)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(dict))))->tp_dealloc)((PyObject *)((PyObject *)(dict))));
                if (all == ((void *)0))
                        return -1;
                skip_leading_underscores = 1;
        }

        for (pos = 0, err = 0; ; pos++) {
                name = PySequence_GetItem(all, pos);
                if (name == ((void *)0)) {
                        if (!PyErr_ExceptionMatches(PyExc_IndexError))
                                err = -1;
                        else
                                PyErr_Clear();
                        break;
                }
                if (skip_leading_underscores &&
                    (_PyExt_GetObjType((PyObject *)((name))) == (&PyString_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((name))), (&PyString_Type))) &&
                    (((PyStringObject *)(name))->ob_sval)[0] == '_')
                {
                        if ( --(name)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(name))))->tp_dealloc)((PyObject *)((PyObject *)(name))));
                        continue;
                }
                value = PyObject_GetAttr(v, name);
                if (value == ((void *)0))
                        err = -1;
                else
                        err = PyDict_SetItem(locals, name, value);
                if ( --(name)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(name))))->tp_dealloc)((PyObject *)((PyObject *)(name))));
                if ((value) == ((void *)0)) ; else if ( --(value)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(value))))->tp_dealloc)((PyObject *)((PyObject *)(value))));
                if (err != 0)
                        break;
        }
        if ( --(all)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(all))))->tp_dealloc)((PyObject *)((PyObject *)(all))));
        return err;
}

static PyObject *
build_class(PyObject *methods, PyObject *bases, PyObject *name)
{
        PyObject *metaclass = ((void *)0), *result, *base;

        if ((_PyExt_GetObjType((PyObject *)((methods))) == (&PyDict_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((methods))), (&PyDict_Type))))
                metaclass = PyDict_GetItemString(methods, "__metaclass__");
        if (metaclass != ((void *)0))
                ( (metaclass)->ob_refcnt++);
        else if ((_PyExt_GetObjType((PyObject *)((bases))) == (&PyTuple_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((bases))), (&PyTuple_Type))) && (((PyTupleObject *)(bases))->ob_size) > 0) {
                base = (((PyTupleObject *)(bases))->ob_item[0]);
                metaclass = PyObject_GetAttrString(base, "__class__");
                if (metaclass == ((void *)0)) {
                        PyErr_Clear();
                        metaclass = (PyObject *)_PyExt_GetObjType((PyObject *)(base));
                        ( (metaclass)->ob_refcnt++);
                }
        }
        else {
                PyObject *g = PyEval_GetGlobals();
                if (g != ((void *)0) && (_PyExt_GetObjType((PyObject *)((g))) == (&PyDict_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((g))), (&PyDict_Type))))
                        metaclass = PyDict_GetItemString(g, "__metaclass__");
                if (metaclass == ((void *)0))
                        metaclass = (PyObject *) &PyClass_Type;
                ( (metaclass)->ob_refcnt++);
        }
        result = PyObject_CallFunction(metaclass, "OOO", name, bases, methods);
        if ( --(metaclass)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(metaclass))))->tp_dealloc)((PyObject *)((PyObject *)(metaclass))));
        if (result == ((void *)0) && PyErr_ExceptionMatches(PyExc_TypeError)) {





                PyObject *ptype, *pvalue, *ptraceback;

                PyErr_Fetch(&ptype, &pvalue, &ptraceback);
                if ((_PyExt_GetObjType((PyObject *)((pvalue))) == (&PyString_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((pvalue))), (&PyString_Type)))) {
                        PyObject *newmsg;
                        newmsg = PyString_FromFormat(
                                "Error when calling the metaclass bases\n    %s",
                                (((PyStringObject *)(pvalue))->ob_sval));
                        if (newmsg != ((void *)0)) {
                                if ( --(pvalue)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(pvalue))))->tp_dealloc)((PyObject *)((PyObject *)(pvalue))));
                                pvalue = newmsg;
                        }
                }
                PyErr_Restore(ptype, pvalue, ptraceback);
        }
        return result;
}

static int
exec_statement(PyFrameObject *f, PyObject *prog, PyObject *globals,
               PyObject *locals)
{
        int n;
        PyObject *v;
        int plain = 0;

        if ((_PyExt_GetObjType((PyObject *)((prog))) == (&PyTuple_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((prog))), (&PyTuple_Type))) && globals == (&_Py_NoneStruct) && locals == (&_Py_NoneStruct) &&
            ((n = PyTuple_Size(prog)) == 2 || n == 3)) {

                globals = PyTuple_GetItem(prog, 1);
                if (n == 3)
                        locals = PyTuple_GetItem(prog, 2);
                prog = PyTuple_GetItem(prog, 0);
        }
        if (globals == (&_Py_NoneStruct)) {
                globals = PyEval_GetGlobals();
                if (locals == (&_Py_NoneStruct)) {
                        locals = PyEval_GetLocals();
                        plain = 1;
                }
        }
        else if (locals == (&_Py_NoneStruct))
                locals = globals;
        if (!(_PyExt_GetObjType((PyObject *)((prog))) == (&PyString_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((prog))), (&PyString_Type))) &&
            !(_PyExt_GetObjType((PyObject *)((prog))) == (&PyUnicode_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((prog))), (&PyUnicode_Type))) &&
            !(_PyExt_GetObjType((PyObject *)((prog))) == &PyCode_Type) &&
            !(_PyExt_GetObjType((PyObject *)((prog))) == (&PyFile_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((prog))), (&PyFile_Type)))) {
                PyErr_SetString(PyExc_TypeError,
                        "exec: arg 1 must be a string, file, or code object");
                return -1;
        }
        if (!(_PyExt_GetObjType((PyObject *)((globals))) == (&PyDict_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((globals))), (&PyDict_Type)))) {
                PyErr_SetString(PyExc_TypeError,
                    "exec: arg 2 must be a dictionary or None");
                return -1;
        }
        if (!PyMapping_Check(locals)) {
                PyErr_SetString(PyExc_TypeError,
                    "exec: arg 3 must be a mapping or None");
                return -1;
        }
        if (PyDict_GetItemString(globals, "__builtins__") == ((void *)0))
                PyDict_SetItemString(globals, "__builtins__", f->f_builtins);
        if ((_PyExt_GetObjType((PyObject *)((prog))) == &PyCode_Type)) {
                if (((((PyTupleObject *)(((PyCodeObject *)prog)->co_freevars))->ob_size)) > 0) {
                        PyErr_SetString(PyExc_TypeError,
                "code object passed to exec may not contain free variables");
                        return -1;
                }
                v = PyEval_EvalCode((PyCodeObject *) prog, globals, locals);
        }
        else if ((_PyExt_GetObjType((PyObject *)((prog))) == (&PyFile_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((prog))), (&PyFile_Type)))) {
                FILE *fp = PyFile_AsFile(prog);
                char *name = PyString_AsString(PyFile_Name(prog));
                PyCompilerFlags cf;
                cf.cf_flags = 0;
                if (PyEval_MergeCompilerFlags(&cf))
                        v = PyRun_FileFlags(fp, name, 257, globals,
                                            locals, &cf);
                else
                        v = PyRun_File(fp, name, 257, globals,
                                       locals);
        }
        else {
                PyObject *tmp = ((void *)0);
                char *str;
                PyCompilerFlags cf;
                cf.cf_flags = 0;

                if ((_PyExt_GetObjType((PyObject *)((prog))) == (&PyUnicode_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((prog))), (&PyUnicode_Type)))) {
                        tmp = PyUnicodeUCS2_AsUTF8String(prog);
                        if (tmp == ((void *)0))
                                return -1;
                        prog = tmp;
                        cf.cf_flags |= 0x0100;
                }

                if (PyString_AsStringAndSize(prog, &str, ((void *)0)))
                        return -1;
                if (PyEval_MergeCompilerFlags(&cf))
                        v = PyRun_StringFlags(str, 257, globals,
                                              locals, &cf);
                else
                        v = PyRun_String(str, 257, globals, locals);
                if ((tmp) == ((void *)0)) ; else if ( --(tmp)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(tmp))))->tp_dealloc)((PyObject *)((PyObject *)(tmp))));
        }
        if (plain)
                PyFrame_LocalsToFast(f, 0);
        if (v == ((void *)0))
                return -1;
        if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
        return 0;
}

static void
format_exc_check_arg(PyObject *exc, char *format_str, PyObject *obj)
{
        char *obj_str;

        if (!obj)
                return;

        obj_str = PyString_AsString(obj);
        if (!obj_str)
                return;

        PyErr_Format(exc, format_str, obj_str);
}

static PyObject *
string_concatenate(PyObject *v, PyObject *w,
                   PyFrameObject *f, unsigned char *next_instr)
{



        if (v->ob_refcnt == 2) {





                switch (*next_instr) {
                case 125:
                {
                        int oparg = ((next_instr[2]<<8) + next_instr[1]);
                        PyObject **fastlocals = f->f_localsplus;
                        if ((fastlocals[oparg]) == v)
                                do { PyObject *tmp = (fastlocals[oparg]); (fastlocals[oparg]) = ((void *)0); if ((tmp) == ((void *)0)) ; else if ( --(tmp)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(tmp))))->tp_dealloc)((PyObject *)((PyObject *)(tmp)))); } while (0);
                        break;
                }
                case 137:
                {
                        PyObject **freevars = f->f_localsplus + f->f_nlocals;
                        PyObject *c = freevars[((next_instr[2]<<8) + next_instr[1])];
                        if ((((PyCellObject *)(c))->ob_ref) == v)
                                PyCell_Set(c, ((void *)0));
                        break;
                }
                case 90:
                {
                        PyObject *names = f->f_code->co_names;
                        PyObject *name = (((PyTupleObject *)((PyTupleObject *)(names)))->ob_item[(((next_instr[2]<<8) + next_instr[1]))]);
                        PyObject *locals = f->f_locals;
                        if ((_PyExt_GetObjType((PyObject *)((locals))) == &PyDict_Type) &&
                            PyDict_GetItem(locals, name) == v) {
                                if (PyDict_DelItem(locals, name) != 0) {
                                        PyErr_Clear();
                                }
                        }
                        break;
                }
                }
        }

        if (v->ob_refcnt == 1 && !(((PyStringObject *)(v))->ob_sstate)) {



                int v_len = (((PyStringObject *)(v))->ob_size);
                int w_len = (((PyStringObject *)(w))->ob_size);
                if (_PyString_Resize(&v, v_len + w_len) != 0) {






                        return ((void *)0);
                }

                memcpy((((PyStringObject *)(v))->ob_sval) + v_len,
                       (((PyStringObject *)(w))->ob_sval), w_len);
                return v;
        }
        else {

                PyString_Concat(&v, w);
                return v;
        }
}

void Python_ceval__keep(void) __attribute__((section(".discard.asm"), noinline));
void Python_ceval__keep(void)
{
    __asm__ volatile ("# %0 %1 %2 %3" : : "i"(update_keyword_args__asm), "i"(update_keyword_args__c), "i"(update_star_args__asm), "i"(update_star_args__c));
}

/* names the asm (data blob, other units) uses for this unit's static functions and strings:
   from a discarded function output last, after the string labels (psp-as resolves no forward .set) */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl apply_slice\n"
            ".globl assign_slice\n"
            ".globl build_class\n"
            ".globl call_exc_trace\n"
            ".globl call_function\n"
            ".globl call_trace\n"
            ".globl call_trace_protected\n"
            ".globl cmp_outcome\n"
            ".globl do_call\n"
            ".globl do_raise\n"
            ".globl exec_statement\n"
            ".globl ext_do_call\n"
            ".globl fast_function\n"
            ".globl format_exc_check_arg\n"
            ".globl import_all_from\n"
            ".globl import_from\n"
            ".globl load_args\n"
            ".globl maybe_call_line_trace\n"
            ".globl reset_exc_info\n"
            ".globl set_exc_info\n"
            ".globl string_concatenate\n"
            ".globl unpack_iterable\n"
            ".globl D_002F4190\nD_002F4190 = $LC2\n"
            ".globl D_002F41C8\nD_002F41C8 = $LC25\n"
            ".globl D_002F41EC\nD_002F41EC = $LC16\n"
            ".globl D_002F4200\nD_002F4200 = $LC4\n"
            ".globl D_002F420C\nD_002F420C = $LC5\n"
            ".globl D_002F4224\nD_002F4224 = $LC6\n"
            ".globl D_002F422C\nD_002F422C = $LC8\n"
            ".globl D_002F4230\nD_002F4230 = $LC7\n"
            ".globl D_002F4240\nD_002F4240 = $LC9\n"
            ".globl D_002F4244\nD_002F4244 = $LC11\n"
            ".globl D_002F4250\nD_002F4250 = $LC22\n"
            ".globl D_002F4274\nD_002F4274 = $LC12\n"
            ".globl D_002F4294\nD_002F4294 = $LC13\n"
            ".globl D_002F42B4\nD_002F42B4 = $LC14\n"
            ".globl D_002F42D4\nD_002F42D4 = $LC15\n"
            ".globl D_002F42F0\nD_002F42F0 = $LC17\n"
            ".globl D_002F4314\nD_002F4314 = $LC3\n"
            ".globl D_002F4348\nD_002F4348 = $LC18\n"
            ".globl D_002F4364\nD_002F4364 = $LC20\n"
            ".globl D_002F4370\nD_002F4370 = $LC21\n"
            ".globl D_002F4388\nD_002F4388 = $LC10\n"
            ".globl D_002F43A0\nD_002F43A0 = $LC19\n"
            ".globl D_002F43E8\nD_002F43E8 = $LC23\n"
            ".globl D_002F4404\nD_002F4404 = $LC24\n"
            ".globl D_002F4414\nD_002F4414 = $LC1\n"
            ".globl D_002F4438\nD_002F4438 = $LC0\n"
            ".globl D_002F46A4\nD_002F46A4 = $LC27\n"
            ".globl D_002F46D4\nD_002F46D4 = $LC30\n"
            ".globl D_002F46E4\nD_002F46E4 = $LC35\n"
            ".globl D_002F46F0\nD_002F46F0 = $LC29\n"
            ".globl D_002F46F8\nD_002F46F8 = $LC31\n"
            ".globl D_002F46FC\nD_002F46FC = $LC33\n"
            ".globl D_002F4734\nD_002F4734 = $LC34\n"
            ".globl D_002F4770\nD_002F4770 = $LC32\n"
            ".globl D_002F4794\nD_002F4794 = $LC28\n"
            ".globl D_002F479C\nD_002F479C = $LC36\n"
            ".globl D_002F47C4\nD_002F47C4 = $LC26\n"
            ".globl D_002F47E4\nD_002F47E4 = $LC37\n"
            ".globl D_002F47F0\nD_002F47F0 = $LC38\n"
            ".globl D_002F47FC\nD_002F47FC = $LC39\n"
            ".globl D_002F480C\nD_002F480C = $LC42\n"
            ".globl D_002F4840\nD_002F4840 = $LC43\n"
            ".globl D_002F4888\nD_002F4888 = $LC41\n"
            ".globl D_002F48B4\nD_002F48B4 = $LC40\n"
            ".globl D_002F48E0\nD_002F48E0 = $LC45\n"
            ".globl D_002F48FC\nD_002F48FC = $LC44\n"
            ".globl D_002F4920\nD_002F4920 = $LC47\n"
            ".globl D_002F4944\nD_002F4944 = $LC46\n"
            ".globl D_002F4964\nD_002F4964 = $LC48\n"
            ".globl D_002F4994\nD_002F4994 = $LC49\n"
            ".globl D_002F4998\nD_002F4998 = $LC50\n"
            ".globl D_002F49A8\nD_002F49A8 = $LC51\n"
            ".globl D_002F49B4\nD_002F49B4 = $LC52\n"
            ".globl D_002F49BC\nD_002F49BC = $LC54\n"
            ".globl D_002F49E8\nD_002F49E8 = $LC55\n"
            ".globl D_002F4A14\nD_002F4A14 = $LC56\n"
            ".globl D_002F4A48\nD_002F4A48 = $LC57\n"
            ".globl D_002F4A64\nD_002F4A64 = $LC58\n"
            ".globl D_002F4A6C\nD_002F4A6C = $LC59\n"
            ".globl D_002F4A78\nD_002F4A78 = $LC61\n"
            ".globl D_002F4A80\nD_002F4A80 = $LC60\n"
            ".globl D_002F4AB4\nD_002F4AB4 = $LC62\n"
            ".globl D_002F4AC4\nD_002F4AC4 = $LC64\n"
            ".globl D_002F4AC8\nD_002F4AC8 = $LC65\n"
            ".globl D_002F4AF8\nD_002F4AF8 = $LC63\n"
            ".globl D_002F4B04\nD_002F4B04 = $LC69\n"
            ".globl D_002F4B14\nD_002F4B14 = $LC70\n"
            ".globl D_002F4B50\nD_002F4B50 = $LC68\n"
            ".globl D_002F4B78\nD_002F4B78 = $LC67\n"
            ".globl D_002F4BA4\nD_002F4BA4 = $LC66\n"
            ".globl D_002F4BD8\nD_002F4BD8 = $LC71\n"
            ".globl D_002F4BF8\nD_002F4BF8 = $LC72\n"
            ".globl D_002F4C1C\nD_002F4C1C = $LC53\n"
            ".globl D_002F443C\nD_002F443C = $LC0 + 4\n"
            ".globl D_002F467C\nD_002F467C = $LC0 + 580\n"
            ".globl D_002F4A34\nD_002F4A34 = $LC56 + 32\n");
}
