/* Objects/stringobject.c: Python 2.4.1's Objects/stringobject.c, preprocessed (tmp/hotpixel/ppy.sh: psp newlib headers, the module's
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
extern PyStringObject *characters[(127 * 2 + 1) + 1];
extern PyStringObject *nullstring;
extern PyObject *interned;
PyObject *
PyString_FromStringAndSize(const char *str, int size)
{
        register PyStringObject *op;
        if (size == 0 && (op = nullstring) != ((void *)0)) {



                ( (op)->ob_refcnt++);
                return (PyObject *)op;
        }
        if (size == 1 && str != ((void *)0) &&
            (op = characters[*str & (127 * 2 + 1)]) != ((void *)0))
        {



                ( (op)->ob_refcnt++);
                return (PyObject *)op;
        }


        op = (PyStringObject *)PyObject_Malloc(sizeof(PyStringObject) + size);
        if (op == ((void *)0))
                return PyErr_NoMemory();
        ( (op)->ob_size = (size), ( _PyExt_SetObjType((PyObject *)(((op))), ((&PyString_Type))), ( ((PyObject *)((op)))->ob_refcnt = 1), ((op)) ) );
        op->ob_shash = -1;
        op->ob_sstate = 0;
        if (str != ((void *)0))
                memcpy(op->ob_sval, str, size);
        op->ob_sval[size] = '\0';

        if (size == 0) {
                PyObject *t = (PyObject *)op;
                PyString_InternInPlace(&t);
                op = (PyStringObject *)t;
                nullstring = op;
                ( (op)->ob_refcnt++);
        } else if (size == 1 && str != ((void *)0)) {
                PyObject *t = (PyObject *)op;
                PyString_InternInPlace(&t);
                op = (PyStringObject *)t;
                characters[*str & (127 * 2 + 1)] = op;
                ( (op)->ob_refcnt++);
        }
        return (PyObject *) op;
}

PyObject *
PyString_FromString(const char *str)
{
        register size_t size;
        register PyStringObject *op;

        ((void)0);
        size = strlen(str);
        if (size > 2147483647) {
                PyErr_SetString(PyExc_OverflowError,
                        "string is too long for a Python string");
                return ((void *)0);
        }
        if (size == 0 && (op = nullstring) != ((void *)0)) {



                ( (op)->ob_refcnt++);
                return (PyObject *)op;
        }
        if (size == 1 && (op = characters[*str & (127 * 2 + 1)]) != ((void *)0)) {



                ( (op)->ob_refcnt++);
                return (PyObject *)op;
        }


        op = (PyStringObject *)PyObject_Malloc(sizeof(PyStringObject) + size);
        if (op == ((void *)0))
                return PyErr_NoMemory();
        ( (op)->ob_size = (size), ( _PyExt_SetObjType((PyObject *)(((op))), ((&PyString_Type))), ( ((PyObject *)((op)))->ob_refcnt = 1), ((op)) ) );
        op->ob_shash = -1;
        op->ob_sstate = 0;
        memcpy(op->ob_sval, str, size+1);

        if (size == 0) {
                PyObject *t = (PyObject *)op;
                PyString_InternInPlace(&t);
                op = (PyStringObject *)t;
                nullstring = op;
                ( (op)->ob_refcnt++);
        } else if (size == 1) {
                PyObject *t = (PyObject *)op;
                PyString_InternInPlace(&t);
                op = (PyStringObject *)t;
                characters[*str & (127 * 2 + 1)] = op;
                ( (op)->ob_refcnt++);
        }
        return (PyObject *) op;
}

PyObject *
PyString_FromFormatV(const char *format, va_list vargs)
{
        va_list count;
        int n = 0;
        const char* f;
        char *s;
        PyObject* string;





        __builtin_va_copy(count,vargs);





        for (f = format; *f; f++) {
                if (*f == '%') {
                        const char* p = f;
                        while (*++f && *f != '%' && !((_ctype_+1)[(unsigned)(((*f) & 0xff))]&(01|02)))
                                ;





                        if (*f == 'l' && *(f+1) == 'd')
                                ++f;

                        switch (*f) {
                        case 'c':
                                (void)__builtin_va_arg(count,int);

                        case '%':
                                n++;
                                break;
                        case 'd': case 'i': case 'x':
                                (void) __builtin_va_arg(count,int);



                                n += 20;
                                break;
                        case 's':
                                s = __builtin_va_arg(count,char*);
                                n += strlen(s);
                                break;
                        case 'p':
                                (void) __builtin_va_arg(count,int);





                                n += 19;
                                break;
                        default:






                                n += strlen(p);
                                goto expand;
                        }
                } else
                        n++;
        }
 expand:



        string = PyString_FromStringAndSize(((void *)0), n);
        if (!string)
                return ((void *)0);

        s = PyString_AsString(string);

        for (f = format; *f; f++) {
                if (*f == '%') {
                        const char* p = f++;
                        int i, longflag = 0;


                        n = 0;
                        while (((_ctype_+1)[(unsigned)(((*f) & 0xff))]&04))
                                n = (n*10) + *f++ - '0';
                        if (*f == '.') {
                                f++;
                                n = 0;
                                while (((_ctype_+1)[(unsigned)(((*f) & 0xff))]&04))
                                        n = (n*10) + *f++ - '0';
                        }
                        while (*f && *f != '%' && !((_ctype_+1)[(unsigned)(((*f) & 0xff))]&(01|02)))
                                f++;


                        if (*f == 'l' && *(f+1) == 'd') {
                                longflag = 1;
                                ++f;
                        }

                        switch (*f) {
                        case 'c':
                                *s++ = __builtin_va_arg(vargs,int);
                                break;
                        case 'd':
                                if (longflag)
                                        sprintf(s, "%ld", __builtin_va_arg(vargs,long));
                                else
                                        sprintf(s, "%d", __builtin_va_arg(vargs,int));
                                s += strlen(s);
                                break;
                        case 'i':
                                sprintf(s, "%i", __builtin_va_arg(vargs,int));
                                s += strlen(s);
                                break;
                        case 'x':
                                sprintf(s, "%x", __builtin_va_arg(vargs,int));
                                s += strlen(s);
                                break;
                        case 's':
                                p = __builtin_va_arg(vargs,char*);
                                i = strlen(p);
                                if (n > 0 && i > n)
                                        i = n;
                                memcpy(s, p, i);
                                s += i;
                                break;
                        case 'p':
                                sprintf(s, "%p", __builtin_va_arg(vargs,void*));

                                if (s[1] == 'X')
                                        s[1] = 'x';
                                else if (s[1] != 'x') {
                                        memmove(s+2, s, strlen(s)+1);
                                        s[0] = '0';
                                        s[1] = 'x';
                                }
                                s += strlen(s);
                                break;
                        case '%':
                                *s++ = '%';
                                break;
                        default:
                                strcpy(s, p);
                                s += strlen(s);
                                goto end;
                        }
                } else
                        *s++ = *f;
        }

 end:
        _PyString_Resize(&string, s - (((PyStringObject *)(string))->ob_sval));
        return string;
}

PyObject *
PyString_FromFormat(const char *format, ...)
{
        PyObject* ret;
        va_list vargs;


        __builtin_va_start(vargs,format);



        ret = PyString_FromFormatV(format, vargs);
        __builtin_va_end(vargs);
        return ret;
}


PyObject *PyString_Decode(const char *s,
                          int size,
                          const char *encoding,
                          const char *errors)
{
    PyObject *v, *str;

    str = PyString_FromStringAndSize(s, size);
    if (str == ((void *)0))
        return ((void *)0);
    v = PyString_AsDecodedString(str, encoding, errors);
    if ( --(str)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(str))))->tp_dealloc)((PyObject *)((PyObject *)(str))));
    return v;
}

PyObject *PyString_AsDecodedObject(PyObject *str,
                                   const char *encoding,
                                   const char *errors)
{
    PyObject *v;

    if (!(_PyExt_GetObjType((PyObject *)((str))) == (&PyString_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((str))), (&PyString_Type)))) {
        PyErr_BadArgument();
        goto onError;
    }

    if (encoding == ((void *)0)) {

        encoding = PyUnicodeUCS2_GetDefaultEncoding();




    }


    v = PyCodec_Decode(str, encoding, errors);
    if (v == ((void *)0))
        goto onError;

    return v;

 onError:
    return ((void *)0);
}

PyObject *PyString_AsDecodedString(PyObject *str,
                                   const char *encoding,
                                   const char *errors)
{
    PyObject *v;

    v = PyString_AsDecodedObject(str, encoding, errors);
    if (v == ((void *)0))
        goto onError;



    if ((_PyExt_GetObjType((PyObject *)((v))) == (&PyUnicode_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((v))), (&PyUnicode_Type)))) {
        PyObject *temp = v;
        v = PyUnicodeUCS2_AsEncodedString(v, ((void *)0), ((void *)0));
        if ( --(temp)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(temp))))->tp_dealloc)((PyObject *)((PyObject *)(temp))));
        if (v == ((void *)0))
            goto onError;
    }

    if (!(_PyExt_GetObjType((PyObject *)((v))) == (&PyString_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((v))), (&PyString_Type)))) {
        PyErr_Format(PyExc_TypeError,
                     "decoder did not return a string object (type=%.400s)",
                     _PyExt_GetObjType((PyObject *)(v))->tp_name);
        if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
        goto onError;
    }

    return v;

 onError:
    return ((void *)0);
}

PyObject *PyString_Encode(const char *s,
                          int size,
                          const char *encoding,
                          const char *errors)
{
    PyObject *v, *str;

    str = PyString_FromStringAndSize(s, size);
    if (str == ((void *)0))
        return ((void *)0);
    v = PyString_AsEncodedString(str, encoding, errors);
    if ( --(str)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(str))))->tp_dealloc)((PyObject *)((PyObject *)(str))));
    return v;
}

PyObject *PyString_AsEncodedObject(PyObject *str,
                                   const char *encoding,
                                   const char *errors)
{
    PyObject *v;

    if (!(_PyExt_GetObjType((PyObject *)((str))) == (&PyString_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((str))), (&PyString_Type)))) {
        PyErr_BadArgument();
        goto onError;
    }

    if (encoding == ((void *)0)) {

        encoding = PyUnicodeUCS2_GetDefaultEncoding();




    }


    v = PyCodec_Encode(str, encoding, errors);
    if (v == ((void *)0))
        goto onError;

    return v;

 onError:
    return ((void *)0);
}

PyObject *PyString_AsEncodedString(PyObject *str,
                                   const char *encoding,
                                   const char *errors)
{
    PyObject *v;

    v = PyString_AsEncodedObject(str, encoding, errors);
    if (v == ((void *)0))
        goto onError;



    if ((_PyExt_GetObjType((PyObject *)((v))) == (&PyUnicode_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((v))), (&PyUnicode_Type)))) {
        PyObject *temp = v;
        v = PyUnicodeUCS2_AsEncodedString(v, ((void *)0), ((void *)0));
        if ( --(temp)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(temp))))->tp_dealloc)((PyObject *)((PyObject *)(temp))));
        if (v == ((void *)0))
            goto onError;
    }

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

static void
string_dealloc(PyObject *op)
{
        switch ((((PyStringObject *)(op))->ob_sstate)) {
                case 0:
                        break;

                case 1:

                        op->ob_refcnt = 3;
                        if (PyDict_DelItem(interned, op) != 0)
                                Py_FatalError(
                                        "deletion of interned string failed");
                        break;

                case 2:
                        Py_FatalError("Immortal interned string died.");

                default:
                        Py_FatalError("Inconsistent interned string state.");
        }
        _PyExt_GetObjType((PyObject *)(op))->tp_free(op);
}






PyObject *PyString_DecodeEscape(const char *s,
                                int len,
                                const char *errors,
                                int unicode,
                                const char *recode_encoding)
{
        int c;
        char *p, *buf;
        const char *end;
        PyObject *v;
        int newlen = recode_encoding ? 4*len:len;
        v = PyString_FromStringAndSize((char *)((void *)0), newlen);
        if (v == ((void *)0))
                return ((void *)0);
        p = buf = PyString_AsString(v);
        end = s + len;
        while (s < end) {
                if (*s != '\\') {
                  non_esc:

                        if (recode_encoding && (*s & 0x80)) {
                                PyObject *u, *w;
                                char *r;
                                const char* t;
                                int rn;
                                t = s;

                                while (t < end && (*t & 0x80)) t++;
                                u = PyUnicodeUCS2_DecodeUTF8(s, t - s, errors);
                                if(!u) goto failed;


                                w = PyUnicodeUCS2_AsEncodedString(
                                        u, recode_encoding, errors);
                                if ( --(u)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(u))))->tp_dealloc)((PyObject *)((PyObject *)(u))));
                                if (!w) goto failed;


                                r = PyString_AsString(w);
                                rn = PyString_Size(w);
                                memcpy(p, r, rn);
                                p += rn;
                                if ( --(w)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(w))))->tp_dealloc)((PyObject *)((PyObject *)(w))));
                                s = t;
                        } else {
                                *p++ = *s++;
                        }



                        continue;
                }
                s++;
                if (s==end) {
                        PyErr_SetString(PyExc_ValueError,
                                        "Trailing \\ in string");
                        goto failed;
                }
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
                        c = s[-1] - '0';
                        if ('0' <= *s && *s <= '7') {
                                c = (c<<3) + *s++ - '0';
                                if ('0' <= *s && *s <= '7')
                                        c = (c<<3) + *s++ - '0';
                        }
                        *p++ = c;
                        break;
                case 'x':
                        if (((_ctype_+1)[(unsigned)(((s[0]) & 0xff))]&(0100|04))
                            && ((_ctype_+1)[(unsigned)(((s[1]) & 0xff))]&(0100|04))) {
                                unsigned int x = 0;
                                c = ((*s) & 0xff);
                                s++;
                                if (((_ctype_+1)[(unsigned)(c)]&04))
                                        x = c - '0';
                                else if (((_ctype_+1)[(unsigned)(c)]&02))
                                        x = 10 + c - 'a';
                                else
                                        x = 10 + c - 'A';
                                x = x << 4;
                                c = ((*s) & 0xff);
                                s++;
                                if (((_ctype_+1)[(unsigned)(c)]&04))
                                        x += c - '0';
                                else if (((_ctype_+1)[(unsigned)(c)]&02))
                                        x += 10 + c - 'a';
                                else
                                        x += 10 + c - 'A';
                                *p++ = x;
                                break;
                        }
                        if (!errors || strcmp(errors, "strict") == 0) {
                                PyErr_SetString(PyExc_ValueError,
                                                "invalid \\x escape");
                                goto failed;
                        }
                        if (strcmp(errors, "replace") == 0) {
                                *p++ = '?';
                        } else if (strcmp(errors, "ignore") == 0)
                                                ;
                        else {
                                PyErr_Format(PyExc_ValueError,
                                             "decoding error; "
                                             "unknown error handling code: %.400s",
                                             errors);
                                goto failed;
                        }
                default:
                        *p++ = '\\';
                        s--;
                        goto non_esc;

                }
        }
        if (p-buf < newlen)
                _PyString_Resize(&v, (int)(p - buf));
        return v;
  failed:
        if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
        return ((void *)0);
}

static int
string_getsize(register PyObject *op)
{
        char *s;
        int len;
        if (PyString_AsStringAndSize(op, &s, &len))
                return -1;
        return len;
}

static char *
string_getbuffer(register PyObject *op)
{
        char *s;
        int len;
        if (PyString_AsStringAndSize(op, &s, &len))
                return ((void *)0);
        return s;
}

int
PyString_Size(register PyObject *op)
{
        if (!(_PyExt_GetObjType((PyObject *)((op))) == (&PyString_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((op))), (&PyString_Type))))
                return string_getsize(op);
        return ((PyStringObject *)op) -> ob_size;
}

          char *
PyString_AsString(register PyObject *op)
{
        if (!(_PyExt_GetObjType((PyObject *)((op))) == (&PyString_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((op))), (&PyString_Type))))
                return string_getbuffer(op);
        return ((PyStringObject *)op) -> ob_sval;
}

int
PyString_AsStringAndSize(register PyObject *obj,
                         register char **s,
                         register int *len)
{
        if (s == ((void *)0)) {
                _PyErr_BadInternalCall("Objects/stringobject.c", 709);
                return -1;
        }

        if (!(_PyExt_GetObjType((PyObject *)((obj))) == (&PyString_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((obj))), (&PyString_Type)))) {

                if ((_PyExt_GetObjType((PyObject *)((obj))) == (&PyUnicode_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((obj))), (&PyUnicode_Type)))) {
                        obj = _PyUnicodeUCS2_AsDefaultEncodedString(obj, ((void *)0));
                        if (obj == ((void *)0))
                                return -1;
                }
                else

                {
                        PyErr_Format(PyExc_TypeError,
                                     "expected string or Unicode object, "
                                     "%.200s found", _PyExt_GetObjType((PyObject *)(obj))->tp_name);
                        return -1;
                }
        }

        *s = (((PyStringObject *)(obj))->ob_sval);
        if (len != ((void *)0))
                *len = (((PyStringObject *)(obj))->ob_size);
        else if ((int)strlen(*s) != (((PyStringObject *)(obj))->ob_size)) {
                PyErr_SetString(PyExc_TypeError,
                                "expected string without null bytes");
                return -1;
        }
        return 0;
}



static int
string_print(PyStringObject *op, FILE *fp, int flags)
{
        int i;
        char c;
        int quote;


        if (! (_PyExt_GetObjType((PyObject *)((op))) == &PyString_Type)) {
                int ret;

                op = (PyStringObject *) PyObject_Str((PyObject *)op);
                if (op == ((void *)0))
                        return -1;
                ret = string_print(op, fp, flags);
                if ( --(op)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(op))))->tp_dealloc)((PyObject *)((PyObject *)(op))));
                return ret;
        }
        if (flags & 1) {



                fwrite(op->ob_sval, 1, (int) op->ob_size, fp);

                return 0;
        }


        quote = '\'';
        if (memchr(op->ob_sval, '\'', op->ob_size) &&
            !memchr(op->ob_sval, '"', op->ob_size))
                quote = '"';

        fputc(quote, fp);
        for (i = 0; i < op->ob_size; i++) {
                c = op->ob_sval[i];
                if (c == quote || c == '\\')
                        fprintf(fp, "\\%c", c);
                else if (c == '\t')
                        fprintf(fp, "\\t");
                else if (c == '\n')
                        fprintf(fp, "\\n");
                else if (c == '\r')
                        fprintf(fp, "\\r");
                else if (c < ' ' || c >= 0x7f)
                        fprintf(fp, "\\x%02x", c & 0xff);
                else
                        fputc(c, fp);
        }
        fputc(quote, fp);
        return 0;
}

PyObject *
PyString_Repr(PyObject *obj, int smartquotes)
{
        register PyStringObject* op = (PyStringObject*) obj;
        size_t newsize = 2 + 4 * op->ob_size;
        PyObject *v;
        if (newsize > 2147483647) {
                PyErr_SetString(PyExc_OverflowError,
                        "string is too large to make repr");
        }
        v = PyString_FromStringAndSize((char *)((void *)0), newsize);
        if (v == ((void *)0)) {
                return ((void *)0);
        }
        else {
                register int i;
                register char c;
                register char *p;
                int quote;


                quote = '\'';
                if (smartquotes &&
                    memchr(op->ob_sval, '\'', op->ob_size) &&
                    !memchr(op->ob_sval, '"', op->ob_size))
                        quote = '"';

                p = (((PyStringObject *)(v))->ob_sval);
                *p++ = quote;
                for (i = 0; i < op->ob_size; i++) {


                        ((void)0);
                        c = op->ob_sval[i];
                        if (c == quote || c == '\\')
                                *p++ = '\\', *p++ = c;
                        else if (c == '\t')
                                *p++ = '\\', *p++ = 't';
                        else if (c == '\n')
                                *p++ = '\\', *p++ = 'n';
                        else if (c == '\r')
                                *p++ = '\\', *p++ = 'r';
                        else if (c < ' ' || c >= 0x7f) {



                                sprintf(p, "\\x%02x", c & 0xff);
                                p += 4;
                        }
                        else
                                *p++ = c;
                }
                ((void)0);
                *p++ = quote;
                *p = '\0';
                _PyString_Resize(
                        &v, (int) (p - (((PyStringObject *)(v))->ob_sval)));
                return v;
        }
}

static PyObject *
string_repr(PyObject *op)
{
        return PyString_Repr(op, 1);
}

static PyObject *
string_str(PyObject *s)
{
        ((void)0);
        if ((_PyExt_GetObjType((PyObject *)((s))) == &PyString_Type)) {
                ( (s)->ob_refcnt++);
                return s;
        }
        else {

                PyStringObject *t = (PyStringObject *) s;
                return PyString_FromStringAndSize(t->ob_sval, t->ob_size);
        }
}

static int
string_length(PyStringObject *a)
{
        return a->ob_size;
}

static PyObject *
string_concat(register PyStringObject *a, register PyObject *bb)
{
        register unsigned int size;
        register PyStringObject *op;
        if (!(_PyExt_GetObjType((PyObject *)((bb))) == (&PyString_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((bb))), (&PyString_Type)))) {

                if ((_PyExt_GetObjType((PyObject *)((bb))) == (&PyUnicode_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((bb))), (&PyUnicode_Type))))
                    return PyUnicodeUCS2_Concat((PyObject *)a, bb);

                PyErr_Format(PyExc_TypeError,
                             "cannot concatenate 'str' and '%.200s' objects",
                             _PyExt_GetObjType((PyObject *)(bb))->tp_name);
                return ((void *)0);
        }


        if ((a->ob_size == 0 || ((PyStringObject *)bb)->ob_size == 0) &&
            (_PyExt_GetObjType((PyObject *)((a))) == &PyString_Type) && (_PyExt_GetObjType((PyObject *)((((PyStringObject *)bb)))) == &PyString_Type)) {
                if (a->ob_size == 0) {
                        ( (bb)->ob_refcnt++);
                        return bb;
                }
                ( (a)->ob_refcnt++);
                return (PyObject *)a;
        }
        size = a->ob_size + ((PyStringObject *)bb)->ob_size;

        op = (PyStringObject *)PyObject_Malloc(sizeof(PyStringObject) + size);
        if (op == ((void *)0))
                return PyErr_NoMemory();
        ( (op)->ob_size = (size), ( _PyExt_SetObjType((PyObject *)(((op))), ((&PyString_Type))), ( ((PyObject *)((op)))->ob_refcnt = 1), ((op)) ) );
        op->ob_shash = -1;
        op->ob_sstate = 0;
        memcpy(op->ob_sval, a->ob_sval, (int) a->ob_size);
        memcpy(op->ob_sval + a->ob_size, ((PyStringObject *)bb)->ob_sval, (int) ((PyStringObject *)bb)->ob_size);
        op->ob_sval[size] = '\0';
        return (PyObject *) op;

}
static PyObject *
string_repeat(register PyStringObject *a, register int n);
static PyObject *
string_repeat__c(register PyStringObject *a, register int n) __attribute__((section(".discard.text")));
static void string_repeat__asm(void) __attribute__((section(".discard.asm")));


static PyObject *
string_repeat__c(register PyStringObject *a, register int n)
{
        register int i;
        register int j;
        register int size;
        register PyStringObject *op;
        size_t nbytes;
        if (n < 0)
                n = 0;



        size = a->ob_size * n;
        if (n && size / n != a->ob_size) {
                PyErr_SetString(PyExc_OverflowError,
                        "repeated string is too long");
                return ((void *)0);
        }
        if (size == a->ob_size && (_PyExt_GetObjType((PyObject *)((a))) == &PyString_Type)) {
                ( (a)->ob_refcnt++);
                return (PyObject *)a;
        }
        nbytes = (size_t)size;
        if (nbytes + sizeof(PyStringObject) <= nbytes) {
                PyErr_SetString(PyExc_OverflowError,
                        "repeated string is too long");
                return ((void *)0);
        }
        op = (PyStringObject *)
                PyObject_Malloc(sizeof(PyStringObject) + nbytes);
        if (op == ((void *)0))
                return PyErr_NoMemory();
        ( (op)->ob_size = (size), ( _PyExt_SetObjType((PyObject *)(((op))), ((&PyString_Type))), ( ((PyObject *)((op)))->ob_refcnt = 1), ((op)) ) );
        op->ob_shash = -1;
        op->ob_sstate = 0;
        op->ob_sval[size] = '\0';
        if (a->ob_size == 1 && n > 0) {
                memset(op->ob_sval, a->ob_sval[0] , n);
                return (PyObject *) op;
        }
        i = 0;
        if (i < size) {
                memcpy(op->ob_sval, a->ob_sval, (int) a->ob_size);
                i = (int) a->ob_size;
        }
        while (i < size) {
                j = (i <= size-i) ? i : size-i;
                memcpy(op->ob_sval+i, op->ob_sval, j);
                i += j;
        }
        return (PyObject *) op;
}
static void string_repeat__asm(void)
{
    DEFER_INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Objects/stringobject", string_repeat);
}




static PyObject *
string_slice(register PyStringObject *a, register int i, register int j)

{
        if (i < 0)
                i = 0;
        if (j < 0)
                j = 0;
        if (j > a->ob_size)
                j = a->ob_size;
        if (i == 0 && j == a->ob_size && (_PyExt_GetObjType((PyObject *)((a))) == &PyString_Type)) {

                ( (a)->ob_refcnt++);
                return (PyObject *)a;
        }
        if (j < i)
                j = i;
        return PyString_FromStringAndSize(a->ob_sval + i, (int) (j-i));
}

static int
string_contains(PyObject *a, PyObject *el)
{
        const char *lhs, *rhs, *end;
        int size;

        if (!(_PyExt_GetObjType((PyObject *)((el))) == &PyString_Type)) {

                if ((_PyExt_GetObjType((PyObject *)((el))) == (&PyUnicode_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((el))), (&PyUnicode_Type))))
                        return PyUnicodeUCS2_Contains(a, el);

                if (!(_PyExt_GetObjType((PyObject *)((el))) == (&PyString_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((el))), (&PyString_Type)))) {
                        PyErr_SetString(PyExc_TypeError,
                            "'in <string>' requires string as left operand");
                        return -1;
                }
        }
        size = (((PyStringObject *)(el))->ob_size);
        rhs = (((PyStringObject *)(el))->ob_sval);
        lhs = (((PyStringObject *)(a))->ob_sval);


        if (size == 1)
                return memchr(lhs, *rhs, (((PyStringObject *)(a))->ob_size)) != ((void *)0);

        end = lhs + ((((PyStringObject *)(a))->ob_size) - size);
        while (lhs <= end) {
                if (memcmp(lhs++, rhs, size) == 0)
                        return 1;
        }

        return 0;
}

static PyObject *
string_item(PyStringObject *a, register int i)
{
        PyObject *v;
        char *pchar;
        if (i < 0 || i >= a->ob_size) {
                PyErr_SetString(PyExc_IndexError, "string index out of range");
                return ((void *)0);
        }
        pchar = a->ob_sval + i;
        v = (PyObject *)characters[*pchar & (127 * 2 + 1)];
        if (v == ((void *)0))
                v = PyString_FromStringAndSize(pchar, 1);
        else {



                ( (v)->ob_refcnt++);
        }
        return v;
}

static PyObject*
string_richcompare(PyStringObject *a, PyStringObject *b, int op)
{
        int c;
        int len_a, len_b;
        int min_len;
        PyObject *result;


        if (!((_PyExt_GetObjType((PyObject *)((a))) == (&PyString_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((a))), (&PyString_Type))) && (_PyExt_GetObjType((PyObject *)((b))) == (&PyString_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((b))), (&PyString_Type))))) {
                result = (&_Py_NotImplementedStruct);
                goto out;
        }
        if (a == b) {
                switch (op) {
                case 2:case 1:case 5:
                        result = ((PyObject *) &_Py_TrueStruct);
                        goto out;
                case 3:case 0:case 4:
                        result = ((PyObject *) &_Py_ZeroStruct);
                        goto out;
                }
        }
        if (op == 2) {


                if (a->ob_size == b->ob_size
                    && (a->ob_sval[0] == b->ob_sval[0]
                        && memcmp(a->ob_sval, b->ob_sval,
                                  a->ob_size) == 0)) {
                        result = ((PyObject *) &_Py_TrueStruct);
                } else {
                        result = ((PyObject *) &_Py_ZeroStruct);
                }
                goto out;
        }
        len_a = a->ob_size; len_b = b->ob_size;
        min_len = (len_a < len_b) ? len_a : len_b;
        if (min_len > 0) {
                c = ((*a->ob_sval) & 0xff) - ((*b->ob_sval) & 0xff);
                if (c==0)
                        c = memcmp(a->ob_sval, b->ob_sval, min_len);
        }else
                c = 0;
        if (c == 0)
                c = (len_a < len_b) ? -1 : (len_a > len_b) ? 1 : 0;
        switch (op) {
        case 0: c = c < 0; break;
        case 1: c = c <= 0; break;
        case 2: ((void)0); break;
        case 3: c = c != 0; break;
        case 4: c = c > 0; break;
        case 5: c = c >= 0; break;
        default:
                result = (&_Py_NotImplementedStruct);
                goto out;
        }
        result = c ? ((PyObject *) &_Py_TrueStruct) : ((PyObject *) &_Py_ZeroStruct);
  out:
        ( (result)->ob_refcnt++);
        return result;
}

int
_PyString_Eq(PyObject *o1, PyObject *o2)
{
        PyStringObject *a, *b;
        a = (PyStringObject*)o1;
        b = (PyStringObject*)o2;
        return a->ob_size == b->ob_size
          && *a->ob_sval == *b->ob_sval
          && memcmp(a->ob_sval, b->ob_sval, a->ob_size) == 0;
}

static long
string_hash(PyStringObject *a)
{
        register int len;
        register unsigned char *p;
        register long x;

        if (a->ob_shash != -1)
                return a->ob_shash;
        len = a->ob_size;
        p = (unsigned char *) a->ob_sval;
        x = *p << 7;
        while (--len >= 0)
                x = (1000003*x) ^ *p++;
        x ^= a->ob_size;
        if (x == -1)
                x = -2;
        a->ob_shash = x;
        return x;
}

static PyObject*
string_subscript(PyStringObject* self, PyObject* item)
{
        if ((_PyExt_GetObjType((PyObject *)((item))) == (&PyInt_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((item))), (&PyInt_Type)))) {
                long i = (((PyIntObject *)(item))->ob_ival);
                if (i < 0)
                        i += (((PyStringObject *)(self))->ob_size);
                return string_item(self,i);
        }
        else if ((_PyExt_GetObjType((PyObject *)((item))) == (&PyLong_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((item))), (&PyLong_Type)))) {
                long i = PyLong_AsLong(item);
                if (i == -1 && PyErr_Occurred())
                        return ((void *)0);
                if (i < 0)
                        i += (((PyStringObject *)(self))->ob_size);
                return string_item(self,i);
        }
        else if ((_PyExt_GetObjType((PyObject *)((item))) == &PySlice_Type)) {
                int start, stop, step, slicelength, cur, i;
                char* source_buf;
                char* result_buf;
                PyObject* result;

                if (PySlice_GetIndicesEx((PySliceObject*)item,
                                 (((PyStringObject *)(self))->ob_size),
                                 &start, &stop, &step, &slicelength) < 0) {
                        return ((void *)0);
                }

                if (slicelength <= 0) {
                        return PyString_FromStringAndSize("", 0);
                }
                else {
                        source_buf = PyString_AsString((PyObject*)self);
                        result_buf = PyMem_Malloc(slicelength);

                        for (cur = start, i = 0; i < slicelength;
                             cur += step, i++) {
                                result_buf[i] = source_buf[cur];
                        }

                        result = PyString_FromStringAndSize(result_buf,
                                                            slicelength);
                        PyMem_Free(result_buf);
                        return result;
                }
        }
        else {
                PyErr_SetString(PyExc_TypeError,
                                "string indices must be integers");
                return ((void *)0);
        }
}

static int
string_buffer_getreadbuf(PyStringObject *self, int index, const void **ptr)
{
        if ( index != 0 ) {
                PyErr_SetString(PyExc_SystemError,
                                "accessing non-existent string segment");
                return -1;
        }
        *ptr = (void *)self->ob_sval;
        return self->ob_size;
}

static int
string_buffer_getwritebuf(PyStringObject *self, int index, const void **ptr)
{
        PyErr_SetString(PyExc_TypeError,
                        "Cannot use string as modifiable buffer");
        return -1;
}

static int
string_buffer_getsegcount(PyStringObject *self, int *lenp)
{
        if ( lenp )
                *lenp = self->ob_size;
        return 1;
}

static int
string_buffer_getcharbuf(PyStringObject *self, int index, const char **ptr)
{
        if ( index != 0 ) {
                PyErr_SetString(PyExc_SystemError,
                                "accessing non-existent string segment");
                return -1;
        }
        *ptr = self->ob_sval;
        return self->ob_size;
}

static PySequenceMethods string_as_sequence__data __attribute__((section(".discard.data"), used)) = {
        (inquiry)string_length,
        (binaryfunc)string_concat,
        (intargfunc)string_repeat,
        (intargfunc)string_item,
        (intintargfunc)string_slice,
        0,
        0,
        (objobjproc)string_contains
};
extern PySequenceMethods string_as_sequence;

static PyMappingMethods string_as_mapping__data __attribute__((section(".discard.data"), used)) = {
        (inquiry)string_length,
        (binaryfunc)string_subscript,
        0,
};
extern PyMappingMethods string_as_mapping;

static PyBufferProcs string_as_buffer__data __attribute__((section(".discard.data"), used)) = {
        (getreadbufferproc)string_buffer_getreadbuf,
        (getwritebufferproc)string_buffer_getwritebuf,
        (getsegcountproc)string_buffer_getsegcount,
        (getcharbufferproc)string_buffer_getcharbuf,
};
extern PyBufferProcs string_as_buffer;
static const char *stripformat__data[] __attribute__((section(".discard.data"), used)) = {"|O:lstrip", "|O:rstrip", "|O:strip"};
extern const char *stripformat[sizeof stripformat__data / sizeof stripformat__data[0]] __asm__("stripformat_371644");
static PyObject *
split_whitespace(const char *s, int len, int maxsplit) __asm__("split_whitespace_A627C");
static PyObject *
split_whitespace__c(const char *s, int len, int maxsplit) __attribute__((section(".discard.text")));
static void split_whitespace_A627C__asm(void) __attribute__((section(".discard.asm")));

static PyObject *
split_whitespace__c(const char *s, int len, int maxsplit)
{
        int i, j;
        PyObject *str;
        PyObject *list = PyList_New(0);

        if (list == ((void *)0))
                return ((void *)0);

        for (i = j = 0; i < len; ) {
                while (i < len && ((_ctype_+1)[(unsigned)(((s[i]) & 0xff))]&010))
                        i++;
                j = i;
                while (i < len && !((_ctype_+1)[(unsigned)(((s[i]) & 0xff))]&010))
                        i++;
                if (j < i) {
                        if (maxsplit-- <= 0)
                                break;
                        str = PyString_FromStringAndSize((s) + (j), (i) - (j)); if (str == ((void *)0)) goto onError; if (PyList_Append(list, str)) { if ( --(str)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(str))))->tp_dealloc)((PyObject *)((PyObject *)(str)))); goto onError; } else if ( --(str)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(str))))->tp_dealloc)((PyObject *)((PyObject *)(str))));;
                        while (i < len && ((_ctype_+1)[(unsigned)(((s[i]) & 0xff))]&010))
                                i++;
                        j = i;
                }
        }
        if (j < len) {
                str = PyString_FromStringAndSize((s) + (j), (len) - (j)); if (str == ((void *)0)) goto onError; if (PyList_Append(list, str)) { if ( --(str)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(str))))->tp_dealloc)((PyObject *)((PyObject *)(str)))); goto onError; } else if ( --(str)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(str))))->tp_dealloc)((PyObject *)((PyObject *)(str))));;
        }
        return list;
  onError:
        if ( --(list)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(list))))->tp_dealloc)((PyObject *)((PyObject *)(list))));
        return ((void *)0);
}
static void split_whitespace_A627C__asm(void)
{
    DEFER_INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Objects/stringobject", split_whitespace_A627C);
}

static PyObject *
split_char(const char *s, int len, char ch, int maxcount) __asm__("split_char_A64E4");
static PyObject *
split_char__c(const char *s, int len, char ch, int maxcount) __attribute__((section(".discard.text")));
static void split_char_A64E4__asm(void) __attribute__((section(".discard.asm")));


static PyObject *
split_char__c(const char *s, int len, char ch, int maxcount)
{
        register int i, j;
        PyObject *str;
        PyObject *list = PyList_New(0);

        if (list == ((void *)0))
                return ((void *)0);

        for (i = j = 0; i < len; ) {
                if (s[i] == ch) {
                        if (maxcount-- <= 0)
                                break;
                        str = PyString_FromStringAndSize((s) + (j), (i) - (j)); if (str == ((void *)0)) goto onError; if (PyList_Append(list, str)) { if ( --(str)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(str))))->tp_dealloc)((PyObject *)((PyObject *)(str)))); goto onError; } else if ( --(str)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(str))))->tp_dealloc)((PyObject *)((PyObject *)(str))));;
                        i = j = i + 1;
                } else
                        i++;
        }
        if (j <= len) {
                str = PyString_FromStringAndSize((s) + (j), (len) - (j)); if (str == ((void *)0)) goto onError; if (PyList_Append(list, str)) { if ( --(str)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(str))))->tp_dealloc)((PyObject *)((PyObject *)(str)))); goto onError; } else if ( --(str)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(str))))->tp_dealloc)((PyObject *)((PyObject *)(str))));;
        }
        return list;

  onError:
        if ( --(list)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(list))))->tp_dealloc)((PyObject *)((PyObject *)(list))));
        return ((void *)0);
}
static void split_char_A64E4__asm(void)
{
    DEFER_INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Objects/stringobject", split_char_A64E4);
}


static char split__doc____data[] __attribute__((section(".discard.data"), used)) = "S.split([sep [,maxsplit]]) -> list of strings\n\nReturn a list of the words in the string S, using sep as the\ndelimiter string.  If maxsplit is given, at most maxsplit\nsplits are done. If sep is not specified or is None, any\nwhitespace string is a separator.";
extern char split__doc__[sizeof split__doc____data / sizeof split__doc____data[0]] __asm__("split__doc___371650");







static PyObject *
string_split(PyStringObject *self, PyObject *args)
{
        int len = (((PyStringObject *)(self))->ob_size), n, i, j, err;
        int maxsplit = -1;
        const char *s = (((PyStringObject *)(self))->ob_sval), *sub;
        PyObject *list, *item, *subobj = (&_Py_NoneStruct);

        if (!PyArg_ParseTuple(args, "|Oi:split", &subobj, &maxsplit))
                return ((void *)0);
        if (maxsplit < 0)
                maxsplit = 2147483647;
        if (subobj == (&_Py_NoneStruct))
                return split_whitespace(s, len, maxsplit);
        if ((_PyExt_GetObjType((PyObject *)((subobj))) == (&PyString_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((subobj))), (&PyString_Type)))) {
                sub = (((PyStringObject *)(subobj))->ob_sval);
                n = (((PyStringObject *)(subobj))->ob_size);
        }

        else if ((_PyExt_GetObjType((PyObject *)((subobj))) == (&PyUnicode_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((subobj))), (&PyUnicode_Type))))
                return PyUnicodeUCS2_Split((PyObject *)self, subobj, maxsplit);

        else if (PyObject_AsCharBuffer(subobj, &sub, &n))
                return ((void *)0);

        if (n == 0) {
                PyErr_SetString(PyExc_ValueError, "empty separator");
                return ((void *)0);
        }
        else if (n == 1)
                return split_char(s, len, sub[0], maxsplit);

        list = PyList_New(0);
        if (list == ((void *)0))
                return ((void *)0);

        i = j = 0;
        while (i+n <= len) {
                if (s[i] == sub[0] && memcmp(s+i, sub, n) == 0) {
                        if (maxsplit-- <= 0)
                                break;
                        item = PyString_FromStringAndSize(s+j, (int)(i-j));
                        if (item == ((void *)0))
                                goto fail;
                        err = PyList_Append(list, item);
                        if ( --(item)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(item))))->tp_dealloc)((PyObject *)((PyObject *)(item))));
                        if (err < 0)
                                goto fail;
                        i = j = i + n;
                }
                else
                        i++;
        }
        item = PyString_FromStringAndSize(s+j, (int)(len-j));
        if (item == ((void *)0))
                goto fail;
        err = PyList_Append(list, item);
        if ( --(item)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(item))))->tp_dealloc)((PyObject *)((PyObject *)(item))));
        if (err < 0)
                goto fail;

        return list;

 fail:
        if ( --(list)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(list))))->tp_dealloc)((PyObject *)((PyObject *)(list))));
        return ((void *)0);
}
static PyObject *
rsplit_whitespace(const char *s, int len, int maxsplit) __asm__("rsplit_whitespace_A66C8");
static PyObject *
rsplit_whitespace__c(const char *s, int len, int maxsplit) __attribute__((section(".discard.text")));
static void rsplit_whitespace_A66C8__asm(void) __attribute__((section(".discard.asm")));


static PyObject *
rsplit_whitespace__c(const char *s, int len, int maxsplit)
{
        int i, j;
        PyObject *str;
        PyObject *list = PyList_New(0);

        if (list == ((void *)0))
                return ((void *)0);

        for (i = j = len - 1; i >= 0; ) {
                while (i >= 0 && ((_ctype_+1)[(unsigned)(((s[i]) & 0xff))]&010))
                        i--;
                j = i;
                while (i >= 0 && !((_ctype_+1)[(unsigned)(((s[i]) & 0xff))]&010))
                        i--;
                if (j > i) {
                        if (maxsplit-- <= 0)
                                break;
                        str = PyString_FromStringAndSize((s) + (i + 1), (j + 1) - (i + 1)); if (str == ((void *)0)) goto onError; if (PyList_Insert(list, 0, str)) { if ( --(str)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(str))))->tp_dealloc)((PyObject *)((PyObject *)(str)))); goto onError; } else if ( --(str)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(str))))->tp_dealloc)((PyObject *)((PyObject *)(str))));;
                        while (i >= 0 && ((_ctype_+1)[(unsigned)(((s[i]) & 0xff))]&010))
                                i--;
                        j = i;
                }
        }
        if (j >= 0) {
                str = PyString_FromStringAndSize((s) + (0), (j + 1) - (0)); if (str == ((void *)0)) goto onError; if (PyList_Insert(list, 0, str)) { if ( --(str)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(str))))->tp_dealloc)((PyObject *)((PyObject *)(str)))); goto onError; } else if ( --(str)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(str))))->tp_dealloc)((PyObject *)((PyObject *)(str))));;
        }
        return list;
  onError:
        if ( --(list)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(list))))->tp_dealloc)((PyObject *)((PyObject *)(list))));
        return ((void *)0);
}
static void rsplit_whitespace_A66C8__asm(void)
{
    DEFER_INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Objects/stringobject", rsplit_whitespace_A66C8);
}

static PyObject *
rsplit_char(const char *s, int len, char ch, int maxcount) __asm__("rsplit_char_A6940");
static PyObject *
rsplit_char__c(const char *s, int len, char ch, int maxcount) __attribute__((section(".discard.text")));
static void rsplit_char_A6940__asm(void) __attribute__((section(".discard.asm")));


static PyObject *
rsplit_char__c(const char *s, int len, char ch, int maxcount)
{
        register int i, j;
        PyObject *str;
        PyObject *list = PyList_New(0);

        if (list == ((void *)0))
                return ((void *)0);

        for (i = j = len - 1; i >= 0; ) {
                if (s[i] == ch) {
                        if (maxcount-- <= 0)
                                break;
                        str = PyString_FromStringAndSize((s) + (i + 1), (j + 1) - (i + 1)); if (str == ((void *)0)) goto onError; if (PyList_Insert(list, 0, str)) { if ( --(str)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(str))))->tp_dealloc)((PyObject *)((PyObject *)(str)))); goto onError; } else if ( --(str)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(str))))->tp_dealloc)((PyObject *)((PyObject *)(str))));;
                        j = i = i - 1;
                } else
                        i--;
        }
        if (j >= -1) {
                str = PyString_FromStringAndSize((s) + (0), (j + 1) - (0)); if (str == ((void *)0)) goto onError; if (PyList_Insert(list, 0, str)) { if ( --(str)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(str))))->tp_dealloc)((PyObject *)((PyObject *)(str)))); goto onError; } else if ( --(str)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(str))))->tp_dealloc)((PyObject *)((PyObject *)(str))));;
        }
        return list;

 onError:
        if ( --(list)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(list))))->tp_dealloc)((PyObject *)((PyObject *)(list))));
        return ((void *)0);
}
static void rsplit_char_A6940__asm(void)
{
    DEFER_INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Objects/stringobject", rsplit_char_A6940);
}


static char rsplit__doc____data[] __attribute__((section(".discard.data"), used)) = "S.rsplit([sep [,maxsplit]]) -> list of strings\n\nReturn a list of the words in the string S, using sep as the\ndelimiter string, starting at the end of the string and working\nto the front.  If maxsplit is given, at most maxsplit splits are\ndone. If sep is not specified or is None, any whitespace string\nis a separator.";
extern char rsplit__doc__[sizeof rsplit__doc____data / sizeof rsplit__doc____data[0]] __asm__("rsplit__doc___371754");
static PyObject *
string_rsplit(PyStringObject *self, PyObject *args)
{
        int len = (((PyStringObject *)(self))->ob_size), n, i, j, err;
        int maxsplit = -1;
        const char *s = (((PyStringObject *)(self))->ob_sval), *sub;
        PyObject *list, *item, *subobj = (&_Py_NoneStruct);

        if (!PyArg_ParseTuple(args, "|Oi:rsplit", &subobj, &maxsplit))
                return ((void *)0);
        if (maxsplit < 0)
                maxsplit = 2147483647;
        if (subobj == (&_Py_NoneStruct))
                return rsplit_whitespace(s, len, maxsplit);
        if ((_PyExt_GetObjType((PyObject *)((subobj))) == (&PyString_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((subobj))), (&PyString_Type)))) {
                sub = (((PyStringObject *)(subobj))->ob_sval);
                n = (((PyStringObject *)(subobj))->ob_size);
        }

        else if ((_PyExt_GetObjType((PyObject *)((subobj))) == (&PyUnicode_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((subobj))), (&PyUnicode_Type))))
                return PyUnicodeUCS2_RSplit((PyObject *)self, subobj, maxsplit);

        else if (PyObject_AsCharBuffer(subobj, &sub, &n))
                return ((void *)0);

        if (n == 0) {
                PyErr_SetString(PyExc_ValueError, "empty separator");
                return ((void *)0);
        }
        else if (n == 1)
                return rsplit_char(s, len, sub[0], maxsplit);

        list = PyList_New(0);
        if (list == ((void *)0))
                return ((void *)0);

        j = len;
        i = j - n;
        while (i >= 0) {
                if (s[i] == sub[0] && memcmp(s+i, sub, n) == 0) {
                        if (maxsplit-- <= 0)
                                break;
                        item = PyString_FromStringAndSize(s+i+n, (int)(j-i-n));
                        if (item == ((void *)0))
                                goto fail;
                        err = PyList_Insert(list, 0, item);
                        if ( --(item)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(item))))->tp_dealloc)((PyObject *)((PyObject *)(item))));
                        if (err < 0)
                                goto fail;
                        j = i;
                        i -= n;
                }
                else
                        i--;
        }
        item = PyString_FromStringAndSize(s, j);
        if (item == ((void *)0))
                goto fail;
        err = PyList_Insert(list, 0, item);
        if ( --(item)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(item))))->tp_dealloc)((PyObject *)((PyObject *)(item))));
        if (err < 0)
                goto fail;

        return list;

 fail:
        if ( --(list)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(list))))->tp_dealloc)((PyObject *)((PyObject *)(list))));
        return ((void *)0);
}


static char join__doc____data[] __attribute__((section(".discard.data"), used)) = "S.join(sequence) -> string\n\nReturn a string which is the concatenation of the strings in the\nsequence.  The separator between elements is S.";
extern char join__doc__[sizeof join__doc____data / sizeof join__doc____data[0]] __asm__("join__doc___371894");





static PyObject *
string_join(PyStringObject *self, PyObject *orig)
{
        char *sep = (((PyStringObject *)(self))->ob_sval);
        const int seplen = (((PyStringObject *)(self))->ob_size);
        PyObject *res = ((void *)0);
        char *p;
        int seqlen = 0;
        size_t sz = 0;
        int i;
        PyObject *seq, *item;

        seq = PySequence_Fast(orig, "");
        if (seq == ((void *)0)) {
                if (PyErr_ExceptionMatches(PyExc_TypeError))
                        PyErr_Format(PyExc_TypeError,
                                     "sequence expected, %.80s found",
                                     _PyExt_GetObjType((PyObject *)(orig))->tp_name);
                return ((void *)0);
        }

        seqlen = PySequence_Size(seq);
        if (seqlen == 0) {
                if ( --(seq)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(seq))))->tp_dealloc)((PyObject *)((PyObject *)(seq))));
                return PyString_FromString("");
        }
        if (seqlen == 1) {
                item = ((_PyExt_GetObjType((PyObject *)((seq))) == (&PyList_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((seq))), (&PyList_Type))) ? (((PyListObject *)(seq))->ob_item[0]) : (((PyTupleObject *)(seq))->ob_item[0]));
                if ((_PyExt_GetObjType((PyObject *)((item))) == &PyString_Type) || (_PyExt_GetObjType((PyObject *)((item))) == &PyUnicode_Type)) {
                        ( (item)->ob_refcnt++);
                        if ( --(seq)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(seq))))->tp_dealloc)((PyObject *)((PyObject *)(seq))));
                        return item;
                }
        }







        for (i = 0; i < seqlen; i++) {
                const size_t old_sz = sz;
                item = ((_PyExt_GetObjType((PyObject *)((seq))) == (&PyList_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((seq))), (&PyList_Type))) ? (((PyListObject *)(seq))->ob_item[i]) : (((PyTupleObject *)(seq))->ob_item[i]));
                if (!(_PyExt_GetObjType((PyObject *)((item))) == (&PyString_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((item))), (&PyString_Type)))){

                        if ((_PyExt_GetObjType((PyObject *)((item))) == (&PyUnicode_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((item))), (&PyUnicode_Type)))) {





                                PyObject *result;
                                result = PyUnicodeUCS2_Join((PyObject *)self, seq);
                                if ( --(seq)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(seq))))->tp_dealloc)((PyObject *)((PyObject *)(seq))));
                                return result;
                        }

                        PyErr_Format(PyExc_TypeError,
                                     "sequence item %i: expected string,"
                                     " %.80s found",
                                     i, _PyExt_GetObjType((PyObject *)(item))->tp_name);
                        if ( --(seq)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(seq))))->tp_dealloc)((PyObject *)((PyObject *)(seq))));
                        return ((void *)0);
                }
                sz += (((PyStringObject *)(item))->ob_size);
                if (i != 0)
                        sz += seplen;
                if (sz < old_sz || sz > 2147483647) {
                        PyErr_SetString(PyExc_OverflowError,
                                "join() is too long for a Python string");
                        if ( --(seq)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(seq))))->tp_dealloc)((PyObject *)((PyObject *)(seq))));
                        return ((void *)0);
                }
        }


        res = PyString_FromStringAndSize((char*)((void *)0), (int)sz);
        if (res == ((void *)0)) {
                if ( --(seq)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(seq))))->tp_dealloc)((PyObject *)((PyObject *)(seq))));
                return ((void *)0);
        }


        p = (((PyStringObject *)(res))->ob_sval);
        for (i = 0; i < seqlen; ++i) {
                size_t n;
                item = ((_PyExt_GetObjType((PyObject *)((seq))) == (&PyList_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((seq))), (&PyList_Type))) ? (((PyListObject *)(seq))->ob_item[i]) : (((PyTupleObject *)(seq))->ob_item[i]));
                n = (((PyStringObject *)(item))->ob_size);
                memcpy(p, (((PyStringObject *)(item))->ob_sval), n);
                p += n;
                if (i < seqlen - 1) {
                        memcpy(p, sep, seplen);
                        p += seplen;
                }
        }

        if ( --(seq)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(seq))))->tp_dealloc)((PyObject *)((PyObject *)(seq))));
        return res;
}

PyObject *
_PyString_Join(PyObject *sep, PyObject *x)
{
        ((void)0);
        ((void)0);
        return string_join((PyStringObject *)sep, x);
}

static void
string_adjust_indices(int *start, int *end, int len)
{
        if (*end > len)
                *end = len;
        else if (*end < 0)
                *end += len;
        if (*end < 0)
                *end = 0;
        if (*start < 0)
                *start += len;
        if (*start < 0)
                *start = 0;
}
static long
string_find_internal(PyStringObject *self, PyObject *args, int dir);
static long
string_find_internal__c(PyStringObject *self, PyObject *args, int dir) __attribute__((section(".discard.text")));
static void string_find_internal__asm(void) __attribute__((section(".discard.asm")));


static long
string_find_internal__c(PyStringObject *self, PyObject *args, int dir)
{
        const char *s = (((PyStringObject *)(self))->ob_sval), *sub;
        int len = (((PyStringObject *)(self))->ob_size);
        int n, i = 0, last = 2147483647;
        PyObject *subobj;

        if (!PyArg_ParseTuple(args, "O|O&O&:find/rfind/index/rindex",
                &subobj, _PyEval_SliceIndex, &i, _PyEval_SliceIndex, &last))
                return -2;
        if ((_PyExt_GetObjType((PyObject *)((subobj))) == (&PyString_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((subobj))), (&PyString_Type)))) {
                sub = (((PyStringObject *)(subobj))->ob_sval);
                n = (((PyStringObject *)(subobj))->ob_size);
        }

        else if ((_PyExt_GetObjType((PyObject *)((subobj))) == (&PyUnicode_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((subobj))), (&PyUnicode_Type))))
                return PyUnicodeUCS2_Find((PyObject *)self, subobj, i, last, dir);

        else if (PyObject_AsCharBuffer(subobj, &sub, &n))
                return -2;

        string_adjust_indices(&i, &last, len);

        if (dir > 0) {
                if (n == 0 && i <= last)
                        return (long)i;
                last -= n;
                for (; i <= last; ++i)
                        if (s[i] == sub[0] && memcmp(&s[i], sub, n) == 0)
                                return (long)i;
        }
        else {
                int j;

                if (n == 0 && i <= last)
                        return (long)last;
                for (j = last-n; j >= i; --j)
                        if (s[j] == sub[0] && memcmp(&s[j], sub, n) == 0)
                                return (long)j;
        }

        return -1;
}
static void string_find_internal__asm(void)
{
    DEFER_INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Objects/stringobject", string_find_internal);
}



static char find__doc____data[] __attribute__((section(".discard.data"), used)) = "S.find(sub [,start [,end]]) -> int\n\nReturn the lowest index in S where substring sub is found,\nsuch that sub is contained within s[start,end].  Optional\narguments start and end are interpreted as in slice notation.\n\nReturn -1 on failure.";
extern char find__doc__[sizeof find__doc____data / sizeof find__doc____data[0]] __asm__("find__doc___371924");
static PyObject *
string_find(PyStringObject *self, PyObject *args)
{
        long result = string_find_internal(self, args, +1);
        if (result == -2)
                return ((void *)0);
        return PyInt_FromLong(result);
}


static char index__doc____data[] __attribute__((section(".discard.data"), used)) = "S.index(sub [,start [,end]]) -> int\n\nLike S.find() but raise ValueError when the substring is not found.";
extern char index__doc__[sizeof index__doc____data / sizeof index__doc____data[0]] __asm__("index__doc___371A14");




static PyObject *
string_index(PyStringObject *self, PyObject *args)
{
        long result = string_find_internal(self, args, +1);
        if (result == -2)
                return ((void *)0);
        if (result == -1) {
                PyErr_SetString(PyExc_ValueError,
                                "substring not found");
                return ((void *)0);
        }
        return PyInt_FromLong(result);
}


static char rfind__doc____data[] __attribute__((section(".discard.data"), used)) = "S.rfind(sub [,start [,end]]) -> int\n\nReturn the highest index in S where substring sub is found,\nsuch that sub is contained within s[start,end].  Optional\narguments start and end are interpreted as in slice notation.\n\nReturn -1 on failure.";
extern char rfind__doc__[sizeof rfind__doc____data / sizeof rfind__doc____data[0]] __asm__("rfind__doc___371A80");
static PyObject *
string_rfind(PyStringObject *self, PyObject *args)
{
        long result = string_find_internal(self, args, -1);
        if (result == -2)
                return ((void *)0);
        return PyInt_FromLong(result);
}


static char rindex__doc____data[] __attribute__((section(".discard.data"), used)) = "S.rindex(sub [,start [,end]]) -> int\n\nLike S.rfind() but raise ValueError when the substring is not found.";
extern char rindex__doc__[sizeof rindex__doc____data / sizeof rindex__doc____data[0]] __asm__("rindex__doc___371B70");




static PyObject *
string_rindex(PyStringObject *self, PyObject *args)
{
        long result = string_find_internal(self, args, -1);
        if (result == -2)
                return ((void *)0);
        if (result == -1) {
                PyErr_SetString(PyExc_ValueError,
                                "substring not found");
                return ((void *)0);
        }
        return PyInt_FromLong(result);
}


static PyObject *
do_xstrip(PyStringObject *self, int striptype, PyObject *sepobj)
{
        char *s = (((PyStringObject *)(self))->ob_sval);
        int len = (((PyStringObject *)(self))->ob_size);
        char *sep = (((PyStringObject *)(sepobj))->ob_sval);
        int seplen = (((PyStringObject *)(sepobj))->ob_size);
        int i, j;

        i = 0;
        if (striptype != 1) {
                while (i < len && memchr(sep, ((s[i]) & 0xff), seplen)) {
                        i++;
                }
        }

        j = len;
        if (striptype != 0) {
                do {
                        j--;
                } while (j >= i && memchr(sep, ((s[j]) & 0xff), seplen));
                j++;
        }

        if (i == 0 && j == len && (_PyExt_GetObjType((PyObject *)((self))) == &PyString_Type)) {
                ( (self)->ob_refcnt++);
                return (PyObject*)self;
        }
        else
                return PyString_FromStringAndSize(s+i, j-i);
}


static PyObject *
do_strip(PyStringObject *self, int striptype)
{
        char *s = (((PyStringObject *)(self))->ob_sval);
        int len = (((PyStringObject *)(self))->ob_size), i, j;

        i = 0;
        if (striptype != 1) {
                while (i < len && ((_ctype_+1)[(unsigned)(((s[i]) & 0xff))]&010)) {
                        i++;
                }
        }

        j = len;
        if (striptype != 0) {
                do {
                        j--;
                } while (j >= i && ((_ctype_+1)[(unsigned)(((s[j]) & 0xff))]&010));
                j++;
        }

        if (i == 0 && j == len && (_PyExt_GetObjType((PyObject *)((self))) == &PyString_Type)) {
                ( (self)->ob_refcnt++);
                return (PyObject*)self;
        }
        else
                return PyString_FromStringAndSize(s+i, j-i);
}


static PyObject *
do_argstrip(PyStringObject *self, int striptype, PyObject *args)
{
        PyObject *sep = ((void *)0);

        if (!PyArg_ParseTuple(args, (char *)stripformat[striptype], &sep))
                return ((void *)0);

        if (sep != ((void *)0) && sep != (&_Py_NoneStruct)) {
                if ((_PyExt_GetObjType((PyObject *)((sep))) == (&PyString_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((sep))), (&PyString_Type))))
                        return do_xstrip(self, striptype, sep);

                else if ((_PyExt_GetObjType((PyObject *)((sep))) == (&PyUnicode_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((sep))), (&PyUnicode_Type)))) {
                        PyObject *uniself = PyUnicodeUCS2_FromObject((PyObject *)self);
                        PyObject *res;
                        if (uniself==((void *)0))
                                return ((void *)0);
                        res = _PyUnicode_XStrip((PyUnicodeObject *)uniself,
                                striptype, sep);
                        if ( --(uniself)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(uniself))))->tp_dealloc)((PyObject *)((PyObject *)(uniself))));
                        return res;
                }

                else {
                        PyErr_Format(PyExc_TypeError,

                                     "%s arg must be None, str or unicode",



                                     (stripformat[striptype]+3));
                        return ((void *)0);
                }
                return do_xstrip(self, striptype, sep);
        }

        return do_strip(self, striptype);
}


static char strip__doc____data[] __attribute__((section(".discard.data"), used)) = "S.strip([chars]) -> string or unicode\n\nReturn a copy of the string S with leading and trailing\nwhitespace removed.\nIf chars is given and not None, remove characters in chars instead.\nIf chars is unicode, S will be converted to unicode before stripping";
extern char strip__doc__[sizeof strip__doc____data / sizeof strip__doc____data[0]] __asm__("strip__doc___371BDC");







static PyObject *
string_strip(PyStringObject *self, PyObject *args)
{
        if ((((PyTupleObject *)(args))->ob_size) == 0)
                return do_strip(self, 2);
        else
                return do_argstrip(self, 2, args);
}


static char lstrip__doc____data[] __attribute__((section(".discard.data"), used)) = "S.lstrip([chars]) -> string or unicode\n\nReturn a copy of the string S with leading whitespace removed.\nIf chars is given and not None, remove characters in chars instead.\nIf chars is unicode, S will be converted to unicode before stripping";
extern char lstrip__doc__[sizeof lstrip__doc____data / sizeof lstrip__doc____data[0]] __asm__("lstrip__doc___371CD8");






static PyObject *
string_lstrip(PyStringObject *self, PyObject *args)
{
        if ((((PyTupleObject *)(args))->ob_size) == 0)
                return do_strip(self, 0);
        else
                return do_argstrip(self, 0, args);
}


static char rstrip__doc____data[] __attribute__((section(".discard.data"), used)) = "S.rstrip([chars]) -> string or unicode\n\nReturn a copy of the string S with trailing whitespace removed.\nIf chars is given and not None, remove characters in chars instead.\nIf chars is unicode, S will be converted to unicode before stripping";
extern char rstrip__doc__[sizeof rstrip__doc____data / sizeof rstrip__doc____data[0]] __asm__("rstrip__doc___371DC8");






static PyObject *
string_rstrip(PyStringObject *self, PyObject *args)
{
        if ((((PyTupleObject *)(args))->ob_size) == 0)
                return do_strip(self, 1);
        else
                return do_argstrip(self, 1, args);
}


static char lower__doc____data[] __attribute__((section(".discard.data"), used)) = "S.lower() -> string\n\nReturn a copy of the string S converted to lowercase.";
extern char lower__doc__[sizeof lower__doc____data / sizeof lower__doc____data[0]] __asm__("lower__doc___371EBC");




static PyObject *
string_lower(PyStringObject *self)
{
        char *s = (((PyStringObject *)(self))->ob_sval), *s_new;
        int i, n = (((PyStringObject *)(self))->ob_size);
        PyObject *new;

        new = PyString_FromStringAndSize(((void *)0), n);
        if (new == ((void *)0))
                return ((void *)0);
        s_new = PyString_AsString(new);
        for (i = 0; i < n; i++) {
                int c = ((*s++) & 0xff);
                if (((_ctype_+1)[(unsigned)(c)]&01)) {
                        *s_new = __extension__ ({ int __x = (c); ((_ctype_+1)[(unsigned)(__x)]&01) ? (__x - 'A' + 'a') : __x;});
                } else
                        *s_new = c;
                s_new++;
        }
        return new;
}


static char upper__doc____data[] __attribute__((section(".discard.data"), used)) = "S.upper() -> string\n\nReturn a copy of the string S converted to uppercase.";
extern char upper__doc__[sizeof upper__doc____data / sizeof upper__doc____data[0]] __asm__("upper__doc___371F08");




static PyObject *
string_upper(PyStringObject *self)
{
        char *s = (((PyStringObject *)(self))->ob_sval), *s_new;
        int i, n = (((PyStringObject *)(self))->ob_size);
        PyObject *new;

        new = PyString_FromStringAndSize(((void *)0), n);
        if (new == ((void *)0))
                return ((void *)0);
        s_new = PyString_AsString(new);
        for (i = 0; i < n; i++) {
                int c = ((*s++) & 0xff);
                if (((_ctype_+1)[(unsigned)(c)]&02)) {
                        *s_new = __extension__ ({ int __x = (c); ((_ctype_+1)[(unsigned)(__x)]&02) ? (__x - 'a' + 'A') : __x;});
                } else
                        *s_new = c;
                s_new++;
        }
        return new;
}


static char title__doc____data[] __attribute__((section(".discard.data"), used)) = "S.title() -> string\n\nReturn a titlecased version of S, i.e. words start with uppercase\ncharacters, all remaining cased characters have lowercase.";
extern char title__doc__[sizeof title__doc____data / sizeof title__doc____data[0]] __asm__("title__doc___371F54");





static PyObject*
string_title(PyStringObject *self)
{
        char *s = (((PyStringObject *)(self))->ob_sval), *s_new;
        int i, n = (((PyStringObject *)(self))->ob_size);
        int previous_is_cased = 0;
        PyObject *new;

        new = PyString_FromStringAndSize(((void *)0), n);
        if (new == ((void *)0))
                return ((void *)0);
        s_new = PyString_AsString(new);
        for (i = 0; i < n; i++) {
                int c = ((*s++) & 0xff);
                if (((_ctype_+1)[(unsigned)(c)]&02)) {
                        if (!previous_is_cased)
                            c = __extension__ ({ int __x = (c); ((_ctype_+1)[(unsigned)(__x)]&02) ? (__x - 'a' + 'A') : __x;});
                        previous_is_cased = 1;
                } else if (((_ctype_+1)[(unsigned)(c)]&01)) {
                        if (previous_is_cased)
                            c = __extension__ ({ int __x = (c); ((_ctype_+1)[(unsigned)(__x)]&01) ? (__x - 'A' + 'a') : __x;});
                        previous_is_cased = 1;
                } else
                        previous_is_cased = 0;
                *s_new++ = c;
        }
        return new;
}

static char capitalize__doc____data[] __attribute__((section(".discard.data"), used)) = "S.capitalize() -> string\n\nReturn a copy of the string S with only its first character\ncapitalized.";
extern char capitalize__doc__[sizeof capitalize__doc____data / sizeof capitalize__doc____data[0]] __asm__("capitalize__doc___371FE8");





static PyObject *
string_capitalize(PyStringObject *self)
{
        char *s = (((PyStringObject *)(self))->ob_sval), *s_new;
        int i, n = (((PyStringObject *)(self))->ob_size);
        PyObject *new;

        new = PyString_FromStringAndSize(((void *)0), n);
        if (new == ((void *)0))
                return ((void *)0);
        s_new = PyString_AsString(new);
        if (0 < n) {
                int c = ((*s++) & 0xff);
                if (((_ctype_+1)[(unsigned)(c)]&02))
                        *s_new = __extension__ ({ int __x = (c); ((_ctype_+1)[(unsigned)(__x)]&02) ? (__x - 'a' + 'A') : __x;});
                else
                        *s_new = c;
                s_new++;
        }
        for (i = 1; i < n; i++) {
                int c = ((*s++) & 0xff);
                if (((_ctype_+1)[(unsigned)(c)]&01))
                        *s_new = __extension__ ({ int __x = (c); ((_ctype_+1)[(unsigned)(__x)]&01) ? (__x - 'A' + 'a') : __x;});
                else
                        *s_new = c;
                s_new++;
        }
        return new;
}


static char count__doc____data[] __attribute__((section(".discard.data"), used)) = "S.count(sub[, start[, end]]) -> int\n\nReturn the number of occurrences of substring sub in string\nS[start:end].  Optional arguments start and end are\ninterpreted as in slice notation.";
extern char count__doc__[sizeof count__doc____data / sizeof count__doc____data[0]] __asm__("count__doc___37204C");






static PyObject *
string_count(PyStringObject *self, PyObject *args)
{
        const char *s = (((PyStringObject *)(self))->ob_sval), *sub;
        int len = (((PyStringObject *)(self))->ob_size), n;
        int i = 0, last = 2147483647;
        int m, r;
        PyObject *subobj;

        if (!PyArg_ParseTuple(args, "O|O&O&:count", &subobj,
                _PyEval_SliceIndex, &i, _PyEval_SliceIndex, &last))
                return ((void *)0);

        if ((_PyExt_GetObjType((PyObject *)((subobj))) == (&PyString_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((subobj))), (&PyString_Type)))) {
                sub = (((PyStringObject *)(subobj))->ob_sval);
                n = (((PyStringObject *)(subobj))->ob_size);
        }

        else if ((_PyExt_GetObjType((PyObject *)((subobj))) == (&PyUnicode_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((subobj))), (&PyUnicode_Type)))) {
                int count;
                count = PyUnicodeUCS2_Count((PyObject *)self, subobj, i, last);
                if (count == -1)
                        return ((void *)0);
                else
                        return PyInt_FromLong((long) count);
        }

        else if (PyObject_AsCharBuffer(subobj, &sub, &n))
                return ((void *)0);

        string_adjust_indices(&i, &last, len);

        m = last + 1 - n;
        if (n == 0)
                return PyInt_FromLong((long) (m-i));

        r = 0;
        while (i < m) {
                if (!memcmp(s+i, sub, n)) {
                        r++;
                        i += n;
                } else {
                        i++;
                }
        }
        return PyInt_FromLong((long) r);
}


static char swapcase__doc____data[] __attribute__((section(".discard.data"), used)) = "S.swapcase() -> string\n\nReturn a copy of the string S with uppercase characters\nconverted to lowercase and vice versa.";
extern char swapcase__doc__[sizeof swapcase__doc____data / sizeof swapcase__doc____data[0]] __asm__("swapcase__doc___372104");





static PyObject *
string_swapcase(PyStringObject *self)
{
        char *s = (((PyStringObject *)(self))->ob_sval), *s_new;
        int i, n = (((PyStringObject *)(self))->ob_size);
        PyObject *new;

        new = PyString_FromStringAndSize(((void *)0), n);
        if (new == ((void *)0))
                return ((void *)0);
        s_new = PyString_AsString(new);
        for (i = 0; i < n; i++) {
                int c = ((*s++) & 0xff);
                if (((_ctype_+1)[(unsigned)(c)]&02)) {
                        *s_new = __extension__ ({ int __x = (c); ((_ctype_+1)[(unsigned)(__x)]&02) ? (__x - 'a' + 'A') : __x;});
                }
                else if (((_ctype_+1)[(unsigned)(c)]&01)) {
                        *s_new = __extension__ ({ int __x = (c); ((_ctype_+1)[(unsigned)(__x)]&01) ? (__x - 'A' + 'a') : __x;});
                }
                else
                        *s_new = c;
                s_new++;
        }
        return new;
}


static char translate__doc____data[] __attribute__((section(".discard.data"), used)) = "S.translate(table [,deletechars]) -> string\n\nReturn a copy of the string S, where all characters occurring\nin the optional argument deletechars are removed, and the\nremaining characters have been mapped through the given\ntranslation table, which must be a string of length 256.";
extern char translate__doc__[sizeof translate__doc____data / sizeof translate__doc____data[0]] __asm__("translate__doc___37217C");







static PyObject *
string_translate(PyStringObject *self, PyObject *args)
{
        register char *input, *output;
        register const char *table;
        register int i, c, changed = 0;
        PyObject *input_obj = (PyObject*)self;
        const char *table1, *output_start, *del_table=((void *)0);
        int inlen, tablen, dellen = 0;
        PyObject *result;
        int trans_table[256];
        PyObject *tableobj, *delobj = ((void *)0);

        if (!PyArg_UnpackTuple(args, "translate", 1, 2,
                              &tableobj, &delobj))
                return ((void *)0);

        if ((_PyExt_GetObjType((PyObject *)((tableobj))) == (&PyString_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((tableobj))), (&PyString_Type)))) {
                table1 = (((PyStringObject *)(tableobj))->ob_sval);
                tablen = (((PyStringObject *)(tableobj))->ob_size);
        }

        else if ((_PyExt_GetObjType((PyObject *)((tableobj))) == (&PyUnicode_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((tableobj))), (&PyUnicode_Type)))) {



                if (delobj != ((void *)0)) {
                        PyErr_SetString(PyExc_TypeError,
                        "deletions are implemented differently for unicode");
                        return ((void *)0);
                }
                return PyUnicodeUCS2_Translate((PyObject *)self, tableobj, ((void *)0));
        }

        else if (PyObject_AsCharBuffer(tableobj, &table1, &tablen))
                return ((void *)0);

        if (tablen != 256) {
                PyErr_SetString(PyExc_ValueError,
                  "translation table must be 256 characters long");
                return ((void *)0);
        }

        if (delobj != ((void *)0)) {
                if ((_PyExt_GetObjType((PyObject *)((delobj))) == (&PyString_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((delobj))), (&PyString_Type)))) {
                        del_table = (((PyStringObject *)(delobj))->ob_sval);
                        dellen = (((PyStringObject *)(delobj))->ob_size);
                }

                else if ((_PyExt_GetObjType((PyObject *)((delobj))) == (&PyUnicode_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((delobj))), (&PyUnicode_Type)))) {
                        PyErr_SetString(PyExc_TypeError,
                        "deletions are implemented differently for unicode");
                        return ((void *)0);
                }

                else if (PyObject_AsCharBuffer(delobj, &del_table, &dellen))
                        return ((void *)0);
        }
        else {
                del_table = ((void *)0);
                dellen = 0;
        }

        table = table1;
        inlen = PyString_Size(input_obj);
        result = PyString_FromStringAndSize((char *)((void *)0), inlen);
        if (result == ((void *)0))
                return ((void *)0);
        output_start = output = PyString_AsString(result);
        input = PyString_AsString(input_obj);

        if (dellen == 0) {

                for (i = inlen; --i >= 0; ) {
                        c = ((*input++) & 0xff);
                        if ((((*output++ = table[c])) & 0xff) != c)
                                changed = 1;
                }
                if (changed || !(_PyExt_GetObjType((PyObject *)((input_obj))) == &PyString_Type))
                        return result;
                if ( --(result)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(result))))->tp_dealloc)((PyObject *)((PyObject *)(result))));
                ( (input_obj)->ob_refcnt++);
                return input_obj;
        }

        for (i = 0; i < 256; i++)
                trans_table[i] = ((table[i]) & 0xff);

        for (i = 0; i < dellen; i++)
                trans_table[(int) ((del_table[i]) & 0xff)] = -1;

        for (i = inlen; --i >= 0; ) {
                c = ((*input++) & 0xff);
                if (trans_table[c] != -1)
                        if (((*output++ = (char)trans_table[c]) & 0xff) == c)
                                continue;
                changed = 1;
        }
        if (!changed && (_PyExt_GetObjType((PyObject *)((input_obj))) == &PyString_Type)) {
                if ( --(result)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(result))))->tp_dealloc)((PyObject *)((PyObject *)(result))));
                ( (input_obj)->ob_refcnt++);
                return input_obj;
        }

        if (inlen > 0)
                _PyString_Resize(&result, output - output_start);
        return result;
}
static int
mymemfind(const char *mem, int len, const char *pat, int pat_len)
{
        register int ii;


        len -= pat_len;

        for (ii = 0; ii <= len; ii++) {
                if (mem[ii] == pat[0] && memcmp(&mem[ii], pat, pat_len) == 0) {
                        return ii;
                }
        }
        return -1;
}
static int
mymemcnt(const char *mem, int len, const char *pat, int pat_len)
{
        register int offset = 0;
        int nfound = 0;

        while (len >= 0) {
                offset = mymemfind(mem, len, pat, pat_len);
                if (offset == -1)
                        break;
                mem += offset + pat_len;
                len -= offset + pat_len;
                nfound++;
        }
        return nfound;
}
static char *
mymemreplace(const char *str, int len,
             const char *pat, int pat_len,
             const char *sub, int sub_len,
             int count,
             int *out_len)
{
        char *out_s;
        char *new_s;
        int nfound, offset, new_len;

        if (len == 0 || (pat_len == 0 && sub_len == 0) || pat_len > len)
                goto return_same;


        nfound = (pat_len > 0) ? mymemcnt(str, len, pat, pat_len) : len + 1;
        if (count < 0)
                count = 2147483647;
        else if (nfound > count)
                nfound = count;
        if (nfound == 0)
                goto return_same;

        new_len = len + nfound*(sub_len - pat_len);
        if (new_len == 0) {

                out_s = (char *)malloc((1) ? (1) : 1);
                if (out_s == ((void *)0))
                        return ((void *)0);
                out_s[0] = '\0';
        }
        else {
                ((void)0);
                new_s = (char *)malloc((new_len) ? (new_len) : 1);
                if (new_s == ((void *)0))
                        return ((void *)0);
                out_s = new_s;

                if (pat_len > 0) {
                        for (; nfound > 0; --nfound) {

                                offset = mymemfind(str, len, pat, pat_len);
                                if (offset == -1)
                                        break;


                                memcpy(new_s, str, offset);
                                str += offset + pat_len;
                                len -= offset + pat_len;


                                new_s += offset;
                                memcpy(new_s, sub, sub_len);
                                new_s += sub_len;
                        }

                        if (len > 0)
                                memcpy(new_s, str, len);
                }
                else {
                        for (;;++str, --len) {
                                memcpy(new_s, sub, sub_len);
                                new_s += sub_len;
                                if (--nfound <= 0) {
                                        memcpy(new_s, str, len);
                                        break;
                                }
                                *new_s++ = *str;
                        }
                }
        }
        *out_len = new_len;
        return out_s;

  return_same:
        *out_len = -1;
        return (char *)str;
}


static char replace__doc____data[] __attribute__((section(".discard.data"), used)) = "S.replace (old, new[, count]) -> string\n\nReturn a copy of string S with all occurrences of substring\nold replaced by new.  If the optional argument count is\ngiven, only the first count occurrences are replaced.";
extern char replace__doc__[sizeof replace__doc____data / sizeof replace__doc____data[0]] __asm__("replace__doc___372294");






static PyObject *
string_replace(PyStringObject *self, PyObject *args)
{
        const char *str = (((PyStringObject *)(self))->ob_sval), *sub, *repl;
        char *new_s;
        const int len = (((PyStringObject *)(self))->ob_size);
        int sub_len, repl_len, out_len;
        int count = -1;
        PyObject *new;
        PyObject *subobj, *replobj;

        if (!PyArg_ParseTuple(args, "OO|i:replace",
                              &subobj, &replobj, &count))
                return ((void *)0);

        if ((_PyExt_GetObjType((PyObject *)((subobj))) == (&PyString_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((subobj))), (&PyString_Type)))) {
                sub = (((PyStringObject *)(subobj))->ob_sval);
                sub_len = (((PyStringObject *)(subobj))->ob_size);
        }

        else if ((_PyExt_GetObjType((PyObject *)((subobj))) == (&PyUnicode_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((subobj))), (&PyUnicode_Type))))
                return PyUnicodeUCS2_Replace((PyObject *)self,
                                         subobj, replobj, count);

        else if (PyObject_AsCharBuffer(subobj, &sub, &sub_len))
                return ((void *)0);

        if ((_PyExt_GetObjType((PyObject *)((replobj))) == (&PyString_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((replobj))), (&PyString_Type)))) {
                repl = (((PyStringObject *)(replobj))->ob_sval);
                repl_len = (((PyStringObject *)(replobj))->ob_size);
        }

        else if ((_PyExt_GetObjType((PyObject *)((replobj))) == (&PyUnicode_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((replobj))), (&PyUnicode_Type))))
                return PyUnicodeUCS2_Replace((PyObject *)self,
                                         subobj, replobj, count);

        else if (PyObject_AsCharBuffer(replobj, &repl, &repl_len))
                return ((void *)0);

        new_s = mymemreplace(str,len,sub,sub_len,repl,repl_len,count,&out_len);
        if (new_s == ((void *)0)) {
                PyErr_NoMemory();
                return ((void *)0);
        }
        if (out_len == -1) {
                if ((_PyExt_GetObjType((PyObject *)((self))) == &PyString_Type)) {

                        new = (PyObject*)self;
                        ( (new)->ob_refcnt++);
                }
                else {
                        new = PyString_FromStringAndSize(str, len);
                        if (new == ((void *)0))
                                return ((void *)0);
                }
        }
        else {
                new = PyString_FromStringAndSize(new_s, out_len);
                PyObject_Free(new_s);
        }
        return new;
}


static char startswith__doc____data[] __attribute__((section(".discard.data"), used)) = "S.startswith(prefix[, start[, end]]) -> bool\n\nReturn True if S starts with the specified prefix, False otherwise.\nWith optional start, test S beginning at that position.\nWith optional end, stop comparing S at that position.";
extern char startswith__doc__[sizeof startswith__doc____data / sizeof startswith__doc____data[0]] __asm__("startswith__doc___372368");






static PyObject *
string_startswith(PyStringObject *self, PyObject *args)
{
        const char* str = (((PyStringObject *)(self))->ob_sval);
        int len = (((PyStringObject *)(self))->ob_size);
        const char* prefix;
        int plen;
        int start = 0;
        int end = 2147483647;
        PyObject *subobj;

        if (!PyArg_ParseTuple(args, "O|O&O&:startswith", &subobj,
                _PyEval_SliceIndex, &start, _PyEval_SliceIndex, &end))
                return ((void *)0);
        if ((_PyExt_GetObjType((PyObject *)((subobj))) == (&PyString_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((subobj))), (&PyString_Type)))) {
                prefix = (((PyStringObject *)(subobj))->ob_sval);
                plen = (((PyStringObject *)(subobj))->ob_size);
        }

        else if ((_PyExt_GetObjType((PyObject *)((subobj))) == (&PyUnicode_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((subobj))), (&PyUnicode_Type)))) {
                int rc;
                rc = PyUnicodeUCS2_Tailmatch((PyObject *)self,
                                          subobj, start, end, -1);
                if (rc == -1)
                        return ((void *)0);
                else
                        return PyBool_FromLong((long) rc);
        }

        else if (PyObject_AsCharBuffer(subobj, &prefix, &plen))
                return ((void *)0);

        string_adjust_indices(&start, &end, len);

        if (start+plen > len)
                return PyBool_FromLong(0);

        if (end-start >= plen)
                return PyBool_FromLong(!memcmp(str+start, prefix, plen));
        else
                return PyBool_FromLong(0);
}


static char endswith__doc____data[] __attribute__((section(".discard.data"), used)) = "S.endswith(suffix[, start[, end]]) -> bool\n\nReturn True if S ends with the specified suffix, False otherwise.\nWith optional start, test S beginning at that position.\nWith optional end, stop comparing S at that position.";
extern char endswith__doc__[sizeof endswith__doc____data / sizeof endswith__doc____data[0]] __asm__("endswith__doc___372448");






static PyObject *
string_endswith(PyStringObject *self, PyObject *args)
{
        const char* str = (((PyStringObject *)(self))->ob_sval);
        int len = (((PyStringObject *)(self))->ob_size);
        const char* suffix;
        int slen;
        int start = 0;
        int end = 2147483647;
        PyObject *subobj;

        if (!PyArg_ParseTuple(args, "O|O&O&:endswith", &subobj,
                _PyEval_SliceIndex, &start, _PyEval_SliceIndex, &end))
                return ((void *)0);
        if ((_PyExt_GetObjType((PyObject *)((subobj))) == (&PyString_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((subobj))), (&PyString_Type)))) {
                suffix = (((PyStringObject *)(subobj))->ob_sval);
                slen = (((PyStringObject *)(subobj))->ob_size);
        }

        else if ((_PyExt_GetObjType((PyObject *)((subobj))) == (&PyUnicode_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((subobj))), (&PyUnicode_Type)))) {
                int rc;
                rc = PyUnicodeUCS2_Tailmatch((PyObject *)self,
                                          subobj, start, end, +1);
                if (rc == -1)
                        return ((void *)0);
                else
                        return PyBool_FromLong((long) rc);
        }

        else if (PyObject_AsCharBuffer(subobj, &suffix, &slen))
                return ((void *)0);

        string_adjust_indices(&start, &end, len);

        if (end-start < slen || start > len)
                return PyBool_FromLong(0);

        if (end-slen > start)
                start = end - slen;
        if (end-start >= slen)
                return PyBool_FromLong(!memcmp(str+start, suffix, slen));
        else
                return PyBool_FromLong(0);
}


static char encode__doc____data[] __attribute__((section(".discard.data"), used)) = "S.encode([encoding[,errors]]) -> object\n\nEncodes S using the codec registered for encoding. encoding defaults\nto the default encoding. errors may be given to set a different error\nhandling scheme. Default is 'strict' meaning that encoding errors raise\na UnicodeEncodeError. Other possible values are 'ignore', 'replace' and\n'xmlcharrefreplace' as well as any other name registered with\ncodecs.register_error that is able to handle UnicodeEncodeErrors.";
extern char encode__doc__[sizeof encode__doc____data / sizeof encode__doc____data[0]] __asm__("encode__doc___372524");
static PyObject *
string_encode(PyStringObject *self, PyObject *args)
{
    char *encoding = ((void *)0);
    char *errors = ((void *)0);
    PyObject *v;

    if (!PyArg_ParseTuple(args, "|ss:encode", &encoding, &errors))
        return ((void *)0);
    v = PyString_AsEncodedObject((PyObject *)self, encoding, errors);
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


static char decode__doc____data[] __attribute__((section(".discard.data"), used)) = "S.decode([encoding[,errors]]) -> object\n\nDecodes S using the codec registered for encoding. encoding defaults\nto the default encoding. errors may be given to set a different error\nhandling scheme. Default is 'strict' meaning that encoding errors raise\na UnicodeDecodeError. Other possible values are 'ignore' and 'replace'\nas well as any other name registerd with codecs.register_error that is\nable to handle UnicodeDecodeErrors.";
extern char decode__doc__[sizeof decode__doc____data / sizeof decode__doc____data[0]] __asm__("decode__doc___3726E8");
static PyObject *
string_decode(PyStringObject *self, PyObject *args)
{
    char *encoding = ((void *)0);
    char *errors = ((void *)0);
    PyObject *v;

    if (!PyArg_ParseTuple(args, "|ss:decode", &encoding, &errors))
        return ((void *)0);
    v = PyString_AsDecodedObject((PyObject *)self, encoding, errors);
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


static char expandtabs__doc____data[] __attribute__((section(".discard.data"), used)) = "S.expandtabs([tabsize]) -> string\n\nReturn a copy of S where all tab characters are expanded using spaces.\nIf tabsize is not given, a tab size of 8 characters is assumed.";
extern char expandtabs__doc__[sizeof expandtabs__doc____data / sizeof expandtabs__doc____data[0]] __asm__("expandtabs__doc___372898");





static PyObject*
string_expandtabs(PyStringObject *self, PyObject *args)
{
    const char *e, *p;
    char *q;
    int i, j;
    PyObject *u;
    int tabsize = 8;

    if (!PyArg_ParseTuple(args, "|i:expandtabs", &tabsize))
        return ((void *)0);


    i = j = 0;
    e = (((PyStringObject *)(self))->ob_sval) + (((PyStringObject *)(self))->ob_size);
    for (p = (((PyStringObject *)(self))->ob_sval); p < e; p++)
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


    u = PyString_FromStringAndSize(((void *)0), i + j);
    if (!u)
        return ((void *)0);

    j = 0;
    q = (((PyStringObject *)(u))->ob_sval);

    for (p = (((PyStringObject *)(self))->ob_sval); p < e; p++)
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

    return u;
}

static PyObject *
pad(PyStringObject *self, int left, int right, char fill)
{
    PyObject *u;

    if (left < 0)
        left = 0;
    if (right < 0)
        right = 0;

    if (left == 0 && right == 0 && (_PyExt_GetObjType((PyObject *)((self))) == &PyString_Type)) {
        ( (self)->ob_refcnt++);
        return (PyObject *)self;
    }

    u = PyString_FromStringAndSize(((void *)0),
                                   left + (((PyStringObject *)(self))->ob_size) + right);
    if (u) {
        if (left)
            memset((((PyStringObject *)(u))->ob_sval), fill, left);
        memcpy((((PyStringObject *)(u))->ob_sval) + left,
               (((PyStringObject *)(self))->ob_sval),
               (((PyStringObject *)(self))->ob_size));
        if (right)
            memset((((PyStringObject *)(u))->ob_sval) + left + (((PyStringObject *)(self))->ob_size),
                   fill, right);
    }

    return u;
}

static char ljust__doc____data[] __attribute__((section(".discard.data"), used)) = "S.ljust(width[, fillchar]) -> string\n" "\n" "Return S left justified in a string of length width. Padding is\n" "done using the specified fill character (default is a space).";
extern char ljust__doc__[sizeof ljust__doc____data / sizeof ljust__doc____data[0]] __asm__("ljust__doc___372944");





static PyObject *
string_ljust(PyStringObject *self, PyObject *args)
{
    int width;
    char fillchar = ' ';

    if (!PyArg_ParseTuple(args, "i|c:ljust", &width, &fillchar))
        return ((void *)0);

    if ((((PyStringObject *)(self))->ob_size) >= width && (_PyExt_GetObjType((PyObject *)((self))) == &PyString_Type)) {
        ( (self)->ob_refcnt++);
        return (PyObject*) self;
    }

    return pad(self, 0, width - (((PyStringObject *)(self))->ob_size), fillchar);
}


static char rjust__doc____data[] __attribute__((section(".discard.data"), used)) = "S.rjust(width[, fillchar]) -> string\n" "\n" "Return S right justified in a string of length width. Padding is\n" "done using the specified fill character (default is a space)";
extern char rjust__doc__[sizeof rjust__doc____data / sizeof rjust__doc____data[0]] __asm__("rjust__doc___3729E8");





static PyObject *
string_rjust(PyStringObject *self, PyObject *args)
{
    int width;
    char fillchar = ' ';

    if (!PyArg_ParseTuple(args, "i|c:rjust", &width, &fillchar))
        return ((void *)0);

    if ((((PyStringObject *)(self))->ob_size) >= width && (_PyExt_GetObjType((PyObject *)((self))) == &PyString_Type)) {
        ( (self)->ob_refcnt++);
        return (PyObject*) self;
    }

    return pad(self, width - (((PyStringObject *)(self))->ob_size), 0, fillchar);
}


static char center__doc____data[] __attribute__((section(".discard.data"), used)) = "S.center(width[, fillchar]) -> string\n" "\n" "Return S centered in a string of length width. Padding is\n" "done using the specified fill character (default is a space)";
extern char center__doc__[sizeof center__doc____data / sizeof center__doc____data[0]] __asm__("center__doc___372A8C");





static PyObject *
string_center(PyStringObject *self, PyObject *args)
{
    int marg, left;
    int width;
    char fillchar = ' ';

    if (!PyArg_ParseTuple(args, "i|c:center", &width, &fillchar))
        return ((void *)0);

    if ((((PyStringObject *)(self))->ob_size) >= width && (_PyExt_GetObjType((PyObject *)((self))) == &PyString_Type)) {
        ( (self)->ob_refcnt++);
        return (PyObject*) self;
    }

    marg = width - (((PyStringObject *)(self))->ob_size);
    left = marg / 2 + (marg & width & 1);

    return pad(self, left, marg - left, fillchar);
}

static char zfill__doc____data[] __attribute__((section(".discard.data"), used)) = "S.zfill(width) -> string\n" "\n" "Pad a numeric string S with zeros on the left, to fill a field\n" "of the specified width.  The string S is never truncated.";
extern char zfill__doc__[sizeof zfill__doc____data / sizeof zfill__doc____data[0]] __asm__("zfill__doc___372B2C");





static PyObject *
string_zfill(PyStringObject *self, PyObject *args)
{
    int fill;
    PyObject *s;
    char *p;

    int width;
    if (!PyArg_ParseTuple(args, "i:zfill", &width))
        return ((void *)0);

    if ((((PyStringObject *)(self))->ob_size) >= width) {
        if ((_PyExt_GetObjType((PyObject *)((self))) == &PyString_Type)) {
            ( (self)->ob_refcnt++);
            return (PyObject*) self;
        }
        else
            return PyString_FromStringAndSize(
                (((PyStringObject *)(self))->ob_sval),
                (((PyStringObject *)(self))->ob_size)
            );
    }

    fill = width - (((PyStringObject *)(self))->ob_size);

    s = pad(self, fill, 0, '0');

    if (s == ((void *)0))
        return ((void *)0);

    p = (((PyStringObject *)(s))->ob_sval);
    if (p[fill] == '+' || p[fill] == '-') {

        p[0] = p[fill];
        p[fill] = '0';
    }

    return (PyObject*) s;
}

static char isspace__doc____data[] __attribute__((section(".discard.data"), used)) = "S.isspace() -> bool\n\nReturn True if all characters in S are whitespace\nand there is at least one character in S, False otherwise.";
extern char isspace__doc__[sizeof isspace__doc____data / sizeof isspace__doc____data[0]] __asm__("isspace__doc___372BC0");





static PyObject*
string_isspace(PyStringObject *self)
{
    register const unsigned char *p
        = (unsigned char *) (((PyStringObject *)(self))->ob_sval);
    register const unsigned char *e;


    if ((((PyStringObject *)(self))->ob_size) == 1 &&
        ((_ctype_+1)[(unsigned)(*p)]&010))
        return PyBool_FromLong(1);


    if ((((PyStringObject *)(self))->ob_size) == 0)
        return PyBool_FromLong(0);

    e = p + (((PyStringObject *)(self))->ob_size);
    for (; p < e; p++) {
        if (!((_ctype_+1)[(unsigned)(*p)]&010))
            return PyBool_FromLong(0);
    }
    return PyBool_FromLong(1);
}


static char isalpha__doc____data[] __attribute__((section(".discard.data"), used)) = "S.isalpha() -> bool\n\nReturn True if all characters in S are alphabetic\nand there is at least one character in S, False otherwise.";
extern char isalpha__doc__[sizeof isalpha__doc____data / sizeof isalpha__doc____data[0]] __asm__("isalpha__doc___372C44");





static PyObject*
string_isalpha(PyStringObject *self)
{
    register const unsigned char *p
        = (unsigned char *) (((PyStringObject *)(self))->ob_sval);
    register const unsigned char *e;


    if ((((PyStringObject *)(self))->ob_size) == 1 &&
        ((_ctype_+1)[(unsigned)(*p)]&(01|02)))
        return PyBool_FromLong(1);


    if ((((PyStringObject *)(self))->ob_size) == 0)
        return PyBool_FromLong(0);

    e = p + (((PyStringObject *)(self))->ob_size);
    for (; p < e; p++) {
        if (!((_ctype_+1)[(unsigned)(*p)]&(01|02)))
            return PyBool_FromLong(0);
    }
    return PyBool_FromLong(1);
}


static char isalnum__doc____data[] __attribute__((section(".discard.data"), used)) = "S.isalnum() -> bool\n\nReturn True if all characters in S are alphanumeric\nand there is at least one character in S, False otherwise.";
extern char isalnum__doc__[sizeof isalnum__doc____data / sizeof isalnum__doc____data[0]] __asm__("isalnum__doc___372CC8");





static PyObject*
string_isalnum(PyStringObject *self)
{
    register const unsigned char *p
        = (unsigned char *) (((PyStringObject *)(self))->ob_sval);
    register const unsigned char *e;


    if ((((PyStringObject *)(self))->ob_size) == 1 &&
        ((_ctype_+1)[(unsigned)(*p)]&(01|02|04)))
        return PyBool_FromLong(1);


    if ((((PyStringObject *)(self))->ob_size) == 0)
        return PyBool_FromLong(0);

    e = p + (((PyStringObject *)(self))->ob_size);
    for (; p < e; p++) {
        if (!((_ctype_+1)[(unsigned)(*p)]&(01|02|04)))
            return PyBool_FromLong(0);
    }
    return PyBool_FromLong(1);
}


static char isdigit__doc____data[] __attribute__((section(".discard.data"), used)) = "S.isdigit() -> bool\n\nReturn True if all characters in S are digits\nand there is at least one character in S, False otherwise.";
extern char isdigit__doc__[sizeof isdigit__doc____data / sizeof isdigit__doc____data[0]] __asm__("isdigit__doc___372D4C");





static PyObject*
string_isdigit(PyStringObject *self)
{
    register const unsigned char *p
        = (unsigned char *) (((PyStringObject *)(self))->ob_sval);
    register const unsigned char *e;


    if ((((PyStringObject *)(self))->ob_size) == 1 &&
        ((_ctype_+1)[(unsigned)(*p)]&04))
        return PyBool_FromLong(1);


    if ((((PyStringObject *)(self))->ob_size) == 0)
        return PyBool_FromLong(0);

    e = p + (((PyStringObject *)(self))->ob_size);
    for (; p < e; p++) {
        if (!((_ctype_+1)[(unsigned)(*p)]&04))
            return PyBool_FromLong(0);
    }
    return PyBool_FromLong(1);
}


static char islower__doc____data[] __attribute__((section(".discard.data"), used)) = "S.islower() -> bool\n\nReturn True if all cased characters in S are lowercase and there is\nat least one cased character in S, False otherwise.";
extern char islower__doc__[sizeof islower__doc____data / sizeof islower__doc____data[0]] __asm__("islower__doc___372DCC");





static PyObject*
string_islower(PyStringObject *self)
{
    register const unsigned char *p
        = (unsigned char *) (((PyStringObject *)(self))->ob_sval);
    register const unsigned char *e;
    int cased;


    if ((((PyStringObject *)(self))->ob_size) == 1)
        return PyBool_FromLong(((_ctype_+1)[(unsigned)(*p)]&02) != 0);


    if ((((PyStringObject *)(self))->ob_size) == 0)
        return PyBool_FromLong(0);

    e = p + (((PyStringObject *)(self))->ob_size);
    cased = 0;
    for (; p < e; p++) {
        if (((_ctype_+1)[(unsigned)(*p)]&01))
            return PyBool_FromLong(0);
        else if (!cased && ((_ctype_+1)[(unsigned)(*p)]&02))
            cased = 1;
    }
    return PyBool_FromLong(cased);
}


static char isupper__doc____data[] __attribute__((section(".discard.data"), used)) = "S.isupper() -> bool\n\nReturn True if all cased characters in S are uppercase and there is\nat least one cased character in S, False otherwise.";
extern char isupper__doc__[sizeof isupper__doc____data / sizeof isupper__doc____data[0]] __asm__("isupper__doc___372E5C");





static PyObject*
string_isupper(PyStringObject *self)
{
    register const unsigned char *p
        = (unsigned char *) (((PyStringObject *)(self))->ob_sval);
    register const unsigned char *e;
    int cased;


    if ((((PyStringObject *)(self))->ob_size) == 1)
        return PyBool_FromLong(((_ctype_+1)[(unsigned)(*p)]&01) != 0);


    if ((((PyStringObject *)(self))->ob_size) == 0)
        return PyBool_FromLong(0);

    e = p + (((PyStringObject *)(self))->ob_size);
    cased = 0;
    for (; p < e; p++) {
        if (((_ctype_+1)[(unsigned)(*p)]&02))
            return PyBool_FromLong(0);
        else if (!cased && ((_ctype_+1)[(unsigned)(*p)]&01))
            cased = 1;
    }
    return PyBool_FromLong(cased);
}


static char istitle__doc____data[] __attribute__((section(".discard.data"), used)) = "S.istitle() -> bool\n\nReturn True if S is a titlecased string and there is at least one\ncharacter in S, i.e. uppercase characters may only follow uncased\ncharacters and lowercase characters only cased ones. Return False\notherwise.";
extern char istitle__doc__[sizeof istitle__doc____data / sizeof istitle__doc____data[0]] __asm__("istitle__doc___372EEC");







static PyObject*
string_istitle(PyStringObject *self, PyObject *uncased)
{
    register const unsigned char *p
        = (unsigned char *) (((PyStringObject *)(self))->ob_sval);
    register const unsigned char *e;
    int cased, previous_is_cased;


    if ((((PyStringObject *)(self))->ob_size) == 1)
        return PyBool_FromLong(((_ctype_+1)[(unsigned)(*p)]&01) != 0);


    if ((((PyStringObject *)(self))->ob_size) == 0)
        return PyBool_FromLong(0);

    e = p + (((PyStringObject *)(self))->ob_size);
    cased = 0;
    previous_is_cased = 0;
    for (; p < e; p++) {
        register const unsigned char ch = *p;

        if (((_ctype_+1)[(unsigned)(ch)]&01)) {
            if (previous_is_cased)
                return PyBool_FromLong(0);
            previous_is_cased = 1;
            cased = 1;
        }
        else if (((_ctype_+1)[(unsigned)(ch)]&02)) {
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


static char splitlines__doc____data[] __attribute__((section(".discard.data"), used)) = "S.splitlines([keepends]) -> list of strings\n\nReturn a list of the lines in S, breaking at line boundaries.\nLine breaks are not included in the resulting list unless keepends\nis given and true.";
extern char splitlines__doc__[sizeof splitlines__doc____data / sizeof splitlines__doc____data[0]] __asm__("splitlines__doc___372FD4");
static PyObject*
string_splitlines(PyStringObject *self, PyObject *args);
static PyObject*
string_splitlines__c(PyStringObject *self, PyObject *args) __attribute__((section(".discard.text")));
static void string_splitlines__asm(void) __attribute__((section(".discard.asm")));







static PyObject*
string_splitlines__c(PyStringObject *self, PyObject *args)
{
    register int i;
    register int j;
    int len;
    int keepends = 0;
    PyObject *list;
    PyObject *str;
    char *data;

    if (!PyArg_ParseTuple(args, "|i:splitlines", &keepends))
        return ((void *)0);

    data = (((PyStringObject *)(self))->ob_sval);
    len = (((PyStringObject *)(self))->ob_size);

    list = PyList_New(0);
    if (!list)
        goto onError;

    for (i = j = 0; i < len; ) {
        int eol;


        while (i < len && data[i] != '\n' && data[i] != '\r')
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
        str = PyString_FromStringAndSize((data) + (j), (eol) - (j)); if (str == ((void *)0)) goto onError; if (PyList_Append(list, str)) { if ( --(str)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(str))))->tp_dealloc)((PyObject *)((PyObject *)(str)))); goto onError; } else if ( --(str)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(str))))->tp_dealloc)((PyObject *)((PyObject *)(str))));;
        j = i;
    }
    if (j < len) {
        str = PyString_FromStringAndSize((data) + (j), (len) - (j)); if (str == ((void *)0)) goto onError; if (PyList_Append(list, str)) { if ( --(str)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(str))))->tp_dealloc)((PyObject *)((PyObject *)(str)))); goto onError; } else if ( --(str)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(str))))->tp_dealloc)((PyObject *)((PyObject *)(str))));;
    }

    return list;

 onError:
    if ( --(list)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(list))))->tp_dealloc)((PyObject *)((PyObject *)(list))));
    return ((void *)0);
}
static void string_splitlines__asm(void)
{
    DEFER_INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Objects/stringobject", string_splitlines);
}




static PyObject *
string_getnewargs(PyStringObject *v)
{
        return Py_BuildValue("(s#)", v->ob_sval, v->ob_size);
}


static PyMethodDef string_methods__data[] __attribute__((section(".discard.data"), used)) = {


        {"join", (PyCFunction)string_join, 0x0008, join__doc__},
        {"split", (PyCFunction)string_split, 0x0001, split__doc__},
        {"rsplit", (PyCFunction)string_rsplit, 0x0001, rsplit__doc__},
        {"lower", (PyCFunction)string_lower, 0x0004, lower__doc__},
        {"upper", (PyCFunction)string_upper, 0x0004, upper__doc__},
        {"islower", (PyCFunction)string_islower, 0x0004, islower__doc__},
        {"isupper", (PyCFunction)string_isupper, 0x0004, isupper__doc__},
        {"isspace", (PyCFunction)string_isspace, 0x0004, isspace__doc__},
        {"isdigit", (PyCFunction)string_isdigit, 0x0004, isdigit__doc__},
        {"istitle", (PyCFunction)string_istitle, 0x0004, istitle__doc__},
        {"isalpha", (PyCFunction)string_isalpha, 0x0004, isalpha__doc__},
        {"isalnum", (PyCFunction)string_isalnum, 0x0004, isalnum__doc__},
        {"capitalize", (PyCFunction)string_capitalize, 0x0004,
         capitalize__doc__},
        {"count", (PyCFunction)string_count, 0x0001, count__doc__},
        {"endswith", (PyCFunction)string_endswith, 0x0001,
         endswith__doc__},
        {"find", (PyCFunction)string_find, 0x0001, find__doc__},
        {"index", (PyCFunction)string_index, 0x0001, index__doc__},
        {"lstrip", (PyCFunction)string_lstrip, 0x0001, lstrip__doc__},
        {"replace", (PyCFunction)string_replace, 0x0001, replace__doc__},
        {"rfind", (PyCFunction)string_rfind, 0x0001, rfind__doc__},
        {"rindex", (PyCFunction)string_rindex, 0x0001, rindex__doc__},
        {"rstrip", (PyCFunction)string_rstrip, 0x0001, rstrip__doc__},
        {"startswith", (PyCFunction)string_startswith, 0x0001,
         startswith__doc__},
        {"strip", (PyCFunction)string_strip, 0x0001, strip__doc__},
        {"swapcase", (PyCFunction)string_swapcase, 0x0004,
         swapcase__doc__},
        {"translate", (PyCFunction)string_translate, 0x0001,
         translate__doc__},
        {"title", (PyCFunction)string_title, 0x0004, title__doc__},
        {"ljust", (PyCFunction)string_ljust, 0x0001, ljust__doc__},
        {"rjust", (PyCFunction)string_rjust, 0x0001, rjust__doc__},
        {"center", (PyCFunction)string_center, 0x0001, center__doc__},
        {"zfill", (PyCFunction)string_zfill, 0x0001, zfill__doc__},
        {"encode", (PyCFunction)string_encode, 0x0001, encode__doc__},
        {"decode", (PyCFunction)string_decode, 0x0001, decode__doc__},
        {"expandtabs", (PyCFunction)string_expandtabs, 0x0001,
         expandtabs__doc__},
        {"splitlines", (PyCFunction)string_splitlines, 0x0001,
         splitlines__doc__},
        {"__getnewargs__", (PyCFunction)string_getnewargs, 0x0004},
        {((void *)0), ((void *)0)}
};
extern PyMethodDef string_methods[sizeof string_methods__data / sizeof string_methods__data[0]];

static PyObject *
str_subtype_new(PyTypeObject *type, PyObject *args, PyObject *kwds);

static PyObject *
string_new(PyTypeObject *type, PyObject *args, PyObject *kwds)
{
        PyObject *x = ((void *)0);
        static char * kwlist__data[] __attribute__((section(".discard.data"), used)) = {"object", 0};
        extern char * kwlist[sizeof kwlist__data / sizeof kwlist__data[0]] __asm__("D_003735D8");

        if (type != &PyString_Type)
                return str_subtype_new(type, args, kwds);
        if (!PyArg_ParseTupleAndKeywords(args, kwds, "|O:str", kwlist, &x))
                return ((void *)0);
        if (x == ((void *)0))
                return PyString_FromString("");
        return PyObject_Str(x);
}

static PyObject *
str_subtype_new(PyTypeObject *type, PyObject *args, PyObject *kwds)
{
        PyObject *tmp, *pnew;
        int n;

        ((void)0);
        tmp = string_new(&PyString_Type, args, kwds);
        if (tmp == ((void *)0))
                return ((void *)0);
        ((void)0);
        n = (((PyStringObject *)(tmp))->ob_size);
        pnew = type->tp_alloc(type, n);
        if (pnew != ((void *)0)) {
                memcpy((((PyStringObject *)(pnew))->ob_sval), (((PyStringObject *)(tmp))->ob_sval), n+1);
                ((PyStringObject *)pnew)->ob_shash =
                        ((PyStringObject *)tmp)->ob_shash;
                ((PyStringObject *)pnew)->ob_sstate = 0;
        }
        if ( --(tmp)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(tmp))))->tp_dealloc)((PyObject *)((PyObject *)(tmp))));
        return pnew;
}

static PyObject *
basestring_new(PyTypeObject *type, PyObject *args, PyObject *kwds)
{
        PyErr_SetString(PyExc_TypeError,
                        "The basestring type cannot be instantiated");
        return ((void *)0);
}

static PyObject *
string_mod(PyObject *v, PyObject *w)
{
        if (!(_PyExt_GetObjType((PyObject *)((v))) == (&PyString_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((v))), (&PyString_Type)))) {
                ( ((&_Py_NotImplementedStruct))->ob_refcnt++);
                return (&_Py_NotImplementedStruct);
        }
        return PyString_Format(v, w);
}

static char basestring_doc__data[] __attribute__((section(".discard.data"), used)) = "Type basestring cannot be instantiated; it is the base for str and unicode.";
extern char basestring_doc[sizeof basestring_doc__data / sizeof basestring_doc__data[0]];


static PyNumberMethods string_as_number__data __attribute__((section(".discard.data"), used)) = {
        0,
        0,
        0,
        0,
        string_mod,
};
extern PyNumberMethods string_as_number;


static PyTypeObject PyBaseString_Type__data __attribute__((section(".discard.data"), used)) = {
        1, &PyType_Type,
        0,
        "basestring",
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
        0,
        0,
        ( (1L<<0) | (1L<<1) | (1L<<3) | (1L<<5) | (1L<<6) | (1L<<7) | (1L<<8) | 0 | 0) | (1L<<10),
        basestring_doc,
        0,
        0,
        0,
        0,
        0,
        0,
        0,
        0,
        0,
        &PyBaseObject_Type,
        0,
        0,
        0,
        0,
        0,
        0,
        basestring_new,
        0,
};
extern PyTypeObject PyBaseString_Type;

static char string_doc__data[] __attribute__((section(".discard.data"), used)) = "str(object) -> string\n\nReturn a nice string representation of the object.\nIf the argument is a string, the return value is the same object.";
extern char string_doc[sizeof string_doc__data / sizeof string_doc__data[0]];





static PyTypeObject PyString_Type__data __attribute__((section(".discard.data"), used)) = {
        1, &PyType_Type,
        0,
        "str",
        sizeof(PyStringObject),
        sizeof(char),
        (destructor)string_dealloc,
        (printfunc)string_print,
        0,
        0,
        0,
        (reprfunc)string_repr,
        &string_as_number,
        &string_as_sequence,
        &string_as_mapping,
        (hashfunc)string_hash,
        0,
        (reprfunc)string_str,
        PyObject_GenericGetAttr,
        0,
        &string_as_buffer,
        ( (1L<<0) | (1L<<1) | (1L<<3) | (1L<<5) | (1L<<6) | (1L<<7) | (1L<<8) | 0 | 0) | (1L<<4) |
                (1L<<10),
        string_doc,
        0,
        0,
        (richcmpfunc)string_richcompare,
        0,
        0,
        0,
        string_methods,
        0,
        0,
        &PyBaseString_Type,
        0,
        0,
        0,
        0,
        0,
        0,
        string_new,
        PyObject_Free,
};
extern PyTypeObject PyString_Type;

void
PyString_Concat(register PyObject **pv, register PyObject *w)
{
        register PyObject *v;
        if (*pv == ((void *)0))
                return;
        if (w == ((void *)0) || !(_PyExt_GetObjType((PyObject *)((*pv))) == (&PyString_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((*pv))), (&PyString_Type)))) {
                if ( --(*pv)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(*pv))))->tp_dealloc)((PyObject *)((PyObject *)(*pv))));
                *pv = ((void *)0);
                return;
        }
        v = string_concat((PyStringObject *) *pv, w);
        if ( --(*pv)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(*pv))))->tp_dealloc)((PyObject *)((PyObject *)(*pv))));
        *pv = v;
}

void
PyString_ConcatAndDel(register PyObject **pv, register PyObject *w)
{
        PyString_Concat(pv, w);
        if ((w) == ((void *)0)) ; else if ( --(w)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(w))))->tp_dealloc)((PyObject *)((PyObject *)(w))));
}
int
_PyString_Resize(PyObject **pv, int newsize)
{
        register PyObject *v;
        register PyStringObject *sv;
        v = *pv;
        if (!(_PyExt_GetObjType((PyObject *)((v))) == (&PyString_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((v))), (&PyString_Type))) || v->ob_refcnt != 1 || newsize < 0 ||
            (((PyStringObject *)(v))->ob_sstate)) {
                *pv = 0;
                if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
                _PyErr_BadInternalCall("Objects/stringobject.c", 3516);
                return -1;
        }

        ;
        ;
        *pv = (PyObject *)
                PyObject_Realloc((char *)v, sizeof(PyStringObject) + newsize);
        if (*pv == ((void *)0)) {
                PyObject_Free(v);
                PyErr_NoMemory();
                return -1;
        }
        ( (*pv)->ob_refcnt = 1);
        sv = (PyStringObject *) *pv;
        sv->ob_size = newsize;
        sv->ob_sval[newsize] = '\0';
        sv->ob_shash = -1;
        return 0;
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
static int
formatfloat(char *buf, size_t buflen, int flags,
            int prec, int type, PyObject *v)
{


        char fmt[20];
        float x;
        x = PyFloat_AsDouble(v);
        if (x == -1.0 && PyErr_Occurred()) {
                PyErr_SetString(PyExc_TypeError, "float argument required");
                return -1;
        }
        if (prec < 0)
                prec = 6;
        if (type == 'f' && fabs(x)/1e25 >= 1e25)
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
        PyOS_ascii_formatd(buf, buflen, fmt, x);
        return strlen(buf);
}
PyObject*
_PyString_FormatLong(PyObject *val, int flags, int prec, int type,
                     char **pbuf, int *plen)
{
        PyObject *result = ((void *)0);
        char *buf;
        int i;
        int sign;
        int len;
        int numdigits;
        int numnondigits = 0;

        switch (type) {
        case 'd':
        case 'u':
                result = _PyExt_GetObjType((PyObject *)(val))->tp_str(val);
                break;
        case 'o':
                result = _PyExt_GetObjType((PyObject *)(val))->tp_as_number->nb_oct(val);
                break;
        case 'x':
        case 'X':
                numnondigits = 2;
                result = _PyExt_GetObjType((PyObject *)(val))->tp_as_number->nb_hex(val);
                break;
        default:
                ((void)0);
        }
        if (!result)
                return ((void *)0);


        if (result->ob_refcnt != 1) {
                _PyErr_BadInternalCall("Objects/stringobject.c", 3668);
                return ((void *)0);
        }
        buf = PyString_AsString(result);
        len = PyString_Size(result);
        if (buf[len-1] == 'L') {
                --len;
                buf[len] = '\0';
        }
        sign = buf[0] == '-';
        numnondigits += sign;
        numdigits = len - numnondigits;
        ((void)0);


        if ((flags & (1<<3)) == 0) {

                int skipped = 0;
                switch (type) {
                case 'o':
                        ((void)0);

                        if (numdigits > 1) {
                                skipped = 1;
                                --numdigits;
                        }
                        break;
                case 'x':
                case 'X':
                        ((void)0);
                        ((void)0);
                        skipped = 2;
                        numnondigits -= 2;
                        break;
                }
                if (skipped) {
                        buf += skipped;
                        len -= skipped;
                        if (sign)
                                buf[0] = '-';
                }
                ((void)0);
                ((void)0);
        }


        if (prec > numdigits) {
                PyObject *r1 = PyString_FromStringAndSize(((void *)0),
                                        numnondigits + prec);
                char *b1;
                if (!r1) {
                        if ( --(result)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(result))))->tp_dealloc)((PyObject *)((PyObject *)(result))));
                        return ((void *)0);
                }
                b1 = (((PyStringObject *)(r1))->ob_sval);
                for (i = 0; i < numnondigits; ++i)
                        *b1++ = *buf++;
                for (i = 0; i < prec - numdigits; i++)
                        *b1++ = '0';
                for (i = 0; i < numdigits; i++)
                        *b1++ = *buf++;
                *b1 = '\0';
                if ( --(result)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(result))))->tp_dealloc)((PyObject *)((PyObject *)(result))));
                result = r1;
                buf = (((PyStringObject *)(result))->ob_sval);
                len = numnondigits + prec;
        }


        switch (type) {
        case 'x':

                for (i = 0; i < len; i++)
                        if (buf[i] >= 'A' && buf[i] <= 'F')
                                buf[i] += 'a'-'A';
                break;
        case 'X':

                if (buf[sign + 1] == 'x')
                        buf[sign + 1] = 'X';
                break;
        }
        *pbuf = buf;
        *plen = len;
        return result;
}

static int
formatint(char *buf, size_t buflen, int flags,
          int prec, int type, PyObject *v)
{



        char fmt[64];
        char *sign;
        long x;

        x = PyInt_AsLong(v);
        if (x == -1 && PyErr_Occurred()) {
                PyErr_SetString(PyExc_TypeError, "int argument required");
                return -1;
        }
        if (x < 0 && type == 'u') {
                type = 'd';
        }
        if (x < 0 && (type == 'x' || type == 'X' || type == 'o'))
                sign = "-";
        else
                sign = "";
        if (prec < 0)
                prec = 1;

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




        if (buflen <= 14 || buflen <= (size_t)3 + (size_t)prec) {
                PyErr_SetString(PyExc_OverflowError,
                    "formatted integer is too long (precision too large?)");
                return -1;
        }
        if (sign[0])
                PyOS_snprintf(buf, buflen, fmt, -x);
        else
                PyOS_snprintf(buf, buflen, fmt, x);
        return strlen(buf);
}

static int
formatchar(char *buf, size_t buflen, PyObject *v)
{

        if ((_PyExt_GetObjType((PyObject *)((v))) == (&PyString_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((v))), (&PyString_Type)))) {
                if (!PyArg_Parse(v, "c;%c requires int or char", &buf[0]))
                        return -1;
        }
        else {
                if (!PyArg_Parse(v, "b;%c requires int or char", &buf[0]))
                        return -1;
        }
        buf[1] = '\0';
        return 1;
}
PyObject *
PyString_Format(PyObject *format, PyObject *args)
{
        char *fmt, *res;
        int fmtcnt, rescnt, reslen, arglen, argidx;
        int args_owned = 0;
        PyObject *result, *orig_args;

        PyObject *v, *w;

        PyObject *dict = ((void *)0);
        if (format == ((void *)0) || !(_PyExt_GetObjType((PyObject *)((format))) == (&PyString_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((format))), (&PyString_Type))) || args == ((void *)0)) {
                _PyErr_BadInternalCall("Objects/stringobject.c", 3866);
                return ((void *)0);
        }
        orig_args = args;
        fmt = (((PyStringObject *)(format))->ob_sval);
        fmtcnt = (((PyStringObject *)(format))->ob_size);
        reslen = rescnt = fmtcnt + 100;
        result = PyString_FromStringAndSize((char *)((void *)0), reslen);
        if (result == ((void *)0))
                return ((void *)0);
        res = PyString_AsString(result);
        if ((_PyExt_GetObjType((PyObject *)((args))) == (&PyTuple_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((args))), (&PyTuple_Type)))) {
                arglen = (((PyTupleObject *)(args))->ob_size);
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
                                if (_PyString_Resize(&result, reslen) < 0)
                                        return ((void *)0);
                                res = (((PyStringObject *)(result))->ob_sval)
                                        + reslen - rescnt;
                                --rescnt;
                        }
                        *res++ = *fmt++;
                }
                else {

                        int flags = 0;
                        int width = -1;
                        int prec = -1;
                        int c = '\0';
                        int fill;
                        PyObject *v = ((void *)0);
                        PyObject *temp = ((void *)0);
                        char *pbuf;
                        int sign;
                        int len;
                        char formatbuf[(size_t)120];


                        char *fmt_start = fmt;
                        int argidx_start = argidx;


                        fmt++;
                        if (*fmt == '(') {
                                char *keystart;
                                int keylen;
                                PyObject *key;
                                int pcount = 1;

                                if (dict == ((void *)0)) {
                                        PyErr_SetString(PyExc_TypeError,
                                                 "format requires a mapping");
                                        goto error;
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
                                        goto error;
                                }
                                key = PyString_FromStringAndSize(keystart,
                                                                 keylen);
                                if (key == ((void *)0))
                                        goto error;
                                if (args_owned) {
                                        if ( --(args)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(args))))->tp_dealloc)((PyObject *)((PyObject *)(args))));
                                        args_owned = 0;
                                }
                                args = PyObject_GetItem(dict, key);
                                if ( --(key)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(key))))->tp_dealloc)((PyObject *)((PyObject *)(key))));
                                if (args == ((void *)0)) {
                                        goto error;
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
                                        goto error;
                                if (!(_PyExt_GetObjType((PyObject *)((v))) == (&PyInt_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((v))), (&PyInt_Type)))) {
                                        PyErr_SetString(PyExc_TypeError,
                                                        "* wants int");
                                        goto error;
                                }
                                width = PyInt_AsLong(v);
                                if (width < 0) {
                                        flags |= (1<<0);
                                        width = -width;
                                }
                                if (--fmtcnt >= 0)
                                        c = *fmt++;
                        }
                        else if (c >= 0 && ((_ctype_+1)[(unsigned)(c)]&04)) {
                                width = c - '0';
                                while (--fmtcnt >= 0) {
                                        c = ((*fmt++) & 0xff);
                                        if (!((_ctype_+1)[(unsigned)(c)]&04))
                                                break;
                                        if ((width*10) / 10 != width) {
                                                PyErr_SetString(
                                                        PyExc_ValueError,
                                                        "width too big");
                                                goto error;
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
                                                goto error;
                                        if (!(_PyExt_GetObjType((PyObject *)((v))) == (&PyInt_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((v))), (&PyInt_Type)))) {
                                                PyErr_SetString(
                                                        PyExc_TypeError,
                                                        "* wants int");
                                                goto error;
                                        }
                                        prec = PyInt_AsLong(v);
                                        if (prec < 0)
                                                prec = 0;
                                        if (--fmtcnt >= 0)
                                                c = *fmt++;
                                }
                                else if (c >= 0 && ((_ctype_+1)[(unsigned)(c)]&04)) {
                                        prec = c - '0';
                                        while (--fmtcnt >= 0) {
                                                c = ((*fmt++) & 0xff);
                                                if (!((_ctype_+1)[(unsigned)(c)]&04))
                                                        break;
                                                if ((prec*10) / 10 != prec) {
                                                        PyErr_SetString(
                                                            PyExc_ValueError,
                                                            "prec too big");
                                                        goto error;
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
                                goto error;
                        }
                        if (c != '%') {
                                v = getnextarg(args, arglen, &argidx);
                                if (v == ((void *)0))
                                        goto error;
                        }
                        sign = 0;
                        fill = ' ';
                        switch (c) {
                        case '%':
                                pbuf = "%";
                                len = 1;
                                break;
                        case 's':

                                if ((_PyExt_GetObjType((PyObject *)((v))) == (&PyUnicode_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((v))), (&PyUnicode_Type)))) {
                                        fmt = fmt_start;
                                        argidx = argidx_start;
                                        goto unicode;
                                }


                        case 'r':
                                if (c == 's')
                                        temp = PyObject_Str(v);
                                else
                                        temp = PyObject_Repr(v);
                                if (temp == ((void *)0))
                                        goto error;
                                if (!(_PyExt_GetObjType((PyObject *)((temp))) == (&PyString_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((temp))), (&PyString_Type)))) {



                                        PyErr_SetString(PyExc_TypeError,
                                          "%s argument has non-string str()");
                                        if ( --(temp)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(temp))))->tp_dealloc)((PyObject *)((PyObject *)(temp))));
                                        goto error;
                                }
                                pbuf = (((PyStringObject *)(temp))->ob_sval);
                                len = (((PyStringObject *)(temp))->ob_size);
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
                                        temp = _PyString_FormatLong(v, flags,
                                                prec, c, &pbuf, &len);
                                        if (!temp)
                                                goto error;
                                        sign = 1;
                                }
                                else {
                                        pbuf = formatbuf;
                                        len = formatint(pbuf,
                                                        sizeof(formatbuf),
                                                        flags, prec, c, v);
                                        if (len < 0)
                                                goto error;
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
                                len = formatfloat(pbuf, sizeof(formatbuf),
                                                  flags, prec, c, v);
                                if (len < 0)
                                        goto error;
                                sign = 1;
                                if (flags & (1<<4))
                                        fill = '0';
                                break;
                        case 'c':

                                if ((_PyExt_GetObjType((PyObject *)((v))) == (&PyUnicode_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((v))), (&PyUnicode_Type)))) {
                                        fmt = fmt_start;
                                        argidx = argidx_start;
                                        goto unicode;
                                }

                                pbuf = formatbuf;
                                len = formatchar(pbuf, sizeof(formatbuf), v);
                                if (len < 0)
                                        goto error;
                                break;
                        default:
                                PyErr_Format(PyExc_ValueError,
                                  "unsupported format character '%c' (0x%x) "
                                  "at index %i",
                                  c, c,
                                  (int)(fmt - 1 - PyString_AsString(format)));
                                goto error;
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
                                if (_PyString_Resize(&result, reslen) < 0)
                                        return ((void *)0);
                                res = (((PyStringObject *)(result))->ob_sval)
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
                                if ((flags & (1<<3)) &&
                                    (c == 'x' || c == 'X')) {
                                        ((void)0);
                                        ((void)0);
                                        *res++ = *pbuf++;
                                        *res++ = *pbuf++;
                                }
                        }
                        memcpy(res, pbuf, len);
                        res += len;
                        rescnt -= len;
                        while (--width >= len) {
                                --rescnt;
                                *res++ = ' ';
                        }
                        if (dict && (argidx < arglen) && c != '%') {
                                PyErr_SetString(PyExc_TypeError,
                                           "not all arguments converted during string formatting");
                                goto error;
                        }
                        if ((temp) == ((void *)0)) ; else if ( --(temp)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(temp))))->tp_dealloc)((PyObject *)((PyObject *)(temp))));
                }
        }
        if (argidx < arglen && !dict) {
                PyErr_SetString(PyExc_TypeError,
                                "not all arguments converted during string formatting");
                goto error;
        }
        if (args_owned) {
                if ( --(args)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(args))))->tp_dealloc)((PyObject *)((PyObject *)(args))));
        }
        _PyString_Resize(&result, reslen - rescnt);
        return result;


 unicode:
        if (args_owned) {
                if ( --(args)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(args))))->tp_dealloc)((PyObject *)((PyObject *)(args))));
                args_owned = 0;
        }

        if ((_PyExt_GetObjType((PyObject *)((orig_args))) == (&PyTuple_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((orig_args))), (&PyTuple_Type))) && argidx > 0) {
                PyObject *v;
                int n = (((PyTupleObject *)(orig_args))->ob_size) - argidx;
                v = PyTuple_New(n);
                if (v == ((void *)0))
                        goto error;
                while (--n >= 0) {
                        PyObject *w = (((PyTupleObject *)(orig_args))->ob_item[n + argidx]);
                        ( (w)->ob_refcnt++);
                        (((PyTupleObject *)(v))->ob_item[n] = w);
                }
                args = v;
        } else {
                ( (orig_args)->ob_refcnt++);
                args = orig_args;
        }
        args_owned = 1;


        rescnt = res - (((PyStringObject *)(result))->ob_sval);
        if (_PyString_Resize(&result, rescnt))
                goto error;
        fmtcnt = (((PyStringObject *)(format))->ob_size) - (fmt - (((PyStringObject *)(format))->ob_sval));

        format = PyUnicodeUCS2_Decode(fmt, fmtcnt, ((void *)0), ((void *)0));
        if (format == ((void *)0))
                goto error;
        v = PyUnicodeUCS2_Format(format, args);
        if ( --(format)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(format))))->tp_dealloc)((PyObject *)((PyObject *)(format))));
        if (v == ((void *)0))
                goto error;


        w = PyUnicodeUCS2_Concat(result, v);
        if ( --(result)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(result))))->tp_dealloc)((PyObject *)((PyObject *)(result))));
        if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
        if ( --(args)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(args))))->tp_dealloc)((PyObject *)((PyObject *)(args))));
        return w;


 error:
        if ( --(result)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(result))))->tp_dealloc)((PyObject *)((PyObject *)(result))));
        if (args_owned) {
                if ( --(args)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(args))))->tp_dealloc)((PyObject *)((PyObject *)(args))));
        }
        return ((void *)0);
}

void
PyString_InternInPlace(PyObject **p)
{
        register PyStringObject *s = (PyStringObject *)(*p);
        PyObject *t;
        if (s == ((void *)0) || !(_PyExt_GetObjType((PyObject *)((s))) == (&PyString_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((s))), (&PyString_Type))))
                Py_FatalError("PyString_InternInPlace: strings only please!");


        if (!(_PyExt_GetObjType((PyObject *)((s))) == &PyString_Type))
                return;
        if ((((PyStringObject *)(s))->ob_sstate))
                return;
        if (interned == ((void *)0)) {
                interned = PyDict_New();
                if (interned == ((void *)0)) {
                        PyErr_Clear();
                        return;
                }
        }
        t = PyDict_GetItem(interned, (PyObject *)s);
        if (t) {
                ( (t)->ob_refcnt++);
                if ( --(*p)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(*p))))->tp_dealloc)((PyObject *)((PyObject *)(*p))));
                *p = t;
                return;
        }

        if (PyDict_SetItem(interned, (PyObject *)s, (PyObject *)s) < 0) {
                PyErr_Clear();
                return;
        }


        s->ob_refcnt -= 2;
        (((PyStringObject *)(s))->ob_sstate) = 1;
}

void
PyString_InternImmortal(PyObject **p)
{
        PyString_InternInPlace(p);
        if ((((PyStringObject *)(*p))->ob_sstate) != 2) {
                (((PyStringObject *)(*p))->ob_sstate) = 2;
                ( (*p)->ob_refcnt++);
        }
}


PyObject *
PyString_InternFromString(const char *cp)
{
        PyObject *s = PyString_FromString(cp);
        if (s == ((void *)0))
                return ((void *)0);
        PyString_InternInPlace(&s);
        return s;
}

void
PyString_Fini(void)
{
        int i;
        for (i = 0; i < (127 * 2 + 1) + 1; i++) {
                if ((characters[i]) == ((void *)0)) ; else if ( --(characters[i])->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(characters[i]))))->tp_dealloc)((PyObject *)((PyObject *)(characters[i]))));
                characters[i] = ((void *)0);
        }
        if ((nullstring) == ((void *)0)) ; else if ( --(nullstring)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(nullstring))))->tp_dealloc)((PyObject *)((PyObject *)(nullstring))));
        nullstring = ((void *)0);
}

void _Py_ReleaseInternedStrings(void)
{
        PyObject *keys;
        PyStringObject *s;
        int i, n;

        if (interned == ((void *)0) || !(_PyExt_GetObjType((PyObject *)((interned))) == (&PyDict_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((interned))), (&PyDict_Type))))
                return;
        keys = PyDict_Keys(interned);
        if (keys == ((void *)0) || !(_PyExt_GetObjType((PyObject *)((keys))) == (&PyList_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((keys))), (&PyList_Type)))) {
                PyErr_Clear();
                return;
        }






        fprintf(((__getreent())->_stderr), "releasing interned strings\n");
        n = (((PyListObject *)(keys))->ob_size);
        for (i = 0; i < n; i++) {
                s = (PyStringObject *) (((PyListObject *)(keys))->ob_item[i]);
                switch (s->ob_sstate) {
                case 0:

                        break;
                case 2:
                        s->ob_refcnt += 1;
                        break;
                case 1:
                        s->ob_refcnt += 2;
                        break;
                default:
                        Py_FatalError("Inconsistent interned string state.");
                }
                s->ob_sstate = 0;
        }
        if ( --(keys)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(keys))))->tp_dealloc)((PyObject *)((PyObject *)(keys))));
        PyDict_Clear(interned);
        if ( --(interned)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(interned))))->tp_dealloc)((PyObject *)((PyObject *)(interned))));
        interned = ((void *)0);
}

static void hotpixel_keep_2(void) __attribute__((section(".discard.asm")));
static void hotpixel_keep_2(void) __attribute__((section(".discard.asm")));
static void hotpixel_keep_2(void)
{
    __asm__ volatile ("# %0 %1 %2 %3 %4 %5 %6 %7 %8 %9" : : "i"(rsplit_char_A6940__asm), "i"(rsplit_char__c), "i"(rsplit_whitespace_A66C8__asm), "i"(rsplit_whitespace__c), "i"(split_char_A64E4__asm), "i"(split_char__c), "i"(split_whitespace_A627C__asm), "i"(split_whitespace__c), "i"(string_find_internal__asm), "i"(string_find_internal__c));
}
void Objects_stringobject__keep(void) __attribute__((section(".discard.asm"), noinline));
void Objects_stringobject__keep(void)
{
    __asm__ volatile ("# %0 %1 %2 %3 %4" : : "i"(string_repeat__asm), "i"(string_repeat__c), "i"(string_splitlines__asm), "i"(string_splitlines__c), "i"(hotpixel_keep_2));
}

/* names the asm (data blob, other units) uses for this unit's static functions and strings:
   from a discarded function output last, after the string labels (psp-as resolves no forward .set) */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl basestring_new\n"
            ".globl do_argstrip_A6ED8\ndo_argstrip_A6ED8 = do_argstrip\n"
            ".globl do_strip_A6DB0\ndo_strip_A6DB0 = do_strip\n"
            ".globl do_xstrip\n"
            ".globl formatint_A60A0\nformatint_A60A0 = formatint\n"
            ".globl mymemreplace_A7064\nmymemreplace_A7064 = mymemreplace\n"
            ".globl string_buffer_getcharbuf\n"
            ".globl string_buffer_getreadbuf\n"
            ".globl string_buffer_getsegcount\n"
            ".globl string_buffer_getwritebuf\n"
            ".globl string_capitalize\n"
            ".globl string_center\n"
            ".globl string_concat\n"
            ".globl string_contains\n"
            ".globl string_count\n"
            ".globl string_dealloc\n"
            ".globl string_decode\n"
            ".globl string_encode\n"
            ".globl string_endswith\n"
            ".globl string_expandtabs\n"
            ".globl string_find\n"
            ".globl string_getnewargs\n"
            ".globl string_hash\n"
            ".globl string_index\n"
            ".globl string_isalnum\n"
            ".globl string_isalpha\n"
            ".globl string_isdigit\n"
            ".globl string_islower\n"
            ".globl string_isspace\n"
            ".globl string_istitle\n"
            ".globl string_isupper\n"
            ".globl string_item\n"
            ".globl string_join\n"
            ".globl string_length\n"
            ".globl string_ljust\n"
            ".globl string_lower\n"
            ".globl string_lstrip\n"
            ".globl string_mod\n"
            ".globl string_new\n"
            ".globl string_print\n"
            ".globl string_replace\n"
            ".globl string_repr\n"
            ".globl string_rfind\n"
            ".globl string_richcompare\n"
            ".globl string_rindex\n"
            ".globl string_rjust\n"
            ".globl string_rsplit\n"
            ".globl string_rstrip\n"
            ".globl string_slice\n"
            ".globl string_split\n"
            ".globl string_startswith\n"
            ".globl string_str\n"
            ".globl string_strip\n"
            ".globl string_subscript\n"
            ".globl string_swapcase\n"
            ".globl string_title\n"
            ".globl string_translate\n"
            ".globl string_upper\n"
            ".globl string_zfill\n"
            ".globl D_002EF358\nD_002EF358 = $LC0\n"
            ".globl D_002EF380\nD_002EF380 = $LC3\n"
            ".globl D_002EF384\nD_002EF384 = $LC1\n"
            ".globl D_002EF388\nD_002EF388 = $LC2\n"
            ".globl D_002EF38C\nD_002EF38C = $LC5\n"
            ".globl D_002EF390\nD_002EF390 = $LC4\n"
            ".globl D_002EF394\nD_002EF394 = $LC7\n"
            ".globl D_002EF39C\nD_002EF39C = $LC9\n"
            ".globl D_002EF3A4\nD_002EF3A4 = $LC10\n"
            ".globl D_002EF3AC\nD_002EF3AC = $LC11\n"
            ".globl D_002EF3E0\nD_002EF3E0 = $LC8\n"
            ".globl D_002EF3F4\nD_002EF3F4 = $LC6\n"
            ".globl D_002EF5C8\nD_002EF5C8 = $LC14\n"
            ".globl D_002EF5EC\nD_002EF5EC = $LC13\n"
            ".globl D_002EF61C\nD_002EF61C = $LC12\n"
            ".globl D_002EF634\nD_002EF634 = $LC15\n"
            ".globl D_002EF638\nD_002EF638 = $LC16\n"
            ".globl D_002EF63C\nD_002EF63C = $LC17\n"
            ".globl D_002EF640\nD_002EF640 = $LC19\n"
            ".globl D_002EF648\nD_002EF648 = $LC18\n"
            ".globl D_002EF64C\nD_002EF64C = $LC20\n"
            ".globl D_002EF670\nD_002EF670 = $LC27\n"
            ".globl D_002EF67C\nD_002EF67C = $LC28\n"
            ".globl D_002EF688\nD_002EF688 = $LC29\n"
            ".globl D_002EF694\nD_002EF694 = $LC48\n"
            ".globl D_002EF69C\nD_002EF69C = $LC49\n"
            ".globl D_002EF6A4\nD_002EF6A4 = $LC50\n"
            ".globl D_002EF6AC\nD_002EF6AC = $LC51\n"
            ".globl D_002EF6B4\nD_002EF6B4 = $LC52\n"
            ".globl D_002EF6BC\nD_002EF6BC = $LC53\n"
            ".globl D_002EF6C4\nD_002EF6C4 = $LC54\n"
            ".globl D_002EF6CC\nD_002EF6CC = $LC55\n"
            ".globl D_002EF6D4\nD_002EF6D4 = $LC56\n"
            ".globl D_002EF6DC\nD_002EF6DC = $LC57\n"
            ".globl D_002EF6E4\nD_002EF6E4 = $LC58\n"
            ".globl D_002EF6EC\nD_002EF6EC = $LC59\n"
            ".globl D_002EF6F4\nD_002EF6F4 = $LC60\n"
            ".globl D_002EF700\nD_002EF700 = $LC61\n"
            ".globl D_002EF708\nD_002EF708 = $LC62\n"
            ".globl D_002EF714\nD_002EF714 = $LC63\n"
            ".globl D_002EF71C\nD_002EF71C = $LC64\n"
            ".globl D_002EF724\nD_002EF724 = $LC65\n"
            ".globl D_002EF72C\nD_002EF72C = $LC66\n"
            ".globl D_002EF734\nD_002EF734 = $LC67\n"
            ".globl D_002EF73C\nD_002EF73C = $LC68\n"
            ".globl D_002EF744\nD_002EF744 = $LC69\n"
            ".globl D_002EF750\nD_002EF750 = $LC70\n"
            ".globl D_002EF758\nD_002EF758 = $LC71\n"
            ".globl D_002EF764\nD_002EF764 = $LC39\n"
            ".globl D_002EF770\nD_002EF770 = $LC72\n"
            ".globl D_002EF778\nD_002EF778 = $LC73\n"
            ".globl D_002EF780\nD_002EF780 = $LC74\n"
            ".globl D_002EF788\nD_002EF788 = $LC75\n"
            ".globl D_002EF790\nD_002EF790 = $LC76\n"
            ".globl D_002EF798\nD_002EF798 = $LC77\n"
            ".globl D_002EF7A0\nD_002EF7A0 = $LC78\n"
            ".globl D_002EF7A8\nD_002EF7A8 = $LC79\n"
            ".globl D_002EF7B4\nD_002EF7B4 = $LC80\n"
            ".globl D_002EF7C0\nD_002EF7C0 = $LC81\n"
            ".globl D_002EF7D0\nD_002EF7D0 = $LC82\n"
            ".globl D_002EF7DC\nD_002EF7DC = $LC83\n"
            ".globl D_002EF864\nD_002EF864 = $LC107\n"
            ".globl D_002EF89C\nD_002EF89C = $LC97\n"
            ".globl D_002EF8A0\nD_002EF8A0 = $LC105\n"
            ".globl D_002EF8BC\nD_002EF8BC = $LC104\n"
            ".globl D_002EF8D8\nD_002EF8D8 = $LC88\n"
            ".globl D_002EF8DC\nD_002EF8DC = $LC25\n"
            ".globl D_002EF8E0\nD_002EF8E0 = $LC103\n"
            ".globl D_002EF8EC\nD_002EF8EC = $LC102\n"
            ".globl D_002EF920\nD_002EF920 = $LC100\n"
            ".globl D_002EF938\nD_002EF938 = $LC98\n"
            ".globl D_002EF95C\nD_002EF95C = $LC106\n"
            ".globl D_002EF994\nD_002EF994 = $LC92\n"
            ".globl D_002EF9BC\nD_002EF9BC = $LC96\n"
            ".globl D_002EF9D0\nD_002EF9D0 = $LC93\n"
            ".globl D_002EF9DC\nD_002EF9DC = $LC91\n"
            ".globl D_002EF9F4\nD_002EF9F4 = $LC90\n"
            ".globl D_002EFBA4\nD_002EFBA4 = $LC110\n"
            ".globl D_002EFBD4\nD_002EFBD4 = $LC111\n"
            ".globl D_002EFBF0\nD_002EFBF0 = $LC112\n"
            ".globl D_002EFC14\nD_002EFC14 = $LC113\n"
            ".globl D_002EFC4C\nD_002EFC4C = $LC114\n"
            ".globl D_002EFC84\nD_002EFC84 = $LC128\n"
            ".globl D_002EFC8C\nD_002EFC8C = $LC116\n"
            ".globl D_002EFCAC\nD_002EFCAC = $LC115\n"
            ".globl D_002EFCD0\nD_002EFCD0 = $LC21\n"
            ".globl D_002EFD00\nD_002EFD00 = $LC22\n"
            ".globl D_002EFD1C\nD_002EFD1C = $LC23\n"
            ".globl D_002EFD4C\nD_002EFD4C = $LC24\n"
            ".globl D_002EFD98\nD_002EFD98 = $LC26\n"
            ".globl D_002EFDB8\nD_002EFDB8 = $LC117\n"
            ".globl D_002EFDE0\nD_002EFDE0 = $LC118\n"
            ".globl D_002EFE08\nD_002EFE08 = $LC30\n"
            ".globl D_002EFE14\nD_002EFE14 = $LC31\n"
            ".globl D_002EFE24\nD_002EFE24 = $LC32\n"
            ".globl D_002EFE30\nD_002EFE30 = $LC35\n"
            ".globl D_002EFE58\nD_002EFE58 = $LC34\n"
            ".globl D_002EFE88\nD_002EFE88 = $LC33\n"
            ".globl D_002EFEA8\nD_002EFEA8 = $LC119\n"
            ".globl D_002EFEBC\nD_002EFEBC = $LC38\n"
            ".globl D_002EFECC\nD_002EFECC = $LC40\n"
            ".globl D_002EFF00\nD_002EFF00 = $LC41\n"
            ".globl D_002EFF30\nD_002EFF30 = $LC42\n"
            ".globl D_002EFF40\nD_002EFF40 = $LC43\n"
            ".globl D_002EFF54\nD_002EFF54 = $LC44\n"
            ".globl D_002EFF64\nD_002EFF64 = $LC120\n"
            ".globl D_002EFF70\nD_002EFF70 = $LC121\n"
            ".globl D_002EFFB0\nD_002EFFB0 = $LC122\n"
            ".globl D_002EFFBC\nD_002EFFBC = $LC123\n"
            ".globl D_002EFFFC\nD_002EFFFC = $LC45\n"
            ".globl D_002F000C\nD_002F000C = $LC124\n"
            ".globl D_002F0018\nD_002F0018 = $LC125\n"
            ".globl D_002F0024\nD_002F0024 = $LC126\n"
            ".globl D_002F0030\nD_002F0030 = $LC46\n"
            ".globl D_002F0038\nD_002F0038 = $LC47\n"
            ".globl D_002F0048\nD_002F0048 = $LC127\n"
            ".globl D_002F0050\nD_002F0050 = $LC129\n"
            ".globl D_002F0058\nD_002F0058 = $LC130\n"
            ".globl D_002F0084\nD_002F0084 = $LC87\n"
            ".globl D_002F0094\nD_002F0094 = $LC89\n"
            ".globl D_002F00CC\nD_002F00CC = $LC86\n"
            ".globl D_002F00DC\nD_002F00DC = $LC85\n"
            ".globl D_002F00E0\nD_002F00E0 = $LC84\n"
            ".globl D_002F00F8\nD_002F00F8 = $LC36\n"
            ".globl D_002F0118\nD_002F0118 = $LC37\n"
            ".globl D_002EF40C\nD_002EF40C = $LC6 + 24\n"
            ".globl D_002EF7E0\nD_002EF7E0 = $LC83 + 4\n"
            ".globl D_002EFA10\nD_002EFA10 = $LC90 + 28\n"
            ".globl D_002EFA54\nD_002EFA54 = $LC90 + 96\n"
            ".globl D_002EFD68\nD_002EFD68 = $LC24 + 28\n"
            ".globl D_002EFD80\nD_002EFD80 = $LC24 + 52\n"
            ".globl D_002F0140\nD_002F0140 = $LC37 + 40\n"
            ".globl D_002F0144\nD_002F0144 = $LC37 + 44\n"
            ".globl D_002F0148\nD_002F0148 = $LC37 + 48\n"
            ".globl D_002F014C\nD_002F014C = $LC37 + 52\n");
}
