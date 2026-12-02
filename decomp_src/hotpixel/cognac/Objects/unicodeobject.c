/* Objects/unicodeobject.c: Python 2.4.1's Objects/unicodeobject.c, preprocessed (tmp/hotpixel/ppy.sh: psp newlib headers, the module's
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


    int size;



    int (*getname)(Py_UCS4 code, char* buffer, int buflen);



    int (*getcode)(const char* name, int namelen, Py_UCS4* code);

} _PyUnicode_Name_CAPI;
extern PyUnicodeObject *unicode_freelist;
extern int unicode_freelist_size;


extern PyUnicodeObject *unicode_empty;



extern PyUnicodeObject *unicode_latin1[256];
extern char unicode_default_encoding[100];

Py_UNICODE
PyUnicodeUCS2_GetMax(void)
{





        return 0xFFFF;

}



static
int unicode_resize(register PyUnicodeObject *unicode,
                      int length)
{
    void *oldstr;


    if (unicode->length == length)
        goto reset;




    if (unicode == unicode_empty ||
        (unicode->length == 1 &&





         (unsigned int)unicode->str[0] < 256U &&
         unicode_latin1[unicode->str[0]] == unicode)) {
        PyErr_SetString(PyExc_SystemError,
                        "can't resize shared unicode objects");
        return -1;
    }



    oldstr = unicode->str;
    ( (unicode->str) = (Py_UNICODE *) realloc(((unicode->str)), ((length + 1) * sizeof(Py_UNICODE)) ? ((length + 1) * sizeof(Py_UNICODE)) : 1) );
    if (!unicode->str) {
        unicode->str = oldstr;
        PyErr_NoMemory();
        return -1;
    }
    unicode->str[length] = 0;
    unicode->length = length;

 reset:

    if (unicode->defenc) {
        if ( --(unicode->defenc)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(unicode->defenc))))->tp_dealloc)((PyObject *)((PyObject *)(unicode->defenc))));
        unicode->defenc = ((void *)0);
    }
    unicode->hash = -1;

    return 0;
}
static
PyUnicodeObject *_PyUnicode_New(int length)
{
    register PyUnicodeObject *unicode;


    if (length == 0 && unicode_empty != ((void *)0)) {
        ( (unicode_empty)->ob_refcnt++);
        return unicode_empty;
    }


    if (unicode_freelist) {
        unicode = unicode_freelist;
        unicode_freelist = *(PyUnicodeObject **)unicode;
        unicode_freelist_size--;
        if (unicode->str) {


            if ((unicode->length < length) &&
                unicode_resize(unicode, length) < 0) {
                PyObject_Free(unicode->str);
                goto onError;
            }
        }
        else {
            unicode->str = ( (Py_UNICODE *) malloc(((length + 1) * sizeof(Py_UNICODE)) ? ((length + 1) * sizeof(Py_UNICODE)) : 1) );
        }
        ( _PyExt_SetObjType((PyObject *)((unicode)), (&PyUnicode_Type)), ( ((PyObject *)(unicode))->ob_refcnt = 1), (unicode) );
    }
    else {
        unicode = ( (PyUnicodeObject *) _PyObject_New(&PyUnicode_Type) );
        if (unicode == ((void *)0))
            return ((void *)0);
        unicode->str = ( (Py_UNICODE *) malloc(((length + 1) * sizeof(Py_UNICODE)) ? ((length + 1) * sizeof(Py_UNICODE)) : 1) );
    }

    if (!unicode->str) {
        PyErr_NoMemory();
        goto onError;
    }







    unicode->str[0] = 0;
    unicode->str[length] = 0;
    unicode->length = length;
    unicode->hash = -1;
    unicode->defenc = ((void *)0);
    return unicode;

 onError:
    ;
    PyObject_Free(unicode);
    return ((void *)0);
}

static
void unicode_dealloc(register PyUnicodeObject *unicode)
{
    if ((_PyExt_GetObjType((PyObject *)((unicode))) == &PyUnicode_Type) &&
        unicode_freelist_size < 1024) {

        if (unicode->length >= 9) {
            PyObject_Free(unicode->str);
            unicode->str = ((void *)0);
            unicode->length = 0;
        }
        if (unicode->defenc) {
            if ( --(unicode->defenc)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(unicode->defenc))))->tp_dealloc)((PyObject *)((PyObject *)(unicode->defenc))));
            unicode->defenc = ((void *)0);
        }

        *(PyUnicodeObject **)unicode = unicode_freelist;
        unicode_freelist = unicode;
        unicode_freelist_size++;
    }
    else {
        PyObject_Free(unicode->str);
        if ((unicode->defenc) == ((void *)0)) ; else if ( --(unicode->defenc)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(unicode->defenc))))->tp_dealloc)((PyObject *)((PyObject *)(unicode->defenc))));
        _PyExt_GetObjType((PyObject *)(unicode))->tp_free((PyObject *)unicode);
    }
}

int PyUnicodeUCS2_Resize(PyObject **unicode, int length)
{
    register PyUnicodeObject *v;


    if (unicode == ((void *)0)) {
        _PyErr_BadInternalCall("Objects/unicodeobject.c", 272);
        return -1;
    }
    v = (PyUnicodeObject *)*unicode;
    if (v == ((void *)0) || !(_PyExt_GetObjType((PyObject *)((v))) == (&PyUnicode_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((v))), (&PyUnicode_Type))) || v->ob_refcnt != 1 || length < 0) {
        _PyErr_BadInternalCall("Objects/unicodeobject.c", 277);
        return -1;
    }




    if (v->length != length &&
        (v == unicode_empty || v->length == 1)) {
        PyUnicodeObject *w = _PyUnicode_New(length);
        if (w == ((void *)0))
            return -1;
        (memcpy((w->str), (v->str), (length < v->length ? length : v->length)*sizeof(Py_UNICODE)));

        if ( --(*unicode)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(*unicode))))->tp_dealloc)((PyObject *)((PyObject *)(*unicode))));
        *unicode = (PyObject *)w;
        return 0;
    }



    return unicode_resize(v, length);
}





PyObject *PyUnicodeUCS2_FromUnicode(const Py_UNICODE *u,
                                int size)
{
    PyUnicodeObject *unicode;



    if (u != ((void *)0)) {


        if (size == 0 && unicode_empty != ((void *)0)) {
            ( (unicode_empty)->ob_refcnt++);
            return (PyObject *)unicode_empty;
        }



        if (size == 1 && *u < 256) {
            unicode = unicode_latin1[*u];
            if (!unicode) {
                unicode = _PyUnicode_New(1);
                if (!unicode)
                    return ((void *)0);
                unicode->str[0] = *u;
                unicode_latin1[*u] = unicode;
            }
            ( (unicode)->ob_refcnt++);
            return (PyObject *)unicode;
        }
    }

    unicode = _PyUnicode_New(size);
    if (!unicode)
        return ((void *)0);


    if (u != ((void *)0))
        (memcpy((unicode->str), (u), (size)*sizeof(Py_UNICODE)));

    return (PyObject *)unicode;
}
PyObject *PyUnicodeUCS2_FromOrdinal(int ordinal)
{
    Py_UNICODE s[1];
    if (ordinal < 0 || ordinal > 0xffff) {
        PyErr_SetString(PyExc_ValueError,
                        "unichr() arg not in range(0x10000) "
                        "(narrow Python build)");
        return ((void *)0);
    }


    s[0] = (Py_UNICODE)ordinal;
    return PyUnicodeUCS2_FromUnicode(s, 1);
}

PyObject *PyUnicodeUCS2_FromObject(register PyObject *obj)
{


    if ((_PyExt_GetObjType((PyObject *)((obj))) == &PyUnicode_Type)) {
        ( (obj)->ob_refcnt++);
        return obj;
    }
    if ((_PyExt_GetObjType((PyObject *)((obj))) == (&PyUnicode_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((obj))), (&PyUnicode_Type)))) {


        return PyUnicodeUCS2_FromUnicode((((PyUnicodeObject *)(obj))->str),
                                     (((PyUnicodeObject *)(obj))->length));
    }
    return PyUnicodeUCS2_FromEncodedObject(obj, ((void *)0), "strict");
}

PyObject *PyUnicodeUCS2_FromEncodedObject(register PyObject *obj,
                                      const char *encoding,
                                      const char *errors)
{
    const char *s = ((void *)0);
    int len;
    PyObject *v;

    if (obj == ((void *)0)) {
        _PyErr_BadInternalCall("Objects/unicodeobject.c", 462);
        return ((void *)0);
    }
    if ((_PyExt_GetObjType((PyObject *)((obj))) == (&PyUnicode_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((obj))), (&PyUnicode_Type)))) {
        PyErr_SetString(PyExc_TypeError,
                        "decoding Unicode is not supported");
        return ((void *)0);
        }



    if ((_PyExt_GetObjType((PyObject *)((obj))) == (&PyString_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((obj))), (&PyString_Type)))) {
            s = (((PyStringObject *)(obj))->ob_sval);
            len = (((PyStringObject *)(obj))->ob_size);
            }
    else if (PyObject_AsCharBuffer(obj, &s, &len)) {


        if (PyErr_ExceptionMatches(PyExc_TypeError))
        PyErr_Format(PyExc_TypeError,
                         "coercing to Unicode: need string or buffer, "
                         "%.80s found",
                     _PyExt_GetObjType((PyObject *)(obj))->tp_name);
        goto onError;
    }


    if (len == 0) {
        ( (unicode_empty)->ob_refcnt++);
        v = (PyObject *)unicode_empty;
    }
    else
        v = PyUnicodeUCS2_Decode(s, len, encoding, errors);

    return v;

 onError:
    return ((void *)0);
}

PyObject *PyUnicodeUCS2_Decode(const char *s,
                           int size,
                           const char *encoding,
                           const char *errors)
{
    PyObject *buffer = ((void *)0), *unicode;

    if (encoding == ((void *)0))
        encoding = PyUnicodeUCS2_GetDefaultEncoding();


    if (strcmp(encoding, "utf-8") == 0)
        return PyUnicodeUCS2_DecodeUTF8(s, size, errors);
    else if (strcmp(encoding, "latin-1") == 0)
        return PyUnicodeUCS2_DecodeLatin1(s, size, errors);




    else if (strcmp(encoding, "ascii") == 0)
        return PyUnicodeUCS2_DecodeASCII(s, size, errors);


    buffer = PyBuffer_FromMemory((void *)s, size);
    if (buffer == ((void *)0))
        goto onError;
    unicode = PyCodec_Decode(buffer, encoding, errors);
    if (unicode == ((void *)0))
        goto onError;
    if (!(_PyExt_GetObjType((PyObject *)((unicode))) == (&PyUnicode_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((unicode))), (&PyUnicode_Type)))) {
        PyErr_Format(PyExc_TypeError,
                     "decoder did not return an unicode object (type=%.400s)",
                     _PyExt_GetObjType((PyObject *)(unicode))->tp_name);
        if ( --(unicode)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(unicode))))->tp_dealloc)((PyObject *)((PyObject *)(unicode))));
        goto onError;
    }
    if ( --(buffer)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(buffer))))->tp_dealloc)((PyObject *)((PyObject *)(buffer))));
    return unicode;

 onError:
    if ((buffer) == ((void *)0)) ; else if ( --(buffer)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(buffer))))->tp_dealloc)((PyObject *)((PyObject *)(buffer))));
    return ((void *)0);
}

PyObject *PyUnicode_AsDecodedObject(PyObject *unicode,
                                    const char *encoding,
                                    const char *errors)
{
    PyObject *v;

    if (!(_PyExt_GetObjType((PyObject *)((unicode))) == (&PyUnicode_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((unicode))), (&PyUnicode_Type)))) {
        PyErr_BadArgument();
        goto onError;
    }

    if (encoding == ((void *)0))
        encoding = PyUnicodeUCS2_GetDefaultEncoding();


    v = PyCodec_Decode(unicode, encoding, errors);
    if (v == ((void *)0))
        goto onError;
    return v;

 onError:
    return ((void *)0);
}

PyObject *PyUnicodeUCS2_Encode(const Py_UNICODE *s,
                           int size,
                           const char *encoding,
                           const char *errors)
{
    PyObject *v, *unicode;

    unicode = PyUnicodeUCS2_FromUnicode(s, size);
    if (unicode == ((void *)0))
        return ((void *)0);
    v = PyUnicodeUCS2_AsEncodedString(unicode, encoding, errors);
    if ( --(unicode)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(unicode))))->tp_dealloc)((PyObject *)((PyObject *)(unicode))));
    return v;
}

PyObject *PyUnicodeUCS2_AsEncodedObject(PyObject *unicode,
                                    const char *encoding,
                                    const char *errors)
{
    PyObject *v;

    if (!(_PyExt_GetObjType((PyObject *)((unicode))) == (&PyUnicode_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((unicode))), (&PyUnicode_Type)))) {
        PyErr_BadArgument();
        goto onError;
    }

    if (encoding == ((void *)0))
        encoding = PyUnicodeUCS2_GetDefaultEncoding();


    v = PyCodec_Encode(unicode, encoding, errors);
    if (v == ((void *)0))
        goto onError;
    return v;

 onError:
    return ((void *)0);
}

PyObject *PyUnicodeUCS2_AsEncodedString(PyObject *unicode,
                                    const char *encoding,
                                    const char *errors)
{
    PyObject *v;

    if (!(_PyExt_GetObjType((PyObject *)((unicode))) == (&PyUnicode_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((unicode))), (&PyUnicode_Type)))) {
        PyErr_BadArgument();
        goto onError;
    }

    if (encoding == ((void *)0))
        encoding = PyUnicodeUCS2_GetDefaultEncoding();


    if (errors == ((void *)0)) {
        if (strcmp(encoding, "utf-8") == 0)
            return PyUnicodeUCS2_AsUTF8String(unicode);
        else if (strcmp(encoding, "latin-1") == 0)
            return PyUnicodeUCS2_AsLatin1String(unicode);




        else if (strcmp(encoding, "ascii") == 0)
            return PyUnicodeUCS2_AsASCIIString(unicode);
    }


    v = PyCodec_Encode(unicode, encoding, errors);
    if (v == ((void *)0))
        goto onError;
    if (!(_PyExt_GetObjType((PyObject *)((v))) == (&PyString_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((v))), (&PyString_Type)))) {
        PyErr_Format(PyExc_TypeError,
                     "encoder did not return a string object (type=%.400s)",
                     _PyExt_GetObjType((PyObject *)(v))->tp_name);
        if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
        goto onError;
    }
    return v;

 onError:
    return ((void *)0);
}

PyObject *_PyUnicodeUCS2_AsDefaultEncodedString(PyObject *unicode,
                                            const char *errors)
{
    PyObject *v = ((PyUnicodeObject *)unicode)->defenc;

    if (v)
        return v;
    v = PyUnicodeUCS2_AsEncodedString(unicode, ((void *)0), errors);
    if (v && errors == ((void *)0))
        ((PyUnicodeObject *)unicode)->defenc = v;
    return v;
}

Py_UNICODE *PyUnicodeUCS2_AsUnicode(PyObject *unicode)
{
    if (!(_PyExt_GetObjType((PyObject *)((unicode))) == (&PyUnicode_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((unicode))), (&PyUnicode_Type)))) {
        PyErr_BadArgument();
        goto onError;
    }
    return (((PyUnicodeObject *)(unicode))->str);

 onError:
    return ((void *)0);
}

int PyUnicodeUCS2_GetSize(PyObject *unicode)
{
    if (!(_PyExt_GetObjType((PyObject *)((unicode))) == (&PyUnicode_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((unicode))), (&PyUnicode_Type)))) {
        PyErr_BadArgument();
        goto onError;
    }
    return (((PyUnicodeObject *)(unicode))->length);

 onError:
    return -1;
}

const char *PyUnicodeUCS2_GetDefaultEncoding(void)
{
    return unicode_default_encoding;
}

int PyUnicodeUCS2_SetDefaultEncoding(const char *encoding)
{
    PyObject *v;



    v = _PyCodec_Lookup(encoding);
    if (v == ((void *)0))
        goto onError;
    if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
    strncpy(unicode_default_encoding,
            encoding,
            sizeof(unicode_default_encoding));
    return 0;

 onError:
    return -1;
}
static
int unicode_decode_call_errorhandler(const char *errors, PyObject **errorHandler,
                 const char *encoding, const char *reason,
                 const char *input, int insize, int *startinpos, int *endinpos, PyObject **exceptionObject, const char **inptr,
                 PyObject **output, int *outpos, Py_UNICODE **outptr)
{
    static char * argparse__data __attribute__((section(".discard.data"), used)) = "O!i;decoding error handler must return (unicode, int) tuple";
    extern char * argparse __asm__("D_00374CDC");

    PyObject *restuple = ((void *)0);
    PyObject *repunicode = ((void *)0);
    int outsize = (((PyUnicodeObject *)(*output))->length);
    int requiredsize;
    int newpos;
    Py_UNICODE *repptr;
    int repsize;
    int res = -1;

    if (*errorHandler == ((void *)0)) {
        *errorHandler = PyCodec_LookupError(errors);
        if (*errorHandler == ((void *)0))
           goto onError;
    }

    if (*exceptionObject == ((void *)0)) {
        *exceptionObject = PyUnicodeDecodeError_Create(
            encoding, input, insize, *startinpos, *endinpos, reason);
        if (*exceptionObject == ((void *)0))
           goto onError;
    }
    else {
        if (PyUnicodeDecodeError_SetStart(*exceptionObject, *startinpos))
            goto onError;
        if (PyUnicodeDecodeError_SetEnd(*exceptionObject, *endinpos))
            goto onError;
        if (PyUnicodeDecodeError_SetReason(*exceptionObject, reason))
            goto onError;
    }

    restuple = PyObject_CallFunctionObjArgs(*errorHandler, *exceptionObject, ((void *)0));
    if (restuple == ((void *)0))
        goto onError;
    if (!(_PyExt_GetObjType((PyObject *)((restuple))) == (&PyTuple_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((restuple))), (&PyTuple_Type)))) {
        PyErr_Format(PyExc_TypeError, &argparse[4]);
        goto onError;
    }
    if (!PyArg_ParseTuple(restuple, argparse, &PyUnicode_Type, &repunicode, &newpos))
        goto onError;
    if (newpos<0)
        newpos = insize+newpos;
    if (newpos<0 || newpos>insize) {
        PyErr_Format(PyExc_IndexError, "position %d from error handler out of bounds", newpos);
        goto onError;
    }





    repptr = (((PyUnicodeObject *)(repunicode))->str);
    repsize = (((PyUnicodeObject *)(repunicode))->length);
    requiredsize = *outpos + repsize + insize-newpos;
    if (requiredsize > outsize) {
        if (requiredsize<2*outsize)
            requiredsize = 2*outsize;
        if (PyUnicodeUCS2_Resize(output, requiredsize) < 0)
            goto onError;
        *outptr = (((PyUnicodeObject *)(*output))->str) + *outpos;
    }
    *endinpos = newpos;
    *inptr = input + newpos;
    (memcpy((*outptr), (repptr), (repsize)*sizeof(Py_UNICODE)));
    *outptr += repsize;
    *outpos += repsize;

    res = 0;

    onError:
    if ((restuple) == ((void *)0)) ; else if ( --(restuple)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(restuple))))->tp_dealloc)((PyObject *)((PyObject *)(restuple))));
    return res;
}





static char utf7_special__data[128] __attribute__((section(".discard.data"), used)) = {






    1, 1, 1, 1, 1, 1, 1, 1, 1, 2, 2, 1, 1, 2, 1, 1,
    1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1,
    2, 3, 3, 3, 3, 3, 3, 0, 0, 0, 3, 1, 0, 0, 0, 1,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 3, 3, 3, 3, 0,
    3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 3, 1, 3, 3, 3,
    3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 3, 3, 3, 1, 1,

};
extern char utf7_special[128];
PyObject *PyUnicode_DecodeUTF7(const char *s,
                               int size,
                               const char *errors)
{
    const char *starts = s;
    int startinpos;
    int endinpos;
    int outpos;
    const char *e;
    PyUnicodeObject *unicode;
    Py_UNICODE *p;
    const char *errmsg = "";
    int inShift = 0;
    unsigned int bitsleft = 0;
    unsigned long charsleft = 0;
    int surrogate = 0;
    PyObject *errorHandler = ((void *)0);
    PyObject *exc = ((void *)0);

    unicode = _PyUnicode_New(size);
    if (!unicode)
        return ((void *)0);
    if (size == 0)
        return (PyObject *)unicode;

    p = unicode->str;
    e = s + size;

    while (s < e) {
        Py_UNICODE ch;
        restart:
        ch = *s;

        if (inShift) {
            if ((ch == '-') || !(((_ctype_+1)[(unsigned)(ch)]&(01|02|04)) || (ch) == '+' || (ch) == '/')) {
                inShift = 0;
                s++;

                                                          while (bitsleft >= 16) { Py_UNICODE outCh = (Py_UNICODE) ((charsleft >> (bitsleft-16)) & 0xffff); bitsleft -= 16; if (surrogate) { surrogate = 0; } else if (0xDC00 <= outCh && outCh <= 0xDFFF) { surrogate = 1; errmsg = "code pairs are not supported"; goto utf7Error; } else { *p++ = outCh; } };
                if (bitsleft >= 6) {




                    errmsg = "partial character in shift sequence";
                    goto utf7Error;
                }





                if (bitsleft && charsleft << (sizeof(charsleft) * 8 - bitsleft)) {
                    errmsg = "non-zero padding bits in shift sequence";
                    goto utf7Error;
                }

                if (ch == '-') {
                    if ((s < e) && (*(s) == '-')) {
                        *p++ = '-';
                        inShift = 1;
                    }
                } else if ((((ch)>127 || utf7_special[(ch)] == 1) || (0 && (utf7_special[(ch)] == 2)) || (0 && (utf7_special[(ch)] == 3)))) {
                    errmsg = "unexpected special character";
                        goto utf7Error;
                } else {
                    *p++ = ch;
                }
            } else {
                charsleft = (charsleft << 6) | ((ch) == '+' ? 62 : (ch) == '/' ? 63 : (ch) >= 'a' ? (ch) - 71 : (ch) >= 'A' ? (ch) - 65 : (ch) + 4);
                bitsleft += 6;
                s++;
                                                          while (bitsleft >= 16) { Py_UNICODE outCh = (Py_UNICODE) ((charsleft >> (bitsleft-16)) & 0xffff); bitsleft -= 16; if (surrogate) { surrogate = 0; } else if (0xDC00 <= outCh && outCh <= 0xDFFF) { surrogate = 1; errmsg = "code pairs are not supported"; goto utf7Error; } else { *p++ = outCh; } };
            }
        }
        else if ( ch == '+' ) {
            startinpos = s-starts;
            s++;
            if (s < e && *s == '-') {
                s++;
                *p++ = '+';
            } else
            {
                inShift = 1;
                bitsleft = 0;
            }
        }
        else if ((((ch)>127 || utf7_special[(ch)] == 1) || (0 && (utf7_special[(ch)] == 2)) || (0 && (utf7_special[(ch)] == 3)))) {
            errmsg = "unexpected special character";
            s++;
                goto utf7Error;
        }
        else {
            *p++ = ch;
            s++;
        }
        continue;
    utf7Error:
        outpos = p-(((PyUnicodeObject *)(unicode))->str);
        endinpos = s-starts;
        if (unicode_decode_call_errorhandler(
             errors, &errorHandler,
             "utf7", errmsg,
             starts, size, &startinpos, &endinpos, &exc, &s,
             (PyObject **)&unicode, &outpos, &p))
        goto onError;
    }

    if (inShift) {
        outpos = p-(((PyUnicodeObject *)(unicode))->str);
        endinpos = size;
        if (unicode_decode_call_errorhandler(
             errors, &errorHandler,
             "utf7", "unterminated shift sequence",
             starts, size, &startinpos, &endinpos, &exc, &s,
             (PyObject **)&unicode, &outpos, &p))
            goto onError;
        if (s < e)
           goto restart;
    }

    if (PyUnicodeUCS2_Resize(((PyObject **)(&unicode)), p - (((PyUnicodeObject *)(unicode))->str)) < 0)
        goto onError;

    if ((errorHandler) == ((void *)0)) ; else if ( --(errorHandler)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(errorHandler))))->tp_dealloc)((PyObject *)((PyObject *)(errorHandler))));
    if ((exc) == ((void *)0)) ; else if ( --(exc)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(exc))))->tp_dealloc)((PyObject *)((PyObject *)(exc))));
    return (PyObject *)unicode;

onError:
    if ((errorHandler) == ((void *)0)) ; else if ( --(errorHandler)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(errorHandler))))->tp_dealloc)((PyObject *)((PyObject *)(errorHandler))));
    if ((exc) == ((void *)0)) ; else if ( --(exc)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(exc))))->tp_dealloc)((PyObject *)((PyObject *)(exc))));
    if ( --(unicode)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(unicode))))->tp_dealloc)((PyObject *)((PyObject *)(unicode))));
    return ((void *)0);
}


PyObject *PyUnicode_EncodeUTF7(const Py_UNICODE *s,
                   int size,
                   int encodeSetO,
                   int encodeWhiteSpace,
                   const char *errors)
{
    PyObject *v;

    unsigned int cbAllocated = 5 * size;
    int inShift = 0;
    int i = 0;
    unsigned int bitsleft = 0;
    unsigned long charsleft = 0;
    char * out;
    char * start;

    if (size == 0)
                return PyString_FromStringAndSize(((void *)0), 0);

    v = PyString_FromStringAndSize(((void *)0), cbAllocated);
    if (v == ((void *)0))
        return ((void *)0);

    start = out = (((PyStringObject *)(v))->ob_sval);
    for (;i < size; ++i) {
        Py_UNICODE ch = s[i];

        if (!inShift) {
            if (ch == '+') {
                *out++ = '+';
                *out++ = '-';
            } else if ((((ch)>127 || utf7_special[(ch)] == 1) || (encodeWhiteSpace && (utf7_special[(ch)] == 2)) || (encodeSetO && (utf7_special[(ch)] == 3)))) {
                charsleft = ch;
                bitsleft = 16;
                *out++ = '+';
                                                 while (bitsleft >= 6) { *out++ = ("ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"[(charsleft >> (bitsleft-6)) & 0x3f]); bitsleft -= 6; };
                inShift = bitsleft > 0;
            } else {
                *out++ = (char) ch;
            }
        } else {
            if (!(((ch)>127 || utf7_special[(ch)] == 1) || (encodeWhiteSpace && (utf7_special[(ch)] == 2)) || (encodeSetO && (utf7_special[(ch)] == 3)))) {
                *out++ = ("ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"[(charsleft << (6-bitsleft)) & 0x3f]);
                charsleft = 0;
                bitsleft = 0;


                if ((((_ctype_+1)[(unsigned)(ch)]&(01|02|04)) || (ch) == '+' || (ch) == '/') || ch == '-') {
                    *out++ = '-';
                }
                inShift = 0;
                *out++ = (char) ch;
            } else {
                bitsleft += 16;
                charsleft = (charsleft << 16) | ch;
                                                 while (bitsleft >= 6) { *out++ = ("ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"[(charsleft >> (bitsleft-6)) & 0x3f]); bitsleft -= 6; };






                if (bitsleft == 0) {
                    if (i + 1 < size) {
                        Py_UNICODE ch2 = s[i+1];

                        if ((((ch2)>127 || utf7_special[(ch2)] == 1) || (encodeWhiteSpace && (utf7_special[(ch2)] == 2)) || (encodeSetO && (utf7_special[(ch2)] == 3)))) {

                        } else if ((((_ctype_+1)[(unsigned)(ch2)]&(01|02|04)) || (ch2) == '+' || (ch2) == '/') || ch2 == '-') {
                            *out++ = '-';
                            inShift = 0;
                        } else {
                            inShift = 0;
                        }

                    }
                    else {
                        *out++ = '-';
                        inShift = 0;
                    }
                }
            }
        }
    }
    if (bitsleft) {
        *out++= ("ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"[(charsleft << (6-bitsleft)) & 0x3f]);
        *out++ = '-';
    }

    _PyString_Resize(&v, out - start);
    return v;
}
static char utf8_code_length__data[256] __attribute__((section(".discard.data"), used)) = {


    1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1,
    1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1,
    1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1,
    1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1,
    1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1,
    1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1,
    1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1,
    1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2,
    2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2,
    3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3,
    4, 4, 4, 4, 4, 4, 4, 4, 5, 5, 5, 5, 6, 6, 0, 0
};
extern char utf8_code_length[256];

PyObject *PyUnicodeUCS2_DecodeUTF8(const char *s,
                               int size,
                               const char *errors)
{
    return PyUnicodeUCS2_DecodeUTF8Stateful(s, size, errors, ((void *)0));
}

PyObject *PyUnicodeUCS2_DecodeUTF8Stateful(const char *s,
                                        int size,
                                        const char *errors,
                                        int *consumed)
{
    const char *starts = s;
    int n;
    int startinpos;
    int endinpos;
    int outpos;
    const char *e;
    PyUnicodeObject *unicode;
    Py_UNICODE *p;
    const char *errmsg = "";
    PyObject *errorHandler = ((void *)0);
    PyObject *exc = ((void *)0);



    unicode = _PyUnicode_New(size);
    if (!unicode)
        return ((void *)0);
    if (size == 0) {
        if (consumed)
            *consumed = 0;
        return (PyObject *)unicode;
    }


    p = unicode->str;
    e = s + size;

    while (s < e) {
        Py_UCS4 ch = (unsigned char)*s;

        if (ch < 0x80) {
            *p++ = (Py_UNICODE)ch;
            s++;
            continue;
        }

        n = utf8_code_length[ch];

        if (s + n > e) {
            if (consumed)
                break;
            else {
                errmsg = "unexpected end of data";
                startinpos = s-starts;
                endinpos = size;
                goto utf8Error;
            }
        }

        switch (n) {

        case 0:
            errmsg = "unexpected code byte";
            startinpos = s-starts;
            endinpos = startinpos+1;
            goto utf8Error;

        case 1:
            errmsg = "internal error";
            startinpos = s-starts;
            endinpos = startinpos+1;
            goto utf8Error;

        case 2:
            if ((s[1] & 0xc0) != 0x80) {
                errmsg = "invalid data";
                startinpos = s-starts;
                endinpos = startinpos+2;
                goto utf8Error;
            }
            ch = ((s[0] & 0x1f) << 6) + (s[1] & 0x3f);
            if (ch < 0x80) {
                startinpos = s-starts;
                endinpos = startinpos+2;
                errmsg = "illegal encoding";
                goto utf8Error;
            }
            else
                *p++ = (Py_UNICODE)ch;
            break;

        case 3:
            if ((s[1] & 0xc0) != 0x80 ||
                (s[2] & 0xc0) != 0x80) {
                errmsg = "invalid data";
                startinpos = s-starts;
                endinpos = startinpos+3;
                goto utf8Error;
            }
            ch = ((s[0] & 0x0f) << 12) + ((s[1] & 0x3f) << 6) + (s[2] & 0x3f);
            if (ch < 0x0800) {







                errmsg = "illegal encoding";
                startinpos = s-starts;
                endinpos = startinpos+3;
                goto utf8Error;
            }
            else
                *p++ = (Py_UNICODE)ch;
            break;

        case 4:
            if ((s[1] & 0xc0) != 0x80 ||
                (s[2] & 0xc0) != 0x80 ||
                (s[3] & 0xc0) != 0x80) {
                errmsg = "invalid data";
                startinpos = s-starts;
                endinpos = startinpos+4;
                goto utf8Error;
            }
            ch = ((s[0] & 0x7) << 18) + ((s[1] & 0x3f) << 12) +
                 ((s[2] & 0x3f) << 6) + (s[3] & 0x3f);

            if ((ch < 0x10000)

                || (ch > 0x10ffff))

            {
                errmsg = "illegal encoding";
                startinpos = s-starts;
                endinpos = startinpos+4;
                goto utf8Error;
            }






            ch -= 0x10000;


            *p++ = (Py_UNICODE)(0xD800 + (ch >> 10));


            *p++ = (Py_UNICODE)(0xDC00 + (ch & 0x03FF));

            break;

        default:

            errmsg = "unsupported Unicode code range";
            startinpos = s-starts;
            endinpos = startinpos+n;
            goto utf8Error;
        }
        s += n;
        continue;

    utf8Error:
    outpos = p-(((PyUnicodeObject *)(unicode))->str);
    if (unicode_decode_call_errorhandler(
             errors, &errorHandler,
             "utf8", errmsg,
             starts, size, &startinpos, &endinpos, &exc, &s,
             (PyObject **)&unicode, &outpos, &p))
        goto onError;
    }
    if (consumed)
        *consumed = s-starts;


    if (PyUnicodeUCS2_Resize(((PyObject **)(&unicode)), p - unicode->str) < 0)
        goto onError;

    if ((errorHandler) == ((void *)0)) ; else if ( --(errorHandler)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(errorHandler))))->tp_dealloc)((PyObject *)((PyObject *)(errorHandler))));
    if ((exc) == ((void *)0)) ; else if ( --(exc)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(exc))))->tp_dealloc)((PyObject *)((PyObject *)(exc))));
    return (PyObject *)unicode;

onError:
    if ((errorHandler) == ((void *)0)) ; else if ( --(errorHandler)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(errorHandler))))->tp_dealloc)((PyObject *)((PyObject *)(errorHandler))));
    if ((exc) == ((void *)0)) ; else if ( --(exc)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(exc))))->tp_dealloc)((PyObject *)((PyObject *)(exc))));
    if ( --(unicode)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(unicode))))->tp_dealloc)((PyObject *)((PyObject *)(unicode))));
    return ((void *)0);
}






PyObject *
PyUnicodeUCS2_EncodeUTF8(const Py_UNICODE *s,
                     int size,
                     const char *errors)
{


    int i;
    PyObject *v;
    char *p;
    int nallocated;
    int nneeded;
    char stackbuf[300 * 4];

    ((void)0);
    ((void)0);

    if (size <= 300) {




        nallocated = (int)(sizeof(stackbuf));
        v = ((void *)0);
        p = stackbuf;
    }
    else {

        nallocated = size * 4;
        if (nallocated / 4 != size)
            return PyErr_NoMemory();
        v = PyString_FromStringAndSize(((void *)0), nallocated);
        if (v == ((void *)0))
            return ((void *)0);
        p = (((PyStringObject *)(v))->ob_sval);
    }

    for (i = 0; i < size;) {
        Py_UCS4 ch = s[i++];

        if (ch < 0x80)

            *p++ = (char) ch;

        else if (ch < 0x0800) {

            *p++ = (char)(0xc0 | (ch >> 6));
            *p++ = (char)(0x80 | (ch & 0x3f));
        }
        else {

            if (ch < 0x10000) {

                if (0xD800 <= ch && ch <= 0xDBFF && i != size) {
                    Py_UCS4 ch2 = s[i];


                    if (0xDC00 <= ch2 && ch2 <= 0xDFFF) {
                        ch = ((ch - 0xD800) << 10 | (ch2 - 0xDC00)) + 0x10000;
                        i++;
                        goto encodeUCS4;
                    }

                }
                *p++ = (char)(0xe0 | (ch >> 12));
                *p++ = (char)(0x80 | ((ch >> 6) & 0x3f));
                *p++ = (char)(0x80 | (ch & 0x3f));
                continue;
            }
encodeUCS4:

            *p++ = (char)(0xf0 | (ch >> 18));
            *p++ = (char)(0x80 | ((ch >> 12) & 0x3f));
            *p++ = (char)(0x80 | ((ch >> 6) & 0x3f));
            *p++ = (char)(0x80 | (ch & 0x3f));
        }
    }

    if (v == ((void *)0)) {

        nneeded = (int)(p - stackbuf);
        ((void)0);
        v = PyString_FromStringAndSize(stackbuf, nneeded);
    }
    else {

        nneeded = (int)(p - (((PyStringObject *)(v))->ob_sval));
        ((void)0);
        _PyString_Resize(&v, nneeded);
    }
    return v;


}

PyObject *PyUnicodeUCS2_AsUTF8String(PyObject *unicode)
{
    if (!(_PyExt_GetObjType((PyObject *)((unicode))) == (&PyUnicode_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((unicode))), (&PyUnicode_Type)))) {
        PyErr_BadArgument();
        return ((void *)0);
    }
    return PyUnicodeUCS2_EncodeUTF8((((PyUnicodeObject *)(unicode))->str),
                                (((PyUnicodeObject *)(unicode))->length),
                                ((void *)0));
}



PyObject *
PyUnicodeUCS2_DecodeUTF16(const char *s,
                      int size,
                      const char *errors,
                      int *byteorder)
{
    return PyUnicodeUCS2_DecodeUTF16Stateful(s, size, errors, byteorder, ((void *)0));
}

PyObject *
PyUnicodeUCS2_DecodeUTF16Stateful(const char *s,
                              int size,
                              const char *errors,
                              int *byteorder,
                              int *consumed)
{
    const char *starts = s;
    int startinpos;
    int endinpos;
    int outpos;
    PyUnicodeObject *unicode;
    Py_UNICODE *p;
    const unsigned char *q, *e;
    int bo = 0;
    const char *errmsg = "";


    int ihi = 1, ilo = 0;



    PyObject *errorHandler = ((void *)0);
    PyObject *exc = ((void *)0);



    unicode = _PyUnicode_New(size);
    if (!unicode)
        return ((void *)0);
    if (size == 0)
        return (PyObject *)unicode;


    p = unicode->str;
    q = (unsigned char *)s;
    e = q + size;

    if (byteorder)
        bo = *byteorder;





    if (bo == 0) {
        if (size >= 2) {
            const Py_UNICODE bom = (q[ihi] << 8) | q[ilo];

            if (bom == 0xFEFF) {
                q += 2;
                bo = -1;
            }
            else if (bom == 0xFFFE) {
                q += 2;
                bo = 1;
            }
        }
    }

    if (bo == -1) {

        ihi = 1;
        ilo = 0;
    }
    else if (bo == 1) {

        ihi = 0;
        ilo = 1;
    }

    while (q < e) {
        Py_UNICODE ch;

        if (e-q<2) {
            if (consumed)
                break;
            errmsg = "truncated data";
            startinpos = ((const char *)q)-starts;
            endinpos = ((const char *)e)-starts;
            goto utf16Error;


        }
        ch = (q[ihi] << 8) | q[ilo];

        q += 2;

        if (ch < 0xD800 || ch > 0xDFFF) {
            *p++ = ch;
            continue;
        }


        if (q >= e) {
            errmsg = "unexpected end of data";
            startinpos = (((const char *)q)-2)-starts;
            endinpos = ((const char *)e)-starts;
            goto utf16Error;
        }
        if (0xD800 <= ch && ch <= 0xDBFF) {
            Py_UNICODE ch2 = (q[ihi] << 8) | q[ilo];
            q += 2;
            if (0xDC00 <= ch2 && ch2 <= 0xDFFF) {

                *p++ = ch;
                *p++ = ch2;



                continue;
            }
            else {
                errmsg = "illegal UTF-16 surrogate";
                startinpos = (((const char *)q)-4)-starts;
                endinpos = startinpos+2;
                goto utf16Error;
            }

        }
        errmsg = "illegal encoding";
        startinpos = (((const char *)q)-2)-starts;
        endinpos = startinpos+2;


    utf16Error:
        outpos = p-(((PyUnicodeObject *)(unicode))->str);
        if (unicode_decode_call_errorhandler(
                 errors, &errorHandler,
                 "utf16", errmsg,
                 starts, size, &startinpos, &endinpos, &exc, (const char **)&q,
                 (PyObject **)&unicode, &outpos, &p))
            goto onError;
    }

    if (byteorder)
        *byteorder = bo;

    if (consumed)
        *consumed = (const char *)q-starts;


    if (PyUnicodeUCS2_Resize(((PyObject **)(&unicode)), p - unicode->str) < 0)
        goto onError;

    if ((errorHandler) == ((void *)0)) ; else if ( --(errorHandler)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(errorHandler))))->tp_dealloc)((PyObject *)((PyObject *)(errorHandler))));
    if ((exc) == ((void *)0)) ; else if ( --(exc)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(exc))))->tp_dealloc)((PyObject *)((PyObject *)(exc))));
    return (PyObject *)unicode;

onError:
    if ( --(unicode)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(unicode))))->tp_dealloc)((PyObject *)((PyObject *)(unicode))));
    if ((errorHandler) == ((void *)0)) ; else if ( --(errorHandler)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(errorHandler))))->tp_dealloc)((PyObject *)((PyObject *)(errorHandler))));
    if ((exc) == ((void *)0)) ; else if ( --(exc)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(exc))))->tp_dealloc)((PyObject *)((PyObject *)(exc))));
    return ((void *)0);
}

PyObject *
PyUnicodeUCS2_EncodeUTF16(const Py_UNICODE *s,
                      int size,
                      const char *errors,
                      int byteorder)
{
    PyObject *v;
    unsigned char *p;



    const int pairs = 0;



    int ihi = 1, ilo = 0;
    v = PyString_FromStringAndSize(((void *)0),
                  2 * (size + pairs + (byteorder == 0)));
    if (v == ((void *)0))
        return ((void *)0);

    p = (unsigned char *)(((PyStringObject *)(v))->ob_sval);
    if (byteorder == 0)
        do { p[ihi] = ((0xFEFF) >> 8) & 0xff; p[ilo] = (0xFEFF) & 0xff; p += 2; } while(0);
    if (size == 0)
        return v;

    if (byteorder == -1) {

        ihi = 1;
        ilo = 0;
    }
    else if (byteorder == 1) {

        ihi = 0;
        ilo = 1;
    }

    while (size-- > 0) {
        Py_UNICODE ch = *s++;
        Py_UNICODE ch2 = 0;






        do { p[ihi] = ((ch) >> 8) & 0xff; p[ilo] = (ch) & 0xff; p += 2; } while(0);
        if (ch2)
            do { p[ihi] = ((ch2) >> 8) & 0xff; p[ilo] = (ch2) & 0xff; p += 2; } while(0);
    }
    return v;

}

PyObject *PyUnicodeUCS2_AsUTF16String(PyObject *unicode)
{
    if (!(_PyExt_GetObjType((PyObject *)((unicode))) == (&PyUnicode_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((unicode))), (&PyUnicode_Type)))) {
        PyErr_BadArgument();
        return ((void *)0);
    }
    return PyUnicodeUCS2_EncodeUTF16((((PyUnicodeObject *)(unicode))->str),
                                 (((PyUnicodeObject *)(unicode))->length),
                                 ((void *)0),
                                 0);
}



static _PyUnicode_Name_CAPI *ucnhash_CAPI__data __attribute__((section(".discard.data"), used)) = ((void *)0);
extern _PyUnicode_Name_CAPI *ucnhash_CAPI;

PyObject *PyUnicodeUCS2_DecodeUnicodeEscape(const char *s,
                                        int size,
                                        const char *errors)
{
    const char *starts = s;
    int startinpos;
    int endinpos;
    int outpos;
    int i;
    PyUnicodeObject *v;
    Py_UNICODE *p;
    const char *end;
    char* message;
    Py_UCS4 chr = 0xffffffff;
    PyObject *errorHandler = ((void *)0);
    PyObject *exc = ((void *)0);






    v = _PyUnicode_New(size);
    if (v == ((void *)0))
        goto onError;
    if (size == 0)
        return (PyObject *)v;

    p = (((PyUnicodeObject *)(v))->str);
    end = s + size;

    while (s < end) {
        unsigned char c;
        Py_UNICODE x;
        int digits;


        if (*s != '\\') {
            *p++ = (unsigned char) *s++;
            continue;
        }

        startinpos = s-starts;

        s++;
        switch (*s++) {


        case '\n': break;
        case '\\': *p++ = '\\'; break;
        case '\'': *p++ = '\''; break;
        case '\"': *p++ = '\"'; break;
        case 'b': *p++ = '\b'; break;
        case 'f': *p++ = '\014'; break;
        case 't': *p++ = '\t'; break;
        case 'n': *p++ = '\n'; break;
        case 'r': *p++ = '\r'; break;
        case 'v': *p++ = '\013'; break;
        case 'a': *p++ = '\007'; break;


        case '0': case '1': case '2': case '3':
        case '4': case '5': case '6': case '7':
            x = s[-1] - '0';
            if ('0' <= *s && *s <= '7') {
                x = (x<<3) + *s++ - '0';
                if ('0' <= *s && *s <= '7')
                    x = (x<<3) + *s++ - '0';
            }
            *p++ = x;
            break;



        case 'x':
            digits = 2;
            message = "truncated \\xXX escape";
            goto hexescape;


        case 'u':
            digits = 4;
            message = "truncated \\uXXXX escape";
            goto hexescape;


        case 'U':
            digits = 8;
            message = "truncated \\UXXXXXXXX escape";
        hexescape:
            chr = 0;
            outpos = p-(((PyUnicodeObject *)(v))->str);
            if (s+digits>end) {
                endinpos = size;
                if (unicode_decode_call_errorhandler(
                    errors, &errorHandler,
                    "unicodeescape", "end of string in escape sequence",
                    starts, size, &startinpos, &endinpos, &exc, &s,
                    (PyObject **)&v, &outpos, &p))
                    goto onError;
                goto nextByte;
            }
            for (i = 0; i < digits; ++i) {
                c = (unsigned char) s[i];
                if (!((_ctype_+1)[(unsigned)(c)]&(0100|04))) {
                    endinpos = (s+i+1)-starts;
                    if (unicode_decode_call_errorhandler(
                        errors, &errorHandler,
                        "unicodeescape", message,
                        starts, size, &startinpos, &endinpos, &exc, &s,
                        (PyObject **)&v, &outpos, &p))
                        goto onError;
                    goto nextByte;
                }
                chr = (chr<<4) & ~0xF;
                if (c >= '0' && c <= '9')
                    chr += c - '0';
                else if (c >= 'a' && c <= 'f')
                    chr += 10 + c - 'a';
                else
                    chr += 10 + c - 'A';
            }
            s += i;
            if (chr == 0xffffffff && PyErr_Occurred())


                break;
        store:

            if (chr <= 0xffff)

                *p++ = (Py_UNICODE) chr;
            else if (chr <= 0x10ffff) {





                chr -= 0x10000L;
                *p++ = 0xD800 + (Py_UNICODE) (chr >> 10);
                *p++ = 0xDC00 + (Py_UNICODE) (chr & 0x03FF);

            } else {
                endinpos = s-starts;
                outpos = p-(((PyUnicodeObject *)(v))->str);
                if (unicode_decode_call_errorhandler(
                    errors, &errorHandler,
                    "unicodeescape", "illegal Unicode character",
                    starts, size, &startinpos, &endinpos, &exc, &s,
                    (PyObject **)&v, &outpos, &p))
                    goto onError;
            }
            break;


        case 'N':
            message = "malformed \\N character escape";
            if (ucnhash_CAPI == ((void *)0)) {

                PyObject *m, *v;
                m = PyImport_ImportModule("unicodedata");
                if (m == ((void *)0))
                    goto ucnhashError;
                v = PyObject_GetAttrString(m, "ucnhash_CAPI");
                if ( --(m)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(m))))->tp_dealloc)((PyObject *)((PyObject *)(m))));
                if (v == ((void *)0))
                    goto ucnhashError;
                ucnhash_CAPI = PyCObject_AsVoidPtr(v);
                if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
                if (ucnhash_CAPI == ((void *)0))
                    goto ucnhashError;
            }
            if (*s == '{') {
                const char *start = s+1;

                while (*s != '}' && s < end)
                    s++;
                if (s > start && s < end && *s == '}') {

                    message = "unknown Unicode character name";
                    s++;
                    if (ucnhash_CAPI->getcode(start, s-start-1, &chr))
                        goto store;
                }
            }
            endinpos = s-starts;
            outpos = p-(((PyUnicodeObject *)(v))->str);
            if (unicode_decode_call_errorhandler(
                errors, &errorHandler,
                "unicodeescape", message,
                starts, size, &startinpos, &endinpos, &exc, &s,
                (PyObject **)&v, &outpos, &p))
                goto onError;
            break;

        default:
            if (s > end) {
                message = "\\ at end of string";
                s--;
                endinpos = s-starts;
                outpos = p-(((PyUnicodeObject *)(v))->str);
                if (unicode_decode_call_errorhandler(
                    errors, &errorHandler,
                    "unicodeescape", message,
                    starts, size, &startinpos, &endinpos, &exc, &s,
                    (PyObject **)&v, &outpos, &p))
                    goto onError;
            }
            else {
                *p++ = '\\';
                *p++ = (unsigned char)s[-1];
            }
            break;
        }
        nextByte:
        ;
    }
    if (PyUnicodeUCS2_Resize(((PyObject **)(&v)), (int)(p - (((PyUnicodeObject *)(v))->str))) < 0)
        goto onError;
    if ((errorHandler) == ((void *)0)) ; else if ( --(errorHandler)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(errorHandler))))->tp_dealloc)((PyObject *)((PyObject *)(errorHandler))));
    if ((exc) == ((void *)0)) ; else if ( --(exc)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(exc))))->tp_dealloc)((PyObject *)((PyObject *)(exc))));
    return (PyObject *)v;

ucnhashError:
    PyErr_SetString(
        PyExc_UnicodeError,
        "\\N escapes not supported (can't load unicodedata module)"
        );
    if ((errorHandler) == ((void *)0)) ; else if ( --(errorHandler)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(errorHandler))))->tp_dealloc)((PyObject *)((PyObject *)(errorHandler))));
    if ((exc) == ((void *)0)) ; else if ( --(exc)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(exc))))->tp_dealloc)((PyObject *)((PyObject *)(exc))));
    return ((void *)0);

onError:
    if ((v) == ((void *)0)) ; else if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
    if ((errorHandler) == ((void *)0)) ; else if ( --(errorHandler)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(errorHandler))))->tp_dealloc)((PyObject *)((PyObject *)(errorHandler))));
    if ((exc) == ((void *)0)) ; else if ( --(exc)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(exc))))->tp_dealloc)((PyObject *)((PyObject *)(exc))));
    return ((void *)0);
}
static const Py_UNICODE *findchar(const Py_UNICODE *s,
                                  int size,
                                  Py_UNICODE ch);
static
PyObject *unicodeescape_string(const Py_UNICODE *s,
                               int size,
                               int quotes);
static
PyObject *unicodeescape_string__c(const Py_UNICODE *s,
                               int size,
                               int quotes) __attribute__((section(".discard.text")));
static void unicodeescape_string__asm(void) __attribute__((section(".discard.asm")));


static
PyObject *unicodeescape_string__c(const Py_UNICODE *s,
                               int size,
                               int quotes)
{
    PyObject *repr;
    char *p;

    static const char * hexdigit__data __attribute__((section(".discard.data"), used)) = "0123456789abcdef";
    extern const char * hexdigit __asm__("D_00374E60");

    repr = PyString_FromStringAndSize(((void *)0), 2 + 6*size + 1);
    if (repr == ((void *)0))
        return ((void *)0);

    p = (((PyStringObject *)(repr))->ob_sval);

    if (quotes) {
        *p++ = 'u';
        *p++ = (findchar(s, size, '\'') &&
                !findchar(s, size, '"')) ? '"' : '\'';
    }
    while (size-- > 0) {
        Py_UNICODE ch = *s++;


        if (quotes &&
            (ch == (Py_UNICODE) (((PyStringObject *)(repr))->ob_sval)[1] || ch == '\\')) {
            *p++ = '\\';
            *p++ = (char) ch;
            continue;
        }
        else if (ch >= 0xD800 && ch < 0xDC00) {
            Py_UNICODE ch2;
            Py_UCS4 ucs;

            ch2 = *s++;
            size--;
            if (ch2 >= 0xDC00 && ch2 <= 0xDFFF) {
                ucs = (((ch & 0x03FF) << 10) | (ch2 & 0x03FF)) + 0x00010000;
                *p++ = '\\';
                *p++ = 'U';
                *p++ = hexdigit[(ucs >> 28) & 0x0000000F];
                *p++ = hexdigit[(ucs >> 24) & 0x0000000F];
                *p++ = hexdigit[(ucs >> 20) & 0x0000000F];
                *p++ = hexdigit[(ucs >> 16) & 0x0000000F];
                *p++ = hexdigit[(ucs >> 12) & 0x0000000F];
                *p++ = hexdigit[(ucs >> 8) & 0x0000000F];
                *p++ = hexdigit[(ucs >> 4) & 0x0000000F];
                *p++ = hexdigit[ucs & 0x0000000F];
                continue;
            }

            s--;
            size++;
        }


        if (ch >= 256) {
            *p++ = '\\';
            *p++ = 'u';
            *p++ = hexdigit[(ch >> 12) & 0x000F];
            *p++ = hexdigit[(ch >> 8) & 0x000F];
            *p++ = hexdigit[(ch >> 4) & 0x000F];
            *p++ = hexdigit[ch & 0x000F];
        }


        else if (ch == '\t') {
            *p++ = '\\';
            *p++ = 't';
        }
        else if (ch == '\n') {
            *p++ = '\\';
            *p++ = 'n';
        }
        else if (ch == '\r') {
            *p++ = '\\';
            *p++ = 'r';
        }


        else if (ch < ' ' || ch >= 0x7F) {
            *p++ = '\\';
            *p++ = 'x';
            *p++ = hexdigit[(ch >> 4) & 0x000F];
            *p++ = hexdigit[ch & 0x000F];
        }


        else
            *p++ = (char) ch;
    }
    if (quotes)
        *p++ = (((PyStringObject *)(repr))->ob_sval)[1];

    *p = '\0';
    _PyString_Resize(&repr, p - (((PyStringObject *)(repr))->ob_sval));
    return repr;
}
static void unicodeescape_string__asm(void)
{
    __asm__ volatile ("# %0" : : "i"(findchar));
    DEFER_INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Objects/unicodeobject", unicodeescape_string);
}


PyObject *PyUnicodeUCS2_EncodeUnicodeEscape(const Py_UNICODE *s,
                                        int size)
{
    return unicodeescape_string(s, size, 0);
}

PyObject *PyUnicodeUCS2_AsUnicodeEscapeString(PyObject *unicode)
{
    if (!(_PyExt_GetObjType((PyObject *)((unicode))) == (&PyUnicode_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((unicode))), (&PyUnicode_Type)))) {
        PyErr_BadArgument();
        return ((void *)0);
    }
    return PyUnicodeUCS2_EncodeUnicodeEscape((((PyUnicodeObject *)(unicode))->str),
                                         (((PyUnicodeObject *)(unicode))->length));
}



PyObject *PyUnicodeUCS2_DecodeRawUnicodeEscape(const char *s,
                                           int size,
                                           const char *errors)
{
    const char *starts = s;
    int startinpos;
    int endinpos;
    int outpos;
    PyUnicodeObject *v;
    Py_UNICODE *p;
    const char *end;
    const char *bs;
    PyObject *errorHandler = ((void *)0);
    PyObject *exc = ((void *)0);





    v = _PyUnicode_New(size);
    if (v == ((void *)0))
        goto onError;
    if (size == 0)
        return (PyObject *)v;
    p = (((PyUnicodeObject *)(v))->str);
    end = s + size;
    while (s < end) {
        unsigned char c;
        Py_UCS4 x;
        int i;
        int count;


        if (*s != '\\') {
            *p++ = (unsigned char)*s++;
            continue;
        }
        startinpos = s-starts;



        bs = s;
        for (;s < end;) {
            if (*s != '\\')
                break;
            *p++ = (unsigned char)*s++;
        }
        if (((s - bs) & 1) == 0 ||
            s >= end ||
            (*s != 'u' && *s != 'U')) {
            continue;
        }
        p--;
        count = *s=='u' ? 4 : 8;
        s++;


        outpos = p-(((PyUnicodeObject *)(v))->str);
        for (x = 0, i = 0; i < count; ++i, ++s) {
            c = (unsigned char)*s;
            if (!((_ctype_+1)[(unsigned)(c)]&(0100|04))) {
                endinpos = s-starts;
                if (unicode_decode_call_errorhandler(
                    errors, &errorHandler,
                    "rawunicodeescape", "truncated \\uXXXX",
                    starts, size, &startinpos, &endinpos, &exc, &s,
                    (PyObject **)&v, &outpos, &p))
                    goto onError;
                goto nextByte;
            }
            x = (x<<4) & ~0xF;
            if (c >= '0' && c <= '9')
                x += c - '0';
            else if (c >= 'a' && c <= 'f')
                x += 10 + c - 'a';
            else
                x += 10 + c - 'A';
        }

        if (x > 0x10000) {
            if (unicode_decode_call_errorhandler(
                    errors, &errorHandler,
                    "rawunicodeescape", "\\Uxxxxxxxx out of range",
                    starts, size, &startinpos, &endinpos, &exc, &s,
                    (PyObject **)&v, &outpos, &p))
                    goto onError;
        }

        *p++ = x;
        nextByte:
        ;
    }
    if (PyUnicodeUCS2_Resize(((PyObject **)(&v)), (int)(p - (((PyUnicodeObject *)(v))->str))) < 0)
        goto onError;
    if ((errorHandler) == ((void *)0)) ; else if ( --(errorHandler)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(errorHandler))))->tp_dealloc)((PyObject *)((PyObject *)(errorHandler))));
    if ((exc) == ((void *)0)) ; else if ( --(exc)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(exc))))->tp_dealloc)((PyObject *)((PyObject *)(exc))));
    return (PyObject *)v;

 onError:
    if ((v) == ((void *)0)) ; else if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
    if ((errorHandler) == ((void *)0)) ; else if ( --(errorHandler)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(errorHandler))))->tp_dealloc)((PyObject *)((PyObject *)(errorHandler))));
    if ((exc) == ((void *)0)) ; else if ( --(exc)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(exc))))->tp_dealloc)((PyObject *)((PyObject *)(exc))));
    return ((void *)0);
}

PyObject *PyUnicodeUCS2_EncodeRawUnicodeEscape(const Py_UNICODE *s,
                                           int size)
{
    PyObject *repr;
    char *p;
    char *q;

    static const char * hexdigit__data __attribute__((section(".discard.data"), used)) = "0123456789abcdef";
    extern const char * hexdigit __asm__("D_00374E64");




    repr = PyString_FromStringAndSize(((void *)0), 6 * size);

    if (repr == ((void *)0))
        return ((void *)0);
    if (size == 0)
        return repr;

    p = q = (((PyStringObject *)(repr))->ob_sval);
    while (size-- > 0) {
        Py_UNICODE ch = *s++;
        if (ch >= 256) {
            *p++ = '\\';
            *p++ = 'u';
            *p++ = hexdigit[(ch >> 12) & 0xf];
            *p++ = hexdigit[(ch >> 8) & 0xf];
            *p++ = hexdigit[(ch >> 4) & 0xf];
            *p++ = hexdigit[ch & 15];
        }

        else
            *p++ = (char) ch;
    }
    *p = '\0';
    _PyString_Resize(&repr, p - q);
    return repr;
}

PyObject *PyUnicodeUCS2_AsRawUnicodeEscapeString(PyObject *unicode)
{
    if (!(_PyExt_GetObjType((PyObject *)((unicode))) == (&PyUnicode_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((unicode))), (&PyUnicode_Type)))) {
        PyErr_BadArgument();
        return ((void *)0);
    }
    return PyUnicodeUCS2_EncodeRawUnicodeEscape((((PyUnicodeObject *)(unicode))->str),
                                            (((PyUnicodeObject *)(unicode))->length));
}



PyObject *PyUnicodeUCS2_DecodeLatin1(const char *s,
                                 int size,
                                 const char *errors)
{
    PyUnicodeObject *v;
    Py_UNICODE *p;


    if (size == 1) {
        Py_UNICODE r = *(unsigned char*)s;
        return PyUnicodeUCS2_FromUnicode(&r, 1);
    }

    v = _PyUnicode_New(size);
    if (v == ((void *)0))
        goto onError;
    if (size == 0)
        return (PyObject *)v;
    p = (((PyUnicodeObject *)(v))->str);
    while (size-- > 0)
        *p++ = (unsigned char)*s++;
    return (PyObject *)v;

 onError:
    if ((v) == ((void *)0)) ; else if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
    return ((void *)0);
}


static void make_encode_exception(PyObject **exceptionObject,
    const char *encoding,
    const Py_UNICODE *unicode, int size,
    int startpos, int endpos,
    const char *reason)
{
    if (*exceptionObject == ((void *)0)) {
        *exceptionObject = PyUnicodeEncodeError_Create(
            encoding, unicode, size, startpos, endpos, reason);
    }
    else {
        if (PyUnicodeEncodeError_SetStart(*exceptionObject, startpos))
            goto onError;
        if (PyUnicodeEncodeError_SetEnd(*exceptionObject, endpos))
            goto onError;
        if (PyUnicodeEncodeError_SetReason(*exceptionObject, reason))
            goto onError;
        return;
        onError:
        if ( --(*exceptionObject)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(*exceptionObject))))->tp_dealloc)((PyObject *)((PyObject *)(*exceptionObject))));
        *exceptionObject = ((void *)0);
    }
}


static void raise_encode_exception(PyObject **exceptionObject,
    const char *encoding,
    const Py_UNICODE *unicode, int size,
    int startpos, int endpos,
    const char *reason)
{
    make_encode_exception(exceptionObject,
        encoding, unicode, size, startpos, endpos, reason);
    if (*exceptionObject != ((void *)0))
        PyCodec_StrictErrors(*exceptionObject);
}





static PyObject *unicode_encode_call_errorhandler(const char *errors,
    PyObject **errorHandler,
    const char *encoding, const char *reason,
    const Py_UNICODE *unicode, int size, PyObject **exceptionObject,
    int startpos, int endpos,
    int *newpos)
{
    static char * argparse__data __attribute__((section(".discard.data"), used)) = "O!i;encoding error handler must return (unicode, int) tuple";
    extern char * argparse __asm__("D_00374E68");

    PyObject *restuple;
    PyObject *resunicode;

    if (*errorHandler == ((void *)0)) {
        *errorHandler = PyCodec_LookupError(errors);
        if (*errorHandler == ((void *)0))
            return ((void *)0);
    }

    make_encode_exception(exceptionObject,
        encoding, unicode, size, startpos, endpos, reason);
    if (*exceptionObject == ((void *)0))
        return ((void *)0);

    restuple = PyObject_CallFunctionObjArgs(
        *errorHandler, *exceptionObject, ((void *)0));
    if (restuple == ((void *)0))
        return ((void *)0);
    if (!(_PyExt_GetObjType((PyObject *)((restuple))) == (&PyTuple_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((restuple))), (&PyTuple_Type)))) {
        PyErr_Format(PyExc_TypeError, &argparse[4]);
        if ( --(restuple)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(restuple))))->tp_dealloc)((PyObject *)((PyObject *)(restuple))));
        return ((void *)0);
    }
    if (!PyArg_ParseTuple(restuple, argparse, &PyUnicode_Type,
        &resunicode, newpos)) {
        if ( --(restuple)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(restuple))))->tp_dealloc)((PyObject *)((PyObject *)(restuple))));
        return ((void *)0);
    }
    if (*newpos<0)
        *newpos = size+*newpos;
    if (*newpos<0 || *newpos>size) {
        PyErr_Format(PyExc_IndexError, "position %d from error handler out of bounds", *newpos);
        if ( --(restuple)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(restuple))))->tp_dealloc)((PyObject *)((PyObject *)(restuple))));
        return ((void *)0);
    }
    ( (resunicode)->ob_refcnt++);
    if ( --(restuple)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(restuple))))->tp_dealloc)((PyObject *)((PyObject *)(restuple))));
    return resunicode;
}
static PyObject *unicode_encode_ucs1(const Py_UNICODE *p,
                                 int size,
                                 const char *errors,
                                 int limit);
static PyObject *unicode_encode_ucs1__c(const Py_UNICODE *p,
                                 int size,
                                 const char *errors,
                                 int limit) __attribute__((section(".discard.text")));
static void unicode_encode_ucs1__asm(void) __attribute__((section(".discard.asm")));


static PyObject *unicode_encode_ucs1__c(const Py_UNICODE *p,
                                 int size,
                                 const char *errors,
                                 int limit)
{

    PyObject *res;

    const Py_UNICODE *startp = p;
    const Py_UNICODE *endp = p + size;



    char *str;

    int respos = 0;
    int ressize;
    char *encoding = (limit == 256) ? "latin-1" : "ascii";
    char *reason = (limit == 256) ? "ordinal not in range(256)" : "ordinal not in range(128)";
    PyObject *errorHandler = ((void *)0);
    PyObject *exc = ((void *)0);


    int known_errorHandler = -1;



    res = PyString_FromStringAndSize(((void *)0), size);
    if (res == ((void *)0))
        goto onError;
    if (size == 0)
        return res;
    str = (((PyStringObject *)(res))->ob_sval);
    ressize = size;

    while (p<endp) {
        Py_UNICODE c = *p;


        if (c<limit) {

            *str++ = (char)c;
            ++p;
        }
        else {
            int unicodepos = p-startp;
            int requiredsize;
            PyObject *repunicode;
            int repsize;
            int newpos;
            int respos;
            Py_UNICODE *uni2;

            const Py_UNICODE *collstart = p;
            const Py_UNICODE *collend = p;

            while ((collend < endp) && ((*collend)>=limit))
                ++collend;

            if (known_errorHandler==-1) {
                if ((errors==((void *)0)) || (!strcmp(errors, "strict")))
                    known_errorHandler = 1;
                else if (!strcmp(errors, "replace"))
                    known_errorHandler = 2;
                else if (!strcmp(errors, "ignore"))
                    known_errorHandler = 3;
                else if (!strcmp(errors, "xmlcharrefreplace"))
                    known_errorHandler = 4;
                else
                    known_errorHandler = 0;
            }
            switch (known_errorHandler) {
                case 1:
                    raise_encode_exception(&exc, encoding, startp, size, collstart-startp, collend-startp, reason);
                    goto onError;
                case 2:
                    while (collstart++<collend)
                        *str++ = '?';
                case 3:
                    p = collend;
                    break;
                case 4:
                    respos = str-(((PyStringObject *)(res))->ob_sval);

                    for (p = collstart, repsize = 0; p < collend; ++p) {
                        if (*p<10)
                            repsize += 2+1+1;
                        else if (*p<100)
                            repsize += 2+2+1;
                        else if (*p<1000)
                            repsize += 2+3+1;
                        else if (*p<10000)
                            repsize += 2+4+1;

                        else
                            repsize += 2+5+1;
                    }
                    requiredsize = respos+repsize+(endp-collend);
                    if (requiredsize > ressize) {
                        if (requiredsize<2*ressize)
                            requiredsize = 2*ressize;
                        if (_PyString_Resize(&res, requiredsize))
                            goto onError;
                        str = (((PyStringObject *)(res))->ob_sval) + respos;
                        ressize = requiredsize;
                    }

                    for (p = collstart; p < collend; ++p) {
                        str += sprintf(str, "&#%d;", (int)*p);
                    }
                    p = collend;
                    break;
                default:
                    repunicode = unicode_encode_call_errorhandler(errors, &errorHandler,
                        encoding, reason, startp, size, &exc,
                        collstart-startp, collend-startp, &newpos);
                    if (repunicode == ((void *)0))
                        goto onError;



                    respos = str-(((PyStringObject *)(res))->ob_sval);
                    repsize = (((PyUnicodeObject *)(repunicode))->length);
                    requiredsize = respos+repsize+(endp-collend);
                    if (requiredsize > ressize) {
                        if (requiredsize<2*ressize)
                            requiredsize = 2*ressize;
                        if (_PyString_Resize(&res, requiredsize)) {
                            if ( --(repunicode)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(repunicode))))->tp_dealloc)((PyObject *)((PyObject *)(repunicode))));
                            goto onError;
                        }
                        str = (((PyStringObject *)(res))->ob_sval) + respos;
                        ressize = requiredsize;
                    }


                    for (uni2 = (((PyUnicodeObject *)(repunicode))->str);repsize-->0; ++uni2, ++str) {
                        c = *uni2;
                        if (c >= limit) {
                            raise_encode_exception(&exc, encoding, startp, size,
                                unicodepos, unicodepos+1, reason);
                            if ( --(repunicode)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(repunicode))))->tp_dealloc)((PyObject *)((PyObject *)(repunicode))));
                            goto onError;
                        }
                        *str = (char)c;
                    }
                    p = startp + newpos;
                    if ( --(repunicode)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(repunicode))))->tp_dealloc)((PyObject *)((PyObject *)(repunicode))));
            }
        }
    }

    respos = str-(((PyStringObject *)(res))->ob_sval);
    if (respos<ressize)

        _PyString_Resize(&res, respos);
    if ((errorHandler) == ((void *)0)) ; else if ( --(errorHandler)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(errorHandler))))->tp_dealloc)((PyObject *)((PyObject *)(errorHandler))));
    if ((exc) == ((void *)0)) ; else if ( --(exc)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(exc))))->tp_dealloc)((PyObject *)((PyObject *)(exc))));
    return res;

    onError:
    if ((res) == ((void *)0)) ; else if ( --(res)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(res))))->tp_dealloc)((PyObject *)((PyObject *)(res))));
    if ((errorHandler) == ((void *)0)) ; else if ( --(errorHandler)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(errorHandler))))->tp_dealloc)((PyObject *)((PyObject *)(errorHandler))));
    if ((exc) == ((void *)0)) ; else if ( --(exc)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(exc))))->tp_dealloc)((PyObject *)((PyObject *)(exc))));
    return ((void *)0);
}
static void unicode_encode_ucs1__asm(void)
{
    __asm__ volatile ("# %0" : : "i"(unicode_encode_call_errorhandler));
    DEFER_INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Objects/unicodeobject", unicode_encode_ucs1);
}


PyObject *PyUnicodeUCS2_EncodeLatin1(const Py_UNICODE *p,
                                 int size,
                                 const char *errors)
{
    return unicode_encode_ucs1(p, size, errors, 256);
}

PyObject *PyUnicodeUCS2_AsLatin1String(PyObject *unicode)
{
    if (!(_PyExt_GetObjType((PyObject *)((unicode))) == (&PyUnicode_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((unicode))), (&PyUnicode_Type)))) {
        PyErr_BadArgument();
        return ((void *)0);
    }
    return PyUnicodeUCS2_EncodeLatin1((((PyUnicodeObject *)(unicode))->str),
                                  (((PyUnicodeObject *)(unicode))->length),
                                  ((void *)0));
}



PyObject *PyUnicodeUCS2_DecodeASCII(const char *s,
                                int size,
                                const char *errors)
{
    const char *starts = s;
    PyUnicodeObject *v;
    Py_UNICODE *p;
    int startinpos;
    int endinpos;
    int outpos;
    const char *e;
    PyObject *errorHandler = ((void *)0);
    PyObject *exc = ((void *)0);


    if (size == 1 && *(unsigned char*)s < 128) {
        Py_UNICODE r = *(unsigned char*)s;
        return PyUnicodeUCS2_FromUnicode(&r, 1);
    }

    v = _PyUnicode_New(size);
    if (v == ((void *)0))
        goto onError;
    if (size == 0)
        return (PyObject *)v;
    p = (((PyUnicodeObject *)(v))->str);
    e = s + size;
    while (s < e) {
        register unsigned char c = (unsigned char)*s;
        if (c < 128) {
            *p++ = c;
            ++s;
        }
        else {
            startinpos = s-starts;
            endinpos = startinpos + 1;
            outpos = p - (Py_UNICODE *)(((PyUnicodeObject *)(v))->str);
            if (unicode_decode_call_errorhandler(
                 errors, &errorHandler,
                 "ascii", "ordinal not in range(128)",
                 starts, size, &startinpos, &endinpos, &exc, &s,
                 (PyObject **)&v, &outpos, &p))
                goto onError;
        }
    }
    if (p - (((PyUnicodeObject *)(v))->str) < (((PyStringObject *)(v))->ob_size))
        if (PyUnicodeUCS2_Resize(((PyObject **)(&v)), (int)(p - (((PyUnicodeObject *)(v))->str))) < 0)
            goto onError;
    if ((errorHandler) == ((void *)0)) ; else if ( --(errorHandler)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(errorHandler))))->tp_dealloc)((PyObject *)((PyObject *)(errorHandler))));
    if ((exc) == ((void *)0)) ; else if ( --(exc)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(exc))))->tp_dealloc)((PyObject *)((PyObject *)(exc))));
    return (PyObject *)v;

 onError:
    if ((v) == ((void *)0)) ; else if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
    if ((errorHandler) == ((void *)0)) ; else if ( --(errorHandler)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(errorHandler))))->tp_dealloc)((PyObject *)((PyObject *)(errorHandler))));
    if ((exc) == ((void *)0)) ; else if ( --(exc)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(exc))))->tp_dealloc)((PyObject *)((PyObject *)(exc))));
    return ((void *)0);
}

PyObject *PyUnicodeUCS2_EncodeASCII(const Py_UNICODE *p,
                                int size,
                                const char *errors)
{
    return unicode_encode_ucs1(p, size, errors, 128);
}

PyObject *PyUnicodeUCS2_AsASCIIString(PyObject *unicode)
{
    if (!(_PyExt_GetObjType((PyObject *)((unicode))) == (&PyUnicode_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((unicode))), (&PyUnicode_Type)))) {
        PyErr_BadArgument();
        return ((void *)0);
    }
    return PyUnicodeUCS2_EncodeASCII((((PyUnicodeObject *)(unicode))->str),
                                 (((PyUnicodeObject *)(unicode))->length),
                                 ((void *)0));
}
PyObject *PyUnicodeUCS2_DecodeCharmap(const char *s,
                                  int size,
                                  PyObject *mapping,
                                  const char *errors)
{
    const char *starts = s;
    int startinpos;
    int endinpos;
    int outpos;
    const char *e;
    PyUnicodeObject *v;
    Py_UNICODE *p;
    int extrachars = 0;
    PyObject *errorHandler = ((void *)0);
    PyObject *exc = ((void *)0);


    if (mapping == ((void *)0))
        return PyUnicodeUCS2_DecodeLatin1(s, size, errors);

    v = _PyUnicode_New(size);
    if (v == ((void *)0))
        goto onError;
    if (size == 0)
        return (PyObject *)v;
    p = (((PyUnicodeObject *)(v))->str);
    e = s + size;
    while (s < e) {
        unsigned char ch = *s;
        PyObject *w, *x;


        w = PyInt_FromLong((long)ch);
        if (w == ((void *)0))
            goto onError;
        x = PyObject_GetItem(mapping, w);
        if ( --(w)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(w))))->tp_dealloc)((PyObject *)((PyObject *)(w))));
        if (x == ((void *)0)) {
            if (PyErr_ExceptionMatches(PyExc_LookupError)) {

                PyErr_Clear();
                x = (&_Py_NoneStruct);
                ( (x)->ob_refcnt++);
            } else
                goto onError;
        }


        if ((_PyExt_GetObjType((PyObject *)((x))) == (&PyInt_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((x))), (&PyInt_Type)))) {
            long value = (((PyIntObject *)(x))->ob_ival);
            if (value < 0 || value > 65535) {
                PyErr_SetString(PyExc_TypeError,
                                "character mapping must be in range(65536)");
                if ( --(x)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(x))))->tp_dealloc)((PyObject *)((PyObject *)(x))));
                goto onError;
            }
            *p++ = (Py_UNICODE)value;
        }
        else if (x == (&_Py_NoneStruct)) {

            outpos = p-(((PyUnicodeObject *)(v))->str);
            startinpos = s-starts;
            endinpos = startinpos+1;
            if (unicode_decode_call_errorhandler(
                 errors, &errorHandler,
                 "charmap", "character maps to <undefined>",
                 starts, size, &startinpos, &endinpos, &exc, &s,
                 (PyObject **)&v, &outpos, &p)) {
                if ( --(x)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(x))))->tp_dealloc)((PyObject *)((PyObject *)(x))));
                goto onError;
            }
            continue;
        }
        else if ((_PyExt_GetObjType((PyObject *)((x))) == (&PyUnicode_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((x))), (&PyUnicode_Type)))) {
            int targetsize = (((PyUnicodeObject *)(x))->length);

            if (targetsize == 1)

                *p++ = *(((PyUnicodeObject *)(x))->str);

            else if (targetsize > 1) {

                if (targetsize > extrachars) {

                    int oldpos = (int)(p - (((PyUnicodeObject *)(v))->str));
                    int needed = (targetsize - extrachars) + (targetsize << 2);

                    extrachars += needed;
                    if (PyUnicodeUCS2_Resize(((PyObject **)(&v)), (((PyUnicodeObject *)(v))->length) + needed) < 0) {

                        if ( --(x)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(x))))->tp_dealloc)((PyObject *)((PyObject *)(x))));
                        goto onError;
                    }
                    p = (((PyUnicodeObject *)(v))->str) + oldpos;
                }
                (memcpy((p), ((((PyUnicodeObject *)(x))->str)), (targetsize)*sizeof(Py_UNICODE)));


                p += targetsize;
                extrachars -= targetsize;
            }

        }
        else {

            PyErr_SetString(PyExc_TypeError,
                  "character mapping must return integer, None or unicode");
            if ( --(x)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(x))))->tp_dealloc)((PyObject *)((PyObject *)(x))));
            goto onError;
        }
        if ( --(x)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(x))))->tp_dealloc)((PyObject *)((PyObject *)(x))));
        ++s;
    }
    if (p - (((PyUnicodeObject *)(v))->str) < (((PyUnicodeObject *)(v))->length))
        if (PyUnicodeUCS2_Resize(((PyObject **)(&v)), (int)(p - (((PyUnicodeObject *)(v))->str))) < 0)
            goto onError;
    if ((errorHandler) == ((void *)0)) ; else if ( --(errorHandler)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(errorHandler))))->tp_dealloc)((PyObject *)((PyObject *)(errorHandler))));
    if ((exc) == ((void *)0)) ; else if ( --(exc)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(exc))))->tp_dealloc)((PyObject *)((PyObject *)(exc))));
    return (PyObject *)v;

 onError:
    if ((errorHandler) == ((void *)0)) ; else if ( --(errorHandler)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(errorHandler))))->tp_dealloc)((PyObject *)((PyObject *)(errorHandler))));
    if ((exc) == ((void *)0)) ; else if ( --(exc)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(exc))))->tp_dealloc)((PyObject *)((PyObject *)(exc))));
    if ((v) == ((void *)0)) ; else if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
    return ((void *)0);
}




static PyObject *charmapencode_lookup(Py_UNICODE c, PyObject *mapping)
{
    PyObject *w = PyInt_FromLong((long)c);
    PyObject *x;

    if (w == ((void *)0))
         return ((void *)0);
    x = PyObject_GetItem(mapping, w);
    if ( --(w)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(w))))->tp_dealloc)((PyObject *)((PyObject *)(w))));
    if (x == ((void *)0)) {
        if (PyErr_ExceptionMatches(PyExc_LookupError)) {

            PyErr_Clear();
            x = (&_Py_NoneStruct);
            ( (x)->ob_refcnt++);
            return x;
        } else
            return ((void *)0);
    }
    else if (x == (&_Py_NoneStruct))
        return x;
    else if ((_PyExt_GetObjType((PyObject *)((x))) == (&PyInt_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((x))), (&PyInt_Type)))) {
        long value = (((PyIntObject *)(x))->ob_ival);
        if (value < 0 || value > 255) {
            PyErr_SetString(PyExc_TypeError,
                             "character mapping must be in range(256)");
            if ( --(x)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(x))))->tp_dealloc)((PyObject *)((PyObject *)(x))));
            return ((void *)0);
        }
        return x;
    }
    else if ((_PyExt_GetObjType((PyObject *)((x))) == (&PyString_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((x))), (&PyString_Type))))
        return x;
    else {

        PyErr_SetString(PyExc_TypeError,
              "character mapping must return integer, None or str");
        if ( --(x)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(x))))->tp_dealloc)((PyObject *)((PyObject *)(x))));
        return ((void *)0);
    }
}







static
PyObject *charmapencode_output(Py_UNICODE c, PyObject *mapping,
    PyObject **outobj, int *outpos)
{
    PyObject *rep = charmapencode_lookup(c, mapping);

    if (rep==((void *)0))
        return ((void *)0);
    else if (rep==(&_Py_NoneStruct))
        return rep;
    else {
        char *outstart = (((PyStringObject *)(*outobj))->ob_sval);
        int outsize = (((PyStringObject *)(*outobj))->ob_size);
        if ((_PyExt_GetObjType((PyObject *)((rep))) == (&PyInt_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((rep))), (&PyInt_Type)))) {
            int requiredsize = *outpos+1;
            if (outsize<requiredsize) {

                if (requiredsize < 2*outsize)
                    requiredsize = 2*outsize;
                if (_PyString_Resize(outobj, requiredsize)) {
                    if ( --(rep)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(rep))))->tp_dealloc)((PyObject *)((PyObject *)(rep))));
                    return ((void *)0);
                }
                outstart = (((PyStringObject *)(*outobj))->ob_sval);
            }
            outstart[(*outpos)++] = (char)(((PyIntObject *)(rep))->ob_ival);
        }
        else {
            const char *repchars = (((PyStringObject *)(rep))->ob_sval);
            int repsize = (((PyStringObject *)(rep))->ob_size);
            int requiredsize = *outpos+repsize;
            if (outsize<requiredsize) {

                if (requiredsize < 2*outsize)
                    requiredsize = 2*outsize;
                if (_PyString_Resize(outobj, requiredsize)) {
                    if ( --(rep)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(rep))))->tp_dealloc)((PyObject *)((PyObject *)(rep))));
                    return ((void *)0);
                }
                outstart = (((PyStringObject *)(*outobj))->ob_sval);
            }
            memcpy(outstart + *outpos, repchars, repsize);
            *outpos += repsize;
        }
    }
    return rep;
}



static
int charmap_encoding_error(
    const Py_UNICODE *p, int size, int *inpos, PyObject *mapping,
    PyObject **exceptionObject,
    int *known_errorHandler, PyObject **errorHandler, const char *errors,
    PyObject **res, int *respos)
{
    PyObject *repunicode = ((void *)0);
    int repsize;
    int newpos;
    Py_UNICODE *uni2;

    int collstartpos = *inpos;
    int collendpos = *inpos+1;
    int collpos;
    char *encoding = "charmap";
    char *reason = "character maps to <undefined>";

    PyObject *x;

    while (collendpos < size) {
        x = charmapencode_lookup(p[collendpos], mapping);
        if (x==((void *)0))
            return -1;
        else if (x!=(&_Py_NoneStruct)) {
            if ( --(x)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(x))))->tp_dealloc)((PyObject *)((PyObject *)(x))));
            break;
        }
        if ( --(x)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(x))))->tp_dealloc)((PyObject *)((PyObject *)(x))));
        ++collendpos;
    }


    if (*known_errorHandler==-1) {
        if ((errors==((void *)0)) || (!strcmp(errors, "strict")))
            *known_errorHandler = 1;
        else if (!strcmp(errors, "replace"))
            *known_errorHandler = 2;
        else if (!strcmp(errors, "ignore"))
            *known_errorHandler = 3;
        else if (!strcmp(errors, "xmlcharrefreplace"))
            *known_errorHandler = 4;
        else
            *known_errorHandler = 0;
    }
    switch (*known_errorHandler) {
        case 1:
            raise_encode_exception(exceptionObject, encoding, p, size, collstartpos, collendpos, reason);
            return -1;
        case 2:
            for (collpos = collstartpos; collpos<collendpos; ++collpos) {
                x = charmapencode_output('?', mapping, res, respos);
                if (x==((void *)0)) {
                    return -1;
                }
                else if (x==(&_Py_NoneStruct)) {
                    if ( --(x)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(x))))->tp_dealloc)((PyObject *)((PyObject *)(x))));
                    raise_encode_exception(exceptionObject, encoding, p, size, collstartpos, collendpos, reason);
                    return -1;
                }
                if ( --(x)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(x))))->tp_dealloc)((PyObject *)((PyObject *)(x))));
            }

        case 3:
            *inpos = collendpos;
            break;
        case 4:

            for (collpos = collstartpos; collpos < collendpos; ++collpos) {
                char buffer[2+29+1+1];
                char *cp;
                sprintf(buffer, "&#%d;", (int)p[collpos]);
                for (cp = buffer; *cp; ++cp) {
                    x = charmapencode_output(*cp, mapping, res, respos);
                    if (x==((void *)0))
                        return -1;
                    else if (x==(&_Py_NoneStruct)) {
                        if ( --(x)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(x))))->tp_dealloc)((PyObject *)((PyObject *)(x))));
                        raise_encode_exception(exceptionObject, encoding, p, size, collstartpos, collendpos, reason);
                        return -1;
                    }
                    if ( --(x)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(x))))->tp_dealloc)((PyObject *)((PyObject *)(x))));
                }
            }
            *inpos = collendpos;
            break;
        default:
            repunicode = unicode_encode_call_errorhandler(errors, errorHandler,
                encoding, reason, p, size, exceptionObject,
                collstartpos, collendpos, &newpos);
            if (repunicode == ((void *)0))
                return -1;

            repsize = (((PyUnicodeObject *)(repunicode))->length);
            for (uni2 = (((PyUnicodeObject *)(repunicode))->str); repsize-->0; ++uni2) {
                x = charmapencode_output(*uni2, mapping, res, respos);
                if (x==((void *)0)) {
                    if ( --(repunicode)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(repunicode))))->tp_dealloc)((PyObject *)((PyObject *)(repunicode))));
                    return -1;
                }
                else if (x==(&_Py_NoneStruct)) {
                    if ( --(repunicode)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(repunicode))))->tp_dealloc)((PyObject *)((PyObject *)(repunicode))));
                    if ( --(x)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(x))))->tp_dealloc)((PyObject *)((PyObject *)(x))));
                    raise_encode_exception(exceptionObject, encoding, p, size, collstartpos, collendpos, reason);
                    return -1;
                }
                if ( --(x)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(x))))->tp_dealloc)((PyObject *)((PyObject *)(x))));
            }
            *inpos = newpos;
            if ( --(repunicode)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(repunicode))))->tp_dealloc)((PyObject *)((PyObject *)(repunicode))));
    }
    return 0;
}

PyObject *PyUnicodeUCS2_EncodeCharmap(const Py_UNICODE *p,
                                  int size,
                                  PyObject *mapping,
                                  const char *errors)
{

    PyObject *res = ((void *)0);

    int inpos = 0;

    int respos = 0;
    PyObject *errorHandler = ((void *)0);
    PyObject *exc = ((void *)0);



    int known_errorHandler = -1;


    if (mapping == ((void *)0))
        return PyUnicodeUCS2_EncodeLatin1(p, size, errors);



    res = PyString_FromStringAndSize(((void *)0), size);
    if (res == ((void *)0))
        goto onError;
    if (size == 0)
        return res;

    while (inpos<size) {

        PyObject *x = charmapencode_output(p[inpos], mapping, &res, &respos);
        if (x==((void *)0))
            goto onError;
        if (x==(&_Py_NoneStruct)) {
            if (charmap_encoding_error(p, size, &inpos, mapping,
                &exc,
                &known_errorHandler, &errorHandler, errors,
                &res, &respos)) {
                if ( --(x)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(x))))->tp_dealloc)((PyObject *)((PyObject *)(x))));
                goto onError;
            }
        }
        else

            ++inpos;
        if ( --(x)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(x))))->tp_dealloc)((PyObject *)((PyObject *)(x))));
    }


    if (respos<(((PyStringObject *)(res))->ob_size)) {
        if (_PyString_Resize(&res, respos))
            goto onError;
    }
    if ((exc) == ((void *)0)) ; else if ( --(exc)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(exc))))->tp_dealloc)((PyObject *)((PyObject *)(exc))));
    if ((errorHandler) == ((void *)0)) ; else if ( --(errorHandler)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(errorHandler))))->tp_dealloc)((PyObject *)((PyObject *)(errorHandler))));
    return res;

    onError:
    if ((res) == ((void *)0)) ; else if ( --(res)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(res))))->tp_dealloc)((PyObject *)((PyObject *)(res))));
    if ((exc) == ((void *)0)) ; else if ( --(exc)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(exc))))->tp_dealloc)((PyObject *)((PyObject *)(exc))));
    if ((errorHandler) == ((void *)0)) ; else if ( --(errorHandler)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(errorHandler))))->tp_dealloc)((PyObject *)((PyObject *)(errorHandler))));
    return ((void *)0);
}

PyObject *PyUnicodeUCS2_AsCharmapString(PyObject *unicode,
                                    PyObject *mapping)
{
    if (!(_PyExt_GetObjType((PyObject *)((unicode))) == (&PyUnicode_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((unicode))), (&PyUnicode_Type))) || mapping == ((void *)0)) {
        PyErr_BadArgument();
        return ((void *)0);
    }
    return PyUnicodeUCS2_EncodeCharmap((((PyUnicodeObject *)(unicode))->str),
                                   (((PyUnicodeObject *)(unicode))->length),
                                   mapping,
                                   ((void *)0));
}


static void make_translate_exception(PyObject **exceptionObject,
    const Py_UNICODE *unicode, int size,
    int startpos, int endpos,
    const char *reason)
{
    if (*exceptionObject == ((void *)0)) {
        *exceptionObject = PyUnicodeTranslateError_Create(
            unicode, size, startpos, endpos, reason);
    }
    else {
        if (PyUnicodeTranslateError_SetStart(*exceptionObject, startpos))
            goto onError;
        if (PyUnicodeTranslateError_SetEnd(*exceptionObject, endpos))
            goto onError;
        if (PyUnicodeTranslateError_SetReason(*exceptionObject, reason))
            goto onError;
        return;
        onError:
        if ( --(*exceptionObject)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(*exceptionObject))))->tp_dealloc)((PyObject *)((PyObject *)(*exceptionObject))));
        *exceptionObject = ((void *)0);
    }
}


static void raise_translate_exception(PyObject **exceptionObject,
    const Py_UNICODE *unicode, int size,
    int startpos, int endpos,
    const char *reason)
{
    make_translate_exception(exceptionObject,
        unicode, size, startpos, endpos, reason);
    if (*exceptionObject != ((void *)0))
        PyCodec_StrictErrors(*exceptionObject);
}





static PyObject *unicode_translate_call_errorhandler(const char *errors,
    PyObject **errorHandler,
    const char *reason,
    const Py_UNICODE *unicode, int size, PyObject **exceptionObject,
    int startpos, int endpos,
    int *newpos)
{
    static char * argparse__data __attribute__((section(".discard.data"), used)) = "O!i;translating error handler must return (unicode, int) tuple";
    extern char * argparse __asm__("D_00374E6C");

    PyObject *restuple;
    PyObject *resunicode;

    if (*errorHandler == ((void *)0)) {
        *errorHandler = PyCodec_LookupError(errors);
        if (*errorHandler == ((void *)0))
            return ((void *)0);
    }

    make_translate_exception(exceptionObject,
        unicode, size, startpos, endpos, reason);
    if (*exceptionObject == ((void *)0))
        return ((void *)0);

    restuple = PyObject_CallFunctionObjArgs(
        *errorHandler, *exceptionObject, ((void *)0));
    if (restuple == ((void *)0))
        return ((void *)0);
    if (!(_PyExt_GetObjType((PyObject *)((restuple))) == (&PyTuple_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((restuple))), (&PyTuple_Type)))) {
        PyErr_Format(PyExc_TypeError, &argparse[4]);
        if ( --(restuple)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(restuple))))->tp_dealloc)((PyObject *)((PyObject *)(restuple))));
        return ((void *)0);
    }
    if (!PyArg_ParseTuple(restuple, argparse, &PyUnicode_Type,
        &resunicode, newpos)) {
        if ( --(restuple)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(restuple))))->tp_dealloc)((PyObject *)((PyObject *)(restuple))));
        return ((void *)0);
    }
    if (*newpos<0)
        *newpos = size+*newpos;
    if (*newpos<0 || *newpos>size) {
        PyErr_Format(PyExc_IndexError, "position %d from error handler out of bounds", *newpos);
        if ( --(restuple)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(restuple))))->tp_dealloc)((PyObject *)((PyObject *)(restuple))));
        return ((void *)0);
    }
    ( (resunicode)->ob_refcnt++);
    if ( --(restuple)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(restuple))))->tp_dealloc)((PyObject *)((PyObject *)(restuple))));
    return resunicode;
}




static
int charmaptranslate_lookup(Py_UNICODE c, PyObject *mapping, PyObject **result)
{
    PyObject *w = PyInt_FromLong((long)c);
    PyObject *x;

    if (w == ((void *)0))
         return -1;
    x = PyObject_GetItem(mapping, w);
    if ( --(w)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(w))))->tp_dealloc)((PyObject *)((PyObject *)(w))));
    if (x == ((void *)0)) {
        if (PyErr_ExceptionMatches(PyExc_LookupError)) {

            PyErr_Clear();
            *result = ((void *)0);
            return 0;
        } else
            return -1;
    }
    else if (x == (&_Py_NoneStruct)) {
        *result = x;
        return 0;
    }
    else if ((_PyExt_GetObjType((PyObject *)((x))) == (&PyInt_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((x))), (&PyInt_Type)))) {
        long value = (((PyIntObject *)(x))->ob_ival);
        long max = PyUnicodeUCS2_GetMax();
        if (value < 0 || value > max) {
            PyErr_Format(PyExc_TypeError,
                             "character mapping must be in range(0x%lx)", max+1);
            if ( --(x)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(x))))->tp_dealloc)((PyObject *)((PyObject *)(x))));
            return -1;
        }
        *result = x;
        return 0;
    }
    else if ((_PyExt_GetObjType((PyObject *)((x))) == (&PyUnicode_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((x))), (&PyUnicode_Type)))) {
        *result = x;
        return 0;
    }
    else {

        PyErr_SetString(PyExc_TypeError,
              "character mapping must return integer, None or unicode");
        if ( --(x)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(x))))->tp_dealloc)((PyObject *)((PyObject *)(x))));
        return -1;
    }
}



static
int charmaptranslate_makespace(PyObject **outobj, Py_UNICODE **outp,
    int requiredsize)
{
    int oldsize = (((PyUnicodeObject *)(*outobj))->length);
    if (requiredsize > oldsize) {

        int outpos = *outp-(((PyUnicodeObject *)(*outobj))->str);

        if (requiredsize < 2 * oldsize)
            requiredsize = 2 * oldsize;
        if (PyUnicodeUCS2_Resize(((PyObject **)(outobj)), requiredsize) < 0)
            return -1;
        *outp = (((PyUnicodeObject *)(*outobj))->str) + outpos;
    }
    return 0;
}






static
int charmaptranslate_output(const Py_UNICODE *startinp, const Py_UNICODE *curinp,
    int insize, PyObject *mapping, PyObject **outobj, Py_UNICODE **outp,
    PyObject **res)
{
    if (charmaptranslate_lookup(*curinp, mapping, res))
        return -1;
    if (*res==((void *)0)) {

        *(*outp)++ = *curinp;
    }
    else if (*res==(&_Py_NoneStruct))
        ;
    else if ((_PyExt_GetObjType((PyObject *)((*res))) == (&PyInt_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((*res))), (&PyInt_Type)))) {

        *(*outp)++ = (Py_UNICODE)(((PyIntObject *)(*res))->ob_ival);
    }
    else if ((_PyExt_GetObjType((PyObject *)((*res))) == (&PyUnicode_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((*res))), (&PyUnicode_Type)))) {
        int repsize = (((PyUnicodeObject *)(*res))->length);
        if (repsize==1) {

            *(*outp)++ = *(((PyUnicodeObject *)(*res))->str);
        }
        else if (repsize!=0) {

            int requiredsize = (*outp-(((PyUnicodeObject *)(*outobj))->str)) +
                (insize - (curinp-startinp)) +
                repsize - 1;
            if (charmaptranslate_makespace(outobj, outp, requiredsize))
                return -1;
            memcpy(*outp, (((PyUnicodeObject *)(*res))->str), sizeof(Py_UNICODE)*repsize);
            *outp += repsize;
        }
    }
    else
        return -1;
    return 0;
}

PyObject *PyUnicodeUCS2_TranslateCharmap(const Py_UNICODE *p,
                                     int size,
                                     PyObject *mapping,
                                     const char *errors)
{

    PyObject *res = ((void *)0);

    const Py_UNICODE *startp = p;
    const Py_UNICODE *endp = p + size;

    Py_UNICODE *str;

    int respos = 0;
    char *reason = "character maps to <undefined>";
    PyObject *errorHandler = ((void *)0);
    PyObject *exc = ((void *)0);



    int known_errorHandler = -1;

    if (mapping == ((void *)0)) {
        PyErr_BadArgument();
        return ((void *)0);
    }



    res = PyUnicodeUCS2_FromUnicode(((void *)0), size);
    if (res == ((void *)0))
        goto onError;
    if (size == 0)
        return res;
    str = (((PyUnicodeObject *)(res))->str);

    while (p<endp) {

        PyObject *x = ((void *)0);
        if (charmaptranslate_output(startp, p, size, mapping, &res, &str, &x)) {
            if ((x) == ((void *)0)) ; else if ( --(x)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(x))))->tp_dealloc)((PyObject *)((PyObject *)(x))));
            goto onError;
        }
        if ((x) == ((void *)0)) ; else if ( --(x)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(x))))->tp_dealloc)((PyObject *)((PyObject *)(x))));
        if (x!=(&_Py_NoneStruct))
            ++p;
        else {
            PyObject *repunicode = ((void *)0);
            int repsize;
            int newpos;
            Py_UNICODE *uni2;

            const Py_UNICODE *collstart = p;
            const Py_UNICODE *collend = p+1;
            const Py_UNICODE *coll;


            while (collend < endp) {
                if (charmaptranslate_lookup(*collend, mapping, &x))
                    goto onError;
                if ((x) == ((void *)0)) ; else if ( --(x)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(x))))->tp_dealloc)((PyObject *)((PyObject *)(x))));
                if (x!=(&_Py_NoneStruct))
                    break;
                ++collend;
            }


            if (known_errorHandler==-1) {
                if ((errors==((void *)0)) || (!strcmp(errors, "strict")))
                    known_errorHandler = 1;
                else if (!strcmp(errors, "replace"))
                    known_errorHandler = 2;
                else if (!strcmp(errors, "ignore"))
                    known_errorHandler = 3;
                else if (!strcmp(errors, "xmlcharrefreplace"))
                    known_errorHandler = 4;
                else
                    known_errorHandler = 0;
            }
            switch (known_errorHandler) {
                case 1:
                    raise_translate_exception(&exc, startp, size, collstart-startp, collend-startp, reason);
                    goto onError;
                case 2:

                    for (coll = collstart; coll<collend; ++coll)
                        *str++ = '?';

                case 3:
                    p = collend;
                    break;
                case 4:

                    for (p = collstart; p < collend; ++p) {
                        char buffer[2+29+1+1];
                        char *cp;
                        sprintf(buffer, "&#%d;", (int)*p);
                        if (charmaptranslate_makespace(&res, &str,
                            (str-(((PyUnicodeObject *)(res))->str))+strlen(buffer)+(endp-collend)))
                            goto onError;
                        for (cp = buffer; *cp; ++cp)
                            *str++ = *cp;
                    }
                    p = collend;
                    break;
                default:
                    repunicode = unicode_translate_call_errorhandler(errors, &errorHandler,
                        reason, startp, size, &exc,
                        collstart-startp, collend-startp, &newpos);
                    if (repunicode == ((void *)0))
                        goto onError;

                    repsize = (((PyUnicodeObject *)(repunicode))->length);
                    if (charmaptranslate_makespace(&res, &str,
                        (str-(((PyUnicodeObject *)(res))->str))+repsize+(endp-collend))) {
                        if ( --(repunicode)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(repunicode))))->tp_dealloc)((PyObject *)((PyObject *)(repunicode))));
                        goto onError;
                    }
                    for (uni2 = (((PyUnicodeObject *)(repunicode))->str); repsize-->0; ++uni2)
                        *str++ = *uni2;
                    p = startp + newpos;
                    if ( --(repunicode)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(repunicode))))->tp_dealloc)((PyObject *)((PyObject *)(repunicode))));
            }
        }
    }

    respos = str-(((PyUnicodeObject *)(res))->str);
    if (respos<(((PyUnicodeObject *)(res))->length)) {
        if (PyUnicodeUCS2_Resize(((PyObject **)(&res)), respos) < 0)
            goto onError;
    }
    if ((exc) == ((void *)0)) ; else if ( --(exc)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(exc))))->tp_dealloc)((PyObject *)((PyObject *)(exc))));
    if ((errorHandler) == ((void *)0)) ; else if ( --(errorHandler)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(errorHandler))))->tp_dealloc)((PyObject *)((PyObject *)(errorHandler))));
    return res;

    onError:
    if ((res) == ((void *)0)) ; else if ( --(res)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(res))))->tp_dealloc)((PyObject *)((PyObject *)(res))));
    if ((exc) == ((void *)0)) ; else if ( --(exc)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(exc))))->tp_dealloc)((PyObject *)((PyObject *)(exc))));
    if ((errorHandler) == ((void *)0)) ; else if ( --(errorHandler)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(errorHandler))))->tp_dealloc)((PyObject *)((PyObject *)(errorHandler))));
    return ((void *)0);
}

PyObject *PyUnicodeUCS2_Translate(PyObject *str,
                              PyObject *mapping,
                              const char *errors)
{
    PyObject *result;

    str = PyUnicodeUCS2_FromObject(str);
    if (str == ((void *)0))
        goto onError;
    result = PyUnicodeUCS2_TranslateCharmap((((PyUnicodeObject *)(str))->str),
                                        (((PyUnicodeObject *)(str))->length),
                                        mapping,
                                        errors);
    if ( --(str)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(str))))->tp_dealloc)((PyObject *)((PyObject *)(str))));
    return result;

 onError:
    if ((str) == ((void *)0)) ; else if ( --(str)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(str))))->tp_dealloc)((PyObject *)((PyObject *)(str))));
    return ((void *)0);
}



int PyUnicodeUCS2_EncodeDecimal(Py_UNICODE *s,
                            int length,
                            char *output,
                            const char *errors)
{
    Py_UNICODE *p, *end;
    PyObject *errorHandler = ((void *)0);
    PyObject *exc = ((void *)0);
    const char *encoding = "decimal";
    const char *reason = "invalid decimal Unicode string";


    int known_errorHandler = -1;

    if (output == ((void *)0)) {
        PyErr_BadArgument();
        return -1;
    }

    p = s;
    end = s + length;
    while (p < end) {
        register Py_UNICODE ch = *p;
        int decimal;
        PyObject *repunicode;
        int repsize;
        int newpos;
        Py_UNICODE *uni2;
        Py_UNICODE *collstart;
        Py_UNICODE *collend;

        if (_PyUnicodeUCS2_IsWhitespace(ch)) {
            *output++ = ' ';
            ++p;
            continue;
        }
        decimal = _PyUnicodeUCS2_ToDecimalDigit(ch);
        if (decimal >= 0) {
            *output++ = '0' + decimal;
            ++p;
            continue;
        }
        if (0 < ch && ch < 256) {
            *output++ = (char)ch;
            ++p;
            continue;
        }

        collstart = p;
        collend = p+1;
        while (collend < end) {
            if ((0 < *collend && *collend < 256) ||
                !_PyUnicodeUCS2_IsWhitespace(*collend) ||
                _PyUnicodeUCS2_ToDecimalDigit(*collend))
                break;
        }


        if (known_errorHandler==-1) {
            if ((errors==((void *)0)) || (!strcmp(errors, "strict")))
                known_errorHandler = 1;
            else if (!strcmp(errors, "replace"))
                known_errorHandler = 2;
            else if (!strcmp(errors, "ignore"))
                known_errorHandler = 3;
            else if (!strcmp(errors, "xmlcharrefreplace"))
                known_errorHandler = 4;
            else
                known_errorHandler = 0;
        }
        switch (known_errorHandler) {
            case 1:
                raise_encode_exception(&exc, encoding, s, length, collstart-s, collend-s, reason);
                goto onError;
            case 2:
                for (p = collstart; p < collend; ++p)
                    *output++ = '?';

            case 3:
                p = collend;
                break;
            case 4:

                for (p = collstart; p < collend; ++p)
                    output += sprintf(output, "&#%d;", (int)*p);
                p = collend;
                break;
            default:
                repunicode = unicode_encode_call_errorhandler(errors, &errorHandler,
                    encoding, reason, s, length, &exc,
                    collstart-s, collend-s, &newpos);
                if (repunicode == ((void *)0))
                    goto onError;

                repsize = (((PyUnicodeObject *)(repunicode))->length);
                for (uni2 = (((PyUnicodeObject *)(repunicode))->str); repsize-->0; ++uni2) {
                    Py_UNICODE ch = *uni2;
                    if (_PyUnicodeUCS2_IsWhitespace(ch))
                        *output++ = ' ';
                    else {
                        decimal = _PyUnicodeUCS2_ToDecimalDigit(ch);
                        if (decimal >= 0)
                            *output++ = '0' + decimal;
                        else if (0 < ch && ch < 256)
                            *output++ = (char)ch;
                        else {
                            if ( --(repunicode)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(repunicode))))->tp_dealloc)((PyObject *)((PyObject *)(repunicode))));
                            raise_encode_exception(&exc, encoding,
                                s, length, collstart-s, collend-s, reason);
                            goto onError;
                        }
                    }
                }
                p = s + newpos;
                if ( --(repunicode)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(repunicode))))->tp_dealloc)((PyObject *)((PyObject *)(repunicode))));
        }
    }

    *output++ = '\0';
    if ((exc) == ((void *)0)) ; else if ( --(exc)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(exc))))->tp_dealloc)((PyObject *)((PyObject *)(exc))));
    if ((errorHandler) == ((void *)0)) ; else if ( --(errorHandler)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(errorHandler))))->tp_dealloc)((PyObject *)((PyObject *)(errorHandler))));
    return 0;

 onError:
    if ((exc) == ((void *)0)) ; else if ( --(exc)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(exc))))->tp_dealloc)((PyObject *)((PyObject *)(exc))));
    if ((errorHandler) == ((void *)0)) ; else if ( --(errorHandler)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(errorHandler))))->tp_dealloc)((PyObject *)((PyObject *)(errorHandler))));
    return -1;
}



static
int count(PyUnicodeObject *self,
          int start,
          int end,
          PyUnicodeObject *substring)
{
    int count = 0;

    if (start < 0)
        start += self->length;
    if (start < 0)
        start = 0;
    if (end > self->length)
        end = self->length;
    if (end < 0)
        end += self->length;
    if (end < 0)
        end = 0;

    if (substring->length == 0)
        return (end - start + 1);

    end -= substring->length;

    while (start <= end)
        if (((*((self)->str + (start)) == *((substring)->str)) && !memcmp((self)->str + (start), (substring)->str, (substring)->length*sizeof(Py_UNICODE)))) {
            count++;
            start += substring->length;
        } else
            start++;

    return count;
}

int PyUnicodeUCS2_Count(PyObject *str,
                    PyObject *substr,
                    int start,
                    int end)
{
    int result;

    str = PyUnicodeUCS2_FromObject(str);
    if (str == ((void *)0))
        return -1;
    substr = PyUnicodeUCS2_FromObject(substr);
    if (substr == ((void *)0)) {
        if ( --(str)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(str))))->tp_dealloc)((PyObject *)((PyObject *)(str))));
        return -1;
    }

    result = count((PyUnicodeObject *)str,
                   start, end,
                   (PyUnicodeObject *)substr);

    if ( --(str)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(str))))->tp_dealloc)((PyObject *)((PyObject *)(str))));
    if ( --(substr)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(substr))))->tp_dealloc)((PyObject *)((PyObject *)(substr))));
    return result;
}
static
int findstring(PyUnicodeObject *self,
               PyUnicodeObject *substring,
               int start,
               int end,
               int direction);
static
int findstring__c(PyUnicodeObject *self,
               PyUnicodeObject *substring,
               int start,
               int end,
               int direction) __attribute__((section(".discard.text")));
static void findstring__asm(void) __attribute__((section(".discard.asm")));


static
int findstring__c(PyUnicodeObject *self,
               PyUnicodeObject *substring,
               int start,
               int end,
               int direction)
{
    if (start < 0)
        start += self->length;
    if (start < 0)
        start = 0;

    if (end > self->length)
        end = self->length;
    if (end < 0)
        end += self->length;
    if (end < 0)
        end = 0;

    if (substring->length == 0)
        return (direction > 0) ? start : end;

    end -= substring->length;

    if (direction < 0) {
        for (; end >= start; end--)
            if (((*((self)->str + (end)) == *((substring)->str)) && !memcmp((self)->str + (end), (substring)->str, (substring)->length*sizeof(Py_UNICODE))))
                return end;
    } else {
        for (; start <= end; start++)
            if (((*((self)->str + (start)) == *((substring)->str)) && !memcmp((self)->str + (start), (substring)->str, (substring)->length*sizeof(Py_UNICODE))))
                return start;
    }

    return -1;
}
static void findstring__asm(void)
{
    DEFER_INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Objects/unicodeobject", findstring);
}


int PyUnicodeUCS2_Find(PyObject *str,
                   PyObject *substr,
                   int start,
                   int end,
                   int direction)
{
    int result;

    str = PyUnicodeUCS2_FromObject(str);
    if (str == ((void *)0))
        return -2;
    substr = PyUnicodeUCS2_FromObject(substr);
    if (substr == ((void *)0)) {
        if ( --(str)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(str))))->tp_dealloc)((PyObject *)((PyObject *)(str))));
        return -2;
    }

    result = findstring((PyUnicodeObject *)str,
                        (PyUnicodeObject *)substr,
                        start, end, direction);
    if ( --(str)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(str))))->tp_dealloc)((PyObject *)((PyObject *)(str))));
    if ( --(substr)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(substr))))->tp_dealloc)((PyObject *)((PyObject *)(substr))));
    return result;
}

static
int tailmatch(PyUnicodeObject *self,
              PyUnicodeObject *substring,
              int start,
              int end,
              int direction)
{
    if (start < 0)
        start += self->length;
    if (start < 0)
        start = 0;

    if (substring->length == 0)
        return 1;

    if (end > self->length)
        end = self->length;
    if (end < 0)
        end += self->length;
    if (end < 0)
        end = 0;

    end -= substring->length;
    if (end < start)
        return 0;

    if (direction > 0) {
        if (((*((self)->str + (end)) == *((substring)->str)) && !memcmp((self)->str + (end), (substring)->str, (substring)->length*sizeof(Py_UNICODE))))
            return 1;
    } else {
        if (((*((self)->str + (start)) == *((substring)->str)) && !memcmp((self)->str + (start), (substring)->str, (substring)->length*sizeof(Py_UNICODE))))
            return 1;
    }

    return 0;
}

int PyUnicodeUCS2_Tailmatch(PyObject *str,
                        PyObject *substr,
                        int start,
                        int end,
                        int direction)
{
    int result;

    str = PyUnicodeUCS2_FromObject(str);
    if (str == ((void *)0))
        return -1;
    substr = PyUnicodeUCS2_FromObject(substr);
    if (substr == ((void *)0)) {
        if ( --(substr)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(substr))))->tp_dealloc)((PyObject *)((PyObject *)(substr))));
        return -1;
    }

    result = tailmatch((PyUnicodeObject *)str,
                       (PyUnicodeObject *)substr,
                       start, end, direction);
    if ( --(str)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(str))))->tp_dealloc)((PyObject *)((PyObject *)(str))));
    if ( --(substr)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(substr))))->tp_dealloc)((PyObject *)((PyObject *)(substr))));
    return result;
}

static
const Py_UNICODE *findchar(const Py_UNICODE *s,
                     int size,
                     Py_UNICODE ch)
{


    while (size-- > 0) {
        if (*s == ch)
            return s;
        s++;
    }

    return ((void *)0);
}




static
PyObject *fixup(PyUnicodeObject *self,
                int (*fixfct)(PyUnicodeObject *s))
{

    PyUnicodeObject *u;

    u = (PyUnicodeObject*) PyUnicodeUCS2_FromUnicode(((void *)0), self->length);
    if (u == ((void *)0))
        return ((void *)0);

    (memcpy((u->str), (self->str), (self->length)*sizeof(Py_UNICODE)));

    if (!fixfct(u) && (_PyExt_GetObjType((PyObject *)((self))) == &PyUnicode_Type)) {



        ( (self)->ob_refcnt++);
        if ( --(u)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(u))))->tp_dealloc)((PyObject *)((PyObject *)(u))));
        return (PyObject*) self;
    }
    return (PyObject*) u;
}

static
int fixupper(PyUnicodeObject *self)
{
    int len = self->length;
    Py_UNICODE *s = self->str;
    int status = 0;

    while (len-- > 0) {
        register Py_UNICODE ch;

        ch = _PyUnicodeUCS2_ToUppercase(*s);
        if (ch != *s) {
            status = 1;
            *s = ch;
        }
        s++;
    }

    return status;
}

static
int fixlower(PyUnicodeObject *self)
{
    int len = self->length;
    Py_UNICODE *s = self->str;
    int status = 0;

    while (len-- > 0) {
        register Py_UNICODE ch;

        ch = _PyUnicodeUCS2_ToLowercase(*s);
        if (ch != *s) {
            status = 1;
            *s = ch;
        }
        s++;
    }

    return status;
}

static
int fixswapcase(PyUnicodeObject *self)
{
    int len = self->length;
    Py_UNICODE *s = self->str;
    int status = 0;

    while (len-- > 0) {
        if (_PyUnicodeUCS2_IsUppercase(*s)) {
            *s = _PyUnicodeUCS2_ToLowercase(*s);
            status = 1;
        } else if (_PyUnicodeUCS2_IsLowercase(*s)) {
            *s = _PyUnicodeUCS2_ToUppercase(*s);
            status = 1;
        }
        s++;
    }

    return status;
}

static
int fixcapitalize(PyUnicodeObject *self)
{
    int len = self->length;
    Py_UNICODE *s = self->str;
    int status = 0;

    if (len == 0)
        return 0;
    if (_PyUnicodeUCS2_IsLowercase(*s)) {
        *s = _PyUnicodeUCS2_ToUppercase(*s);
        status = 1;
    }
    s++;
    while (--len > 0) {
        if (_PyUnicodeUCS2_IsUppercase(*s)) {
            *s = _PyUnicodeUCS2_ToLowercase(*s);
            status = 1;
        }
        s++;
    }
    return status;
}

static
int fixtitle(PyUnicodeObject *self)
{
    register Py_UNICODE *p = (((PyUnicodeObject *)(self))->str);
    register Py_UNICODE *e;
    int previous_is_cased;


    if ((((PyUnicodeObject *)(self))->length) == 1) {
        Py_UNICODE ch = _PyUnicodeUCS2_ToTitlecase(*p);
        if (*p != ch) {
            *p = ch;
            return 1;
        }
        else
            return 0;
    }

    e = p + (((PyUnicodeObject *)(self))->length);
    previous_is_cased = 0;
    for (; p < e; p++) {
        register const Py_UNICODE ch = *p;

        if (previous_is_cased)
            *p = _PyUnicodeUCS2_ToLowercase(ch);
        else
            *p = _PyUnicodeUCS2_ToTitlecase(ch);

        if (_PyUnicodeUCS2_IsLowercase(ch) ||
            _PyUnicodeUCS2_IsUppercase(ch) ||
            _PyUnicodeUCS2_IsTitlecase(ch))
            previous_is_cased = 1;
        else
            previous_is_cased = 0;
    }
    return 1;
}

PyObject *
PyUnicodeUCS2_Join(PyObject *separator, PyObject *seq)
{
    PyObject *internal_separator = ((void *)0);
    const Py_UNICODE blank = ' ';
    const Py_UNICODE *sep = &blank;
    size_t seplen = 1;
    PyUnicodeObject *res = ((void *)0);
    size_t res_alloc = 100;
    size_t res_used;
    Py_UNICODE *res_p;
    PyObject *fseq;
    int seqlen;
    PyObject *item;
    int i;

    fseq = PySequence_Fast(seq, "");
    if (fseq == ((void *)0)) {
        if (PyErr_ExceptionMatches(PyExc_TypeError))
            PyErr_Format(PyExc_TypeError,
                         "sequence expected, %.80s found",
                         _PyExt_GetObjType((PyObject *)(seq))->tp_name);
        return ((void *)0);
    }
    seqlen = ((_PyExt_GetObjType((PyObject *)((fseq))) == (&PyList_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((fseq))), (&PyList_Type))) ? (((PyListObject *)(fseq))->ob_size) : (((PyTupleObject *)(fseq))->ob_size));

    if (seqlen == 0) {
        res = _PyUnicode_New(0);
        goto Done;
    }

    if (seqlen == 1) {
        item = ((_PyExt_GetObjType((PyObject *)((fseq))) == (&PyList_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((fseq))), (&PyList_Type))) ? (((PyListObject *)(fseq))->ob_item[0]) : (((PyTupleObject *)(fseq))->ob_item[0]));
        if ((_PyExt_GetObjType((PyObject *)((item))) == &PyUnicode_Type)) {
            ( (item)->ob_refcnt++);
            res = (PyUnicodeObject *)item;
            goto Done;
        }
    }


    if (seqlen > 1) {

        if (separator == ((void *)0)) {
            sep = &blank;
            seplen = 1;
        }
        else {
            internal_separator = PyUnicodeUCS2_FromObject(separator);
            if (internal_separator == ((void *)0))
                goto onError;
            sep = (((PyUnicodeObject *)(internal_separator))->str);
            seplen = (((PyUnicodeObject *)(internal_separator))->length);

            seqlen = ((_PyExt_GetObjType((PyObject *)((fseq))) == (&PyList_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((fseq))), (&PyList_Type))) ? (((PyListObject *)(fseq))->ob_size) : (((PyTupleObject *)(fseq))->ob_size));
        }
    }


    res = _PyUnicode_New((int)res_alloc);
    if (res == ((void *)0))
        goto onError;
    res_p = (((PyUnicodeObject *)(res))->str);
    res_used = 0;

    for (i = 0; i < seqlen; ++i) {
        size_t itemlen;
        size_t new_res_used;

        item = ((_PyExt_GetObjType((PyObject *)((fseq))) == (&PyList_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((fseq))), (&PyList_Type))) ? (((PyListObject *)(fseq))->ob_item[i]) : (((PyTupleObject *)(fseq))->ob_item[i]));

        if (! (_PyExt_GetObjType((PyObject *)((item))) == (&PyUnicode_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((item))), (&PyUnicode_Type))) && ! (_PyExt_GetObjType((PyObject *)((item))) == (&PyString_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((item))), (&PyString_Type)))) {
            PyErr_Format(PyExc_TypeError,
                         "sequence item %i: expected string or Unicode,"
                         " %.80s found",
                         i, _PyExt_GetObjType((PyObject *)(item))->tp_name);
            goto onError;
        }
        item = PyUnicodeUCS2_FromObject(item);
        if (item == ((void *)0))
            goto onError;



        seqlen = ((_PyExt_GetObjType((PyObject *)((fseq))) == (&PyList_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((fseq))), (&PyList_Type))) ? (((PyListObject *)(fseq))->ob_size) : (((PyTupleObject *)(fseq))->ob_size));


        itemlen = (((PyUnicodeObject *)(item))->length);
        new_res_used = res_used + itemlen;
        if (new_res_used < res_used || new_res_used > 2147483647)
            goto Overflow;
        if (i < seqlen - 1) {
            new_res_used += seplen;
            if (new_res_used < res_used || new_res_used > 2147483647)
                goto Overflow;
        }
        if (new_res_used > res_alloc) {

            do {
                size_t oldsize = res_alloc;
                res_alloc += res_alloc;
                if (res_alloc < oldsize || res_alloc > 2147483647)
                    goto Overflow;
            } while (new_res_used > res_alloc);
            if (PyUnicodeUCS2_Resize(((PyObject **)(&res)), (int)res_alloc) < 0) {
                if ( --(item)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(item))))->tp_dealloc)((PyObject *)((PyObject *)(item))));
                goto onError;
            }
            res_p = (((PyUnicodeObject *)(res))->str) + res_used;
        }


        (memcpy((res_p), ((((PyUnicodeObject *)(item))->str)), ((int)itemlen)*sizeof(Py_UNICODE)));
        res_p += itemlen;
        if (i < seqlen - 1) {
            (memcpy((res_p), (sep), ((int)seplen)*sizeof(Py_UNICODE)));
            res_p += seplen;
        }
        if ( --(item)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(item))))->tp_dealloc)((PyObject *)((PyObject *)(item))));
        res_used = new_res_used;
    }




    if (PyUnicodeUCS2_Resize(((PyObject **)(&res)), (int)res_used) < 0)
        goto onError;

 Done:
    if ((internal_separator) == ((void *)0)) ; else if ( --(internal_separator)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(internal_separator))))->tp_dealloc)((PyObject *)((PyObject *)(internal_separator))));
    if ( --(fseq)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(fseq))))->tp_dealloc)((PyObject *)((PyObject *)(fseq))));
    return (PyObject *)res;

 Overflow:
    PyErr_SetString(PyExc_OverflowError,
                    "join() is too long for a Python string");
    if ( --(item)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(item))))->tp_dealloc)((PyObject *)((PyObject *)(item))));


 onError:
    if ((internal_separator) == ((void *)0)) ; else if ( --(internal_separator)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(internal_separator))))->tp_dealloc)((PyObject *)((PyObject *)(internal_separator))));
    if ( --(fseq)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(fseq))))->tp_dealloc)((PyObject *)((PyObject *)(fseq))));
    if ((res) == ((void *)0)) ; else if ( --(res)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(res))))->tp_dealloc)((PyObject *)((PyObject *)(res))));
    return ((void *)0);
}

static
PyUnicodeObject *pad(PyUnicodeObject *self,
                     int left,
                     int right,
                     Py_UNICODE fill)
{
    PyUnicodeObject *u;

    if (left < 0)
        left = 0;
    if (right < 0)
        right = 0;

    if (left == 0 && right == 0 && (_PyExt_GetObjType((PyObject *)((self))) == &PyUnicode_Type)) {
        ( (self)->ob_refcnt++);
        return self;
    }

    u = _PyUnicode_New(left + self->length + right);
    if (u) {
        if (left)
            do {int i; for (i = 0; i < (left); i++) (u->str)[i] = (fill);} while (0);
        (memcpy((u->str + left), (self->str), (self->length)*sizeof(Py_UNICODE)));
        if (right)
            do {int i; for (i = 0; i < (right); i++) (u->str + left + self->length)[i] = (fill);} while (0);
    }

    return u;
}
static
PyObject *split_whitespace(PyUnicodeObject *self,
                           PyObject *list,
                           int maxcount) __asm__("split_whitespace_C6BE0");
static
PyObject *split_whitespace__c(PyUnicodeObject *self,
                           PyObject *list,
                           int maxcount) __attribute__((section(".discard.text")));
static void split_whitespace_C6BE0__asm(void) __attribute__((section(".discard.asm")));

static
PyObject *split_whitespace__c(PyUnicodeObject *self,
                           PyObject *list,
                           int maxcount)
{
    register int i;
    register int j;
    int len = self->length;
    PyObject *str;

    for (i = j = 0; i < len; ) {

        while (i < len && _PyUnicodeUCS2_IsWhitespace(self->str[i]))
            i++;
        j = i;
        while (i < len && !_PyUnicodeUCS2_IsWhitespace(self->str[i]))
            i++;
        if (j < i) {
            if (maxcount-- <= 0)
                break;
            str = PyUnicodeUCS2_FromUnicode((self->str) + (j), (i) - (j)); if (!str) goto onError; if (PyList_Append(list, str)) { if ( --(str)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(str))))->tp_dealloc)((PyObject *)((PyObject *)(str)))); goto onError; } else if ( --(str)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(str))))->tp_dealloc)((PyObject *)((PyObject *)(str))));;
            while (i < len && _PyUnicodeUCS2_IsWhitespace(self->str[i]))
                i++;
            j = i;
        }
    }
    if (j < len) {
        str = PyUnicodeUCS2_FromUnicode((self->str) + (j), (len) - (j)); if (!str) goto onError; if (PyList_Append(list, str)) { if ( --(str)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(str))))->tp_dealloc)((PyObject *)((PyObject *)(str)))); goto onError; } else if ( --(str)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(str))))->tp_dealloc)((PyObject *)((PyObject *)(str))));;
    }
    return list;

 onError:
    if ( --(list)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(list))))->tp_dealloc)((PyObject *)((PyObject *)(list))));
    return ((void *)0);
}
static void split_whitespace_C6BE0__asm(void)
{
    DEFER_INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Objects/unicodeobject", split_whitespace_C6BE0);
}


PyObject *PyUnicodeUCS2_Splitlines(PyObject *string,
                               int keepends)
{
    register int i;
    register int j;
    int len;
    PyObject *list;
    PyObject *str;
    Py_UNICODE *data;

    string = PyUnicodeUCS2_FromObject(string);
    if (string == ((void *)0))
        return ((void *)0);
    data = (((PyUnicodeObject *)(string))->str);
    len = (((PyUnicodeObject *)(string))->length);

    list = PyList_New(0);
    if (!list)
        goto onError;

    for (i = j = 0; i < len; ) {
        int eol;


        while (i < len && !_PyUnicodeUCS2_IsLinebreak(data[i]))
            i++;


        eol = i;
        if (i < len) {
            if (data[i] == '\r' && i + 1 < len &&
                data[i+1] == '\n')
                i += 2;
            else
                i++;
            if (keepends)
                eol = i;
        }
        str = PyUnicodeUCS2_FromUnicode((data) + (j), (eol) - (j)); if (!str) goto onError; if (PyList_Append(list, str)) { if ( --(str)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(str))))->tp_dealloc)((PyObject *)((PyObject *)(str)))); goto onError; } else if ( --(str)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(str))))->tp_dealloc)((PyObject *)((PyObject *)(str))));;
        j = i;
    }
    if (j < len) {
        str = PyUnicodeUCS2_FromUnicode((data) + (j), (len) - (j)); if (!str) goto onError; if (PyList_Append(list, str)) { if ( --(str)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(str))))->tp_dealloc)((PyObject *)((PyObject *)(str)))); goto onError; } else if ( --(str)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(str))))->tp_dealloc)((PyObject *)((PyObject *)(str))));;
    }

    if ( --(string)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(string))))->tp_dealloc)((PyObject *)((PyObject *)(string))));
    return list;

 onError:
    if ( --(list)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(list))))->tp_dealloc)((PyObject *)((PyObject *)(list))));
    if ( --(string)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(string))))->tp_dealloc)((PyObject *)((PyObject *)(string))));
    return ((void *)0);
}
static
PyObject *split_char(PyUnicodeObject *self,
                     PyObject *list,
                     Py_UNICODE ch,
                     int maxcount) __asm__("split_char_C6E18");
static
PyObject *split_char__c(PyUnicodeObject *self,
                     PyObject *list,
                     Py_UNICODE ch,
                     int maxcount) __attribute__((section(".discard.text")));
static void split_char_C6E18__asm(void) __attribute__((section(".discard.asm")));


static
PyObject *split_char__c(PyUnicodeObject *self,
                     PyObject *list,
                     Py_UNICODE ch,
                     int maxcount)
{
    register int i;
    register int j;
    int len = self->length;
    PyObject *str;

    for (i = j = 0; i < len; ) {
        if (self->str[i] == ch) {
            if (maxcount-- <= 0)
                break;
            str = PyUnicodeUCS2_FromUnicode((self->str) + (j), (i) - (j)); if (!str) goto onError; if (PyList_Append(list, str)) { if ( --(str)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(str))))->tp_dealloc)((PyObject *)((PyObject *)(str)))); goto onError; } else if ( --(str)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(str))))->tp_dealloc)((PyObject *)((PyObject *)(str))));;
            i = j = i + 1;
        } else
            i++;
    }
    if (j <= len) {
        str = PyUnicodeUCS2_FromUnicode((self->str) + (j), (len) - (j)); if (!str) goto onError; if (PyList_Append(list, str)) { if ( --(str)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(str))))->tp_dealloc)((PyObject *)((PyObject *)(str)))); goto onError; } else if ( --(str)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(str))))->tp_dealloc)((PyObject *)((PyObject *)(str))));;
    }
    return list;

 onError:
    if ( --(list)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(list))))->tp_dealloc)((PyObject *)((PyObject *)(list))));
    return ((void *)0);
}
static void split_char_C6E18__asm(void)
{
    DEFER_INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Objects/unicodeobject", split_char_C6E18);
}

static
PyObject *split_substring(PyUnicodeObject *self,
                          PyObject *list,
                          PyUnicodeObject *substring,
                          int maxcount);
static
PyObject *split_substring__c(PyUnicodeObject *self,
                          PyObject *list,
                          PyUnicodeObject *substring,
                          int maxcount) __attribute__((section(".discard.text")));
static void split_substring__asm(void) __attribute__((section(".discard.asm")));


static
PyObject *split_substring__c(PyUnicodeObject *self,
                          PyObject *list,
                          PyUnicodeObject *substring,
                          int maxcount)
{
    register int i;
    register int j;
    int len = self->length;
    int sublen = substring->length;
    PyObject *str;

    for (i = j = 0; i <= len - sublen; ) {
        if (((*((self)->str + (i)) == *((substring)->str)) && !memcmp((self)->str + (i), (substring)->str, (substring)->length*sizeof(Py_UNICODE)))) {
            if (maxcount-- <= 0)
                break;
            str = PyUnicodeUCS2_FromUnicode((self->str) + (j), (i) - (j)); if (!str) goto onError; if (PyList_Append(list, str)) { if ( --(str)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(str))))->tp_dealloc)((PyObject *)((PyObject *)(str)))); goto onError; } else if ( --(str)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(str))))->tp_dealloc)((PyObject *)((PyObject *)(str))));;
            i = j = i + sublen;
        } else
            i++;
    }
    if (j <= len) {
        str = PyUnicodeUCS2_FromUnicode((self->str) + (j), (len) - (j)); if (!str) goto onError; if (PyList_Append(list, str)) { if ( --(str)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(str))))->tp_dealloc)((PyObject *)((PyObject *)(str)))); goto onError; } else if ( --(str)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(str))))->tp_dealloc)((PyObject *)((PyObject *)(str))));;
    }
    return list;

 onError:
    if ( --(list)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(list))))->tp_dealloc)((PyObject *)((PyObject *)(list))));
    return ((void *)0);
}
static void split_substring__asm(void)
{
    DEFER_INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Objects/unicodeobject", split_substring);
}

static
PyObject *rsplit_whitespace(PyUnicodeObject *self,
                            PyObject *list,
                            int maxcount) __asm__("rsplit_whitespace_C721C");
static
PyObject *rsplit_whitespace__c(PyUnicodeObject *self,
                            PyObject *list,
                            int maxcount) __attribute__((section(".discard.text")));
static void rsplit_whitespace_C721C__asm(void) __attribute__((section(".discard.asm")));


static
PyObject *rsplit_whitespace__c(PyUnicodeObject *self,
                            PyObject *list,
                            int maxcount)
{
    register int i;
    register int j;
    int len = self->length;
    PyObject *str;

    for (i = j = len - 1; i >= 0; ) {

        while (i >= 0 && _PyUnicodeUCS2_IsWhitespace(self->str[i]))
            i--;
        j = i;
        while (i >= 0 && !_PyUnicodeUCS2_IsWhitespace(self->str[i]))
            i--;
        if (j > i) {
            if (maxcount-- <= 0)
                break;
            str = PyUnicodeUCS2_FromUnicode((self->str) + (i + 1), (j + 1) - (i + 1)); if (!str) goto onError; if (PyList_Insert(list, 0, str)) { if ( --(str)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(str))))->tp_dealloc)((PyObject *)((PyObject *)(str)))); goto onError; } else if ( --(str)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(str))))->tp_dealloc)((PyObject *)((PyObject *)(str))));;
            while (i >= 0 && _PyUnicodeUCS2_IsWhitespace(self->str[i]))
                i--;
            j = i;
        }
    }
    if (j >= 0) {
        str = PyUnicodeUCS2_FromUnicode((self->str) + (0), (j + 1) - (0)); if (!str) goto onError; if (PyList_Insert(list, 0, str)) { if ( --(str)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(str))))->tp_dealloc)((PyObject *)((PyObject *)(str)))); goto onError; } else if ( --(str)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(str))))->tp_dealloc)((PyObject *)((PyObject *)(str))));;
    }
    return list;

 onError:
    if ( --(list)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(list))))->tp_dealloc)((PyObject *)((PyObject *)(list))));
    return ((void *)0);
}
static void rsplit_whitespace_C721C__asm(void)
{
    DEFER_INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Objects/unicodeobject", rsplit_whitespace_C721C);
}

static
PyObject *rsplit_char(PyUnicodeObject *self,
                      PyObject *list,
                      Py_UNICODE ch,
                      int maxcount) __asm__("rsplit_char_C7438");
static
PyObject *rsplit_char__c(PyUnicodeObject *self,
                      PyObject *list,
                      Py_UNICODE ch,
                      int maxcount) __attribute__((section(".discard.text")));
static void rsplit_char_C7438__asm(void) __attribute__((section(".discard.asm")));


static
PyObject *rsplit_char__c(PyUnicodeObject *self,
                      PyObject *list,
                      Py_UNICODE ch,
                      int maxcount)
{
    register int i;
    register int j;
    int len = self->length;
    PyObject *str;

    for (i = j = len - 1; i >= 0; ) {
        if (self->str[i] == ch) {
            if (maxcount-- <= 0)
                break;
            str = PyUnicodeUCS2_FromUnicode((self->str) + (i + 1), (j + 1) - (i + 1)); if (!str) goto onError; if (PyList_Insert(list, 0, str)) { if ( --(str)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(str))))->tp_dealloc)((PyObject *)((PyObject *)(str)))); goto onError; } else if ( --(str)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(str))))->tp_dealloc)((PyObject *)((PyObject *)(str))));;
            j = i = i - 1;
        } else
            i--;
    }
    if (j >= -1) {
        str = PyUnicodeUCS2_FromUnicode((self->str) + (0), (j + 1) - (0)); if (!str) goto onError; if (PyList_Insert(list, 0, str)) { if ( --(str)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(str))))->tp_dealloc)((PyObject *)((PyObject *)(str)))); goto onError; } else if ( --(str)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(str))))->tp_dealloc)((PyObject *)((PyObject *)(str))));;
    }
    return list;

 onError:
    if ( --(list)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(list))))->tp_dealloc)((PyObject *)((PyObject *)(list))));
    return ((void *)0);
}
static void rsplit_char_C7438__asm(void)
{
    DEFER_INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Objects/unicodeobject", rsplit_char_C7438);
}

static
PyObject *rsplit_substring(PyUnicodeObject *self,
                           PyObject *list,
                           PyUnicodeObject *substring,
                           int maxcount);
static
PyObject *rsplit_substring__c(PyUnicodeObject *self,
                           PyObject *list,
                           PyUnicodeObject *substring,
                           int maxcount) __attribute__((section(".discard.text")));
static void rsplit_substring__asm(void) __attribute__((section(".discard.asm")));


static
PyObject *rsplit_substring__c(PyUnicodeObject *self,
                           PyObject *list,
                           PyUnicodeObject *substring,
                           int maxcount)
{
    register int i;
    register int j;
    int len = self->length;
    int sublen = substring->length;
    PyObject *str;

    for (i = len - sublen, j = len; i >= 0; ) {
        if (((*((self)->str + (i)) == *((substring)->str)) && !memcmp((self)->str + (i), (substring)->str, (substring)->length*sizeof(Py_UNICODE)))) {
            if (maxcount-- <= 0)
                break;
            str = PyUnicodeUCS2_FromUnicode((self->str) + (i + sublen), (j) - (i + sublen)); if (!str) goto onError; if (PyList_Insert(list, 0, str)) { if ( --(str)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(str))))->tp_dealloc)((PyObject *)((PyObject *)(str)))); goto onError; } else if ( --(str)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(str))))->tp_dealloc)((PyObject *)((PyObject *)(str))));;
            j = i;
            i -= sublen;
        } else
            i--;
    }
    if (j >= 0) {
        str = PyUnicodeUCS2_FromUnicode((self->str) + (0), (j) - (0)); if (!str) goto onError; if (PyList_Insert(list, 0, str)) { if ( --(str)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(str))))->tp_dealloc)((PyObject *)((PyObject *)(str)))); goto onError; } else if ( --(str)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(str))))->tp_dealloc)((PyObject *)((PyObject *)(str))));;
    }
    return list;

 onError:
    if ( --(list)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(list))))->tp_dealloc)((PyObject *)((PyObject *)(list))));
    return ((void *)0);
}
static void rsplit_substring__asm(void)
{
    DEFER_INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Objects/unicodeobject", rsplit_substring);
}





static
PyObject *split(PyUnicodeObject *self,
                PyUnicodeObject *substring,
                int maxcount)
{
    PyObject *list;

    if (maxcount < 0)
        maxcount = 2147483647;

    list = PyList_New(0);
    if (!list)
        return ((void *)0);

    if (substring == ((void *)0))
        return split_whitespace(self,list,maxcount);

    else if (substring->length == 1)
        return split_char(self,list,substring->str[0],maxcount);

    else if (substring->length == 0) {
        if ( --(list)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(list))))->tp_dealloc)((PyObject *)((PyObject *)(list))));
        PyErr_SetString(PyExc_ValueError, "empty separator");
        return ((void *)0);
    }
    else
        return split_substring(self,list,substring,maxcount);
}

static
PyObject *rsplit(PyUnicodeObject *self,
                 PyUnicodeObject *substring,
                 int maxcount)
{
    PyObject *list;

    if (maxcount < 0)
        maxcount = 2147483647;

    list = PyList_New(0);
    if (!list)
        return ((void *)0);

    if (substring == ((void *)0))
        return rsplit_whitespace(self,list,maxcount);

    else if (substring->length == 1)
        return rsplit_char(self,list,substring->str[0],maxcount);

    else if (substring->length == 0) {
        if ( --(list)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(list))))->tp_dealloc)((PyObject *)((PyObject *)(list))));
        PyErr_SetString(PyExc_ValueError, "empty separator");
        return ((void *)0);
    }
    else
        return rsplit_substring(self,list,substring,maxcount);
}
static
PyObject *replace(PyUnicodeObject *self,
                  PyUnicodeObject *str1,
                  PyUnicodeObject *str2,
                  int maxcount);
static
PyObject *replace__c(PyUnicodeObject *self,
                  PyUnicodeObject *str1,
                  PyUnicodeObject *str2,
                  int maxcount) __attribute__((section(".discard.text")));
static void replace__asm(void) __attribute__((section(".discard.asm")));


static
PyObject *replace__c(PyUnicodeObject *self,
                  PyUnicodeObject *str1,
                  PyUnicodeObject *str2,
                  int maxcount)
{
    PyUnicodeObject *u;

    if (maxcount < 0)
        maxcount = 2147483647;

    if (str1->length == 1 && str2->length == 1) {
        int i;


        if (!findchar(self->str, self->length, str1->str[0]) &&
            (_PyExt_GetObjType((PyObject *)((self))) == &PyUnicode_Type)) {

            ( (self)->ob_refcnt++);
            u = self;
        } else {
            Py_UNICODE u1 = str1->str[0];
            Py_UNICODE u2 = str2->str[0];

            u = (PyUnicodeObject*) PyUnicodeUCS2_FromUnicode(
                ((void *)0),
                self->length
                );
            if (u != ((void *)0)) {
                (memcpy((u->str), (self->str), (self->length)*sizeof(Py_UNICODE)));

                for (i = 0; i < u->length; i++)
                    if (u->str[i] == u1) {
                        if (--maxcount < 0)
                            break;
                        u->str[i] = u2;
                    }
        }
        }

    } else {
        int n, i;
        Py_UNICODE *p;


        n = count(self, 0, self->length, str1);
        if (n > maxcount)
            n = maxcount;
        if (n == 0) {

            if ((_PyExt_GetObjType((PyObject *)((self))) == &PyUnicode_Type)) {
                ( (self)->ob_refcnt++);
                u = self;
            }
            else {
                u = (PyUnicodeObject *)
                    PyUnicodeUCS2_FromUnicode(self->str, self->length);
            }
        } else {
            u = _PyUnicode_New(
                self->length + n * (str2->length - str1->length));
            if (u) {
                i = 0;
                p = u->str;
                if (str1->length > 0) {
                    while (i <= self->length - str1->length)
                        if (((*((self)->str + (i)) == *((str1)->str)) && !memcmp((self)->str + (i), (str1)->str, (str1)->length*sizeof(Py_UNICODE)))) {

                            (memcpy((p), (str2->str), (str2->length)*sizeof(Py_UNICODE)));
                            p += str2->length;
                            i += str1->length;
                            if (--n <= 0) {

                                (memcpy((p), (self->str+i), (self->length-i)*sizeof(Py_UNICODE)));
                                break;
                            }
                        } else
                            *p++ = self->str[i++];
                } else {
                    while (n > 0) {
                        (memcpy((p), (str2->str), (str2->length)*sizeof(Py_UNICODE)));
                        p += str2->length;
                        if (--n <= 0)
                            break;
                        *p++ = self->str[i++];
                    }
                    (memcpy((p), (self->str+i), (self->length-i)*sizeof(Py_UNICODE)));
                }
            }
        }
    }

    return (PyObject *) u;
}
static void replace__asm(void)
{
    __asm__ volatile ("# %0 %1" : : "i"(_PyUnicode_New), "i"(findchar));
    DEFER_INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Objects/unicodeobject", replace);
}




static char title__doc____data[] __attribute__((section(".discard.data"), used)) = "S.title() -> unicode\n\nReturn a titlecased version of S, i.e. words start with title case\ncharacters, all remaining cased characters have lower case.";
extern char title__doc__[sizeof title__doc____data / sizeof title__doc____data[0]] __asm__("title__doc___374E70");





static PyObject*
unicode_title(PyUnicodeObject *self)
{
    return fixup(self, fixtitle);
}

static char capitalize__doc____data[] __attribute__((section(".discard.data"), used)) = "S.capitalize() -> unicode\n\nReturn a capitalized version of S, i.e. make the first character\nhave upper case.";
extern char capitalize__doc__[sizeof capitalize__doc____data / sizeof capitalize__doc____data[0]] __asm__("capitalize__doc___374F08");





static PyObject*
unicode_capitalize(PyUnicodeObject *self)
{
    return fixup(self, fixcapitalize);
}
static int
convert_uc(PyObject *obj, void *addr)
{
        Py_UNICODE *fillcharloc = (Py_UNICODE *)addr;
        PyObject *uniobj;
        Py_UNICODE *unistr;

        uniobj = PyUnicodeUCS2_FromObject(obj);
        if (uniobj == ((void *)0)) {
                PyErr_SetString(PyExc_TypeError,
                        "The fill character cannot be converted to Unicode");
                return 0;
        }
        if ((((PyUnicodeObject *)(uniobj))->length) != 1) {
                PyErr_SetString(PyExc_TypeError,
                        "The fill character must be exactly one character long");
                if ( --(uniobj)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(uniobj))))->tp_dealloc)((PyObject *)((PyObject *)(uniobj))));
                return 0;
        }
        unistr = (((PyUnicodeObject *)(uniobj))->str);
        *fillcharloc = unistr[0];
        if ( --(uniobj)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(uniobj))))->tp_dealloc)((PyObject *)((PyObject *)(uniobj))));
        return 1;
}

static char center__doc____data[] __attribute__((section(".discard.data"), used)) = "S.center(width[, fillchar]) -> unicode\n\nReturn S centered in a Unicode string of length width. Padding is\ndone using the specified fill character (default is a space)";
extern char center__doc__[sizeof center__doc____data / sizeof center__doc____data[0]] __asm__("center__doc___374F78");





static PyObject *
unicode_center(PyUnicodeObject *self, PyObject *args)
{
    int marg, left;
    int width;
    Py_UNICODE fillchar = ' ';

    if (!PyArg_ParseTuple(args, "i|O&:center", &width, convert_uc, &fillchar))
        return ((void *)0);

    if (self->length >= width && (_PyExt_GetObjType((PyObject *)((self))) == &PyUnicode_Type)) {
        ( (self)->ob_refcnt++);
        return (PyObject*) self;
    }

    marg = width - self->length;
    left = marg / 2 + (marg & width & 1);

    return (PyObject*) pad(self, left, marg - left, fillchar);
}
static int
unicode_compare(PyUnicodeObject *str1, PyUnicodeObject *str2)
{
    register int len1, len2;

    Py_UNICODE *s1 = str1->str;
    Py_UNICODE *s2 = str2->str;

    len1 = str1->length;
    len2 = str2->length;

    while (len1 > 0 && len2 > 0) {
        Py_UNICODE c1, c2;

        c1 = *s1++;
        c2 = *s2++;

        if (c1 != c2)
            return (c1 < c2) ? -1 : 1;

        len1--; len2--;
    }

    return (len1 < len2) ? -1 : (len1 != len2);
}



int PyUnicodeUCS2_Compare(PyObject *left,
                      PyObject *right)
{
    PyUnicodeObject *u = ((void *)0), *v = ((void *)0);
    int result;


    u = (PyUnicodeObject *)PyUnicodeUCS2_FromObject(left);
    if (u == ((void *)0))
        goto onError;
    v = (PyUnicodeObject *)PyUnicodeUCS2_FromObject(right);
    if (v == ((void *)0))
        goto onError;


    if (v == u) {
        if ( --(u)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(u))))->tp_dealloc)((PyObject *)((PyObject *)(u))));
        if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
        return 0;
    }

    result = unicode_compare(u, v);

    if ( --(u)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(u))))->tp_dealloc)((PyObject *)((PyObject *)(u))));
    if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
    return result;

onError:
    if ((u) == ((void *)0)) ; else if ( --(u)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(u))))->tp_dealloc)((PyObject *)((PyObject *)(u))));
    if ((v) == ((void *)0)) ; else if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
    return -1;
}

int PyUnicodeUCS2_Contains(PyObject *container,
                       PyObject *element)
{
    PyUnicodeObject *u = ((void *)0), *v = ((void *)0);
    int result, size;
    register const Py_UNICODE *lhs, *end, *rhs;


    v = (PyUnicodeObject *)PyUnicodeUCS2_FromObject(element);
    if (v == ((void *)0)) {
        PyErr_SetString(PyExc_TypeError,
            "'in <string>' requires string as left operand");
        goto onError;
    }
    u = (PyUnicodeObject *)PyUnicodeUCS2_FromObject(container);
    if (u == ((void *)0))
        goto onError;

    size = (((PyUnicodeObject *)(v))->length);
    rhs = (((PyUnicodeObject *)(v))->str);
    lhs = (((PyUnicodeObject *)(u))->str);

    result = 0;
    if (size == 1) {
        end = lhs + (((PyUnicodeObject *)(u))->length);
        while (lhs < end) {
            if (*lhs++ == *rhs) {
                result = 1;
                break;
            }
        }
    }
    else {
        end = lhs + ((((PyUnicodeObject *)(u))->length) - size);
        while (lhs <= end) {
            if (memcmp(lhs++, rhs, size * sizeof(Py_UNICODE)) == 0) {
                result = 1;
                break;
            }
        }
    }

    if ( --(u)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(u))))->tp_dealloc)((PyObject *)((PyObject *)(u))));
    if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
    return result;

onError:
    if ((u) == ((void *)0)) ; else if ( --(u)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(u))))->tp_dealloc)((PyObject *)((PyObject *)(u))));
    if ((v) == ((void *)0)) ; else if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
    return -1;
}



PyObject *PyUnicodeUCS2_Concat(PyObject *left,
                           PyObject *right)
{
    PyUnicodeObject *u = ((void *)0), *v = ((void *)0), *w;


    u = (PyUnicodeObject *)PyUnicodeUCS2_FromObject(left);
    if (u == ((void *)0))
        goto onError;
    v = (PyUnicodeObject *)PyUnicodeUCS2_FromObject(right);
    if (v == ((void *)0))
        goto onError;


    if (v == unicode_empty) {
        if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
        return (PyObject *)u;
    }
    if (u == unicode_empty) {
        if ( --(u)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(u))))->tp_dealloc)((PyObject *)((PyObject *)(u))));
        return (PyObject *)v;
    }


    w = _PyUnicode_New(u->length + v->length);
    if (w == ((void *)0))
        goto onError;
    (memcpy((w->str), (u->str), (u->length)*sizeof(Py_UNICODE)));
    (memcpy((w->str + u->length), (v->str), (v->length)*sizeof(Py_UNICODE)));

    if ( --(u)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(u))))->tp_dealloc)((PyObject *)((PyObject *)(u))));
    if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
    return (PyObject *)w;

onError:
    if ((u) == ((void *)0)) ; else if ( --(u)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(u))))->tp_dealloc)((PyObject *)((PyObject *)(u))));
    if ((v) == ((void *)0)) ; else if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
    return ((void *)0);
}

static char count__doc____data[] __attribute__((section(".discard.data"), used)) = "S.count(sub[, start[, end]]) -> int\n\nReturn the number of occurrences of substring sub in Unicode string\nS[start:end].  Optional arguments start and end are\ninterpreted as in slice notation.";
extern char count__doc__[sizeof count__doc____data / sizeof count__doc____data[0]] __asm__("count__doc___375020");






static PyObject *
unicode_count(PyUnicodeObject *self, PyObject *args)
{
    PyUnicodeObject *substring;
    int start = 0;
    int end = 2147483647;
    PyObject *result;

    if (!PyArg_ParseTuple(args, "O|O&O&:count", &substring,
                _PyEval_SliceIndex, &start, _PyEval_SliceIndex, &end))
        return ((void *)0);

    substring = (PyUnicodeObject *)PyUnicodeUCS2_FromObject(
                                                (PyObject *)substring);
    if (substring == ((void *)0))
        return ((void *)0);

    if (start < 0)
        start += self->length;
    if (start < 0)
        start = 0;
    if (end > self->length)
        end = self->length;
    if (end < 0)
        end += self->length;
    if (end < 0)
        end = 0;

    result = PyInt_FromLong((long) count(self, start, end, substring));

    if ( --(substring)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(substring))))->tp_dealloc)((PyObject *)((PyObject *)(substring))));
    return result;
}

static char encode__doc____data[] __attribute__((section(".discard.data"), used)) = "S.encode([encoding[,errors]]) -> string or unicode\n\nEncodes S using the codec registered for encoding. encoding defaults\nto the default encoding. errors may be given to set a different error\nhandling scheme. Default is 'strict' meaning that encoding errors raise\na UnicodeEncodeError. Other possible values are 'ignore', 'replace' and\n'xmlcharrefreplace' as well as any other name registered with\ncodecs.register_error that can handle UnicodeEncodeErrors.";
extern char encode__doc__[sizeof encode__doc____data / sizeof encode__doc____data[0]] __asm__("encode__doc___3750E0");
static PyObject *
unicode_encode(PyUnicodeObject *self, PyObject *args)
{
    char *encoding = ((void *)0);
    char *errors = ((void *)0);
    PyObject *v;

    if (!PyArg_ParseTuple(args, "|ss:encode", &encoding, &errors))
        return ((void *)0);
    v = PyUnicodeUCS2_AsEncodedObject((PyObject *)self, encoding, errors);
    if (v == ((void *)0))
        goto onError;
    if (!(_PyExt_GetObjType((PyObject *)((v))) == (&PyString_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((v))), (&PyString_Type))) && !(_PyExt_GetObjType((PyObject *)((v))) == (&PyUnicode_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((v))), (&PyUnicode_Type)))) {
        PyErr_Format(PyExc_TypeError,
                     "encoder did not return a string/unicode object "
                     "(type=%.400s)",
                     _PyExt_GetObjType((PyObject *)(v))->tp_name);
        if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
        return ((void *)0);
    }
    return v;

 onError:
    return ((void *)0);
}

static char decode__doc____data[] __attribute__((section(".discard.data"), used)) = "S.decode([encoding[,errors]]) -> string or unicode\n\nDecodes S using the codec registered for encoding. encoding defaults\nto the default encoding. errors may be given to set a different error\nhandling scheme. Default is 'strict' meaning that encoding errors raise\na UnicodeDecodeError. Other possible values are 'ignore' and 'replace'\nas well as any other name registerd with codecs.register_error that is\nable to handle UnicodeDecodeErrors.";
extern char decode__doc__[sizeof decode__doc____data / sizeof decode__doc____data[0]] __asm__("decode__doc___3752A8");
static PyObject *
unicode_decode(PyUnicodeObject *self, PyObject *args)
{
    char *encoding = ((void *)0);
    char *errors = ((void *)0);
    PyObject *v;

    if (!PyArg_ParseTuple(args, "|ss:decode", &encoding, &errors))
        return ((void *)0);
    v = PyUnicode_AsDecodedObject((PyObject *)self, encoding, errors);
    if (v == ((void *)0))
        goto onError;
    if (!(_PyExt_GetObjType((PyObject *)((v))) == (&PyString_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((v))), (&PyString_Type))) && !(_PyExt_GetObjType((PyObject *)((v))) == (&PyUnicode_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((v))), (&PyUnicode_Type)))) {
        PyErr_Format(PyExc_TypeError,
                     "decoder did not return a string/unicode object "
                     "(type=%.400s)",
                     _PyExt_GetObjType((PyObject *)(v))->tp_name);
        if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
        return ((void *)0);
    }
    return v;

 onError:
    return ((void *)0);
}

static char expandtabs__doc____data[] __attribute__((section(".discard.data"), used)) = "S.expandtabs([tabsize]) -> unicode\n\nReturn a copy of S where all tab characters are expanded using spaces.\nIf tabsize is not given, a tab size of 8 characters is assumed.";
extern char expandtabs__doc__[sizeof expandtabs__doc____data / sizeof expandtabs__doc____data[0]] __asm__("expandtabs__doc___375464");





static PyObject*
unicode_expandtabs(PyUnicodeObject *self, PyObject *args)
{
    Py_UNICODE *e;
    Py_UNICODE *p;
    Py_UNICODE *q;
    int i, j;
    PyUnicodeObject *u;
    int tabsize = 8;

    if (!PyArg_ParseTuple(args, "|i:expandtabs", &tabsize))
        return ((void *)0);


    i = j = 0;
    e = self->str + self->length;
    for (p = self->str; p < e; p++)
        if (*p == '\t') {
            if (tabsize > 0)
                j += tabsize - (j % tabsize);
        }
        else {
            j++;
            if (*p == '\n' || *p == '\r') {
                i += j;
                j = 0;
            }
        }


    u = _PyUnicode_New(i + j);
    if (!u)
        return ((void *)0);

    j = 0;
    q = u->str;

    for (p = self->str; p < e; p++)
        if (*p == '\t') {
            if (tabsize > 0) {
                i = tabsize - (j % tabsize);
                j += i;
                while (i--)
                    *q++ = ' ';
            }
        }
        else {
            j++;
            *q++ = *p;
            if (*p == '\n' || *p == '\r')
                j = 0;
        }

    return (PyObject*) u;
}

static char find__doc____data[] __attribute__((section(".discard.data"), used)) = "S.find(sub [,start [,end]]) -> int\n\nReturn the lowest index in S where substring sub is found,\nsuch that sub is contained within s[start,end].  Optional\narguments start and end are interpreted as in slice notation.\n\nReturn -1 on failure.";
extern char find__doc__[sizeof find__doc____data / sizeof find__doc____data[0]] __asm__("find__doc___375510");
static PyObject *
unicode_find(PyUnicodeObject *self, PyObject *args)
{
    PyUnicodeObject *substring;
    int start = 0;
    int end = 2147483647;
    PyObject *result;

    if (!PyArg_ParseTuple(args, "O|O&O&:find", &substring,
                _PyEval_SliceIndex, &start, _PyEval_SliceIndex, &end))
        return ((void *)0);
    substring = (PyUnicodeObject *)PyUnicodeUCS2_FromObject(
                                                (PyObject *)substring);
    if (substring == ((void *)0))
        return ((void *)0);

    result = PyInt_FromLong(findstring(self, substring, start, end, 1));

    if ( --(substring)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(substring))))->tp_dealloc)((PyObject *)((PyObject *)(substring))));
    return result;
}

static PyObject *
unicode_getitem(PyUnicodeObject *self, int index)
{
    if (index < 0 || index >= self->length) {
        PyErr_SetString(PyExc_IndexError, "string index out of range");
        return ((void *)0);
    }

    return (PyObject*) PyUnicodeUCS2_FromUnicode(&self->str[index], 1);
}

static long
unicode_hash(PyUnicodeObject *self)
{






    register int len;
    register Py_UNICODE *p;
    register long x;

    if (self->hash != -1)
        return self->hash;
    len = (((PyUnicodeObject *)(self))->length);
    p = (((PyUnicodeObject *)(self))->str);
    x = *p << 7;
    while (--len >= 0)
        x = (1000003*x) ^ *p++;
    x ^= (((PyUnicodeObject *)(self))->length);
    if (x == -1)
        x = -2;
    self->hash = x;
    return x;
}

static char index__doc____data[] __attribute__((section(".discard.data"), used)) = "S.index(sub [,start [,end]]) -> int\n\nLike S.find() but raise ValueError when the substring is not found.";
extern char index__doc__[sizeof index__doc____data / sizeof index__doc____data[0]] __asm__("index__doc___375600");




static PyObject *
unicode_index(PyUnicodeObject *self, PyObject *args)
{
    int result;
    PyUnicodeObject *substring;
    int start = 0;
    int end = 2147483647;

    if (!PyArg_ParseTuple(args, "O|O&O&:index", &substring,
                _PyEval_SliceIndex, &start, _PyEval_SliceIndex, &end))
        return ((void *)0);

    substring = (PyUnicodeObject *)PyUnicodeUCS2_FromObject(
                                                (PyObject *)substring);
    if (substring == ((void *)0))
        return ((void *)0);

    result = findstring(self, substring, start, end, 1);

    if ( --(substring)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(substring))))->tp_dealloc)((PyObject *)((PyObject *)(substring))));
    if (result < 0) {
        PyErr_SetString(PyExc_ValueError, "substring not found");
        return ((void *)0);
    }
    return PyInt_FromLong(result);
}

static char islower__doc____data[] __attribute__((section(".discard.data"), used)) = "S.islower() -> bool\n\nReturn True if all cased characters in S are lowercase and there is\nat least one cased character in S, False otherwise.";
extern char islower__doc__[sizeof islower__doc____data / sizeof islower__doc____data[0]] __asm__("islower__doc___37566C");





static PyObject*
unicode_islower(PyUnicodeObject *self)
{
    register const Py_UNICODE *p = (((PyUnicodeObject *)(self))->str);
    register const Py_UNICODE *e;
    int cased;


    if ((((PyUnicodeObject *)(self))->length) == 1)
        return PyBool_FromLong(_PyUnicodeUCS2_IsLowercase(*p));


    if ((((PyStringObject *)(self))->ob_size) == 0)
        return PyBool_FromLong(0);

    e = p + (((PyUnicodeObject *)(self))->length);
    cased = 0;
    for (; p < e; p++) {
        register const Py_UNICODE ch = *p;

        if (_PyUnicodeUCS2_IsUppercase(ch) || _PyUnicodeUCS2_IsTitlecase(ch))
            return PyBool_FromLong(0);
        else if (!cased && _PyUnicodeUCS2_IsLowercase(ch))
            cased = 1;
    }
    return PyBool_FromLong(cased);
}

static char isupper__doc____data[] __attribute__((section(".discard.data"), used)) = "S.isupper() -> bool\n\nReturn True if all cased characters in S are uppercase and there is\nat least one cased character in S, False otherwise.";
extern char isupper__doc__[sizeof isupper__doc____data / sizeof isupper__doc____data[0]] __asm__("isupper__doc___3756FC");





static PyObject*
unicode_isupper(PyUnicodeObject *self)
{
    register const Py_UNICODE *p = (((PyUnicodeObject *)(self))->str);
    register const Py_UNICODE *e;
    int cased;


    if ((((PyUnicodeObject *)(self))->length) == 1)
        return PyBool_FromLong(_PyUnicodeUCS2_IsUppercase(*p) != 0);


    if ((((PyStringObject *)(self))->ob_size) == 0)
        return PyBool_FromLong(0);

    e = p + (((PyUnicodeObject *)(self))->length);
    cased = 0;
    for (; p < e; p++) {
        register const Py_UNICODE ch = *p;

        if (_PyUnicodeUCS2_IsLowercase(ch) || _PyUnicodeUCS2_IsTitlecase(ch))
            return PyBool_FromLong(0);
        else if (!cased && _PyUnicodeUCS2_IsUppercase(ch))
            cased = 1;
    }
    return PyBool_FromLong(cased);
}

static char istitle__doc____data[] __attribute__((section(".discard.data"), used)) = "S.istitle() -> bool\n\nReturn True if S is a titlecased string and there is at least one\ncharacter in S, i.e. upper- and titlecase characters may only\nfollow uncased characters and lowercase characters only cased ones.\nReturn False otherwise.";
extern char istitle__doc__[sizeof istitle__doc____data / sizeof istitle__doc____data[0]] __asm__("istitle__doc___37578C");







static PyObject*
unicode_istitle(PyUnicodeObject *self)
{
    register const Py_UNICODE *p = (((PyUnicodeObject *)(self))->str);
    register const Py_UNICODE *e;
    int cased, previous_is_cased;


    if ((((PyUnicodeObject *)(self))->length) == 1)
        return PyBool_FromLong((_PyUnicodeUCS2_IsTitlecase(*p) != 0) ||
                               (_PyUnicodeUCS2_IsUppercase(*p) != 0));


    if ((((PyStringObject *)(self))->ob_size) == 0)
        return PyBool_FromLong(0);

    e = p + (((PyUnicodeObject *)(self))->length);
    cased = 0;
    previous_is_cased = 0;
    for (; p < e; p++) {
        register const Py_UNICODE ch = *p;

        if (_PyUnicodeUCS2_IsUppercase(ch) || _PyUnicodeUCS2_IsTitlecase(ch)) {
            if (previous_is_cased)
                return PyBool_FromLong(0);
            previous_is_cased = 1;
            cased = 1;
        }
        else if (_PyUnicodeUCS2_IsLowercase(ch)) {
            if (!previous_is_cased)
                return PyBool_FromLong(0);
            previous_is_cased = 1;
            cased = 1;
        }
        else
            previous_is_cased = 0;
    }
    return PyBool_FromLong(cased);
}

static char isspace__doc____data[] __attribute__((section(".discard.data"), used)) = "S.isspace() -> bool\n\nReturn True if all characters in S are whitespace\nand there is at least one character in S, False otherwise.";
extern char isspace__doc__[sizeof isspace__doc____data / sizeof isspace__doc____data[0]] __asm__("isspace__doc___375880");





static PyObject*
unicode_isspace(PyUnicodeObject *self)
{
    register const Py_UNICODE *p = (((PyUnicodeObject *)(self))->str);
    register const Py_UNICODE *e;


    if ((((PyUnicodeObject *)(self))->length) == 1 &&
        _PyUnicodeUCS2_IsWhitespace(*p))
        return PyBool_FromLong(1);


    if ((((PyStringObject *)(self))->ob_size) == 0)
        return PyBool_FromLong(0);

    e = p + (((PyUnicodeObject *)(self))->length);
    for (; p < e; p++) {
        if (!_PyUnicodeUCS2_IsWhitespace(*p))
            return PyBool_FromLong(0);
    }
    return PyBool_FromLong(1);
}

static char isalpha__doc____data[] __attribute__((section(".discard.data"), used)) = "S.isalpha() -> bool\n\nReturn True if all characters in S are alphabetic\nand there is at least one character in S, False otherwise.";
extern char isalpha__doc__[sizeof isalpha__doc____data / sizeof isalpha__doc____data[0]] __asm__("isalpha__doc___375904");





static PyObject*
unicode_isalpha(PyUnicodeObject *self)
{
    register const Py_UNICODE *p = (((PyUnicodeObject *)(self))->str);
    register const Py_UNICODE *e;


    if ((((PyUnicodeObject *)(self))->length) == 1 &&
        _PyUnicodeUCS2_IsAlpha(*p))
        return PyBool_FromLong(1);


    if ((((PyStringObject *)(self))->ob_size) == 0)
        return PyBool_FromLong(0);

    e = p + (((PyUnicodeObject *)(self))->length);
    for (; p < e; p++) {
        if (!_PyUnicodeUCS2_IsAlpha(*p))
            return PyBool_FromLong(0);
    }
    return PyBool_FromLong(1);
}

static char isalnum__doc____data[] __attribute__((section(".discard.data"), used)) = "S.isalnum() -> bool\n\nReturn True if all characters in S are alphanumeric\nand there is at least one character in S, False otherwise.";
extern char isalnum__doc__[sizeof isalnum__doc____data / sizeof isalnum__doc____data[0]] __asm__("isalnum__doc___375988");





static PyObject*
unicode_isalnum(PyUnicodeObject *self)
{
    register const Py_UNICODE *p = (((PyUnicodeObject *)(self))->str);
    register const Py_UNICODE *e;


    if ((((PyUnicodeObject *)(self))->length) == 1 &&
        (_PyUnicodeUCS2_IsAlpha(*p) || _PyUnicodeUCS2_IsDecimalDigit(*p) || _PyUnicodeUCS2_IsDigit(*p) || _PyUnicodeUCS2_IsNumeric(*p)))
        return PyBool_FromLong(1);


    if ((((PyStringObject *)(self))->ob_size) == 0)
        return PyBool_FromLong(0);

    e = p + (((PyUnicodeObject *)(self))->length);
    for (; p < e; p++) {
        if (!(_PyUnicodeUCS2_IsAlpha(*p) || _PyUnicodeUCS2_IsDecimalDigit(*p) || _PyUnicodeUCS2_IsDigit(*p) || _PyUnicodeUCS2_IsNumeric(*p)))
            return PyBool_FromLong(0);
    }
    return PyBool_FromLong(1);
}

static char isdecimal__doc____data[] __attribute__((section(".discard.data"), used)) = "S.isdecimal() -> bool\n\nReturn True if there are only decimal characters in S,\nFalse otherwise.";
extern char isdecimal__doc__[sizeof isdecimal__doc____data / sizeof isdecimal__doc____data[0]];





static PyObject*
unicode_isdecimal(PyUnicodeObject *self)
{
    register const Py_UNICODE *p = (((PyUnicodeObject *)(self))->str);
    register const Py_UNICODE *e;


    if ((((PyUnicodeObject *)(self))->length) == 1 &&
        _PyUnicodeUCS2_IsDecimalDigit(*p))
        return PyBool_FromLong(1);


    if ((((PyStringObject *)(self))->ob_size) == 0)
        return PyBool_FromLong(0);

    e = p + (((PyUnicodeObject *)(self))->length);
    for (; p < e; p++) {
        if (!_PyUnicodeUCS2_IsDecimalDigit(*p))
            return PyBool_FromLong(0);
    }
    return PyBool_FromLong(1);
}

static char isdigit__doc____data[] __attribute__((section(".discard.data"), used)) = "S.isdigit() -> bool\n\nReturn True if all characters in S are digits\nand there is at least one character in S, False otherwise.";
extern char isdigit__doc__[sizeof isdigit__doc____data / sizeof isdigit__doc____data[0]] __asm__("isdigit__doc___375A6C");





static PyObject*
unicode_isdigit(PyUnicodeObject *self)
{
    register const Py_UNICODE *p = (((PyUnicodeObject *)(self))->str);
    register const Py_UNICODE *e;


    if ((((PyUnicodeObject *)(self))->length) == 1 &&
        _PyUnicodeUCS2_IsDigit(*p))
        return PyBool_FromLong(1);


    if ((((PyStringObject *)(self))->ob_size) == 0)
        return PyBool_FromLong(0);

    e = p + (((PyUnicodeObject *)(self))->length);
    for (; p < e; p++) {
        if (!_PyUnicodeUCS2_IsDigit(*p))
            return PyBool_FromLong(0);
    }
    return PyBool_FromLong(1);
}

static char isnumeric__doc____data[] __attribute__((section(".discard.data"), used)) = "S.isnumeric() -> bool\n\nReturn True if there are only numeric characters in S,\nFalse otherwise.";
extern char isnumeric__doc__[sizeof isnumeric__doc____data / sizeof isnumeric__doc____data[0]];





static PyObject*
unicode_isnumeric(PyUnicodeObject *self)
{
    register const Py_UNICODE *p = (((PyUnicodeObject *)(self))->str);
    register const Py_UNICODE *e;


    if ((((PyUnicodeObject *)(self))->length) == 1 &&
        _PyUnicodeUCS2_IsNumeric(*p))
        return PyBool_FromLong(1);


    if ((((PyStringObject *)(self))->ob_size) == 0)
        return PyBool_FromLong(0);

    e = p + (((PyUnicodeObject *)(self))->length);
    for (; p < e; p++) {
        if (!_PyUnicodeUCS2_IsNumeric(*p))
            return PyBool_FromLong(0);
    }
    return PyBool_FromLong(1);
}

static char join__doc____data[] __attribute__((section(".discard.data"), used)) = "S.join(sequence) -> unicode\n\nReturn a string which is the concatenation of the strings in the\nsequence.  The separator between elements is S.";
extern char join__doc__[sizeof join__doc____data / sizeof join__doc____data[0]] __asm__("join__doc___375B4C");





static PyObject*
unicode_join(PyObject *self, PyObject *data)
{
    return PyUnicodeUCS2_Join(self, data);
}

static int
unicode_length(PyUnicodeObject *self)
{
    return self->length;
}

static char ljust__doc____data[] __attribute__((section(".discard.data"), used)) = "S.ljust(width[, fillchar]) -> int\n\nReturn S left justified in a Unicode string of length width. Padding is\ndone using the specified fill character (default is a space).";
extern char ljust__doc__[sizeof ljust__doc____data / sizeof ljust__doc____data[0]] __asm__("ljust__doc___375BDC");





static PyObject *
unicode_ljust(PyUnicodeObject *self, PyObject *args)
{
    int width;
    Py_UNICODE fillchar = ' ';

    if (!PyArg_ParseTuple(args, "i|O&:ljust", &width, convert_uc, &fillchar))
        return ((void *)0);

    if (self->length >= width && (_PyExt_GetObjType((PyObject *)((self))) == &PyUnicode_Type)) {
        ( (self)->ob_refcnt++);
        return (PyObject*) self;
    }

    return (PyObject*) pad(self, 0, width - self->length, fillchar);
}

static char lower__doc____data[] __attribute__((section(".discard.data"), used)) = "S.lower() -> unicode\n\nReturn a copy of the string S converted to lowercase.";
extern char lower__doc__[sizeof lower__doc____data / sizeof lower__doc____data[0]] __asm__("lower__doc___375C88");




static PyObject*
unicode_lower(PyUnicodeObject *self)
{
    return fixup(self, fixlower);
}






static const char *stripformat__data[] __attribute__((section(".discard.data"), used)) = {"|O:lstrip", "|O:rstrip", "|O:strip"};
extern const char *stripformat[sizeof stripformat__data / sizeof stripformat__data[0]] __asm__("stripformat_375CD4");



static const Py_UNICODE *
unicode_memchr(const Py_UNICODE *s, Py_UNICODE c, size_t n)
{
        size_t i;
        for (i = 0; i < n; ++i)
                if (s[i] == c)
                        return s+i;
        return ((void *)0);
}


PyObject *
_PyUnicode_XStrip(PyUnicodeObject *self, int striptype, PyObject *sepobj)
{
        Py_UNICODE *s = (((PyUnicodeObject *)(self))->str);
        int len = (((PyUnicodeObject *)(self))->length);
        Py_UNICODE *sep = (((PyUnicodeObject *)(sepobj))->str);
        int seplen = (((PyUnicodeObject *)(sepobj))->length);
        int i, j;

        i = 0;
        if (striptype != 1) {
                while (i < len && unicode_memchr(sep, s[i], seplen)) {
                        i++;
                }
        }

        j = len;
        if (striptype != 0) {
                do {
                        j--;
                } while (j >= i && unicode_memchr(sep, s[j], seplen));
                j++;
        }

        if (i == 0 && j == len && (_PyExt_GetObjType((PyObject *)((self))) == &PyUnicode_Type)) {
                ( (self)->ob_refcnt++);
                return (PyObject*)self;
        }
        else
                return PyUnicodeUCS2_FromUnicode(s+i, j-i);
}


static PyObject *
do_strip(PyUnicodeObject *self, int striptype)
{
        Py_UNICODE *s = (((PyUnicodeObject *)(self))->str);
        int len = (((PyUnicodeObject *)(self))->length), i, j;

        i = 0;
        if (striptype != 1) {
                while (i < len && _PyUnicodeUCS2_IsWhitespace(s[i])) {
                        i++;
                }
        }

        j = len;
        if (striptype != 0) {
                do {
                        j--;
                } while (j >= i && _PyUnicodeUCS2_IsWhitespace(s[j]));
                j++;
        }

        if (i == 0 && j == len && (_PyExt_GetObjType((PyObject *)((self))) == &PyUnicode_Type)) {
                ( (self)->ob_refcnt++);
                return (PyObject*)self;
        }
        else
                return PyUnicodeUCS2_FromUnicode(s+i, j-i);
}


static PyObject *
do_argstrip(PyUnicodeObject *self, int striptype, PyObject *args)
{
        PyObject *sep = ((void *)0);

        if (!PyArg_ParseTuple(args, (char *)stripformat[striptype], &sep))
                return ((void *)0);

        if (sep != ((void *)0) && sep != (&_Py_NoneStruct)) {
                if ((_PyExt_GetObjType((PyObject *)((sep))) == (&PyUnicode_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((sep))), (&PyUnicode_Type))))
                        return _PyUnicode_XStrip(self, striptype, sep);
                else if ((_PyExt_GetObjType((PyObject *)((sep))) == (&PyString_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((sep))), (&PyString_Type)))) {
                        PyObject *res;
                        sep = PyUnicodeUCS2_FromObject(sep);
                        if (sep==((void *)0))
                                return ((void *)0);
                        res = _PyUnicode_XStrip(self, striptype, sep);
                        if ( --(sep)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(sep))))->tp_dealloc)((PyObject *)((PyObject *)(sep))));
                        return res;
                }
                else {
                        PyErr_Format(PyExc_TypeError,
                                     "%s arg must be None, unicode or str",
                                     (stripformat[striptype]+3));
                        return ((void *)0);
                }
        }

        return do_strip(self, striptype);
}


static char strip__doc____data[] __attribute__((section(".discard.data"), used)) = "S.strip([chars]) -> unicode\n\nReturn a copy of the string S with leading and trailing\nwhitespace removed.\nIf chars is given and not None, remove characters in chars instead.\nIf chars is a str, it will be converted to unicode before stripping";
extern char strip__doc__[sizeof strip__doc____data / sizeof strip__doc____data[0]] __asm__("strip__doc___375CE0");







static PyObject *
unicode_strip(PyUnicodeObject *self, PyObject *args)
{
        if ((((PyTupleObject *)(args))->ob_size) == 0)
                return do_strip(self, 2);
        else
                return do_argstrip(self, 2, args);
}


static char lstrip__doc____data[] __attribute__((section(".discard.data"), used)) = "S.lstrip([chars]) -> unicode\n\nReturn a copy of the string S with leading whitespace removed.\nIf chars is given and not None, remove characters in chars instead.\nIf chars is a str, it will be converted to unicode before stripping";
extern char lstrip__doc__[sizeof lstrip__doc____data / sizeof lstrip__doc____data[0]] __asm__("lstrip__doc___375DD4");






static PyObject *
unicode_lstrip(PyUnicodeObject *self, PyObject *args)
{
        if ((((PyTupleObject *)(args))->ob_size) == 0)
                return do_strip(self, 0);
        else
                return do_argstrip(self, 0, args);
}


static char rstrip__doc____data[] __attribute__((section(".discard.data"), used)) = "S.rstrip([chars]) -> unicode\n\nReturn a copy of the string S with trailing whitespace removed.\nIf chars is given and not None, remove characters in chars instead.\nIf chars is a str, it will be converted to unicode before stripping";
extern char rstrip__doc__[sizeof rstrip__doc____data / sizeof rstrip__doc____data[0]] __asm__("rstrip__doc___375EBC");






static PyObject *
unicode_rstrip(PyUnicodeObject *self, PyObject *args)
{
        if ((((PyTupleObject *)(args))->ob_size) == 0)
                return do_strip(self, 1);
        else
                return do_argstrip(self, 1, args);
}


static PyObject*
unicode_repeat(PyUnicodeObject *str, int len)
{
    PyUnicodeObject *u;
    Py_UNICODE *p;
    int nchars;
    size_t nbytes;

    if (len < 0)
        len = 0;

    if (len == 1 && (_PyExt_GetObjType((PyObject *)((str))) == &PyUnicode_Type)) {

        ( (str)->ob_refcnt++);
        return (PyObject*) str;
    }




    nchars = len * str->length;
    if (len && nchars / len != str->length) {
        PyErr_SetString(PyExc_OverflowError,
                        "repeated string is too long");
        return ((void *)0);
    }
    nbytes = (nchars + 1) * sizeof(Py_UNICODE);
    if (nbytes / sizeof(Py_UNICODE) != (size_t)(nchars + 1)) {
        PyErr_SetString(PyExc_OverflowError,
                        "repeated string is too long");
        return ((void *)0);
    }
    u = _PyUnicode_New(nchars);
    if (!u)
        return ((void *)0);

    p = u->str;

    while (len-- > 0) {
        (memcpy((p), (str->str), (str->length)*sizeof(Py_UNICODE)));
        p += str->length;
    }

    return (PyObject*) u;
}

PyObject *PyUnicodeUCS2_Replace(PyObject *obj,
                            PyObject *subobj,
                            PyObject *replobj,
                            int maxcount)
{
    PyObject *self;
    PyObject *str1;
    PyObject *str2;
    PyObject *result;

    self = PyUnicodeUCS2_FromObject(obj);
    if (self == ((void *)0))
        return ((void *)0);
    str1 = PyUnicodeUCS2_FromObject(subobj);
    if (str1 == ((void *)0)) {
        if ( --(self)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(self))))->tp_dealloc)((PyObject *)((PyObject *)(self))));
        return ((void *)0);
    }
    str2 = PyUnicodeUCS2_FromObject(replobj);
    if (str2 == ((void *)0)) {
        if ( --(self)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(self))))->tp_dealloc)((PyObject *)((PyObject *)(self))));
        if ( --(str1)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(str1))))->tp_dealloc)((PyObject *)((PyObject *)(str1))));
        return ((void *)0);
    }
    result = replace((PyUnicodeObject *)self,
                     (PyUnicodeObject *)str1,
                     (PyUnicodeObject *)str2,
                     maxcount);
    if ( --(self)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(self))))->tp_dealloc)((PyObject *)((PyObject *)(self))));
    if ( --(str1)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(str1))))->tp_dealloc)((PyObject *)((PyObject *)(str1))));
    if ( --(str2)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(str2))))->tp_dealloc)((PyObject *)((PyObject *)(str2))));
    return result;
}

static char replace__doc____data[] __attribute__((section(".discard.data"), used)) = "S.replace (old, new[, maxsplit]) -> unicode\n\nReturn a copy of S with all occurrences of substring\nold replaced by new.  If the optional argument maxsplit is\ngiven, only the first maxsplit occurrences are replaced.";
extern char replace__doc__[sizeof replace__doc____data / sizeof replace__doc____data[0]] __asm__("replace__doc___375FA4");






static PyObject*
unicode_replace(PyUnicodeObject *self, PyObject *args)
{
    PyUnicodeObject *str1;
    PyUnicodeObject *str2;
    int maxcount = -1;
    PyObject *result;

    if (!PyArg_ParseTuple(args, "OO|i:replace", &str1, &str2, &maxcount))
        return ((void *)0);
    str1 = (PyUnicodeObject *)PyUnicodeUCS2_FromObject((PyObject *)str1);
    if (str1 == ((void *)0))
        return ((void *)0);
    str2 = (PyUnicodeObject *)PyUnicodeUCS2_FromObject((PyObject *)str2);
    if (str2 == ((void *)0)) {
        if ( --(str1)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(str1))))->tp_dealloc)((PyObject *)((PyObject *)(str1))));
        return ((void *)0);
    }

    result = replace(self, str1, str2, maxcount);

    if ( --(str1)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(str1))))->tp_dealloc)((PyObject *)((PyObject *)(str1))));
    if ( --(str2)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(str2))))->tp_dealloc)((PyObject *)((PyObject *)(str2))));
    return result;
}

static
PyObject *unicode_repr(PyObject *unicode)
{
    return unicodeescape_string((((PyUnicodeObject *)(unicode))->str),
                                (((PyUnicodeObject *)(unicode))->length),
                                1);
}

static char rfind__doc____data[] __attribute__((section(".discard.data"), used)) = "S.rfind(sub [,start [,end]]) -> int\n\nReturn the highest index in S where substring sub is found,\nsuch that sub is contained within s[start,end].  Optional\narguments start and end are interpreted as in slice notation.\n\nReturn -1 on failure.";
extern char rfind__doc__[sizeof rfind__doc____data / sizeof rfind__doc____data[0]] __asm__("rfind__doc___37607C");
static PyObject *
unicode_rfind(PyUnicodeObject *self, PyObject *args)
{
    PyUnicodeObject *substring;
    int start = 0;
    int end = 2147483647;
    PyObject *result;

    if (!PyArg_ParseTuple(args, "O|O&O&:rfind", &substring,
                _PyEval_SliceIndex, &start, _PyEval_SliceIndex, &end))
        return ((void *)0);
    substring = (PyUnicodeObject *)PyUnicodeUCS2_FromObject(
                                                (PyObject *)substring);
    if (substring == ((void *)0))
        return ((void *)0);

    result = PyInt_FromLong(findstring(self, substring, start, end, -1));

    if ( --(substring)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(substring))))->tp_dealloc)((PyObject *)((PyObject *)(substring))));
    return result;
}

static char rindex__doc____data[] __attribute__((section(".discard.data"), used)) = "S.rindex(sub [,start [,end]]) -> int\n\nLike S.rfind() but raise ValueError when the substring is not found.";
extern char rindex__doc__[sizeof rindex__doc____data / sizeof rindex__doc____data[0]] __asm__("rindex__doc___37616C");




static PyObject *
unicode_rindex(PyUnicodeObject *self, PyObject *args)
{
    int result;
    PyUnicodeObject *substring;
    int start = 0;
    int end = 2147483647;

    if (!PyArg_ParseTuple(args, "O|O&O&:rindex", &substring,
                _PyEval_SliceIndex, &start, _PyEval_SliceIndex, &end))
        return ((void *)0);
    substring = (PyUnicodeObject *)PyUnicodeUCS2_FromObject(
                                                (PyObject *)substring);
    if (substring == ((void *)0))
        return ((void *)0);

    result = findstring(self, substring, start, end, -1);

    if ( --(substring)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(substring))))->tp_dealloc)((PyObject *)((PyObject *)(substring))));
    if (result < 0) {
        PyErr_SetString(PyExc_ValueError, "substring not found");
        return ((void *)0);
    }
    return PyInt_FromLong(result);
}

static char rjust__doc____data[] __attribute__((section(".discard.data"), used)) = "S.rjust(width[, fillchar]) -> unicode\n\nReturn S right justified in a Unicode string of length width. Padding is\ndone using the specified fill character (default is a space).";
extern char rjust__doc__[sizeof rjust__doc____data / sizeof rjust__doc____data[0]] __asm__("rjust__doc___3761D8");





static PyObject *
unicode_rjust(PyUnicodeObject *self, PyObject *args)
{
    int width;
    Py_UNICODE fillchar = ' ';

    if (!PyArg_ParseTuple(args, "i|O&:rjust", &width, convert_uc, &fillchar))
        return ((void *)0);

    if (self->length >= width && (_PyExt_GetObjType((PyObject *)((self))) == &PyUnicode_Type)) {
        ( (self)->ob_refcnt++);
        return (PyObject*) self;
    }

    return (PyObject*) pad(self, width - self->length, 0, fillchar);
}

static PyObject*
unicode_slice(PyUnicodeObject *self, int start, int end)
{

    if (start < 0)
        start = 0;
    if (end < 0)
        end = 0;
    if (end > self->length)
        end = self->length;
    if (start == 0 && end == self->length && (_PyExt_GetObjType((PyObject *)((self))) == &PyUnicode_Type)) {

        ( (self)->ob_refcnt++);
        return (PyObject*) self;
    }
    if (start > end)
        start = end;

    return (PyObject*) PyUnicodeUCS2_FromUnicode(self->str + start,
                                             end - start);
}

PyObject *PyUnicodeUCS2_Split(PyObject *s,
                          PyObject *sep,
                          int maxsplit)
{
    PyObject *result;

    s = PyUnicodeUCS2_FromObject(s);
    if (s == ((void *)0))
        return ((void *)0);
    if (sep != ((void *)0)) {
        sep = PyUnicodeUCS2_FromObject(sep);
        if (sep == ((void *)0)) {
            if ( --(s)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(s))))->tp_dealloc)((PyObject *)((PyObject *)(s))));
            return ((void *)0);
        }
    }

    result = split((PyUnicodeObject *)s, (PyUnicodeObject *)sep, maxsplit);

    if ( --(s)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(s))))->tp_dealloc)((PyObject *)((PyObject *)(s))));
    if ((sep) == ((void *)0)) ; else if ( --(sep)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(sep))))->tp_dealloc)((PyObject *)((PyObject *)(sep))));
    return result;
}

static char split__doc____data[] __attribute__((section(".discard.data"), used)) = "S.split([sep [,maxsplit]]) -> list of strings\n\nReturn a list of the words in S, using sep as the\ndelimiter string.  If maxsplit is given, at most maxsplit\nsplits are done. If sep is not specified or is None,\nany whitespace string is a separator.";
extern char split__doc__[sizeof split__doc____data / sizeof split__doc____data[0]] __asm__("split__doc___376288");







static PyObject*
unicode_split(PyUnicodeObject *self, PyObject *args)
{
    PyObject *substring = (&_Py_NoneStruct);
    int maxcount = -1;

    if (!PyArg_ParseTuple(args, "|Oi:split", &substring, &maxcount))
        return ((void *)0);

    if (substring == (&_Py_NoneStruct))
        return split(self, ((void *)0), maxcount);
    else if ((_PyExt_GetObjType((PyObject *)((substring))) == (&PyUnicode_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((substring))), (&PyUnicode_Type))))
        return split(self, (PyUnicodeObject *)substring, maxcount);
    else
        return PyUnicodeUCS2_Split((PyObject *)self, substring, maxcount);
}

PyObject *PyUnicodeUCS2_RSplit(PyObject *s,
                           PyObject *sep,
                           int maxsplit)
{
    PyObject *result;

    s = PyUnicodeUCS2_FromObject(s);
    if (s == ((void *)0))
        return ((void *)0);
    if (sep != ((void *)0)) {
        sep = PyUnicodeUCS2_FromObject(sep);
        if (sep == ((void *)0)) {
            if ( --(s)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(s))))->tp_dealloc)((PyObject *)((PyObject *)(s))));
            return ((void *)0);
        }
    }

    result = rsplit((PyUnicodeObject *)s, (PyUnicodeObject *)sep, maxsplit);

    if ( --(s)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(s))))->tp_dealloc)((PyObject *)((PyObject *)(s))));
    if ((sep) == ((void *)0)) ; else if ( --(sep)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(sep))))->tp_dealloc)((PyObject *)((PyObject *)(sep))));
    return result;
}

static char rsplit__doc____data[] __attribute__((section(".discard.data"), used)) = "S.rsplit([sep [,maxsplit]]) -> list of strings\n\nReturn a list of the words in S, using sep as the\ndelimiter string, starting at the end of the string and\nworking to the front.  If maxsplit is given, at most maxsplit\nsplits are done. If sep is not specified, any whitespace string\nis a separator.";
extern char rsplit__doc__[sizeof rsplit__doc____data / sizeof rsplit__doc____data[0]] __asm__("rsplit__doc___376380");
static PyObject*
unicode_rsplit(PyUnicodeObject *self, PyObject *args)
{
    PyObject *substring = (&_Py_NoneStruct);
    int maxcount = -1;

    if (!PyArg_ParseTuple(args, "|Oi:rsplit", &substring, &maxcount))
        return ((void *)0);

    if (substring == (&_Py_NoneStruct))
        return rsplit(self, ((void *)0), maxcount);
    else if ((_PyExt_GetObjType((PyObject *)((substring))) == (&PyUnicode_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((substring))), (&PyUnicode_Type))))
        return rsplit(self, (PyUnicodeObject *)substring, maxcount);
    else
        return PyUnicodeUCS2_RSplit((PyObject *)self, substring, maxcount);
}

static char splitlines__doc____data[] __attribute__((section(".discard.data"), used)) = "S.splitlines([keepends]]) -> list of strings\n\nReturn a list of the lines in S, breaking at line boundaries.\nLine breaks are not included in the resulting list unless keepends\nis given and true.";
extern char splitlines__doc__[sizeof splitlines__doc____data / sizeof splitlines__doc____data[0]] __asm__("splitlines__doc___3764A8");






static PyObject*
unicode_splitlines(PyUnicodeObject *self, PyObject *args)
{
    int keepends = 0;

    if (!PyArg_ParseTuple(args, "|i:splitlines", &keepends))
        return ((void *)0);

    return PyUnicodeUCS2_Splitlines((PyObject *)self, keepends);
}

static
PyObject *unicode_str(PyUnicodeObject *self)
{
    return PyUnicodeUCS2_AsEncodedString((PyObject *)self, ((void *)0), ((void *)0));
}

static char swapcase__doc____data[] __attribute__((section(".discard.data"), used)) = "S.swapcase() -> unicode\n\nReturn a copy of S with uppercase characters converted to lowercase\nand vice versa.";
extern char swapcase__doc__[sizeof swapcase__doc____data / sizeof swapcase__doc____data[0]] __asm__("swapcase__doc___37656C");





static PyObject*
unicode_swapcase(PyUnicodeObject *self)
{
    return fixup(self, fixswapcase);
}

static char translate__doc____data[] __attribute__((section(".discard.data"), used)) = "S.translate(table) -> unicode\n\nReturn a copy of the string S, where all characters have been mapped\nthrough the given translation table, which must be a mapping of\nUnicode ordinals to Unicode ordinals, Unicode strings or None.\nUnmapped characters are left untouched. Characters mapped to None\nare deleted.";
extern char translate__doc__[sizeof translate__doc____data / sizeof translate__doc____data[0]] __asm__("translate__doc___3765DC");
static PyObject*
unicode_translate(PyUnicodeObject *self, PyObject *table)
{
    return PyUnicodeUCS2_TranslateCharmap(self->str,
                                      self->length,
                                      table,
                                      "ignore");
}

static char upper__doc____data[] __attribute__((section(".discard.data"), used)) = "S.upper() -> unicode\n\nReturn a copy of S converted to uppercase.";
extern char upper__doc__[sizeof upper__doc____data / sizeof upper__doc____data[0]] __asm__("upper__doc___376710");




static PyObject*
unicode_upper(PyUnicodeObject *self)
{
    return fixup(self, fixupper);
}

static char zfill__doc____data[] __attribute__((section(".discard.data"), used)) = "S.zfill(width) -> unicode\n\nPad a numeric string x with zeros on the left, to fill a field\nof the specified width. The string x is never truncated.";
extern char zfill__doc__[sizeof zfill__doc____data / sizeof zfill__doc____data[0]] __asm__("zfill__doc___376754");





static PyObject *
unicode_zfill(PyUnicodeObject *self, PyObject *args)
{
    int fill;
    PyUnicodeObject *u;

    int width;
    if (!PyArg_ParseTuple(args, "i:zfill", &width))
        return ((void *)0);

    if (self->length >= width) {
        if ((_PyExt_GetObjType((PyObject *)((self))) == &PyUnicode_Type)) {
            ( (self)->ob_refcnt++);
            return (PyObject*) self;
        }
        else
            return PyUnicodeUCS2_FromUnicode(
                (((PyUnicodeObject *)(self))->str),
                (((PyUnicodeObject *)(self))->length)
            );
    }

    fill = width - self->length;

    u = pad(self, fill, 0, '0');

    if (u == ((void *)0))
        return ((void *)0);

    if (u->str[fill] == '+' || u->str[fill] == '-') {

        u->str[0] = u->str[fill];
        u->str[fill] = '0';
    }

    return (PyObject*) u;
}
static char startswith__doc____data[] __attribute__((section(".discard.data"), used)) = "S.startswith(prefix[, start[, end]]) -> bool\n\nReturn True if S starts with the specified prefix, False otherwise.\nWith optional start, test S beginning at that position.\nWith optional end, stop comparing S at that position.";
extern char startswith__doc__[sizeof startswith__doc____data / sizeof startswith__doc____data[0]] __asm__("startswith__doc___3767E8");






static PyObject *
unicode_startswith(PyUnicodeObject *self,
                   PyObject *args)
{
    PyUnicodeObject *substring;
    int start = 0;
    int end = 2147483647;
    PyObject *result;

    if (!PyArg_ParseTuple(args, "O|O&O&:startswith", &substring,
                _PyEval_SliceIndex, &start, _PyEval_SliceIndex, &end))
        return ((void *)0);
    substring = (PyUnicodeObject *)PyUnicodeUCS2_FromObject(
                                                (PyObject *)substring);
    if (substring == ((void *)0))
        return ((void *)0);

    result = PyBool_FromLong(tailmatch(self, substring, start, end, -1));

    if ( --(substring)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(substring))))->tp_dealloc)((PyObject *)((PyObject *)(substring))));
    return result;
}


static char endswith__doc____data[] __attribute__((section(".discard.data"), used)) = "S.endswith(suffix[, start[, end]]) -> bool\n\nReturn True if S ends with the specified suffix, False otherwise.\nWith optional start, test S beginning at that position.\nWith optional end, stop comparing S at that position.";
extern char endswith__doc__[sizeof endswith__doc____data / sizeof endswith__doc____data[0]] __asm__("endswith__doc___3768C8");






static PyObject *
unicode_endswith(PyUnicodeObject *self,
                 PyObject *args)
{
    PyUnicodeObject *substring;
    int start = 0;
    int end = 2147483647;
    PyObject *result;

    if (!PyArg_ParseTuple(args, "O|O&O&:endswith", &substring,
                _PyEval_SliceIndex, &start, _PyEval_SliceIndex, &end))
        return ((void *)0);
    substring = (PyUnicodeObject *)PyUnicodeUCS2_FromObject(
                                                (PyObject *)substring);
    if (substring == ((void *)0))
        return ((void *)0);

    result = PyBool_FromLong(tailmatch(self, substring, start, end, +1));

    if ( --(substring)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(substring))))->tp_dealloc)((PyObject *)((PyObject *)(substring))));
    return result;
}



static PyObject *
unicode_getnewargs(PyUnicodeObject *v)
{
        return Py_BuildValue("(u#)", v->str, v->length);
}


static PyMethodDef unicode_methods__data[] __attribute__((section(".discard.data"), used)) = {




    {"encode", (PyCFunction) unicode_encode, 0x0001, encode__doc__},
    {"replace", (PyCFunction) unicode_replace, 0x0001, replace__doc__},
    {"split", (PyCFunction) unicode_split, 0x0001, split__doc__},
    {"rsplit", (PyCFunction) unicode_rsplit, 0x0001, rsplit__doc__},
    {"join", (PyCFunction) unicode_join, 0x0008, join__doc__},
    {"capitalize", (PyCFunction) unicode_capitalize, 0x0004, capitalize__doc__},
    {"title", (PyCFunction) unicode_title, 0x0004, title__doc__},
    {"center", (PyCFunction) unicode_center, 0x0001, center__doc__},
    {"count", (PyCFunction) unicode_count, 0x0001, count__doc__},
    {"expandtabs", (PyCFunction) unicode_expandtabs, 0x0001, expandtabs__doc__},
    {"find", (PyCFunction) unicode_find, 0x0001, find__doc__},
    {"index", (PyCFunction) unicode_index, 0x0001, index__doc__},
    {"ljust", (PyCFunction) unicode_ljust, 0x0001, ljust__doc__},
    {"lower", (PyCFunction) unicode_lower, 0x0004, lower__doc__},
    {"lstrip", (PyCFunction) unicode_lstrip, 0x0001, lstrip__doc__},
    {"decode", (PyCFunction) unicode_decode, 0x0001, decode__doc__},

    {"rfind", (PyCFunction) unicode_rfind, 0x0001, rfind__doc__},
    {"rindex", (PyCFunction) unicode_rindex, 0x0001, rindex__doc__},
    {"rjust", (PyCFunction) unicode_rjust, 0x0001, rjust__doc__},
    {"rstrip", (PyCFunction) unicode_rstrip, 0x0001, rstrip__doc__},
    {"splitlines", (PyCFunction) unicode_splitlines, 0x0001, splitlines__doc__},
    {"strip", (PyCFunction) unicode_strip, 0x0001, strip__doc__},
    {"swapcase", (PyCFunction) unicode_swapcase, 0x0004, swapcase__doc__},
    {"translate", (PyCFunction) unicode_translate, 0x0008, translate__doc__},
    {"upper", (PyCFunction) unicode_upper, 0x0004, upper__doc__},
    {"startswith", (PyCFunction) unicode_startswith, 0x0001, startswith__doc__},
    {"endswith", (PyCFunction) unicode_endswith, 0x0001, endswith__doc__},
    {"islower", (PyCFunction) unicode_islower, 0x0004, islower__doc__},
    {"isupper", (PyCFunction) unicode_isupper, 0x0004, isupper__doc__},
    {"istitle", (PyCFunction) unicode_istitle, 0x0004, istitle__doc__},
    {"isspace", (PyCFunction) unicode_isspace, 0x0004, isspace__doc__},
    {"isdecimal", (PyCFunction) unicode_isdecimal, 0x0004, isdecimal__doc__},
    {"isdigit", (PyCFunction) unicode_isdigit, 0x0004, isdigit__doc__},
    {"isnumeric", (PyCFunction) unicode_isnumeric, 0x0004, isnumeric__doc__},
    {"isalpha", (PyCFunction) unicode_isalpha, 0x0004, isalpha__doc__},
    {"isalnum", (PyCFunction) unicode_isalnum, 0x0004, isalnum__doc__},
    {"zfill", (PyCFunction) unicode_zfill, 0x0001, zfill__doc__},
    {"__getnewargs__", (PyCFunction)unicode_getnewargs, 0x0004},
    {((void *)0), ((void *)0)}
};
extern PyMethodDef unicode_methods[sizeof unicode_methods__data / sizeof unicode_methods__data[0]];

static PyObject *
unicode_mod(PyObject *v, PyObject *w)
{
       if (!(_PyExt_GetObjType((PyObject *)((v))) == (&PyUnicode_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((v))), (&PyUnicode_Type)))) {
               ( ((&_Py_NotImplementedStruct))->ob_refcnt++);
               return (&_Py_NotImplementedStruct);
       }
       return PyUnicodeUCS2_Format(v, w);
}

static PyNumberMethods unicode_as_number__data __attribute__((section(".discard.data"), used)) = {
        0,
        0,
        0,
        0,
        unicode_mod,
};
extern PyNumberMethods unicode_as_number;

static PySequenceMethods unicode_as_sequence__data __attribute__((section(".discard.data"), used)) = {
    (inquiry) unicode_length,
    (binaryfunc) PyUnicodeUCS2_Concat,
    (intargfunc) unicode_repeat,
    (intargfunc) unicode_getitem,
    (intintargfunc) unicode_slice,
    0,
    0,
    (objobjproc)PyUnicodeUCS2_Contains,
};
extern PySequenceMethods unicode_as_sequence;

static PyObject*
unicode_subscript(PyUnicodeObject* self, PyObject* item)
{
    if ((_PyExt_GetObjType((PyObject *)((item))) == (&PyInt_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((item))), (&PyInt_Type)))) {
        long i = (((PyIntObject *)(item))->ob_ival);
        if (i < 0)
            i += (((PyStringObject *)(self))->ob_size);
        return unicode_getitem(self, i);
    } else if ((_PyExt_GetObjType((PyObject *)((item))) == (&PyLong_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((item))), (&PyLong_Type)))) {
        long i = PyLong_AsLong(item);
        if (i == -1 && PyErr_Occurred())
            return ((void *)0);
        if (i < 0)
            i += (((PyStringObject *)(self))->ob_size);
        return unicode_getitem(self, i);
    } else if ((_PyExt_GetObjType((PyObject *)((item))) == &PySlice_Type)) {
        int start, stop, step, slicelength, cur, i;
        Py_UNICODE* source_buf;
        Py_UNICODE* result_buf;
        PyObject* result;

        if (PySlice_GetIndicesEx((PySliceObject*)item, (((PyStringObject *)(self))->ob_size),
                                 &start, &stop, &step, &slicelength) < 0) {
            return ((void *)0);
        }

        if (slicelength <= 0) {
            return PyUnicodeUCS2_FromUnicode(((void *)0), 0);
        } else {
            source_buf = (((PyUnicodeObject *)((PyObject*)self))->str);
            result_buf = malloc((slicelength*sizeof(Py_UNICODE)) ? (slicelength*sizeof(Py_UNICODE)) : 1);

            for (cur = start, i = 0; i < slicelength; cur += step, i++) {
                result_buf[i] = source_buf[cur];
            }

            result = PyUnicodeUCS2_FromUnicode(result_buf, slicelength);
            PyObject_Free(result_buf);
            return result;
        }
    } else {
        PyErr_SetString(PyExc_TypeError, "string indices must be integers");
        return ((void *)0);
    }
}

static PyMappingMethods unicode_as_mapping__data __attribute__((section(".discard.data"), used)) = {
    (inquiry)unicode_length,
    (binaryfunc)unicode_subscript,
    (objobjargproc)0,
};
extern PyMappingMethods unicode_as_mapping;

static int
unicode_buffer_getreadbuf(PyUnicodeObject *self,
                          int index,
                          const void **ptr)
{
    if (index != 0) {
        PyErr_SetString(PyExc_SystemError,
                        "accessing non-existent unicode segment");
        return -1;
    }
    *ptr = (void *) self->str;
    return (((PyUnicodeObject *)(self))->length * sizeof(Py_UNICODE));
}

static int
unicode_buffer_getwritebuf(PyUnicodeObject *self, int index,
                           const void **ptr)
{
    PyErr_SetString(PyExc_TypeError,
                    "cannot use unicode as modifiable buffer");
    return -1;
}

static int
unicode_buffer_getsegcount(PyUnicodeObject *self,
                           int *lenp)
{
    if (lenp)
        *lenp = (((PyUnicodeObject *)(self))->length * sizeof(Py_UNICODE));
    return 1;
}

static int
unicode_buffer_getcharbuf(PyUnicodeObject *self,
                          int index,
                          const void **ptr)
{
    PyObject *str;

    if (index != 0) {
        PyErr_SetString(PyExc_SystemError,
                        "accessing non-existent unicode segment");
        return -1;
    }
    str = _PyUnicodeUCS2_AsDefaultEncodedString((PyObject *)self, ((void *)0));
    if (str == ((void *)0))
        return -1;
    *ptr = (void *) (((PyStringObject *)(str))->ob_sval);
    return (((PyStringObject *)(str))->ob_size);
}



static PyObject *
getnextarg(PyObject *args, int arglen, int *p_argidx)
{
    int argidx = *p_argidx;
    if (argidx < arglen) {
        (*p_argidx)++;
        if (arglen < 0)
            return args;
        else
            return PyTuple_GetItem(args, argidx);
    }
    PyErr_SetString(PyExc_TypeError,
                    "not enough arguments for format string");
    return ((void *)0);
}







static
int usprintf(register Py_UNICODE *buffer, char *format, ...)
{
    register int i;
    int len;
    va_list va;
    char *charbuffer;
    __builtin_va_start(va,format);



    charbuffer = (char *)buffer;
    len = vsprintf(charbuffer, format, va);
    for (i = len - 1; i >= 0; i--)
        buffer[i] = (Py_UNICODE) charbuffer[i];

    __builtin_va_end(va);
    return len;
}





static int
formatfloat(Py_UNICODE *buf,
            size_t buflen,
            int flags,
            int prec,
            int type,
            PyObject *v)
{


    char fmt[20];
    float x;

    x = PyFloat_AsDouble(v);
    if (x == -1.0 && PyErr_Occurred())
        return -1;
    if (prec < 0)
        prec = 6;
    if (type == 'f' && (fabs(x) / 1e25) >= 1e25)
        type = 'g';
    if ((type == 'g' && buflen <= (size_t)10 + (size_t)prec) ||
        (type == 'f' && buflen <= (size_t)53 + (size_t)prec)) {
        PyErr_SetString(PyExc_OverflowError,
                        "formatted float is too long (precision too large?)");
        return -1;
    }
    PyOS_snprintf(fmt, sizeof(fmt), "%%%s.%d%c",
                  (flags&(1<<3)) ? "#" : "",
                  prec, type);
    return usprintf(buf, fmt, x);
}

static PyObject*
formatlong(PyObject *val, int flags, int prec, int type)
{
        char *buf;
        int i, len;
        PyObject *str;
        PyUnicodeObject *result;

        str = _PyString_FormatLong(val, flags, prec, type, &buf, &len);
        if (!str)
                return ((void *)0);
        result = _PyUnicode_New(len);
        for (i = 0; i < len; i++)
                result->str[i] = buf[i];
        result->str[len] = 0;
        if ( --(str)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(str))))->tp_dealloc)((PyObject *)((PyObject *)(str))));
        return (PyObject*)result;
}

static int
formatint(Py_UNICODE *buf,
          size_t buflen,
          int flags,
          int prec,
          int type,
          PyObject *v)
{





    char fmt[64];
    char *sign;
    long x;

    x = PyInt_AsLong(v);
    if (x == -1 && PyErr_Occurred())
        return -1;
    if (x < 0 && type == 'u') {
        type = 'd';
    }
    if (x < 0 && (type == 'x' || type == 'X' || type == 'o'))
        sign = "-";
    else
        sign = "";
    if (prec < 0)
        prec = 1;




    if (buflen <= 14 || buflen <= (size_t)3 + (size_t)prec) {
        PyErr_SetString(PyExc_OverflowError,
                "formatted integer is too long (precision too large?)");
        return -1;
    }

    if ((flags & (1<<3)) &&
        (type == 'x' || type == 'X')) {
        PyOS_snprintf(fmt, sizeof(fmt), "%s0%c%%.%dl%c",
                      sign, type, prec, type);
    }
    else {
        PyOS_snprintf(fmt, sizeof(fmt), "%s%%%s.%dl%c",
                      sign, (flags&(1<<3)) ? "#" : "",
                      prec, type);
    }
    if (sign[0])
        return usprintf(buf, fmt, -x);
    else
        return usprintf(buf, fmt, x);
}

static int
formatchar(Py_UNICODE *buf,
           size_t buflen,
           PyObject *v)
{

    if ((_PyExt_GetObjType((PyObject *)((v))) == (&PyUnicode_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((v))), (&PyUnicode_Type)))) {
        if ((((PyUnicodeObject *)(v))->length) != 1)
            goto onError;
        buf[0] = (((PyUnicodeObject *)(v))->str)[0];
    }

    else if ((_PyExt_GetObjType((PyObject *)((v))) == (&PyString_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((v))), (&PyString_Type)))) {
        if ((((PyStringObject *)(v))->ob_size) != 1)
            goto onError;
        buf[0] = (Py_UNICODE)(((PyStringObject *)(v))->ob_sval)[0];
    }

    else {

        long x;
        x = PyInt_AsLong(v);
        if (x == -1 && PyErr_Occurred())
            goto onError;
        if (x < 0 || x > 0xffff) {
            PyErr_SetString(PyExc_OverflowError,
                            "%c arg not in range(0x10000) "
                            "(narrow Python build)");
            return -1;
        }

        buf[0] = (Py_UNICODE) x;
    }
    buf[1] = '\0';
    return 1;

 onError:
    PyErr_SetString(PyExc_TypeError,
                    "%c requires int or char");
    return -1;
}
PyObject *PyUnicodeUCS2_Format(PyObject *format,
                           PyObject *args)
{
    Py_UNICODE *fmt, *res;
    int fmtcnt, rescnt, reslen, arglen, argidx;
    int args_owned = 0;
    PyUnicodeObject *result = ((void *)0);
    PyObject *dict = ((void *)0);
    PyObject *uformat;

    if (format == ((void *)0) || args == ((void *)0)) {
        _PyErr_BadInternalCall("Objects/unicodeobject.c", 6702);
        return ((void *)0);
    }
    uformat = PyUnicodeUCS2_FromObject(format);
    if (uformat == ((void *)0))
        return ((void *)0);
    fmt = (((PyUnicodeObject *)(uformat))->str);
    fmtcnt = (((PyUnicodeObject *)(uformat))->length);

    reslen = rescnt = fmtcnt + 100;
    result = _PyUnicode_New(reslen);
    if (result == ((void *)0))
        goto onError;
    res = (((PyUnicodeObject *)(result))->str);

    if ((_PyExt_GetObjType((PyObject *)((args))) == (&PyTuple_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((args))), (&PyTuple_Type)))) {
        arglen = PyTuple_Size(args);
        argidx = 0;
    }
    else {
        arglen = -1;
        argidx = -2;
    }
    if (_PyExt_GetObjType((PyObject *)(args))->tp_as_mapping && !(_PyExt_GetObjType((PyObject *)((args))) == (&PyTuple_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((args))), (&PyTuple_Type))) &&
        !(_PyExt_GetObjType((PyObject *)((args))) == (&PyBaseString_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((args))), (&PyBaseString_Type))))
        dict = args;

    while (--fmtcnt >= 0) {
        if (*fmt != '%') {
            if (--rescnt < 0) {
                rescnt = fmtcnt + 100;
                reslen += rescnt;
                if (PyUnicodeUCS2_Resize(((PyObject **)(&result)), reslen) < 0)
                    return ((void *)0);
                res = (((PyUnicodeObject *)(result))->str) + reslen - rescnt;
                --rescnt;
            }
            *res++ = *fmt++;
        }
        else {

            int flags = 0;
            int width = -1;
            int prec = -1;
            Py_UNICODE c = '\0';
            Py_UNICODE fill;
            PyObject *v = ((void *)0);
            PyObject *temp = ((void *)0);
            Py_UNICODE *pbuf;
            Py_UNICODE sign;
            int len;
            Py_UNICODE formatbuf[(size_t)120];

            fmt++;
            if (*fmt == '(') {
                Py_UNICODE *keystart;
                int keylen;
                PyObject *key;
                int pcount = 1;

                if (dict == ((void *)0)) {
                    PyErr_SetString(PyExc_TypeError,
                                    "format requires a mapping");
                    goto onError;
                }
                ++fmt;
                --fmtcnt;
                keystart = fmt;

                while (pcount > 0 && --fmtcnt >= 0) {
                    if (*fmt == ')')
                        --pcount;
                    else if (*fmt == '(')
                        ++pcount;
                    fmt++;
                }
                keylen = fmt - keystart - 1;
                if (fmtcnt < 0 || pcount > 0) {
                    PyErr_SetString(PyExc_ValueError,
                                    "incomplete format key");
                    goto onError;
                }
                key = PyUnicodeUCS2_FromUnicode(keystart, keylen);

                if (key == ((void *)0))
                    goto onError;
                if (args_owned) {
                    if ( --(args)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(args))))->tp_dealloc)((PyObject *)((PyObject *)(args))));
                    args_owned = 0;
                }
                args = PyObject_GetItem(dict, key);
                if ( --(key)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(key))))->tp_dealloc)((PyObject *)((PyObject *)(key))));
                if (args == ((void *)0)) {
                    goto onError;
                }
                args_owned = 1;
                arglen = -1;
                argidx = -2;
            }
            while (--fmtcnt >= 0) {
                switch (c = *fmt++) {
                case '-': flags |= (1<<0); continue;
                case '+': flags |= (1<<1); continue;
                case ' ': flags |= (1<<2); continue;
                case '#': flags |= (1<<3); continue;
                case '0': flags |= (1<<4); continue;
                }
                break;
            }
            if (c == '*') {
                v = getnextarg(args, arglen, &argidx);
                if (v == ((void *)0))
                    goto onError;
                if (!(_PyExt_GetObjType((PyObject *)((v))) == (&PyInt_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((v))), (&PyInt_Type)))) {
                    PyErr_SetString(PyExc_TypeError,
                                    "* wants int");
                    goto onError;
                }
                width = PyInt_AsLong(v);
                if (width < 0) {
                    flags |= (1<<0);
                    width = -width;
                }
                if (--fmtcnt >= 0)
                    c = *fmt++;
            }
            else if (c >= '0' && c <= '9') {
                width = c - '0';
                while (--fmtcnt >= 0) {
                    c = *fmt++;
                    if (c < '0' || c > '9')
                        break;
                    if ((width*10) / 10 != width) {
                        PyErr_SetString(PyExc_ValueError,
                                        "width too big");
                        goto onError;
                    }
                    width = width*10 + (c - '0');
                }
            }
            if (c == '.') {
                prec = 0;
                if (--fmtcnt >= 0)
                    c = *fmt++;
                if (c == '*') {
                    v = getnextarg(args, arglen, &argidx);
                    if (v == ((void *)0))
                        goto onError;
                    if (!(_PyExt_GetObjType((PyObject *)((v))) == (&PyInt_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((v))), (&PyInt_Type)))) {
                        PyErr_SetString(PyExc_TypeError,
                                        "* wants int");
                        goto onError;
                    }
                    prec = PyInt_AsLong(v);
                    if (prec < 0)
                        prec = 0;
                    if (--fmtcnt >= 0)
                        c = *fmt++;
                }
                else if (c >= '0' && c <= '9') {
                    prec = c - '0';
                    while (--fmtcnt >= 0) {
                        c = ((*fmt++) & 0xff);
                        if (c < '0' || c > '9')
                            break;
                        if ((prec*10) / 10 != prec) {
                            PyErr_SetString(PyExc_ValueError,
                                            "prec too big");
                            goto onError;
                        }
                        prec = prec*10 + (c - '0');
                    }
                }
            }
            if (fmtcnt >= 0) {
                if (c == 'h' || c == 'l' || c == 'L') {
                    if (--fmtcnt >= 0)
                        c = *fmt++;
                }
            }
            if (fmtcnt < 0) {
                PyErr_SetString(PyExc_ValueError,
                                "incomplete format");
                goto onError;
            }
            if (c != '%') {
                v = getnextarg(args, arglen, &argidx);
                if (v == ((void *)0))
                    goto onError;
            }
            sign = 0;
            fill = ' ';
            switch (c) {

            case '%':
                pbuf = formatbuf;

                pbuf[0] = '%';
                len = 1;
                break;

            case 's':
            case 'r':
                if ((_PyExt_GetObjType((PyObject *)((v))) == (&PyUnicode_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((v))), (&PyUnicode_Type))) && c == 's') {
                    temp = v;
                    ( (temp)->ob_refcnt++);
                }
                else {
                    PyObject *unicode;
                    if (c == 's')
                        temp = PyObject_Unicode(v);
                    else
                        temp = PyObject_Repr(v);
                    if (temp == ((void *)0))
                        goto onError;
                    if ((_PyExt_GetObjType((PyObject *)((temp))) == (&PyUnicode_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((temp))), (&PyUnicode_Type))))
                                           ;
                    else if ((_PyExt_GetObjType((PyObject *)((temp))) == (&PyString_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((temp))), (&PyString_Type)))) {

                    unicode = PyUnicodeUCS2_Decode((((PyStringObject *)(temp))->ob_sval),
                                                   (((PyStringObject *)(temp))->ob_size),
                                               ((void *)0),
                                                   "strict");
                    if ( --(temp)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(temp))))->tp_dealloc)((PyObject *)((PyObject *)(temp))));
                    temp = unicode;
                    if (temp == ((void *)0))
                        goto onError;
                }
                    else {
                        if ( --(temp)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(temp))))->tp_dealloc)((PyObject *)((PyObject *)(temp))));
                        PyErr_SetString(PyExc_TypeError,
                                        "%s argument has non-string str()");
                        goto onError;
                    }
                }
                pbuf = (((PyUnicodeObject *)(temp))->str);
                len = (((PyUnicodeObject *)(temp))->length);
                if (prec >= 0 && len > prec)
                    len = prec;
                break;

            case 'i':
            case 'd':
            case 'u':
            case 'o':
            case 'x':
            case 'X':
                if (c == 'i')
                    c = 'd';
                if ((_PyExt_GetObjType((PyObject *)((v))) == (&PyLong_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((v))), (&PyLong_Type)))) {
                    temp = formatlong(v, flags, prec, c);
                    if (!temp)
                        goto onError;
                    pbuf = (((PyUnicodeObject *)(temp))->str);
                    len = (((PyUnicodeObject *)(temp))->length);
                    sign = 1;
                }
                else {
                    pbuf = formatbuf;
                    len = formatint(pbuf, sizeof(formatbuf)/sizeof(Py_UNICODE),
                                    flags, prec, c, v);
                    if (len < 0)
                        goto onError;
                    sign = 1;
                }
                if (flags & (1<<4))
                    fill = '0';
                break;

            case 'e':
            case 'E':
            case 'f':
            case 'F':
            case 'g':
            case 'G':
                if (c == 'F')
                        c = 'f';
                pbuf = formatbuf;
                len = formatfloat(pbuf, sizeof(formatbuf)/sizeof(Py_UNICODE),
                        flags, prec, c, v);
                if (len < 0)
                    goto onError;
                sign = 1;
                if (flags & (1<<4))
                    fill = '0';
                break;

            case 'c':
                pbuf = formatbuf;
                len = formatchar(pbuf, sizeof(formatbuf)/sizeof(Py_UNICODE), v);
                if (len < 0)
                    goto onError;
                break;

            default:
                PyErr_Format(PyExc_ValueError,
                             "unsupported format character '%c' (0x%x) "
                             "at index %i",
                             (31<=c && c<=126) ? (char)c : '?',
                             (int)c,
                             (int)(fmt -1 - (((PyUnicodeObject *)(uformat))->str)));
                goto onError;
            }
            if (sign) {
                if (*pbuf == '-' || *pbuf == '+') {
                    sign = *pbuf++;
                    len--;
                }
                else if (flags & (1<<1))
                    sign = '+';
                else if (flags & (1<<2))
                    sign = ' ';
                else
                    sign = 0;
            }
            if (width < len)
                width = len;
            if (rescnt - (sign != 0) < width) {
                reslen -= rescnt;
                rescnt = width + fmtcnt + 100;
                reslen += rescnt;
                if (reslen < 0) {
                    if ( --(result)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(result))))->tp_dealloc)((PyObject *)((PyObject *)(result))));
                    return PyErr_NoMemory();
                }
                if (PyUnicodeUCS2_Resize(((PyObject **)(&result)), reslen) < 0)
                    return ((void *)0);
                res = (((PyUnicodeObject *)(result))->str)
                    + reslen - rescnt;
            }
            if (sign) {
                if (fill != ' ')
                    *res++ = sign;
                rescnt--;
                if (width > len)
                    width--;
            }
            if ((flags & (1<<3)) && (c == 'x' || c == 'X')) {
                ((void)0);
                ((void)0);
                if (fill != ' ') {
                    *res++ = *pbuf++;
                    *res++ = *pbuf++;
                }
                rescnt -= 2;
                width -= 2;
                if (width < 0)
                    width = 0;
                len -= 2;
            }
            if (width > len && !(flags & (1<<0))) {
                do {
                    --rescnt;
                    *res++ = fill;
                } while (--width > len);
            }
            if (fill == ' ') {
                if (sign)
                    *res++ = sign;
                if ((flags & (1<<3)) && (c == 'x' || c == 'X')) {
                    ((void)0);
                    ((void)0);
                    *res++ = *pbuf++;
                    *res++ = *pbuf++;
                }
            }
            (memcpy((res), (pbuf), (len)*sizeof(Py_UNICODE)));
            res += len;
            rescnt -= len;
            while (--width >= len) {
                --rescnt;
                *res++ = ' ';
            }
            if (dict && (argidx < arglen) && c != '%') {
                PyErr_SetString(PyExc_TypeError,
                                "not all arguments converted during string formatting");
                goto onError;
            }
            if ((temp) == ((void *)0)) ; else if ( --(temp)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(temp))))->tp_dealloc)((PyObject *)((PyObject *)(temp))));
        }
    }
    if (argidx < arglen && !dict) {
        PyErr_SetString(PyExc_TypeError,
                        "not all arguments converted during string formatting");
        goto onError;
    }

    if (args_owned) {
        if ( --(args)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(args))))->tp_dealloc)((PyObject *)((PyObject *)(args))));
    }
    if ( --(uformat)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(uformat))))->tp_dealloc)((PyObject *)((PyObject *)(uformat))));
    if (PyUnicodeUCS2_Resize(((PyObject **)(&result)), reslen - rescnt) < 0)
        goto onError;
    return (PyObject *)result;

 onError:
    if ((result) == ((void *)0)) ; else if ( --(result)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(result))))->tp_dealloc)((PyObject *)((PyObject *)(result))));
    if ( --(uformat)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(uformat))))->tp_dealloc)((PyObject *)((PyObject *)(uformat))));
    if (args_owned) {
        if ( --(args)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(args))))->tp_dealloc)((PyObject *)((PyObject *)(args))));
    }
    return ((void *)0);
}

static PyBufferProcs unicode_as_buffer__data __attribute__((section(".discard.data"), used)) = {
    (getreadbufferproc) unicode_buffer_getreadbuf,
    (getwritebufferproc) unicode_buffer_getwritebuf,
    (getsegcountproc) unicode_buffer_getsegcount,
    (getcharbufferproc) unicode_buffer_getcharbuf,
};
extern PyBufferProcs unicode_as_buffer;

static PyObject *
unicode_subtype_new(PyTypeObject *type, PyObject *args, PyObject *kwds);

static PyObject *
unicode_new(PyTypeObject *type, PyObject *args, PyObject *kwds)
{
        PyObject *x = ((void *)0);
        static char * kwlist__data[] __attribute__((section(".discard.data"), used)) = {"string", "encoding", "errors", 0};
        extern char * kwlist[sizeof kwlist__data / sizeof kwlist__data[0]] __asm__("D_00376CF0");
        char *encoding = ((void *)0);
        char *errors = ((void *)0);

        if (type != &PyUnicode_Type)
                return unicode_subtype_new(type, args, kwds);
        if (!PyArg_ParseTupleAndKeywords(args, kwds, "|Oss:unicode",
                                          kwlist, &x, &encoding, &errors))
            return ((void *)0);
        if (x == ((void *)0))
                return (PyObject *)_PyUnicode_New(0);
        if (encoding == ((void *)0) && errors == ((void *)0))
            return PyObject_Unicode(x);
        else
        return PyUnicodeUCS2_FromEncodedObject(x, encoding, errors);
}

static PyObject *
unicode_subtype_new(PyTypeObject *type, PyObject *args, PyObject *kwds)
{
        PyUnicodeObject *tmp, *pnew;
        int n;

        ((void)0);
        tmp = (PyUnicodeObject *)unicode_new(&PyUnicode_Type, args, kwds);
        if (tmp == ((void *)0))
                return ((void *)0);
        ((void)0);
        pnew = (PyUnicodeObject *) type->tp_alloc(type, n = tmp->length);
        if (pnew == ((void *)0)) {
                if ( --(tmp)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(tmp))))->tp_dealloc)((PyObject *)((PyObject *)(tmp))));
                return ((void *)0);
        }
        pnew->str = ( (Py_UNICODE *) malloc(((n+1) * sizeof(Py_UNICODE)) ? ((n+1) * sizeof(Py_UNICODE)) : 1) );
        if (pnew->str == ((void *)0)) {
                ;
                PyObject_Free(pnew);
                if ( --(tmp)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(tmp))))->tp_dealloc)((PyObject *)((PyObject *)(tmp))));
                return PyErr_NoMemory();
        }
        (memcpy((pnew->str), (tmp->str), (n+1)*sizeof(Py_UNICODE)));
        pnew->length = n;
        pnew->hash = tmp->hash;
        if ( --(tmp)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(tmp))))->tp_dealloc)((PyObject *)((PyObject *)(tmp))));
        return (PyObject *)pnew;
}

static char unicode_doc__data[] __attribute__((section(".discard.data"), used)) = "unicode(string [, encoding[, errors]]) -> object\n\nCreate a new Unicode object from the given encoded string.\nencoding defaults to the current default string encoding.\nerrors can be 'strict', 'replace' or 'ignore' and defaults to 'strict'.";
extern char unicode_doc[sizeof unicode_doc__data / sizeof unicode_doc__data[0]];






static PyTypeObject PyUnicode_Type__data __attribute__((section(".discard.data"), used)) = {
    1, &PyType_Type,
    0,
    "unicode",
    sizeof(PyUnicodeObject),
    0,

    (destructor)unicode_dealloc,
    0,
    0,
    0,
    (cmpfunc) unicode_compare,
    (reprfunc) unicode_repr,
    &unicode_as_number,
    &unicode_as_sequence,
    &unicode_as_mapping,
    (hashfunc) unicode_hash,
    0,
    (reprfunc) unicode_str,
    PyObject_GenericGetAttr,
    0,
    &unicode_as_buffer,
    ( (1L<<0) | (1L<<1) | (1L<<3) | (1L<<5) | (1L<<6) | (1L<<7) | (1L<<8) | 0 | 0) | (1L<<4) |
            (1L<<10),
    unicode_doc,
    0,
    0,
    0,
    0,
    0,
    0,
    unicode_methods,
    0,
    0,
    &PyBaseString_Type,
    0,
    0,
    0,
    0,
    0,
    0,
    unicode_new,
    PyObject_Free,
};
extern PyTypeObject PyUnicode_Type;



void _PyUnicodeUCS2_Init(void)
{
    int i;


    unicode_freelist = ((void *)0);
    unicode_freelist_size = 0;
    unicode_empty = _PyUnicode_New(0);
    strcpy(unicode_default_encoding, "ascii");
    for (i = 0; i < 256; i++)
        unicode_latin1[i] = ((void *)0);
    if (PyType_Ready(&PyUnicode_Type) < 0)
        Py_FatalError("Can't initialize 'unicode'");
}



void
_PyUnicodeUCS2_Fini(void)
{
    PyUnicodeObject *u;
    int i;

    if ((unicode_empty) == ((void *)0)) ; else if ( --(unicode_empty)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(unicode_empty))))->tp_dealloc)((PyObject *)((PyObject *)(unicode_empty))));
    unicode_empty = ((void *)0);

    for (i = 0; i < 256; i++) {
        if (unicode_latin1[i]) {
            if ( --(unicode_latin1[i])->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(unicode_latin1[i]))))->tp_dealloc)((PyObject *)((PyObject *)(unicode_latin1[i]))));
            unicode_latin1[i] = ((void *)0);
        }
    }

    for (u = unicode_freelist; u != ((void *)0);) {
        PyUnicodeObject *v = u;
        u = *(PyUnicodeObject **)u;
        if (v->str)
            PyObject_Free(v->str);
        if ((v->defenc) == ((void *)0)) ; else if ( --(v->defenc)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v->defenc))))->tp_dealloc)((PyObject *)((PyObject *)(v->defenc))));
        PyObject_Free(v);
    }
    unicode_freelist = ((void *)0);
    unicode_freelist_size = 0;
}

void Objects_unicodeobject__keep(void) __attribute__((section(".discard.asm"), noinline));
void Objects_unicodeobject__keep(void)
{
    __asm__ volatile ("# %0 %1 %2 %3 %4 %5 %6 %7 %8 %9 %10 %11 %12 %13 %14 %15 %16 %17 %18 %19" : : "i"(findstring__asm), "i"(findstring__c), "i"(replace__asm), "i"(replace__c), "i"(rsplit_char_C7438__asm), "i"(rsplit_char__c), "i"(rsplit_substring__asm), "i"(rsplit_substring__c), "i"(rsplit_whitespace_C721C__asm), "i"(rsplit_whitespace__c), "i"(split_char_C6E18__asm), "i"(split_char__c), "i"(split_substring__asm), "i"(split_substring__c), "i"(split_whitespace_C6BE0__asm), "i"(split_whitespace__c), "i"(unicode_encode_ucs1__asm), "i"(unicode_encode_ucs1__c), "i"(unicodeescape_string__asm), "i"(unicodeescape_string__c));
}

/* names the asm (data blob, other units) uses for this unit's static functions and strings:
   from a discarded function output last, after the string labels (psp-as resolves no forward .set) */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _PyUnicode_New\n"
            ".globl charmap_encoding_error\n"
            ".globl charmapencode_lookup\n"
            ".globl charmapencode_output\n"
            ".globl charmaptranslate_lookup\n"
            ".globl charmaptranslate_output\n"
            ".globl convert_uc\n"
            ".globl do_argstrip_CB568\ndo_argstrip_CB568 = do_argstrip\n"
            ".globl do_strip_CB448\ndo_strip_CB448 = do_strip\n"
            ".globl findchar\n"
            ".globl fixcapitalize\n"
            ".globl fixlower\n"
            ".globl fixswapcase\n"
            ".globl fixtitle\n"
            ".globl fixupper\n"
            ".globl formatchar\n"
            ".globl formatint_CA960\nformatint_CA960 = formatint\n"
            ".globl pad\n"
            ".globl unicode_buffer_getcharbuf\n"
            ".globl unicode_buffer_getreadbuf\n"
            ".globl unicode_buffer_getsegcount\n"
            ".globl unicode_buffer_getwritebuf\n"
            ".globl unicode_capitalize\n"
            ".globl unicode_center\n"
            ".globl unicode_compare\n"
            ".globl unicode_count\n"
            ".globl unicode_dealloc\n"
            ".globl unicode_decode\n"
            ".globl unicode_decode_call_errorhandler\n"
            ".globl unicode_encode\n"
            ".globl unicode_encode_call_errorhandler\n"
            ".globl unicode_endswith\n"
            ".globl unicode_expandtabs\n"
            ".globl unicode_find\n"
            ".globl unicode_getitem\n"
            ".globl unicode_getnewargs\n"
            ".globl unicode_hash\n"
            ".globl unicode_index\n"
            ".globl unicode_isalnum\n"
            ".globl unicode_isalpha\n"
            ".globl unicode_isdecimal\n"
            ".globl unicode_isdigit\n"
            ".globl unicode_islower\n"
            ".globl unicode_isnumeric\n"
            ".globl unicode_isspace\n"
            ".globl unicode_istitle\n"
            ".globl unicode_isupper\n"
            ".globl unicode_join\n"
            ".globl unicode_length\n"
            ".globl unicode_ljust\n"
            ".globl unicode_lower\n"
            ".globl unicode_lstrip\n"
            ".globl unicode_mod\n"
            ".globl unicode_new\n"
            ".globl unicode_repeat\n"
            ".globl unicode_replace\n"
            ".globl unicode_repr\n"
            ".globl unicode_resize\n"
            ".globl unicode_rfind\n"
            ".globl unicode_rindex\n"
            ".globl unicode_rjust\n"
            ".globl unicode_rsplit\n"
            ".globl unicode_rstrip\n"
            ".globl unicode_slice\n"
            ".globl unicode_split\n"
            ".globl unicode_splitlines\n"
            ".globl unicode_startswith\n"
            ".globl unicode_str\n"
            ".globl unicode_strip\n"
            ".globl unicode_subscript\n"
            ".globl unicode_subtype_new\n"
            ".globl unicode_swapcase\n"
            ".globl unicode_title\n"
            ".globl unicode_translate\n"
            ".globl unicode_translate_call_errorhandler\n"
            ".globl unicode_upper\n"
            ".globl unicode_zfill\n"
            ".globl usprintf\n"
            ".globl D_002F2194\nD_002F2194 = $LC2\n"
            ".globl D_002F21B8\nD_002F21B8 = $LC3\n"
            ".globl D_002F21F0\nD_002F21F0 = $LC1\n"
            ".globl D_002F2208\nD_002F2208 = $LC4\n"
            ".globl D_002F2210\nD_002F2210 = $LC5\n"
            ".globl D_002F2218\nD_002F2218 = $LC6\n"
            ".globl D_002F2220\nD_002F2220 = $LC7\n"
            ".globl D_002F2258\nD_002F2258 = $LC8\n"
            ".globl D_002F2290\nD_002F2290 = $LC9\n"
            ".globl D_002F22CC\nD_002F22CC = $LC13\n"
            ".globl D_002F22F0\nD_002F22F0 = $LC14\n"
            ".globl D_002F2318\nD_002F2318 = $LC16\n"
            ".globl D_002F2320\nD_002F2320 = $LC17\n"
            ".globl D_002F233C\nD_002F233C = $LC15\n"
            ".globl D_002F235C\nD_002F235C = $LC12\n"
            ".globl D_002F237C\nD_002F237C = $LC18\n"
            ".globl D_002F23C0\nD_002F23C0 = $LC19\n"
            ".globl D_002F23D8\nD_002F23D8 = $LC25\n"
            ".globl D_002F23E0\nD_002F23E0 = $LC20\n"
            ".globl D_002F23F8\nD_002F23F8 = $LC21\n"
            ".globl D_002F2408\nD_002F2408 = $LC22\n"
            ".globl D_002F2418\nD_002F2418 = $LC23\n"
            ".globl D_002F242C\nD_002F242C = $LC24\n"
            ".globl D_002F2460\nD_002F2460 = $LC27\n"
            ".globl D_002F247C\nD_002F247C = $LC28\n"
            ".globl D_002F2484\nD_002F2484 = $LC26\n"
            ".globl D_002F2494\nD_002F2494 = $LC35\n"
            ".globl D_002F24B4\nD_002F24B4 = $LC32\n"
            ".globl D_002F24C4\nD_002F24C4 = $LC38\n"
            ".globl D_002F24E4\nD_002F24E4 = $LC34\n"
            ".globl D_002F2500\nD_002F2500 = $LC36\n"
            ".globl D_002F250C\nD_002F250C = $LC37\n"
            ".globl D_002F251C\nD_002F251C = $LC40\n"
            ".globl D_002F2558\nD_002F2558 = $LC31\n"
            ".globl D_002F2574\nD_002F2574 = $LC33\n"
            ".globl D_002F2598\nD_002F2598 = $LC30\n"
            ".globl D_002F25B0\nD_002F25B0 = $LC39\n"
            ".globl D_002F25C4\nD_002F25C4 = $LC29\n"
            ".globl D_002F2798\nD_002F2798 = $LC41\n"
            ".globl D_002F27AC\nD_002F27AC = $LC42\n"
            ".globl D_002F27C0\nD_002F27C0 = $LC44\n"
            ".globl D_002F27D8\nD_002F27D8 = $LC43\n"
            ".globl D_002F27EC\nD_002F27EC = $LC45\n"
            ".globl D_002F2828\nD_002F2828 = $LC47\n"
            ".globl D_002F2844\nD_002F2844 = $LC53\n"
            ".globl D_002F2870\nD_002F2870 = $LC56\n"
            ".globl D_002F28A8\nD_002F28A8 = $LC54\n"
            ".globl D_002F28B0\nD_002F28B0 = $LC55\n"
            ".globl D_002F28D0\nD_002F28D0 = $LC59\n"
            ".globl D_002F2910\nD_002F2910 = $LC52\n"
            ".globl D_002F2918\nD_002F2918 = $LC48\n"
            ".globl D_002F2920\nD_002F2920 = $LC49\n"
            ".globl D_002F2928\nD_002F2928 = $LC50\n"
            ".globl D_002F2930\nD_002F2930 = $LC51\n"
            ".globl D_002F2944\nD_002F2944 = $LC62\n"
            ".globl D_002F2964\nD_002F2964 = $LC61\n"
            ".globl D_002F296C\nD_002F296C = $LC11\n"
            ".globl D_002F2970\nD_002F2970 = $LC65\n"
            ".globl D_002F2998\nD_002F2998 = $LC64\n"
            ".globl D_002F29D4\nD_002F29D4 = $LC63\n"
            ".globl D_002F29F4\nD_002F29F4 = $LC66\n"
            ".globl D_002F2A24\nD_002F2A24 = $LC68\n"
            ".globl D_002F2A30\nD_002F2A30 = $LC69\n"
            ".globl D_002F2A3C\nD_002F2A3C = $LC70\n"
            ".globl D_002F2A48\nD_002F2A48 = $LC72\n"
            ".globl D_002F2A50\nD_002F2A50 = $LC73\n"
            ".globl D_002F2A58\nD_002F2A58 = $LC74\n"
            ".globl D_002F2A60\nD_002F2A60 = $LC75\n"
            ".globl D_002F2A68\nD_002F2A68 = $LC76\n"
            ".globl D_002F2A74\nD_002F2A74 = $LC77\n"
            ".globl D_002F2A7C\nD_002F2A7C = $LC78\n"
            ".globl D_002F2A84\nD_002F2A84 = $LC79\n"
            ".globl D_002F2A8C\nD_002F2A8C = $LC80\n"
            ".globl D_002F2A98\nD_002F2A98 = $LC81\n"
            ".globl D_002F2AA0\nD_002F2AA0 = $LC82\n"
            ".globl D_002F2AA8\nD_002F2AA8 = $LC83\n"
            ".globl D_002F2AB0\nD_002F2AB0 = $LC84\n"
            ".globl D_002F2AB8\nD_002F2AB8 = $LC85\n"
            ".globl D_002F2AC0\nD_002F2AC0 = $LC86\n"
            ".globl D_002F2AC8\nD_002F2AC8 = $LC87\n"
            ".globl D_002F2AD0\nD_002F2AD0 = $LC88\n"
            ".globl D_002F2AD8\nD_002F2AD8 = $LC89\n"
            ".globl D_002F2AE0\nD_002F2AE0 = $LC90\n"
            ".globl D_002F2AE8\nD_002F2AE8 = $LC91\n"
            ".globl D_002F2AF4\nD_002F2AF4 = $LC92\n"
            ".globl D_002F2AFC\nD_002F2AFC = $LC93\n"
            ".globl D_002F2B08\nD_002F2B08 = $LC94\n"
            ".globl D_002F2B14\nD_002F2B14 = $LC95\n"
            ".globl D_002F2B1C\nD_002F2B1C = $LC96\n"
            ".globl D_002F2B28\nD_002F2B28 = $LC97\n"
            ".globl D_002F2B34\nD_002F2B34 = $LC98\n"
            ".globl D_002F2B3C\nD_002F2B3C = $LC99\n"
            ".globl D_002F2B44\nD_002F2B44 = $LC100\n"
            ".globl D_002F2B4C\nD_002F2B4C = $LC101\n"
            ".globl D_002F2B54\nD_002F2B54 = $LC102\n"
            ".globl D_002F2B60\nD_002F2B60 = $LC103\n"
            ".globl D_002F2B68\nD_002F2B68 = $LC104\n"
            ".globl D_002F2B74\nD_002F2B74 = $LC105\n"
            ".globl D_002F2B7C\nD_002F2B7C = $LC106\n"
            ".globl D_002F2B84\nD_002F2B84 = $LC107\n"
            ".globl D_002F2B8C\nD_002F2B8C = $LC108\n"
            ".globl D_002F2B9C\nD_002F2B9C = $LC131\n"
            ".globl D_002F2BD4\nD_002F2BD4 = $LC115\n"
            ".globl D_002F2BD8\nD_002F2BD8 = $LC129\n"
            ".globl D_002F2BE4\nD_002F2BE4 = $LC128\n"
            ".globl D_002F2C18\nD_002F2C18 = $LC125\n"
            ".globl D_002F2C3C\nD_002F2C3C = $LC130\n"
            ".globl D_002F2C74\nD_002F2C74 = $LC120\n"
            ".globl D_002F2C9C\nD_002F2C9C = $LC124\n"
            ".globl D_002F2CB0\nD_002F2CB0 = $LC121\n"
            ".globl D_002F2CBC\nD_002F2CBC = $LC119\n"
            ".globl D_002F2CD4\nD_002F2CD4 = $LC118\n"
            ".globl D_002F2E84\nD_002F2E84 = $LC132\n"
            ".globl D_002F2E8C\nD_002F2E8C = $LC133\n"
            ".globl D_002F2E98\nD_002F2E98 = $LC134\n"
            ".globl D_002F2EA0\nD_002F2EA0 = $LC135\n"
            ".globl D_002F2EB0\nD_002F2EB0 = $LC136\n"
            ".globl D_002F2EB8\nD_002F2EB8 = $LC137\n"
            ".globl D_002F2EF4\nD_002F2EF4 = $LC138\n"
            ".globl D_002F2F04\nD_002F2F04 = $LC167\n"
            ".globl D_002F2F20\nD_002F2F20 = $LC0\n"
            ".globl D_002F2F44\nD_002F2F44 = $LC10\n"
            ".globl D_002F2F74\nD_002F2F74 = $LC46\n"
            ".globl D_002F2F90\nD_002F2F90 = $LC60\n"
            ".globl D_002F2FBC\nD_002F2FBC = $LC141\n"
            ".globl D_002F2FC8\nD_002F2FC8 = $LC142\n"
            ".globl D_002F2FD8\nD_002F2FD8 = $LC143\n"
            ".globl D_002F2FE4\nD_002F2FE4 = $LC144\n"
            ".globl D_002F3024\nD_002F3024 = $LC145\n"
            ".globl D_002F3030\nD_002F3030 = $LC146\n"
            ".globl D_002F3070\nD_002F3070 = $LC67\n"
            ".globl D_002F3080\nD_002F3080 = $LC147\n"
            ".globl D_002F308C\nD_002F308C = $LC109\n"
            ".globl D_002F30A8\nD_002F30A8 = $LC148\n"
            ".globl D_002F30B8\nD_002F30B8 = $LC149\n"
            ".globl D_002F30CC\nD_002F30CC = $LC150\n"
            ".globl D_002F30D8\nD_002F30D8 = $LC71\n"
            ".globl D_002F30F4\nD_002F30F4 = $LC152\n"
            ".globl D_002F3104\nD_002F3104 = $LC153\n"
            ".globl D_002F3114\nD_002F3114 = $LC154\n"
            ".globl D_002F3124\nD_002F3124 = $LC155\n"
            ".globl D_002F3130\nD_002F3130 = $LC156\n"
            ".globl D_002F313C\nD_002F313C = $LC157\n"
            ".globl D_002F3148\nD_002F3148 = $LC158\n"
            ".globl D_002F3158\nD_002F3158 = $LC159\n"
            ".globl D_002F3160\nD_002F3160 = $LC160\n"
            ".globl D_002F3174\nD_002F3174 = $LC161\n"
            ".globl D_002F3184\nD_002F3184 = $LC162\n"
            ".globl D_002F318C\nD_002F318C = $LC110\n"
            ".globl D_002F31AC\nD_002F31AC = $LC163\n"
            ".globl D_002F31D4\nD_002F31D4 = $LC164\n"
            ".globl D_002F31FC\nD_002F31FC = $LC112\n"
            ".globl D_002F3234\nD_002F3234 = $LC113\n"
            ".globl D_002F3244\nD_002F3244 = $LC114\n"
            ".globl D_002F3254\nD_002F3254 = $LC111\n"
            ".globl D_002F3258\nD_002F3258 = $LC117\n"
            ".globl D_002F3270\nD_002F3270 = $LC116\n"
            ".globl D_002F32A4\nD_002F32A4 = $LC57\n"
            ".globl D_002F32CC\nD_002F32CC = $LC58\n"
            ".globl D_002F3300\nD_002F3300 = $LC140\n"
            ".globl D_002F3338\nD_002F3338 = $LC139\n"
            ".globl D_002F336C\nD_002F336C = $LC151\n"
            ".globl D_002F244C\nD_002F244C = $LC24 + 32\n"
            ".globl D_002F25DC\nD_002F25DC = $LC29 + 24\n"
            ".globl D_002F2CF0\nD_002F2CF0 = $LC118 + 28\n"
            ".globl D_002F2D34\nD_002F2D34 = $LC118 + 96\n"
            ".globl D_002F3390\nD_002F3390 = $LC151 + 36\n"
            ".globl D_002F3394\nD_002F3394 = $LC151 + 40\n"
            ".globl D_002F3398\nD_002F3398 = $LC151 + 44\n"
            ".globl D_002F339C\nD_002F339C = $LC151 + 48\n");
}
