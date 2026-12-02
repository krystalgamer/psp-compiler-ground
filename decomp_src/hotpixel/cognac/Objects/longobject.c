/* Objects/longobject.c: Python 2.4.1's Objects/longobject.c, preprocessed (tmp/hotpixel/ppy.sh: psp newlib headers, the module's
   pyconfig.h, -DNDEBUG -D__DYNAMIC_REENT__ -D_CLOCKS_PER_SEC_=1000000) with zslide's _PyExt_GetObjType/_PyExt_SetObjType accessors for ob_type (and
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
typedef unsigned short digit;
typedef unsigned int wdigit;

typedef unsigned long twodigits;
typedef long stwodigits;
struct _longobject {
        int ob_refcnt; struct _typeobject *ob_type; int ob_size;
        digit ob_digit[1];
};

PyLongObject * _PyLong_New(int);


PyObject * _PyLong_Copy(PyLongObject *src);
static PyLongObject *long_normalize(PyLongObject *);
static PyLongObject *mul1(PyLongObject *, wdigit);
static PyLongObject *muladd1(PyLongObject *, wdigit, wdigit);
static PyLongObject *divrem1(PyLongObject *, digit, digit *);
static PyObject *long_format(PyObject *aa, int base, int addL);
static PyObject *
long_format__c(PyObject *aa, int base, int addL) __attribute__((section(".discard.text")));
static void long_format__asm(void) __attribute__((section(".discard.asm")));

static PyLongObject *
long_normalize(register PyLongObject *v)
{
        int j = ((v->ob_size) < 0 ? -(v->ob_size) : (v->ob_size));
        register int i = j;

        while (i > 0 && v->ob_digit[i-1] == 0)
                --i;
        if (i != j)
                v->ob_size = (v->ob_size < 0) ? -(i) : i;
        return v;
}




PyLongObject *
_PyLong_New(int size)
{
        return ( (PyLongObject *) PyObject_InitVar( (PyVarObject *) PyObject_Malloc((size_t) ( ( ((&PyLong_Type))->tp_basicsize + ((size))*((&PyLong_Type))->tp_itemsize + (4 - 1) ) & ~(4 - 1) ) ), (&PyLong_Type), (size)) );
}

PyObject *
_PyLong_Copy(PyLongObject *src)
{
        PyLongObject *result;
        int i;

        ((void)0);
        i = src->ob_size;
        if (i < 0)
                i = -(i);
        result = _PyLong_New(i);
        if (result != ((void *)0)) {
                result->ob_size = src->ob_size;
                while (--i >= 0)
                        result->ob_digit[i] = src->ob_digit[i];
        }
        return (PyObject *)result;
}



PyObject *
PyLong_FromLong(long ival)
{
        PyLongObject *v;
        unsigned long t;
        int ndigits = 0;
        int negative = 0;

        if (ival < 0) {
                ival = -ival;
                negative = 1;
        }





        t = (unsigned long)ival;
        while (t) {
                ++ndigits;
                t >>= 15;
        }
        v = _PyLong_New(ndigits);
        if (v != ((void *)0)) {
                digit *p = v->ob_digit;
                v->ob_size = negative ? -ndigits : ndigits;
                t = (unsigned long)ival;
                while (t) {
                        *p++ = (digit)(t & ((int)(((digit)1 << 15) - 1)));
                        t >>= 15;
                }
        }
        return (PyObject *)v;
}



PyObject *
PyLong_FromUnsignedLong(unsigned long ival)
{
        PyLongObject *v;
        unsigned long t;
        int ndigits = 0;


        t = (unsigned long)ival;
        while (t) {
                ++ndigits;
                t >>= 15;
        }
        v = _PyLong_New(ndigits);
        if (v != ((void *)0)) {
                digit *p = v->ob_digit;
                v->ob_size = ndigits;
                while (ival) {
                        *p++ = (digit)(ival & ((int)(((digit)1 << 15) - 1)));
                        ival >>= 15;
                }
        }
        return (PyObject *)v;
}



PyObject *
PyLong_FromDouble(float dval)
{
        PyLongObject *v;
        float frac;
        int i, ndig, expo, neg;
        neg = 0;
        if (((dval) && (dval)*0.5 == (dval))) {
                PyErr_SetString(PyExc_OverflowError,
                        "cannot convert float infinity to long");
                return ((void *)0);
        }
        if (dval < 0.0) {
                neg = 1;
                dval = -dval;
        }
        frac = frexp(dval, &expo);
        if (expo <= 0)
                return PyLong_FromLong(0L);
        ndig = (expo-1) / 15 + 1;
        v = _PyLong_New(ndig);
        if (v == ((void *)0))
                return ((void *)0);
        frac = ldexp(frac, (expo-1) % 15 + 1);
        for (i = ndig; --i >= 0; ) {
                long bits = (long)frac;
                v->ob_digit[i] = (digit) bits;
                frac = frac - (float)bits;
                frac = ldexp(frac, 15);
        }
        if (neg)
                v->ob_size = -(v->ob_size);
        return (PyObject *)v;
}




long
PyLong_AsLong(PyObject *vv)
{

        register PyLongObject *v;
        unsigned long x, prev;
        int i, sign;

        if (vv == ((void *)0) || !(_PyExt_GetObjType((PyObject *)((vv))) == (&PyLong_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((vv))), (&PyLong_Type)))) {
                if (vv != ((void *)0) && (_PyExt_GetObjType((PyObject *)((vv))) == (&PyInt_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((vv))), (&PyInt_Type))))
                        return PyInt_AsLong(vv);
                _PyErr_BadInternalCall("Objects/longobject.c", 205);
                return -1;
        }
        v = (PyLongObject *)vv;
        i = v->ob_size;
        sign = 1;
        x = 0;
        if (i < 0) {
                sign = -1;
                i = -(i);
        }
        while (--i >= 0) {
                prev = x;
                x = (x << 15) + v->ob_digit[i];
                if ((x >> 15) != prev)
                        goto overflow;
        }





        if ((long)x < 0 && (sign > 0 || (x << 1) != 0))
                goto overflow;
        return (long)x * sign;

 overflow:
        PyErr_SetString(PyExc_OverflowError,
                        "long int too large to convert to int");
        return -1;
}




unsigned long
PyLong_AsUnsignedLong(PyObject *vv)
{
        register PyLongObject *v;
        unsigned long x, prev;
        int i;

        if (vv == ((void *)0) || !(_PyExt_GetObjType((PyObject *)((vv))) == (&PyLong_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((vv))), (&PyLong_Type)))) {
                if (vv != ((void *)0) && (_PyExt_GetObjType((PyObject *)((vv))) == (&PyInt_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((vv))), (&PyInt_Type)))) {
                        long val = PyInt_AsLong(vv);
                        if (val < 0) {
                                PyErr_SetString(PyExc_OverflowError,
                                "can't convert negative value to unsigned long");
                                return (unsigned long) -1;
                        }
                        return val;
                }
                _PyErr_BadInternalCall("Objects/longobject.c", 257);
                return (unsigned long) -1;
        }
        v = (PyLongObject *)vv;
        i = v->ob_size;
        x = 0;
        if (i < 0) {
                PyErr_SetString(PyExc_OverflowError,
                           "can't convert negative value to unsigned long");
                return (unsigned long) -1;
        }
        while (--i >= 0) {
                prev = x;
                x = (x << 15) + v->ob_digit[i];
                if ((x >> 15) != prev) {
                        PyErr_SetString(PyExc_OverflowError,
                                "long int too large to convert");
                        return (unsigned long) -1;
                }
        }
        return x;
}




unsigned long
PyLong_AsUnsignedLongMask(PyObject *vv)
{
        register PyLongObject *v;
        unsigned long x;
        int i, sign;

        if (vv == ((void *)0) || !(_PyExt_GetObjType((PyObject *)((vv))) == (&PyLong_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((vv))), (&PyLong_Type)))) {
                if (vv != ((void *)0) && (_PyExt_GetObjType((PyObject *)((vv))) == (&PyInt_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((vv))), (&PyInt_Type))))
                        return PyInt_AsUnsignedLongMask(vv);
                _PyErr_BadInternalCall("Objects/longobject.c", 293);
                return (unsigned long) -1;
        }
        v = (PyLongObject *)vv;
        i = v->ob_size;
        sign = 1;
        x = 0;
        if (i < 0) {
                sign = -1;
                i = -i;
        }
        while (--i >= 0) {
                x = (x << 15) + v->ob_digit[i];
        }
        return x * sign;
}

int
_PyLong_Sign(PyObject *vv)
{
        PyLongObject *v = (PyLongObject *)vv;

        ((void)0);
        ((void)0);

        return v->ob_size == 0 ? 0 : (v->ob_size < 0 ? -1 : 1);
}

size_t
_PyLong_NumBits(PyObject *vv)
{
        PyLongObject *v = (PyLongObject *)vv;
        size_t result = 0;
        int ndigits;

        ((void)0);
        ((void)0);
        ndigits = ((v->ob_size) < 0 ? -(v->ob_size) : (v->ob_size));
        ((void)0);
        if (ndigits > 0) {
                digit msd = v->ob_digit[ndigits - 1];

                result = (ndigits - 1) * 15;
                if (result / 15 != (size_t)ndigits - 1)
                        goto Overflow;
                do {
                        ++result;
                        if (result == 0)
                                goto Overflow;
                        msd >>= 1;
                } while (msd);
        }
        return result;

Overflow:
        PyErr_SetString(PyExc_OverflowError, "long has too many bits "
                        "to express in a platform size_t");
        return (size_t)-1;
}

PyObject *
_PyLong_FromByteArray(const unsigned char* bytes, size_t n,
                      int little_endian, int is_signed)
{
        const unsigned char* pstartbyte;
        int incr;
        const unsigned char* pendbyte;
        size_t numsignificantbytes;
        size_t ndigits;
        PyLongObject* v;
        int idigit = 0;

        if (n == 0)
                return PyLong_FromLong(0L);

        if (little_endian) {
                pstartbyte = bytes;
                pendbyte = bytes + n - 1;
                incr = 1;
        }
        else {
                pstartbyte = bytes + n - 1;
                pendbyte = bytes;
                incr = -1;
        }

        if (is_signed)
                is_signed = *pendbyte >= 0x80;




        {
                size_t i;
                const unsigned char* p = pendbyte;
                const int pincr = -incr;
                const unsigned char insignficant = is_signed ? 0xff : 0x00;

                for (i = 0; i < n; ++i, p += pincr) {
                        if (*p != insignficant)
                                break;
                }
                numsignificantbytes = n - i;





                if (is_signed && numsignificantbytes < n)
                        ++numsignificantbytes;
        }




        ndigits = (numsignificantbytes * 8 + 15 - 1) / 15;
        if (ndigits > (size_t)2147483647)
                return PyErr_NoMemory();
        v = _PyLong_New((int)ndigits);
        if (v == ((void *)0))
                return ((void *)0);




        {
                size_t i;
                twodigits carry = 1;
                twodigits accum = 0;
                unsigned int accumbits = 0;
                const unsigned char* p = pstartbyte;

                for (i = 0; i < numsignificantbytes; ++i, p += incr) {
                        twodigits thisbyte = *p;

                        if (is_signed) {
                                thisbyte = (0xff ^ thisbyte) + carry;
                                carry = thisbyte >> 8;
                                thisbyte &= 0xff;
                        }



                        accum |= thisbyte << accumbits;
                        accumbits += 8;
                        if (accumbits >= 15) {

                                ((void)0);
                                v->ob_digit[idigit] = (digit)(accum & ((int)(((digit)1 << 15) - 1)));
                                ++idigit;
                                accum >>= 15;
                                accumbits -= 15;
                                ((void)0);
                        }
                }
                ((void)0);
                if (accumbits) {
                        ((void)0);
                        v->ob_digit[idigit] = (digit)accum;
                        ++idigit;
                }
        }

        v->ob_size = is_signed ? -idigit : idigit;
        return (PyObject *)long_normalize(v);
}

int
_PyLong_AsByteArray(PyLongObject* v,
                    unsigned char* bytes, size_t n,
                    int little_endian, int is_signed)
{
        int i;
        int ndigits;
        twodigits accum;
        unsigned int accumbits;
        int do_twos_comp;
        twodigits carry;
        size_t j;
        unsigned char* p;
        int pincr;

        ((void)0);

        if (v->ob_size < 0) {
                ndigits = -(v->ob_size);
                if (!is_signed) {
                        PyErr_SetString(PyExc_TypeError,
                                "can't convert negative long to unsigned");
                        return -1;
                }
                do_twos_comp = 1;
        }
        else {
                ndigits = v->ob_size;
                do_twos_comp = 0;
        }

        if (little_endian) {
                p = bytes;
                pincr = 1;
        }
        else {
                p = bytes + n - 1;
                pincr = -1;
        }





        ((void)0);
        j = 0;
        accum = 0;
        accumbits = 0;
        carry = do_twos_comp ? 1 : 0;
        for (i = 0; i < ndigits; ++i) {
                twodigits thisdigit = v->ob_digit[i];
                if (do_twos_comp) {
                        thisdigit = (thisdigit ^ ((int)(((digit)1 << 15) - 1))) + carry;
                        carry = thisdigit >> 15;
                        thisdigit &= ((int)(((digit)1 << 15) - 1));
                }



                accum |= thisdigit << accumbits;
                accumbits += 15;



                if (i == ndigits - 1) {





                        stwodigits s = (stwodigits)(thisdigit <<
                                (8*sizeof(stwodigits) - 15));
                        unsigned int nsignbits = 0;
                        while ((s < 0) == do_twos_comp && nsignbits < 15) {
                                ++nsignbits;
                                s <<= 1;
                        }
                        accumbits -= nsignbits;
                }


                while (accumbits >= 8) {
                        if (j >= n)
                                goto Overflow;
                        ++j;
                        *p = (unsigned char)(accum & 0xff);
                        p += pincr;
                        accumbits -= 8;
                        accum >>= 8;
                }
        }


        ((void)0);
        ((void)0);
        if (accumbits > 0) {
                if (j >= n)
                        goto Overflow;
                ++j;
                if (do_twos_comp) {



                        accum |= (~(twodigits)0) << accumbits;
                }
                *p = (unsigned char)(accum & 0xff);
                p += pincr;
        }
        else if (j == n && n > 0 && is_signed) {




                unsigned char msb = *(p - pincr);
                int sign_bit_set = msb >= 0x80;
                ((void)0);
                if (sign_bit_set == do_twos_comp)
                        return 0;
                else
                        goto Overflow;
        }


        {
                unsigned char signbyte = do_twos_comp ? 0xffU : 0U;
                for ( ; j < n; ++j, p += pincr)
                        *p = signbyte;
        }

        return 0;

Overflow:
        PyErr_SetString(PyExc_OverflowError, "long too big to convert");
        return -1;

}

float
_PyLong_AsScaledDouble(PyObject *vv, int *exponent)
{
        PyLongObject *v;
        float x;
        const float multiplier = (float)(1L << 15);
        int i, sign;
        int nbitsneeded;

        if (vv == ((void *)0) || !(_PyExt_GetObjType((PyObject *)((vv))) == (&PyLong_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((vv))), (&PyLong_Type)))) {
                _PyErr_BadInternalCall("Objects/longobject.c", 618);
                return -1;
        }
        v = (PyLongObject *)vv;
        i = v->ob_size;
        sign = 1;
        if (i < 0) {
                sign = -1;
                i = -(i);
        }
        else if (i == 0) {
                *exponent = 0;
                return 0.0;
        }
        --i;
        x = (float)v->ob_digit[i];
        nbitsneeded = 57 - 1;

        while (i > 0 && nbitsneeded > 0) {
                --i;
                x = x * multiplier + (float)v->ob_digit[i];
                nbitsneeded -= 15;
        }


        *exponent = i;
        ((void)0);
        return x * sign;

}



float
PyLong_AsDouble(PyObject *vv)
{
        int e;
        float x;

        if (vv == ((void *)0) || !(_PyExt_GetObjType((PyObject *)((vv))) == (&PyLong_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((vv))), (&PyLong_Type)))) {
                _PyErr_BadInternalCall("Objects/longobject.c", 658);
                return -1;
        }
        x = _PyLong_AsScaledDouble(vv, &e);
        if (x == -1.0 && PyErr_Occurred())
                return -1.0;
        if (e > 2147483647 / 15)
                goto overflow;
        (*__errno()) = 0;
        x = ldexp(x, e * 15);
        if (((x) != 0.0 && ((*__errno()) == 34 || (x) == (__infinity[0].d) || (x) == -(__infinity[0].d))))
                goto overflow;
        return x;

overflow:
        PyErr_SetString(PyExc_OverflowError,
                "long int too large to convert to float");
        return -1.0;
}



PyObject *
PyLong_FromVoidPtr(void *p)
{

        return PyInt_FromLong((long)p);
}



void *
PyLong_AsVoidPtr(PyObject *vv)
{





        long x;

        if ((_PyExt_GetObjType((PyObject *)((vv))) == (&PyInt_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((vv))), (&PyInt_Type))))
                x = (((PyIntObject *)(vv))->ob_ival);
        else
                x = PyLong_AsLong(vv);
        if (x == -1 && PyErr_Occurred())
                return ((void *)0);
        return (void *)x;
}
PyObject *
PyLong_FromLongLong(long long ival)
{
        long long bytes = ival;
        int one = 1;
        return _PyLong_FromByteArray(
                        (unsigned char *)&bytes,
                        8, (int)*(unsigned char*)&one, 1);
}



PyObject *
PyLong_FromUnsignedLongLong(unsigned long long ival)
{
        unsigned long long bytes = ival;
        int one = 1;
        return _PyLong_FromByteArray(
                        (unsigned char *)&bytes,
                        8, (int)*(unsigned char*)&one, 0);
}




long long
PyLong_AsLongLong(PyObject *vv)
{
        long long bytes;
        int one = 1;
        int res;

        if (vv == ((void *)0)) {
                _PyErr_BadInternalCall("Objects/longobject.c", 782);
                return -1;
        }
        if (!(_PyExt_GetObjType((PyObject *)((vv))) == (&PyLong_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((vv))), (&PyLong_Type)))) {
                PyNumberMethods *nb;
                PyObject *io;
                if ((_PyExt_GetObjType((PyObject *)((vv))) == (&PyInt_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((vv))), (&PyInt_Type))))
                        return (long long)PyInt_AsLong(vv);
                if ((nb = _PyExt_GetObjType((PyObject *)(vv))->tp_as_number) == ((void *)0) ||
                    nb->nb_int == ((void *)0)) {
                        PyErr_SetString(PyExc_TypeError, "an integer is required");
                        return -1;
                }
                io = (*nb->nb_int) (vv);
                if (io == ((void *)0))
                        return -1;
                if ((_PyExt_GetObjType((PyObject *)((io))) == (&PyInt_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((io))), (&PyInt_Type)))) {
                        bytes = PyInt_AsLong(io);
                        if ( --(io)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(io))))->tp_dealloc)((PyObject *)((PyObject *)(io))));
                        return bytes;
                }
                if ((_PyExt_GetObjType((PyObject *)((io))) == (&PyLong_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((io))), (&PyLong_Type)))) {
                        bytes = PyLong_AsLongLong(io);
                        if ( --(io)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(io))))->tp_dealloc)((PyObject *)((PyObject *)(io))));
                        return bytes;
                }
                if ( --(io)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(io))))->tp_dealloc)((PyObject *)((PyObject *)(io))));
                PyErr_SetString(PyExc_TypeError, "integer conversion failed");
                return -1;
        }

        res = _PyLong_AsByteArray(
                        (PyLongObject *)vv, (unsigned char *)&bytes,
                        8, (int)*(unsigned char*)&one, 1);


        if (res < 0)
                return (long long)-1;
        else
                return bytes;
}




unsigned long long
PyLong_AsUnsignedLongLong(PyObject *vv)
{
        unsigned long long bytes;
        int one = 1;
        int res;

        if (vv == ((void *)0) || !(_PyExt_GetObjType((PyObject *)((vv))) == (&PyLong_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((vv))), (&PyLong_Type)))) {
                _PyErr_BadInternalCall("Objects/longobject.c", 835);
                return -1;
        }

        res = _PyLong_AsByteArray(
                        (PyLongObject *)vv, (unsigned char *)&bytes,
                        8, (int)*(unsigned char*)&one, 0);


        if (res < 0)
                return (unsigned long long)res;
        else
                return bytes;
}




unsigned long long
PyLong_AsUnsignedLongLongMask(PyObject *vv)
{
        register PyLongObject *v;
        unsigned long long x;
        int i, sign;

        if (vv == ((void *)0) || !(_PyExt_GetObjType((PyObject *)((vv))) == (&PyLong_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((vv))), (&PyLong_Type)))) {
                _PyErr_BadInternalCall("Objects/longobject.c", 861);
                return (unsigned long) -1;
        }
        v = (PyLongObject *)vv;
        i = v->ob_size;
        sign = 1;
        x = 0;
        if (i < 0) {
                sign = -1;
                i = -i;
        }
        while (--i >= 0) {
                x = (x << 15) + v->ob_digit[i];
        }
        return x * sign;
}





static int
convert_binop(PyObject *v, PyObject *w, PyLongObject **a, PyLongObject **b) {
        if ((_PyExt_GetObjType((PyObject *)((v))) == (&PyLong_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((v))), (&PyLong_Type)))) {
                *a = (PyLongObject *) v;
                ( (v)->ob_refcnt++);
        }
        else if ((_PyExt_GetObjType((PyObject *)((v))) == (&PyInt_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((v))), (&PyInt_Type)))) {
                *a = (PyLongObject *) PyLong_FromLong((((PyIntObject *)(v))->ob_ival));
        }
        else {
                return 0;
        }
        if ((_PyExt_GetObjType((PyObject *)((w))) == (&PyLong_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((w))), (&PyLong_Type)))) {
                *b = (PyLongObject *) w;
                ( (w)->ob_refcnt++);
        }
        else if ((_PyExt_GetObjType((PyObject *)((w))) == (&PyInt_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((w))), (&PyInt_Type)))) {
                *b = (PyLongObject *) PyLong_FromLong((((PyIntObject *)(w))->ob_ival));
        }
        else {
                if ( --(*a)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(*a))))->tp_dealloc)((PyObject *)((PyObject *)(*a))));
                return 0;
        }
        return 1;
}
static digit
v_iadd(digit *x, int m, digit *y, int n)
{
        int i;
        digit carry = 0;

        ((void)0);
        for (i = 0; i < n; ++i) {
                carry += x[i] + y[i];
                x[i] = carry & ((int)(((digit)1 << 15) - 1));
                carry >>= 15;
                ((void)0);
        }
        for (; carry && i < m; ++i) {
                carry += x[i];
                x[i] = carry & ((int)(((digit)1 << 15) - 1));
                carry >>= 15;
                ((void)0);
        }
        return carry;
}





static digit
v_isub(digit *x, int m, digit *y, int n)
{
        int i;
        digit borrow = 0;

        ((void)0);
        for (i = 0; i < n; ++i) {
                borrow = x[i] - y[i] - borrow;
                x[i] = borrow & ((int)(((digit)1 << 15) - 1));
                borrow >>= 15;
                borrow &= 1;
        }
        for (; borrow && i < m; ++i) {
                borrow = x[i] - borrow;
                x[i] = borrow & ((int)(((digit)1 << 15) - 1));
                borrow >>= 15;
                borrow &= 1;
        }
        return borrow;
}



static PyLongObject *
mul1(PyLongObject *a, wdigit n)
{
        return muladd1(a, n, (digit)0);
}



static PyLongObject *
muladd1(PyLongObject *a, wdigit n, wdigit extra)
{
        int size_a = ((a->ob_size) < 0 ? -(a->ob_size) : (a->ob_size));
        PyLongObject *z = _PyLong_New(size_a+1);
        twodigits carry = extra;
        int i;

        if (z == ((void *)0))
                return ((void *)0);
        for (i = 0; i < size_a; ++i) {
                carry += (twodigits)a->ob_digit[i] * n;
                z->ob_digit[i] = (digit) (carry & ((int)(((digit)1 << 15) - 1)));
                carry >>= 15;
        }
        z->ob_digit[i] = (digit) carry;
        return long_normalize(z);
}







static digit
inplace_divrem1(digit *pout, digit *pin, int size, digit n)
{
        twodigits rem = 0;

        ((void)0);
        pin += size;
        pout += size;
        while (--size >= 0) {
                digit hi;
                rem = (rem << 15) + *--pin;
                *--pout = hi = (digit)(rem / n);
                rem -= hi * n;
        }
        return (digit)rem;
}





static PyLongObject *
divrem1(PyLongObject *a, digit n, digit *prem)
{
        const int size = ((a->ob_size) < 0 ? -(a->ob_size) : (a->ob_size));
        PyLongObject *z;

        ((void)0);
        z = _PyLong_New(size);
        if (z == ((void *)0))
                return ((void *)0);
        *prem = inplace_divrem1(z->ob_digit, a->ob_digit, size, n);
        return long_normalize(z);
}





static PyObject *
long_format__c(PyObject *aa, int base, int addL)
{
        register PyLongObject *a = (PyLongObject *)aa;
        PyStringObject *str;
        int i;
        const int size_a = ((a->ob_size) < 0 ? -(a->ob_size) : (a->ob_size));
        char *p;
        int bits;
        char sign = '\0';

        if (a == ((void *)0) || !(_PyExt_GetObjType((PyObject *)((a))) == (&PyLong_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((a))), (&PyLong_Type)))) {
                _PyErr_BadInternalCall("Objects/longobject.c", 1052);
                return ((void *)0);
        }
        ((void)0);


        i = base;
        bits = 0;
        while (i > 1) {
                ++bits;
                i >>= 1;
        }
        i = 5 + (addL ? 1 : 0) + (size_a*15 + bits-1) / bits;
        str = (PyStringObject *) PyString_FromStringAndSize((char *)0, i);
        if (str == ((void *)0))
                return ((void *)0);
        p = (((PyStringObject *)(str))->ob_sval) + i;
        *p = '\0';
        if (addL)
                *--p = 'L';
        if (a->ob_size < 0)
                sign = '-';

        if (a->ob_size == 0) {
                *--p = '0';
        }
        else if ((base & (base - 1)) == 0) {

                twodigits accum = 0;
                int accumbits = 0;
                int basebits = 1;
                i = base;
                while ((i >>= 1) > 1)
                        ++basebits;

                for (i = 0; i < size_a; ++i) {
                        accum |= (twodigits)a->ob_digit[i] << accumbits;
                        accumbits += 15;
                        ((void)0);
                        do {
                                char cdigit = (char)(accum & (base - 1));
                                cdigit += (cdigit < 10) ? '0' : 'A'-10;
                                ((void)0);
                                *--p = cdigit;
                                accumbits -= basebits;
                                accum >>= basebits;
                        } while (i < size_a-1 ? accumbits >= basebits :
                                                accum > 0);
                }
        }
        else {



                int size = size_a;
                digit *pin = a->ob_digit;
                PyLongObject *scratch;

                digit powbase = base;
                int power = 1;
                for (;;) {
                        unsigned long newpow = powbase * (unsigned long)base;
                        if (newpow >> 15)
                                break;
                        powbase = (digit)newpow;
                        ++power;
                }


                scratch = _PyLong_New(size);
                if (scratch == ((void *)0)) {
                        if ( --(str)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(str))))->tp_dealloc)((PyObject *)((PyObject *)(str))));
                        return ((void *)0);
                }


                do {
                        int ntostore = power;
                        digit rem = inplace_divrem1(scratch->ob_digit,
                                                     pin, size, powbase);
                        pin = scratch->ob_digit;
                        if (pin[size - 1] == 0)
                                --size;
                        if (--_Py_Ticker < 0) { _Py_Ticker = _Py_CheckInterval; if (PyErr_CheckSignals()) { { if ( --(scratch)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(scratch))))->tp_dealloc)((PyObject *)((PyObject *)(scratch)))); if ( --(str)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(str))))->tp_dealloc)((PyObject *)((PyObject *)(str)))); return ((void *)0); }; } }






                        ((void)0);
                        do {
                                digit nextrem = (digit)(rem / base);
                                char c = (char)(rem - nextrem * base);
                                ((void)0);
                                c += (c < 10) ? '0' : 'A'-10;
                                *--p = c;
                                rem = nextrem;
                                --ntostore;



                        } while (ntostore && (size || rem));
                } while (size != 0);
                if ( --(scratch)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(scratch))))->tp_dealloc)((PyObject *)((PyObject *)(scratch))));
        }

        if (base == 8) {
                if (size_a != 0)
                        *--p = '0';
        }
        else if (base == 16) {
                *--p = 'x';
                *--p = '0';
        }
        else if (base != 10) {
                *--p = '#';
                *--p = '0' + base%10;
                if (base > 10)
                        *--p = '0' + base/10;
        }
        if (sign)
                *--p = sign;
        if (p != (((PyStringObject *)(str))->ob_sval)) {
                char *q = (((PyStringObject *)(str))->ob_sval);
                ((void)0);
                do {
                } while ((*q++ = *p++) != '\0');
                q--;
                _PyString_Resize((PyObject **)&str,
                                 (int) (q - (((PyStringObject *)(str))->ob_sval)));
        }
        return (PyObject *)str;
}
static void long_format__asm(void)
{
    DEFER_INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Objects/longobject", long_format);
}

static PyLongObject *
long_from_binary_base(char **str, int base);
static PyLongObject *
long_from_binary_base__c(char **str, int base) __attribute__((section(".discard.text")));
static void long_from_binary_base__asm(void) __attribute__((section(".discard.asm")));








static PyLongObject *
long_from_binary_base__c(char **str, int base)
{
        char *p = *str;
        char *start = p;
        int bits_per_char;
        int n;
        PyLongObject *z;
        twodigits accum;
        int bits_in_accum;
        digit *pdigit;

        ((void)0);
        n = base;
        for (bits_per_char = -1; n; ++bits_per_char)
                n >>= 1;

        n = 0;
        for (;;) {
                int k = -1;
                char ch = *p;

                if (ch <= '9')
                        k = ch - '0';
                else if (ch >= 'a')
                        k = ch - 'a' + 10;
                else if (ch >= 'A')
                        k = ch - 'A' + 10;
                if (k < 0 || k >= base)
                        break;
                ++p;
        }
        *str = p;
        n = (p - start) * bits_per_char;
        if (n / bits_per_char != p - start) {
                PyErr_SetString(PyExc_ValueError,
                                "long string too large to convert");
                return ((void *)0);
        }

        n = (n + 15 - 1) / 15;
        z = _PyLong_New(n);
        if (z == ((void *)0))
                return ((void *)0);



        accum = 0;
        bits_in_accum = 0;
        pdigit = z->ob_digit;
        while (--p >= start) {
                int k;
                char ch = *p;

                if (ch <= '9')
                        k = ch - '0';
                else if (ch >= 'a')
                        k = ch - 'a' + 10;
                else {
                        ((void)0);
                        k = ch - 'A' + 10;
                }
                ((void)0);
                accum |= (twodigits)(k << bits_in_accum);
                bits_in_accum += bits_per_char;
                if (bits_in_accum >= 15) {
                        *pdigit++ = (digit)(accum & ((int)(((digit)1 << 15) - 1)));
                        ((void)0);
                        accum >>= 15;
                        bits_in_accum -= 15;
                        ((void)0);
                }
        }
        if (bits_in_accum) {
                ((void)0);
                *pdigit++ = (digit)accum;
                ((void)0);
        }
        while (pdigit - z->ob_digit < n)
                *pdigit++ = 0;
        return long_normalize(z);
}
static void long_from_binary_base__asm(void)
{
    DEFER_INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Objects/longobject", long_from_binary_base);
}


PyObject *
PyLong_FromString(char *str, char **pend, int base)
{
        int sign = 1;
        char *start, *orig_str = str;
        PyLongObject *z;

        if ((base != 0 && base < 2) || base > 36) {
                PyErr_SetString(PyExc_ValueError,
                                "long() arg 2 must be >= 2 and <= 36");
                return ((void *)0);
        }
        while (*str != '\0' && ((_ctype_+1)[(unsigned)(((*str) & 0xff))]&010))
                str++;
        if (*str == '+')
                ++str;
        else if (*str == '-') {
                ++str;
                sign = -1;
        }
        while (*str != '\0' && ((_ctype_+1)[(unsigned)(((*str) & 0xff))]&010))
                str++;
        if (base == 0) {
                if (str[0] != '0')
                        base = 10;
                else if (str[1] == 'x' || str[1] == 'X')
                        base = 16;
                else
                        base = 8;
        }
        if (base == 16 && str[0] == '0' && (str[1] == 'x' || str[1] == 'X'))
                str += 2;
        start = str;
        if ((base & (base - 1)) == 0)
                z = long_from_binary_base(&str, base);
        else {
                z = _PyLong_New(0);
                for ( ; z != ((void *)0); ++str) {
                        int k = -1;
                        PyLongObject *temp;

                        if (*str <= '9')
                                k = *str - '0';
                        else if (*str >= 'a')
                                k = *str - 'a' + 10;
                        else if (*str >= 'A')
                                k = *str - 'A' + 10;
                        if (k < 0 || k >= base)
                                break;
                        temp = muladd1(z, (digit)base, (digit)k);
                        if ( --(z)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(z))))->tp_dealloc)((PyObject *)((PyObject *)(z))));
                        z = temp;
                }
        }
        if (z == ((void *)0))
                return ((void *)0);
        if (str == start)
                goto onError;
        if (sign < 0 && z != ((void *)0) && z->ob_size != 0)
                z->ob_size = -(z->ob_size);
        if (*str == 'L' || *str == 'l')
                str++;
        while (*str && ((_ctype_+1)[(unsigned)(((*str) & 0xff))]&010))
                str++;
        if (*str != '\0')
                goto onError;
        if (pend)
                *pend = str;
        return (PyObject *) z;

 onError:
        PyErr_Format(PyExc_ValueError,
                     "invalid literal for long(): %.200s", orig_str);
        if ((z) == ((void *)0)) ; else if ( --(z)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(z))))->tp_dealloc)((PyObject *)((PyObject *)(z))));
        return ((void *)0);
}


PyObject *
PyLong_FromUnicode(Py_UNICODE *u, int length, int base)
{
        PyObject *result;
        char *buffer = malloc((length+1) ? (length+1) : 1);

        if (buffer == ((void *)0))
                return ((void *)0);

        if (PyUnicodeUCS2_EncodeDecimal(u, length, buffer, ((void *)0))) {
                PyObject_Free(buffer);
                return ((void *)0);
        }
        result = PyLong_FromString(buffer, ((void *)0), base);
        PyObject_Free(buffer);
        return result;
}



static PyLongObject *x_divrem
        (PyLongObject *, PyLongObject *, PyLongObject **);
static PyObject *long_pos(PyLongObject *);
static int long_divrem(PyLongObject *, PyLongObject *,
        PyLongObject **, PyLongObject **);



static int
long_divrem(PyLongObject *a, PyLongObject *b,
            PyLongObject **pdiv, PyLongObject **prem)
{
        int size_a = ((a->ob_size) < 0 ? -(a->ob_size) : (a->ob_size)), size_b = ((b->ob_size) < 0 ? -(b->ob_size) : (b->ob_size));
        PyLongObject *z;

        if (size_b == 0) {
                PyErr_SetString(PyExc_ZeroDivisionError,
                                "long division or modulo by zero");
                return -1;
        }
        if (size_a < size_b ||
            (size_a == size_b &&
             a->ob_digit[size_a-1] < b->ob_digit[size_b-1])) {

                *pdiv = _PyLong_New(0);
                ( (a)->ob_refcnt++);
                *prem = (PyLongObject *) a;
                return 0;
        }
        if (size_b == 1) {
                digit rem = 0;
                z = divrem1(a, b->ob_digit[0], &rem);
                if (z == ((void *)0))
                        return -1;
                *prem = (PyLongObject *) PyLong_FromLong((long)rem);
        }
        else {
                z = x_divrem(a, b, prem);
                if (z == ((void *)0))
                        return -1;
        }




        if ((a->ob_size < 0) != (b->ob_size < 0))
                z->ob_size = -(z->ob_size);
        if (a->ob_size < 0 && (*prem)->ob_size != 0)
                (*prem)->ob_size = -((*prem)->ob_size);
        *pdiv = z;
        return 0;
}



static PyLongObject *
x_divrem(PyLongObject *v1, PyLongObject *w1, PyLongObject **prem)
{
        int size_v = ((v1->ob_size) < 0 ? -(v1->ob_size) : (v1->ob_size)), size_w = ((w1->ob_size) < 0 ? -(w1->ob_size) : (w1->ob_size));
        digit d = (digit) ((twodigits)((digit)1 << 15) / (w1->ob_digit[size_w-1] + 1));
        PyLongObject *v = mul1(v1, d);
        PyLongObject *w = mul1(w1, d);
        PyLongObject *a;
        int j, k;

        if (v == ((void *)0) || w == ((void *)0)) {
                if ((v) == ((void *)0)) ; else if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
                if ((w) == ((void *)0)) ; else if ( --(w)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(w))))->tp_dealloc)((PyObject *)((PyObject *)(w))));
                return ((void *)0);
        }

        ((void)0);
        ((void)0);
        ((void)0);

        size_v = ((v->ob_size) < 0 ? -(v->ob_size) : (v->ob_size));
        a = _PyLong_New(size_v - size_w + 1);

        for (j = size_v, k = a->ob_size-1; a != ((void *)0) && k >= 0; --j, --k) {
                digit vj = (j >= size_v) ? 0 : v->ob_digit[j];
                twodigits q;
                stwodigits carry = 0;
                int i;

                if (--_Py_Ticker < 0) { _Py_Ticker = _Py_CheckInterval; if (PyErr_CheckSignals()) { { if ( --(a)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(a))))->tp_dealloc)((PyObject *)((PyObject *)(a)))); a = ((void *)0); break; }; } }




                if (vj == w->ob_digit[size_w-1])
                        q = ((int)(((digit)1 << 15) - 1));
                else
                        q = (((twodigits)vj << 15) + v->ob_digit[j-1]) /
                                w->ob_digit[size_w-1];

                while (w->ob_digit[size_w-2]*q >
                                ((
                                        ((twodigits)vj << 15)
                                        + v->ob_digit[j-1]
                                        - q*w->ob_digit[size_w-1]
                                                                ) << 15)
                                + v->ob_digit[j-2])
                        --q;

                for (i = 0; i < size_w && i+k < size_v; ++i) {
                        twodigits z = w->ob_digit[i] * q;
                        digit zz = (digit) (z >> 15);
                        carry += v->ob_digit[i+k] - z
                                + ((twodigits)zz << 15);
                        v->ob_digit[i+k] = (digit)(carry & ((int)(((digit)1 << 15) - 1)));
                        carry = ((carry) >> (15));

                        carry -= zz;
                }

                if (i+k < size_v) {
                        carry += v->ob_digit[i+k];
                        v->ob_digit[i+k] = 0;
                }

                if (carry == 0)
                        a->ob_digit[k] = (digit) q;
                else {
                        ((void)0);
                        a->ob_digit[k] = (digit) q-1;
                        carry = 0;
                        for (i = 0; i < size_w && i+k < size_v; ++i) {
                                carry += v->ob_digit[i+k] + w->ob_digit[i];
                                v->ob_digit[i+k] = (digit)(carry & ((int)(((digit)1 << 15) - 1)));
                                carry = ((carry) >> (15));


                        }
                }
        }

        if (a == ((void *)0))
                *prem = ((void *)0);
        else {
                a = long_normalize(a);
                *prem = divrem1(v, d, &d);

                if (*prem == ((void *)0)) {
                        if ( --(a)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(a))))->tp_dealloc)((PyObject *)((PyObject *)(a))));
                        a = ((void *)0);
                }
        }
        if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
        if ( --(w)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(w))))->tp_dealloc)((PyObject *)((PyObject *)(w))));
        return a;
}



static void
long_dealloc(PyObject *v)
{
        _PyExt_GetObjType((PyObject *)(v))->tp_free(v);
}

static PyObject *
long_repr(PyObject *v)
{
        return long_format(v, 10, 1);
}

static PyObject *
long_str(PyObject *v)
{
        return long_format(v, 10, 0);
}

static int
long_compare(PyLongObject *a, PyLongObject *b)
{
        int sign;

        if (a->ob_size != b->ob_size) {
                if (((a->ob_size) < 0 ? -(a->ob_size) : (a->ob_size)) == 0 && ((b->ob_size) < 0 ? -(b->ob_size) : (b->ob_size)) == 0)
                        sign = 0;
                else
                        sign = a->ob_size - b->ob_size;
        }
        else {
                int i = ((a->ob_size) < 0 ? -(a->ob_size) : (a->ob_size));
                while (--i >= 0 && a->ob_digit[i] == b->ob_digit[i])
                        ;
                if (i < 0)
                        sign = 0;
                else {
                        sign = (int)a->ob_digit[i] - (int)b->ob_digit[i];
                        if (a->ob_size < 0)
                                sign = -sign;
                }
        }
        return sign < 0 ? -1 : sign > 0 ? 1 : 0;
}
static long
long_hash(PyLongObject *v);
static long
long_hash__c(PyLongObject *v) __attribute__((section(".discard.text")));
static void long_hash__asm(void) __attribute__((section(".discard.asm")));


static long
long_hash__c(PyLongObject *v)
{
        long x;
        int i, sign;




        i = v->ob_size;
        sign = 1;
        x = 0;
        if (i < 0) {
                sign = -1;
                i = -(i);
        }

        while (--i >= 0) {

                x = ((x << 15) & ~((int)(((digit)1 << 15) - 1))) | ((x >> (8*sizeof(long) - 15)) & ((int)(((digit)1 << 15) - 1)));
                x += v->ob_digit[i];
        }

        x = x * sign;
        if (x == -1)
                x = -2;
        return x;
}
static void long_hash__asm(void)
{
    DEFER_INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Objects/longobject", long_hash);
}

static PyLongObject *
x_add(PyLongObject *a, PyLongObject *b);
static PyLongObject *
x_add__c(PyLongObject *a, PyLongObject *b) __attribute__((section(".discard.text")));
static void x_add__asm(void) __attribute__((section(".discard.asm")));





static PyLongObject *
x_add__c(PyLongObject *a, PyLongObject *b)
{
        int size_a = ((a->ob_size) < 0 ? -(a->ob_size) : (a->ob_size)), size_b = ((b->ob_size) < 0 ? -(b->ob_size) : (b->ob_size));
        PyLongObject *z;
        int i;
        digit carry = 0;


        if (size_a < size_b) {
                { PyLongObject *temp = a; a = b; b = temp; }
                { int size_temp = size_a;
                  size_a = size_b;
                  size_b = size_temp; }
        }
        z = _PyLong_New(size_a+1);
        if (z == ((void *)0))
                return ((void *)0);
        for (i = 0; i < size_b; ++i) {
                carry += a->ob_digit[i] + b->ob_digit[i];
                z->ob_digit[i] = carry & ((int)(((digit)1 << 15) - 1));
                carry >>= 15;
        }
        for (; i < size_a; ++i) {
                carry += a->ob_digit[i];
                z->ob_digit[i] = carry & ((int)(((digit)1 << 15) - 1));
                carry >>= 15;
        }
        z->ob_digit[i] = carry;
        return long_normalize(z);
}
static void x_add__asm(void)
{
    DEFER_INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Objects/longobject", x_add);
}

static PyLongObject *
x_sub(PyLongObject *a, PyLongObject *b);
static PyLongObject *
x_sub__c(PyLongObject *a, PyLongObject *b) __attribute__((section(".discard.text")));
static void x_sub__asm(void) __attribute__((section(".discard.asm")));




static PyLongObject *
x_sub__c(PyLongObject *a, PyLongObject *b)
{
        int size_a = ((a->ob_size) < 0 ? -(a->ob_size) : (a->ob_size)), size_b = ((b->ob_size) < 0 ? -(b->ob_size) : (b->ob_size));
        PyLongObject *z;
        int i;
        int sign = 1;
        digit borrow = 0;


        if (size_a < size_b) {
                sign = -1;
                { PyLongObject *temp = a; a = b; b = temp; }
                { int size_temp = size_a;
                  size_a = size_b;
                  size_b = size_temp; }
        }
        else if (size_a == size_b) {

                i = size_a;
                while (--i >= 0 && a->ob_digit[i] == b->ob_digit[i])
                        ;
                if (i < 0)
                        return _PyLong_New(0);
                if (a->ob_digit[i] < b->ob_digit[i]) {
                        sign = -1;
                        { PyLongObject *temp = a; a = b; b = temp; }
                }
                size_a = size_b = i+1;
        }
        z = _PyLong_New(size_a);
        if (z == ((void *)0))
                return ((void *)0);
        for (i = 0; i < size_b; ++i) {


                borrow = a->ob_digit[i] - b->ob_digit[i] - borrow;
                z->ob_digit[i] = borrow & ((int)(((digit)1 << 15) - 1));
                borrow >>= 15;
                borrow &= 1;
        }
        for (; i < size_a; ++i) {
                borrow = a->ob_digit[i] - borrow;
                z->ob_digit[i] = borrow & ((int)(((digit)1 << 15) - 1));
                borrow >>= 15;
                borrow &= 1;
        }
        ((void)0);
        if (sign < 0)
                z->ob_size = -(z->ob_size);
        return long_normalize(z);
}
static void x_sub__asm(void)
{
    DEFER_INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Objects/longobject", x_sub);
}


static PyObject *
long_add(PyLongObject *v, PyLongObject *w)
{
        PyLongObject *a, *b, *z;

        if (!convert_binop((PyObject *)v, (PyObject *)w, &a, &b)) { ( ((&_Py_NotImplementedStruct))->ob_refcnt++); return (&_Py_NotImplementedStruct); };

        if (a->ob_size < 0) {
                if (b->ob_size < 0) {
                        z = x_add(a, b);
                        if (z != ((void *)0) && z->ob_size != 0)
                                z->ob_size = -(z->ob_size);
                }
                else
                        z = x_sub(b, a);
        }
        else {
                if (b->ob_size < 0)
                        z = x_sub(a, b);
                else
                        z = x_add(a, b);
        }
        if ( --(a)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(a))))->tp_dealloc)((PyObject *)((PyObject *)(a))));
        if ( --(b)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(b))))->tp_dealloc)((PyObject *)((PyObject *)(b))));
        return (PyObject *)z;
}

static PyObject *
long_sub(PyLongObject *v, PyLongObject *w)
{
        PyLongObject *a, *b, *z;

        if (!convert_binop((PyObject *)v, (PyObject *)w, &a, &b)) { ( ((&_Py_NotImplementedStruct))->ob_refcnt++); return (&_Py_NotImplementedStruct); };

        if (a->ob_size < 0) {
                if (b->ob_size < 0)
                        z = x_sub(a, b);
                else
                        z = x_add(a, b);
                if (z != ((void *)0) && z->ob_size != 0)
                        z->ob_size = -(z->ob_size);
        }
        else {
                if (b->ob_size < 0)
                        z = x_add(a, b);
                else
                        z = x_sub(a, b);
        }
        if ( --(a)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(a))))->tp_dealloc)((PyObject *)((PyObject *)(a))));
        if ( --(b)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(b))))->tp_dealloc)((PyObject *)((PyObject *)(b))));
        return (PyObject *)z;
}
static PyLongObject *
x_mul(PyLongObject *a, PyLongObject *b);
static PyLongObject *
x_mul__c(PyLongObject *a, PyLongObject *b) __attribute__((section(".discard.text")));
static void x_mul__asm(void) __attribute__((section(".discard.asm")));





static PyLongObject *
x_mul__c(PyLongObject *a, PyLongObject *b)
{
        PyLongObject *z;
        int size_a = ((a->ob_size) < 0 ? -(a->ob_size) : (a->ob_size));
        int size_b = ((b->ob_size) < 0 ? -(b->ob_size) : (b->ob_size));
        int i;

        z = _PyLong_New(size_a + size_b);
        if (z == ((void *)0))
                return ((void *)0);

        memset(z->ob_digit, 0, z->ob_size * sizeof(digit));
        if (a == b) {






                for (i = 0; i < size_a; ++i) {
                        twodigits carry;
                        twodigits f = a->ob_digit[i];
                        digit *pz = z->ob_digit + (i << 1);
                        digit *pa = a->ob_digit + i + 1;
                        digit *paend = a->ob_digit + size_a;

                        if (--_Py_Ticker < 0) { _Py_Ticker = _Py_CheckInterval; if (PyErr_CheckSignals()) { { if ( --(z)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(z))))->tp_dealloc)((PyObject *)((PyObject *)(z)))); return ((void *)0); }; } }




                        carry = *pz + f * f;
                        *pz++ = (digit)(carry & ((int)(((digit)1 << 15) - 1)));
                        carry >>= 15;
                        ((void)0);




                        f <<= 1;
                        while (pa < paend) {
                                carry += *pz + *pa++ * f;
                                *pz++ = (digit)(carry & ((int)(((digit)1 << 15) - 1)));
                                carry >>= 15;
                                ((void)0);
                        }
                        if (carry) {
                                carry += *pz;
                                *pz++ = (digit)(carry & ((int)(((digit)1 << 15) - 1)));
                                carry >>= 15;
                        }
                        if (carry)
                                *pz += (digit)(carry & ((int)(((digit)1 << 15) - 1)));
                        ((void)0);
                }
        }
        else {
                for (i = 0; i < size_a; ++i) {
                        twodigits carry = 0;
                        twodigits f = a->ob_digit[i];
                        digit *pz = z->ob_digit + i;
                        digit *pb = b->ob_digit;
                        digit *pbend = b->ob_digit + size_b;

                        if (--_Py_Ticker < 0) { _Py_Ticker = _Py_CheckInterval; if (PyErr_CheckSignals()) { { if ( --(z)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(z))))->tp_dealloc)((PyObject *)((PyObject *)(z)))); return ((void *)0); }; } }




                        while (pb < pbend) {
                                carry += *pz + *pb++ * f;
                                *pz++ = (digit)(carry & ((int)(((digit)1 << 15) - 1)));
                                carry >>= 15;
                                ((void)0);
                        }
                        if (carry)
                                *pz += (digit)(carry & ((int)(((digit)1 << 15) - 1)));
                        ((void)0);
                }
        }
        return long_normalize(z);
}
static void x_mul__asm(void)
{
    DEFER_INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Objects/longobject", x_mul);
}

static int
kmul_split(PyLongObject *n, int size, PyLongObject **high, PyLongObject **low)
{
        PyLongObject *hi, *lo;
        int size_lo, size_hi;
        const int size_n = ((n->ob_size) < 0 ? -(n->ob_size) : (n->ob_size));

        size_lo = ((size_n) > (size) ? (size) : (size_n));
        size_hi = size_n - size_lo;

        if ((hi = _PyLong_New(size_hi)) == ((void *)0))
                return -1;
        if ((lo = _PyLong_New(size_lo)) == ((void *)0)) {
                if ( --(hi)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(hi))))->tp_dealloc)((PyObject *)((PyObject *)(hi))));
                return -1;
        }

        memcpy(lo->ob_digit, n->ob_digit, size_lo * sizeof(digit));
        memcpy(hi->ob_digit, n->ob_digit + size_lo, size_hi * sizeof(digit));

        *high = long_normalize(hi);
        *low = long_normalize(lo);
        return 0;
}

static PyLongObject *k_lopsided_mul(PyLongObject *a, PyLongObject *b);





static PyLongObject *
k_mul(PyLongObject *a, PyLongObject *b)
{
        int asize = ((a->ob_size) < 0 ? -(a->ob_size) : (a->ob_size));
        int bsize = ((b->ob_size) < 0 ? -(b->ob_size) : (b->ob_size));
        PyLongObject *ah = ((void *)0);
        PyLongObject *al = ((void *)0);
        PyLongObject *bh = ((void *)0);
        PyLongObject *bl = ((void *)0);
        PyLongObject *ret = ((void *)0);
        PyLongObject *t1, *t2, *t3;
        int shift;
        int i;
        if (asize > bsize) {
                t1 = a;
                a = b;
                b = t1;

                i = asize;
                asize = bsize;
                bsize = i;
        }


        i = a == b ? (2 * 70) : 70;
        if (asize <= i) {
                if (asize == 0)
                        return _PyLong_New(0);
                else
                        return x_mul(a, b);
        }







        if (2 * asize <= bsize)
                return k_lopsided_mul(a, b);


        shift = bsize >> 1;
        if (kmul_split(a, shift, &ah, &al) < 0) goto fail;
        ((void)0);

        if (a == b) {
                bh = ah;
                bl = al;
                ( (bh)->ob_refcnt++);
                ( (bl)->ob_refcnt++);
        }
        else if (kmul_split(b, shift, &bh, &bl) < 0) goto fail;
        ret = _PyLong_New(asize + bsize);
        if (ret == ((void *)0)) goto fail;






        if ((t1 = k_mul(ah, bh)) == ((void *)0)) goto fail;
        ((void)0);
        ((void)0);
        memcpy(ret->ob_digit + 2*shift, t1->ob_digit,
               t1->ob_size * sizeof(digit));


        i = ret->ob_size - 2*shift - t1->ob_size;
        if (i)
                memset(ret->ob_digit + 2*shift + t1->ob_size, 0,
                       i * sizeof(digit));


        if ((t2 = k_mul(al, bl)) == ((void *)0)) {
                if ( --(t1)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(t1))))->tp_dealloc)((PyObject *)((PyObject *)(t1))));
                goto fail;
        }
        ((void)0);
        ((void)0);
        memcpy(ret->ob_digit, t2->ob_digit, t2->ob_size * sizeof(digit));


        i = 2*shift - t2->ob_size;
        if (i)
                memset(ret->ob_digit + t2->ob_size, 0, i * sizeof(digit));




        i = ret->ob_size - shift;
        (void)v_isub(ret->ob_digit + shift, i, t2->ob_digit, t2->ob_size);
        if ( --(t2)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(t2))))->tp_dealloc)((PyObject *)((PyObject *)(t2))));

        (void)v_isub(ret->ob_digit + shift, i, t1->ob_digit, t1->ob_size);
        if ( --(t1)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(t1))))->tp_dealloc)((PyObject *)((PyObject *)(t1))));


        if ((t1 = x_add(ah, al)) == ((void *)0)) goto fail;
        if ( --(ah)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(ah))))->tp_dealloc)((PyObject *)((PyObject *)(ah))));
        if ( --(al)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(al))))->tp_dealloc)((PyObject *)((PyObject *)(al))));
        ah = al = ((void *)0);

        if (a == b) {
                t2 = t1;
                ( (t2)->ob_refcnt++);
        }
        else if ((t2 = x_add(bh, bl)) == ((void *)0)) {
                if ( --(t1)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(t1))))->tp_dealloc)((PyObject *)((PyObject *)(t1))));
                goto fail;
        }
        if ( --(bh)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(bh))))->tp_dealloc)((PyObject *)((PyObject *)(bh))));
        if ( --(bl)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(bl))))->tp_dealloc)((PyObject *)((PyObject *)(bl))));
        bh = bl = ((void *)0);

        t3 = k_mul(t1, t2);
        if ( --(t1)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(t1))))->tp_dealloc)((PyObject *)((PyObject *)(t1))));
        if ( --(t2)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(t2))))->tp_dealloc)((PyObject *)((PyObject *)(t2))));
        if (t3 == ((void *)0)) goto fail;
        ((void)0);




        (void)v_iadd(ret->ob_digit + shift, i, t3->ob_digit, t3->ob_size);
        if ( --(t3)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(t3))))->tp_dealloc)((PyObject *)((PyObject *)(t3))));

        return long_normalize(ret);

 fail:
        if ((ret) == ((void *)0)) ; else if ( --(ret)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(ret))))->tp_dealloc)((PyObject *)((PyObject *)(ret))));
        if ((ah) == ((void *)0)) ; else if ( --(ah)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(ah))))->tp_dealloc)((PyObject *)((PyObject *)(ah))));
        if ((al) == ((void *)0)) ; else if ( --(al)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(al))))->tp_dealloc)((PyObject *)((PyObject *)(al))));
        if ((bh) == ((void *)0)) ; else if ( --(bh)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(bh))))->tp_dealloc)((PyObject *)((PyObject *)(bh))));
        if ((bl) == ((void *)0)) ; else if ( --(bl)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(bl))))->tp_dealloc)((PyObject *)((PyObject *)(bl))));
        return ((void *)0);
}
static PyLongObject *
k_lopsided_mul(PyLongObject *a, PyLongObject *b)
{
        const int asize = ((a->ob_size) < 0 ? -(a->ob_size) : (a->ob_size));
        int bsize = ((b->ob_size) < 0 ? -(b->ob_size) : (b->ob_size));
        int nbdone;
        PyLongObject *ret;
        PyLongObject *bslice = ((void *)0);

        ((void)0);
        ((void)0);


        ret = _PyLong_New(asize + bsize);
        if (ret == ((void *)0))
                return ((void *)0);
        memset(ret->ob_digit, 0, ret->ob_size * sizeof(digit));


        bslice = _PyLong_New(asize);
        if (bslice == ((void *)0))
                goto fail;

        nbdone = 0;
        while (bsize > 0) {
                PyLongObject *product;
                const int nbtouse = ((bsize) > (asize) ? (asize) : (bsize));


                memcpy(bslice->ob_digit, b->ob_digit + nbdone,
                       nbtouse * sizeof(digit));
                bslice->ob_size = nbtouse;
                product = k_mul(a, bslice);
                if (product == ((void *)0))
                        goto fail;


                (void)v_iadd(ret->ob_digit + nbdone, ret->ob_size - nbdone,
                             product->ob_digit, product->ob_size);
                if ( --(product)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(product))))->tp_dealloc)((PyObject *)((PyObject *)(product))));

                bsize -= nbtouse;
                nbdone += nbtouse;
        }

        if ( --(bslice)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(bslice))))->tp_dealloc)((PyObject *)((PyObject *)(bslice))));
        return long_normalize(ret);

 fail:
        if ( --(ret)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(ret))))->tp_dealloc)((PyObject *)((PyObject *)(ret))));
        if ((bslice) == ((void *)0)) ; else if ( --(bslice)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(bslice))))->tp_dealloc)((PyObject *)((PyObject *)(bslice))));
        return ((void *)0);
}

static PyObject *
long_mul(PyLongObject *v, PyLongObject *w)
{
        PyLongObject *a, *b, *z;

        if (!convert_binop((PyObject *)v, (PyObject *)w, &a, &b)) {
                ( ((&_Py_NotImplementedStruct))->ob_refcnt++);
                return (&_Py_NotImplementedStruct);
        }

        z = k_mul(a, b);

        if (((a->ob_size ^ b->ob_size) < 0) && z)
                z->ob_size = -(z->ob_size);
        if ( --(a)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(a))))->tp_dealloc)((PyObject *)((PyObject *)(a))));
        if ( --(b)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(b))))->tp_dealloc)((PyObject *)((PyObject *)(b))));
        return (PyObject *)z;
}
static int
l_divmod(PyLongObject *v, PyLongObject *w,
         PyLongObject **pdiv, PyLongObject **pmod)
{
        PyLongObject *div, *mod;

        if (long_divrem(v, w, &div, &mod) < 0)
                return -1;
        if ((mod->ob_size < 0 && w->ob_size > 0) ||
            (mod->ob_size > 0 && w->ob_size < 0)) {
                PyLongObject *temp;
                PyLongObject *one;
                temp = (PyLongObject *) long_add(mod, w);
                if ( --(mod)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(mod))))->tp_dealloc)((PyObject *)((PyObject *)(mod))));
                mod = temp;
                if (mod == ((void *)0)) {
                        if ( --(div)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(div))))->tp_dealloc)((PyObject *)((PyObject *)(div))));
                        return -1;
                }
                one = (PyLongObject *) PyLong_FromLong(1L);
                if (one == ((void *)0) ||
                    (temp = (PyLongObject *) long_sub(div, one)) == ((void *)0)) {
                        if ( --(mod)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(mod))))->tp_dealloc)((PyObject *)((PyObject *)(mod))));
                        if ( --(div)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(div))))->tp_dealloc)((PyObject *)((PyObject *)(div))));
                        if ((one) == ((void *)0)) ; else if ( --(one)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(one))))->tp_dealloc)((PyObject *)((PyObject *)(one))));
                        return -1;
                }
                if ( --(one)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(one))))->tp_dealloc)((PyObject *)((PyObject *)(one))));
                if ( --(div)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(div))))->tp_dealloc)((PyObject *)((PyObject *)(div))));
                div = temp;
        }
        if (pdiv != ((void *)0))
                *pdiv = div;
        else
                if ( --(div)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(div))))->tp_dealloc)((PyObject *)((PyObject *)(div))));

        if (pmod != ((void *)0))
                *pmod = mod;
        else
                if ( --(mod)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(mod))))->tp_dealloc)((PyObject *)((PyObject *)(mod))));

        return 0;
}

static PyObject *
long_div(PyObject *v, PyObject *w)
{
        PyLongObject *a, *b, *div;

        if (!convert_binop(v, w, &a, &b)) { ( ((&_Py_NotImplementedStruct))->ob_refcnt++); return (&_Py_NotImplementedStruct); };
        if (l_divmod(a, b, &div, ((void *)0)) < 0)
                div = ((void *)0);
        if ( --(a)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(a))))->tp_dealloc)((PyObject *)((PyObject *)(a))));
        if ( --(b)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(b))))->tp_dealloc)((PyObject *)((PyObject *)(b))));
        return (PyObject *)div;
}

static PyObject *
long_classic_div(PyObject *v, PyObject *w)
{
        PyLongObject *a, *b, *div;

        if (!convert_binop(v, w, &a, &b)) { ( ((&_Py_NotImplementedStruct))->ob_refcnt++); return (&_Py_NotImplementedStruct); };
        if (Py_DivisionWarningFlag &&
            PyErr_Warn(PyExc_DeprecationWarning, "classic long division") < 0)
                div = ((void *)0);
        else if (l_divmod(a, b, &div, ((void *)0)) < 0)
                div = ((void *)0);
        if ( --(a)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(a))))->tp_dealloc)((PyObject *)((PyObject *)(a))));
        if ( --(b)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(b))))->tp_dealloc)((PyObject *)((PyObject *)(b))));
        return (PyObject *)div;
}

static PyObject *
long_true_divide(PyObject *v, PyObject *w)
{
        PyLongObject *a, *b;
        float ad, bd;
        int aexp, bexp, failed;

        if (!convert_binop(v, w, &a, &b)) { ( ((&_Py_NotImplementedStruct))->ob_refcnt++); return (&_Py_NotImplementedStruct); };
        ad = _PyLong_AsScaledDouble((PyObject *)a, &aexp);
        bd = _PyLong_AsScaledDouble((PyObject *)b, &bexp);
        failed = (ad == -1.0 || bd == -1.0) && PyErr_Occurred();
        if ( --(a)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(a))))->tp_dealloc)((PyObject *)((PyObject *)(a))));
        if ( --(b)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(b))))->tp_dealloc)((PyObject *)((PyObject *)(b))));
        if (failed)
                return ((void *)0);

        if (bd == 0.0) {
                PyErr_SetString(PyExc_ZeroDivisionError,
                        "long division or modulo by zero");
                return ((void *)0);
        }


        ad /= bd;
        aexp -= bexp;
        if (aexp > 2147483647 / 15)
                goto overflow;
        else if (aexp < -(2147483647 / 15))
                return PyFloat_FromDouble(0.0);
        (*__errno()) = 0;
        ad = ldexp(ad, aexp * 15);
        if (((ad) != 0.0 && ((*__errno()) == 34 || (ad) == (__infinity[0].d) || (ad) == -(__infinity[0].d))))
                goto overflow;
        return PyFloat_FromDouble(ad);

overflow:
        PyErr_SetString(PyExc_OverflowError,
                "long/long too large for a float");
        return ((void *)0);

}

static PyObject *
long_mod(PyObject *v, PyObject *w)
{
        PyLongObject *a, *b, *mod;

        if (!convert_binop(v, w, &a, &b)) { ( ((&_Py_NotImplementedStruct))->ob_refcnt++); return (&_Py_NotImplementedStruct); };

        if (l_divmod(a, b, ((void *)0), &mod) < 0)
                mod = ((void *)0);
        if ( --(a)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(a))))->tp_dealloc)((PyObject *)((PyObject *)(a))));
        if ( --(b)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(b))))->tp_dealloc)((PyObject *)((PyObject *)(b))));
        return (PyObject *)mod;
}

static PyObject *
long_divmod(PyObject *v, PyObject *w)
{
        PyLongObject *a, *b, *div, *mod;
        PyObject *z;

        if (!convert_binop(v, w, &a, &b)) { ( ((&_Py_NotImplementedStruct))->ob_refcnt++); return (&_Py_NotImplementedStruct); };

        if (l_divmod(a, b, &div, &mod) < 0) {
                if ( --(a)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(a))))->tp_dealloc)((PyObject *)((PyObject *)(a))));
                if ( --(b)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(b))))->tp_dealloc)((PyObject *)((PyObject *)(b))));
                return ((void *)0);
        }
        z = PyTuple_New(2);
        if (z != ((void *)0)) {
                PyTuple_SetItem(z, 0, (PyObject *) div);
                PyTuple_SetItem(z, 1, (PyObject *) mod);
        }
        else {
                if ( --(div)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(div))))->tp_dealloc)((PyObject *)((PyObject *)(div))));
                if ( --(mod)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(mod))))->tp_dealloc)((PyObject *)((PyObject *)(mod))));
        }
        if ( --(a)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(a))))->tp_dealloc)((PyObject *)((PyObject *)(a))));
        if ( --(b)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(b))))->tp_dealloc)((PyObject *)((PyObject *)(b))));
        return z;
}


static PyObject *
long_pow(PyObject *v, PyObject *w, PyObject *x)
{
        PyLongObject *a, *b, *c;
        int negativeOutput = 0;

        PyLongObject *z = ((void *)0);
        int i, j, k;
        PyLongObject *temp = ((void *)0);




        PyLongObject *table[32] = {0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,
                                   0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0};


        if (!convert_binop(v, w, &a, &b)) { ( ((&_Py_NotImplementedStruct))->ob_refcnt++); return (&_Py_NotImplementedStruct); };
        if ((_PyExt_GetObjType((PyObject *)((x))) == (&PyLong_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((x))), (&PyLong_Type)))) {
                c = (PyLongObject *)x;
                ( (x)->ob_refcnt++);
        }
        else if ((_PyExt_GetObjType((PyObject *)((x))) == (&PyInt_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((x))), (&PyInt_Type))))
                c = (PyLongObject *)PyLong_FromLong((((PyIntObject *)(x))->ob_ival));
        else if (x == (&_Py_NoneStruct))
                c = ((void *)0);
        else {
                if ( --(a)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(a))))->tp_dealloc)((PyObject *)((PyObject *)(a))));
                if ( --(b)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(b))))->tp_dealloc)((PyObject *)((PyObject *)(b))));
                ( ((&_Py_NotImplementedStruct))->ob_refcnt++);
                return (&_Py_NotImplementedStruct);
        }

        if (b->ob_size < 0) {
                if (c) {
                        PyErr_SetString(PyExc_TypeError, "pow() 2nd argument "
                            "cannot be negative when 3rd argument specified");
                        goto Error;
                }
                else {



                        if ( --(a)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(a))))->tp_dealloc)((PyObject *)((PyObject *)(a))));
                        if ( --(b)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(b))))->tp_dealloc)((PyObject *)((PyObject *)(b))));
                        return PyFloat_Type.tp_as_number->nb_power(v, w, x);
                }
        }

        if (c) {


                if (c->ob_size == 0) {
                        PyErr_SetString(PyExc_ValueError,
                                        "pow() 3rd argument cannot be 0");
                        goto Error;
                }




                if (c->ob_size < 0) {
                        negativeOutput = 1;
                        temp = (PyLongObject *)_PyLong_Copy(c);
                        if (temp == ((void *)0))
                                goto Error;
                        if ( --(c)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(c))))->tp_dealloc)((PyObject *)((PyObject *)(c))));
                        c = temp;
                        temp = ((void *)0);
                        c->ob_size = - c->ob_size;
                }



                if ((c->ob_size == 1) && (c->ob_digit[0] == 1)) {
                        z = (PyLongObject *)PyLong_FromLong(0L);
                        goto Done;
                }




                if (a->ob_size < 0) {
                        if (l_divmod(a, c, ((void *)0), &temp) < 0)
                                goto Error;
                        if ( --(a)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(a))))->tp_dealloc)((PyObject *)((PyObject *)(a))));
                        a = temp;
                        temp = ((void *)0);
                }
        }




        z = (PyLongObject *)PyLong_FromLong(1L);
        if (z == ((void *)0))
                goto Error;
        if (b->ob_size <= 8) {


                for (i = b->ob_size - 1; i >= 0; --i) {
                        digit bi = b->ob_digit[i];

                        for (j = 1 << (15 -1); j != 0; j >>= 1) {
                                { temp = (PyLongObject *)long_mul(z, z); if (temp == ((void *)0)) goto Error; if ((z) == ((void *)0)) ; else if ( --(z)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(z))))->tp_dealloc)((PyObject *)((PyObject *)(z)))); z = temp; temp = ((void *)0); if (c != ((void *)0)) { if (l_divmod(z, c, ((void *)0), &temp) < 0) goto Error; if ((z) == ((void *)0)) ; else if ( --(z)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(z))))->tp_dealloc)((PyObject *)((PyObject *)(z)))); z = temp; temp = ((void *)0); } }
                                if (bi & j)
                                        { temp = (PyLongObject *)long_mul(z, a); if (temp == ((void *)0)) goto Error; if ((z) == ((void *)0)) ; else if ( --(z)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(z))))->tp_dealloc)((PyObject *)((PyObject *)(z)))); z = temp; temp = ((void *)0); if (c != ((void *)0)) { if (l_divmod(z, c, ((void *)0), &temp) < 0) goto Error; if ((z) == ((void *)0)) ; else if ( --(z)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(z))))->tp_dealloc)((PyObject *)((PyObject *)(z)))); z = temp; temp = ((void *)0); } }
                        }
                }
        }
        else {

                ( (z)->ob_refcnt++);
                table[0] = z;
                for (i = 1; i < 32; ++i)
                        { temp = (PyLongObject *)long_mul(table[i-1], a); if (temp == ((void *)0)) goto Error; if ((table[i]) == ((void *)0)) ; else if ( --(table[i])->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(table[i]))))->tp_dealloc)((PyObject *)((PyObject *)(table[i])))); table[i] = temp; temp = ((void *)0); if (c != ((void *)0)) { if (l_divmod(table[i], c, ((void *)0), &temp) < 0) goto Error; if ((table[i]) == ((void *)0)) ; else if ( --(table[i])->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(table[i]))))->tp_dealloc)((PyObject *)((PyObject *)(table[i])))); table[i] = temp; temp = ((void *)0); } }

                for (i = b->ob_size - 1; i >= 0; --i) {
                        const digit bi = b->ob_digit[i];

                        for (j = 15 - 5; j >= 0; j -= 5) {
                                const int index = (bi >> j) & 0x1f;
                                for (k = 0; k < 5; ++k)
                                        { temp = (PyLongObject *)long_mul(z, z); if (temp == ((void *)0)) goto Error; if ((z) == ((void *)0)) ; else if ( --(z)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(z))))->tp_dealloc)((PyObject *)((PyObject *)(z)))); z = temp; temp = ((void *)0); if (c != ((void *)0)) { if (l_divmod(z, c, ((void *)0), &temp) < 0) goto Error; if ((z) == ((void *)0)) ; else if ( --(z)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(z))))->tp_dealloc)((PyObject *)((PyObject *)(z)))); z = temp; temp = ((void *)0); } }
                                if (index)
                                        { temp = (PyLongObject *)long_mul(z, table[index]); if (temp == ((void *)0)) goto Error; if ((z) == ((void *)0)) ; else if ( --(z)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(z))))->tp_dealloc)((PyObject *)((PyObject *)(z)))); z = temp; temp = ((void *)0); if (c != ((void *)0)) { if (l_divmod(z, c, ((void *)0), &temp) < 0) goto Error; if ((z) == ((void *)0)) ; else if ( --(z)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(z))))->tp_dealloc)((PyObject *)((PyObject *)(z)))); z = temp; temp = ((void *)0); } }
                        }
                }
        }

        if (negativeOutput && (z->ob_size != 0)) {
                temp = (PyLongObject *)long_sub(z, c);
                if (temp == ((void *)0))
                        goto Error;
                if ( --(z)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(z))))->tp_dealloc)((PyObject *)((PyObject *)(z))));
                z = temp;
                temp = ((void *)0);
        }
        goto Done;

 Error:
        if (z != ((void *)0)) {
                if ( --(z)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(z))))->tp_dealloc)((PyObject *)((PyObject *)(z))));
                z = ((void *)0);
        }

 Done:
        if ((a) == ((void *)0)) ; else if ( --(a)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(a))))->tp_dealloc)((PyObject *)((PyObject *)(a))));
        if ((b) == ((void *)0)) ; else if ( --(b)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(b))))->tp_dealloc)((PyObject *)((PyObject *)(b))));
        if ((c) == ((void *)0)) ; else if ( --(c)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(c))))->tp_dealloc)((PyObject *)((PyObject *)(c))));
        if ((temp) == ((void *)0)) ; else if ( --(temp)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(temp))))->tp_dealloc)((PyObject *)((PyObject *)(temp))));
        if (b->ob_size > 8) {
                for (i = 0; i < 32; ++i)
                        if ((table[i]) == ((void *)0)) ; else if ( --(table[i])->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(table[i]))))->tp_dealloc)((PyObject *)((PyObject *)(table[i]))));
        }
        return (PyObject *)z;
}

static PyObject *
long_invert(PyLongObject *v)
{

        PyLongObject *x;
        PyLongObject *w;
        w = (PyLongObject *)PyLong_FromLong(1L);
        if (w == ((void *)0))
                return ((void *)0);
        x = (PyLongObject *) long_add(v, w);
        if ( --(w)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(w))))->tp_dealloc)((PyObject *)((PyObject *)(w))));
        if (x == ((void *)0))
                return ((void *)0);
        x->ob_size = -(x->ob_size);
        return (PyObject *)x;
}

static PyObject *
long_pos(PyLongObject *v)
{
        if ((_PyExt_GetObjType((PyObject *)((v))) == &PyLong_Type)) {
                ( (v)->ob_refcnt++);
                return (PyObject *)v;
        }
        else
                return _PyLong_Copy(v);
}

static PyObject *
long_neg(PyLongObject *v)
{
        PyLongObject *z;
        if (v->ob_size == 0 && (_PyExt_GetObjType((PyObject *)((v))) == &PyLong_Type)) {

                ( (v)->ob_refcnt++);
                return (PyObject *) v;
        }
        z = (PyLongObject *)_PyLong_Copy(v);
        if (z != ((void *)0))
                z->ob_size = -(v->ob_size);
        return (PyObject *)z;
}

static PyObject *
long_abs(PyLongObject *v)
{
        if (v->ob_size < 0)
                return long_neg(v);
        else
                return long_pos(v);
}

static int
long_nonzero(PyLongObject *v)
{
        return ((v->ob_size) < 0 ? -(v->ob_size) : (v->ob_size)) != 0;
}

static PyObject *
long_rshift(PyLongObject *v, PyLongObject *w)
{
        PyLongObject *a, *b;
        PyLongObject *z = ((void *)0);
        long shiftby;
        int newsize, wordshift, loshift, hishift, i, j;
        digit lomask, himask;

        if (!convert_binop((PyObject *)v, (PyObject *)w, &a, &b)) { ( ((&_Py_NotImplementedStruct))->ob_refcnt++); return (&_Py_NotImplementedStruct); };

        if (a->ob_size < 0) {

                PyLongObject *a1, *a2;
                a1 = (PyLongObject *) long_invert(a);
                if (a1 == ((void *)0))
                        goto rshift_error;
                a2 = (PyLongObject *) long_rshift(a1, b);
                if ( --(a1)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(a1))))->tp_dealloc)((PyObject *)((PyObject *)(a1))));
                if (a2 == ((void *)0))
                        goto rshift_error;
                z = (PyLongObject *) long_invert(a2);
                if ( --(a2)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(a2))))->tp_dealloc)((PyObject *)((PyObject *)(a2))));
        }
        else {

                shiftby = PyLong_AsLong((PyObject *)b);
                if (shiftby == -1L && PyErr_Occurred())
                        goto rshift_error;
                if (shiftby < 0) {
                        PyErr_SetString(PyExc_ValueError,
                                        "negative shift count");
                        goto rshift_error;
                }
                wordshift = shiftby / 15;
                newsize = ((a->ob_size) < 0 ? -(a->ob_size) : (a->ob_size)) - wordshift;
                if (newsize <= 0) {
                        z = _PyLong_New(0);
                        if ( --(a)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(a))))->tp_dealloc)((PyObject *)((PyObject *)(a))));
                        if ( --(b)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(b))))->tp_dealloc)((PyObject *)((PyObject *)(b))));
                        return (PyObject *)z;
                }
                loshift = shiftby % 15;
                hishift = 15 - loshift;
                lomask = ((digit)1 << hishift) - 1;
                himask = ((int)(((digit)1 << 15) - 1)) ^ lomask;
                z = _PyLong_New(newsize);
                if (z == ((void *)0))
                        goto rshift_error;
                if (a->ob_size < 0)
                        z->ob_size = -(z->ob_size);
                for (i = 0, j = wordshift; i < newsize; i++, j++) {
                        z->ob_digit[i] = (a->ob_digit[j] >> loshift) & lomask;
                        if (i+1 < newsize)
                                z->ob_digit[i] |=
                                  (a->ob_digit[j+1] << hishift) & himask;
                }
                z = long_normalize(z);
        }
rshift_error:
        if ( --(a)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(a))))->tp_dealloc)((PyObject *)((PyObject *)(a))));
        if ( --(b)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(b))))->tp_dealloc)((PyObject *)((PyObject *)(b))));
        return (PyObject *) z;

}

static PyObject *
long_lshift(PyObject *v, PyObject *w)
{

        PyLongObject *a, *b;
        PyLongObject *z = ((void *)0);
        long shiftby;
        int oldsize, newsize, wordshift, remshift, i, j;
        twodigits accum;

        if (!convert_binop(v, w, &a, &b)) { ( ((&_Py_NotImplementedStruct))->ob_refcnt++); return (&_Py_NotImplementedStruct); };

        shiftby = PyLong_AsLong((PyObject *)b);
        if (shiftby == -1L && PyErr_Occurred())
                goto lshift_error;
        if (shiftby < 0) {
                PyErr_SetString(PyExc_ValueError, "negative shift count");
                goto lshift_error;
        }
        if ((long)(int)shiftby != shiftby) {
                PyErr_SetString(PyExc_ValueError,
                                "outrageous left shift count");
                goto lshift_error;
        }

        wordshift = (int)shiftby / 15;
        remshift = (int)shiftby - wordshift * 15;

        oldsize = ((a->ob_size) < 0 ? -(a->ob_size) : (a->ob_size));
        newsize = oldsize + wordshift;
        if (remshift)
                ++newsize;
        z = _PyLong_New(newsize);
        if (z == ((void *)0))
                goto lshift_error;
        if (a->ob_size < 0)
                z->ob_size = -(z->ob_size);
        for (i = 0; i < wordshift; i++)
                z->ob_digit[i] = 0;
        accum = 0;
        for (i = wordshift, j = 0; j < oldsize; i++, j++) {
                accum |= (twodigits)a->ob_digit[j] << remshift;
                z->ob_digit[i] = (digit)(accum & ((int)(((digit)1 << 15) - 1)));
                accum >>= 15;
        }
        if (remshift)
                z->ob_digit[newsize-1] = (digit)accum;
        else
                ((void)0);
        z = long_normalize(z);
lshift_error:
        if ( --(a)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(a))))->tp_dealloc)((PyObject *)((PyObject *)(a))));
        if ( --(b)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(b))))->tp_dealloc)((PyObject *)((PyObject *)(b))));
        return (PyObject *) z;
}




static PyObject *
long_bitwise(PyLongObject *a,
             int op,
             PyLongObject *b)
{
        digit maska, maskb;
        int negz;
        int size_a, size_b, size_z;
        PyLongObject *z;
        int i;
        digit diga, digb;
        PyObject *v;

        if (a->ob_size < 0) {
                a = (PyLongObject *) long_invert(a);
                maska = ((int)(((digit)1 << 15) - 1));
        }
        else {
                ( (a)->ob_refcnt++);
                maska = 0;
        }
        if (b->ob_size < 0) {
                b = (PyLongObject *) long_invert(b);
                maskb = ((int)(((digit)1 << 15) - 1));
        }
        else {
                ( (b)->ob_refcnt++);
                maskb = 0;
        }

        negz = 0;
        switch (op) {
        case '^':
                if (maska != maskb) {
                        maska ^= ((int)(((digit)1 << 15) - 1));
                        negz = -1;
                }
                break;
        case '&':
                if (maska && maskb) {
                        op = '|';
                        maska ^= ((int)(((digit)1 << 15) - 1));
                        maskb ^= ((int)(((digit)1 << 15) - 1));
                        negz = -1;
                }
                break;
        case '|':
                if (maska || maskb) {
                        op = '&';
                        maska ^= ((int)(((digit)1 << 15) - 1));
                        maskb ^= ((int)(((digit)1 << 15) - 1));
                        negz = -1;
                }
                break;
        }
        size_a = a->ob_size;
        size_b = b->ob_size;
        size_z = op == '&'
                ? (maska
                   ? size_b
                   : (maskb ? size_a : ((size_a) > (size_b) ? (size_b) : (size_a))))
                : ((size_a) < (size_b) ? (size_b) : (size_a));
        z = _PyLong_New(size_z);
        if (a == ((void *)0) || b == ((void *)0) || z == ((void *)0)) {
                if ((a) == ((void *)0)) ; else if ( --(a)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(a))))->tp_dealloc)((PyObject *)((PyObject *)(a))));
                if ((b) == ((void *)0)) ; else if ( --(b)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(b))))->tp_dealloc)((PyObject *)((PyObject *)(b))));
                if ((z) == ((void *)0)) ; else if ( --(z)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(z))))->tp_dealloc)((PyObject *)((PyObject *)(z))));
                return ((void *)0);
        }

        for (i = 0; i < size_z; ++i) {
                diga = (i < size_a ? a->ob_digit[i] : 0) ^ maska;
                digb = (i < size_b ? b->ob_digit[i] : 0) ^ maskb;
                switch (op) {
                case '&': z->ob_digit[i] = diga & digb; break;
                case '|': z->ob_digit[i] = diga | digb; break;
                case '^': z->ob_digit[i] = diga ^ digb; break;
                }
        }

        if ( --(a)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(a))))->tp_dealloc)((PyObject *)((PyObject *)(a))));
        if ( --(b)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(b))))->tp_dealloc)((PyObject *)((PyObject *)(b))));
        z = long_normalize(z);
        if (negz == 0)
                return (PyObject *) z;
        v = long_invert(z);
        if ( --(z)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(z))))->tp_dealloc)((PyObject *)((PyObject *)(z))));
        return v;
}

static PyObject *
long_and(PyObject *v, PyObject *w)
{
        PyLongObject *a, *b;
        PyObject *c;
        if (!convert_binop(v, w, &a, &b)) { ( ((&_Py_NotImplementedStruct))->ob_refcnt++); return (&_Py_NotImplementedStruct); };
        c = long_bitwise(a, '&', b);
        if ( --(a)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(a))))->tp_dealloc)((PyObject *)((PyObject *)(a))));
        if ( --(b)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(b))))->tp_dealloc)((PyObject *)((PyObject *)(b))));
        return c;
}

static PyObject *
long_xor(PyObject *v, PyObject *w)
{
        PyLongObject *a, *b;
        PyObject *c;
        if (!convert_binop(v, w, &a, &b)) { ( ((&_Py_NotImplementedStruct))->ob_refcnt++); return (&_Py_NotImplementedStruct); };
        c = long_bitwise(a, '^', b);
        if ( --(a)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(a))))->tp_dealloc)((PyObject *)((PyObject *)(a))));
        if ( --(b)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(b))))->tp_dealloc)((PyObject *)((PyObject *)(b))));
        return c;
}

static PyObject *
long_or(PyObject *v, PyObject *w)
{
        PyLongObject *a, *b;
        PyObject *c;
        if (!convert_binop(v, w, &a, &b)) { ( ((&_Py_NotImplementedStruct))->ob_refcnt++); return (&_Py_NotImplementedStruct); };
        c = long_bitwise(a, '|', b);
        if ( --(a)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(a))))->tp_dealloc)((PyObject *)((PyObject *)(a))));
        if ( --(b)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(b))))->tp_dealloc)((PyObject *)((PyObject *)(b))));
        return c;
}

static int
long_coerce(PyObject **pv, PyObject **pw)
{
        if ((_PyExt_GetObjType((PyObject *)((*pw))) == (&PyInt_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((*pw))), (&PyInt_Type)))) {
                *pw = PyLong_FromLong((((PyIntObject *)(*pw))->ob_ival));
                ( (*pv)->ob_refcnt++);
                return 0;
        }
        else if ((_PyExt_GetObjType((PyObject *)((*pw))) == (&PyLong_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((*pw))), (&PyLong_Type)))) {
                ( (*pv)->ob_refcnt++);
                ( (*pw)->ob_refcnt++);
                return 0;
        }
        return 1;
}

static PyObject *
long_long(PyObject *v)
{
        ( (v)->ob_refcnt++);
        return v;
}

static PyObject *
long_int(PyObject *v)
{
        long x;
        x = PyLong_AsLong(v);
        if (PyErr_Occurred()) {
                if (PyErr_ExceptionMatches(PyExc_OverflowError)) {
                                PyErr_Clear();
                                if ((_PyExt_GetObjType((PyObject *)((v))) == &PyLong_Type)) {
                                        ( (v)->ob_refcnt++);
                                        return v;
                                }
                                else
                                        return _PyLong_Copy((PyLongObject *)v);
                }
                else
                        return ((void *)0);
        }
        return PyInt_FromLong(x);
}

static PyObject *
long_float(PyObject *v)
{
        float result;
        result = PyLong_AsDouble(v);
        if (result == -1.0 && PyErr_Occurred())
                return ((void *)0);
        return PyFloat_FromDouble(result);
}

static PyObject *
long_oct(PyObject *v)
{
        return long_format(v, 8, 1);
}

static PyObject *
long_hex(PyObject *v)
{
        return long_format(v, 16, 1);
}

static PyObject *
long_subtype_new(PyTypeObject *type, PyObject *args, PyObject *kwds);

static PyObject *
long_new(PyTypeObject *type, PyObject *args, PyObject *kwds)
{
        PyObject *x = ((void *)0);
        int base = -909;
        static char * kwlist__data[] __attribute__((section(".discard.data"), used)) = {"x", "base", 0};
        extern char * kwlist[sizeof kwlist__data / sizeof kwlist__data[0]] __asm__("D_0037028C");

        if (type != &PyLong_Type)
                return long_subtype_new(type, args, kwds);
        if (!PyArg_ParseTupleAndKeywords(args, kwds, "|Oi:long", kwlist,
                                         &x, &base))
                return ((void *)0);
        if (x == ((void *)0))
                return PyLong_FromLong(0L);
        if (base == -909)
                return PyNumber_Long(x);
        else if ((_PyExt_GetObjType((PyObject *)((x))) == (&PyString_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((x))), (&PyString_Type))))
                return PyLong_FromString((((PyStringObject *)(x))->ob_sval), ((void *)0), base);

        else if ((_PyExt_GetObjType((PyObject *)((x))) == (&PyUnicode_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((x))), (&PyUnicode_Type))))
                return PyLong_FromUnicode((((PyUnicodeObject *)(x))->str),
                                          (((PyUnicodeObject *)(x))->length),
                                          base);

        else {
                PyErr_SetString(PyExc_TypeError,
                        "long() can't convert non-string with explicit base");
                return ((void *)0);
        }
}






static PyObject *
long_subtype_new(PyTypeObject *type, PyObject *args, PyObject *kwds)
{
        PyLongObject *tmp, *new;
        int i, n;

        ((void)0);
        tmp = (PyLongObject *)long_new(&PyLong_Type, args, kwds);
        if (tmp == ((void *)0))
                return ((void *)0);
        ((void)0);
        n = tmp->ob_size;
        if (n < 0)
                n = -n;
        new = (PyLongObject *)type->tp_alloc(type, n);
        if (new == ((void *)0)) {
                if ( --(tmp)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(tmp))))->tp_dealloc)((PyObject *)((PyObject *)(tmp))));
                return ((void *)0);
        }
        ((void)0);
        new->ob_size = tmp->ob_size;
        for (i = 0; i < n; i++)
                new->ob_digit[i] = tmp->ob_digit[i];
        if ( --(tmp)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(tmp))))->tp_dealloc)((PyObject *)((PyObject *)(tmp))));
        return (PyObject *)new;
}

static PyObject *
long_getnewargs(PyLongObject *v)
{
        return Py_BuildValue("(N)", _PyLong_Copy(v));
}

static PyMethodDef long_methods__data[] __attribute__((section(".discard.data"), used)) = {
        {"__getnewargs__", (PyCFunction)long_getnewargs, 0x0004},
        {((void *)0), ((void *)0)}
};
extern PyMethodDef long_methods[sizeof long_methods__data / sizeof long_methods__data[0]];

static char long_doc__data[] __attribute__((section(".discard.data"), used)) = "long(x[, base]) -> integer\n\nConvert a string or number to a long integer, if possible.  A floating\npoint argument will be truncated towards zero (this does not include a\nstring representation of a floating point number!)  When converting a\nstring, use the optional base.  It is an error to supply a base when\nconverting a non-string.";
extern char long_doc[sizeof long_doc__data / sizeof long_doc__data[0]];
static PyNumberMethods long_as_number__data __attribute__((section(".discard.data"), used)) = {
        (binaryfunc) long_add,
        (binaryfunc) long_sub,
        (binaryfunc) long_mul,
        (binaryfunc) long_classic_div,
        (binaryfunc) long_mod,
        (binaryfunc) long_divmod,
        (ternaryfunc) long_pow,
        (unaryfunc) long_neg,
        (unaryfunc) long_pos,
        (unaryfunc) long_abs,
        (inquiry) long_nonzero,
        (unaryfunc) long_invert,
        (binaryfunc) long_lshift,
        (binaryfunc) long_rshift,
        (binaryfunc) long_and,
        (binaryfunc) long_xor,
        (binaryfunc) long_or,
        (coercion) long_coerce,
        (unaryfunc) long_int,
        (unaryfunc) long_long,
        (unaryfunc) long_float,
        (unaryfunc) long_oct,
        (unaryfunc) long_hex,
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
        (binaryfunc)long_div,
        long_true_divide,
        0,
        0,
};
extern PyNumberMethods long_as_number;

static PyTypeObject PyLong_Type__data __attribute__((section(".discard.data"), used)) = {
        1, &PyType_Type,
        0,
        "long",
        sizeof(PyLongObject) - sizeof(digit),
        sizeof(digit),
        (destructor)long_dealloc,
        0,
        0,
        0,
        (cmpfunc)long_compare,
        (reprfunc)long_repr,
        &long_as_number,
        0,
        0,
        (hashfunc)long_hash,
        0,
        (reprfunc)long_str,
        PyObject_GenericGetAttr,
        0,
        0,
        ( (1L<<0) | (1L<<1) | (1L<<3) | (1L<<5) | (1L<<6) | (1L<<7) | (1L<<8) | 0 | 0) | (1L<<4) |
                (1L<<10),
        long_doc,
        0,
        0,
        0,
        0,
        0,
        0,
        long_methods,
        0,
        0,
        0,
        0,
        0,
        0,
        0,
        0,
        0,
        long_new,
        PyObject_Free,
};
extern PyTypeObject PyLong_Type;

static void hotpixel_keep_2(void) __attribute__((section(".discard.asm")));
static void hotpixel_keep_2(void) __attribute__((section(".discard.asm")));
static void hotpixel_keep_2(void)
{
    __asm__ volatile ("# %0 %1 %2 %3" : : "i"(long_format__asm), "i"(long_format__c), "i"(x_sub__asm), "i"(x_sub__c));
}
void Objects_longobject__keep(void) __attribute__((section(".discard.asm"), noinline));
void Objects_longobject__keep(void)
{
    __asm__ volatile ("# %0 %1 %2 %3 %4 %5 %6 %7 %8" : : "i"(long_from_binary_base__asm), "i"(long_from_binary_base__c), "i"(long_hash__asm), "i"(long_hash__c), "i"(x_add__asm), "i"(x_add__c), "i"(x_mul__asm), "i"(x_mul__c), "i"(hotpixel_keep_2));
}

/* names the asm (data blob, other units) uses for this unit's static functions and strings:
   from a discarded function output last, after the string labels (psp-as resolves no forward .set) */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl convert_binop\n"
            ".globl k_lopsided_mul\n"
            ".globl k_mul\n"
            ".globl l_divmod\n"
            ".globl long_abs\n"
            ".globl long_add\n"
            ".globl long_and\n"
            ".globl long_bitwise\n"
            ".globl long_classic_div\n"
            ".globl long_coerce\n"
            ".globl long_compare\n"
            ".globl long_dealloc\n"
            ".globl long_div\n"
            ".globl long_divmod\n"
            ".globl long_divrem\n"
            ".globl long_float\n"
            ".globl long_getnewargs\n"
            ".globl long_hex\n"
            ".globl long_int\n"
            ".globl long_invert\n"
            ".globl long_long\n"
            ".globl long_lshift\n"
            ".globl long_mod\n"
            ".globl long_mul\n"
            ".globl long_neg\n"
            ".globl long_new\n"
            ".globl long_nonzero\n"
            ".globl long_oct\n"
            ".globl long_or\n"
            ".globl long_pos\n"
            ".globl long_pow\n"
            ".globl long_repr\n"
            ".globl long_rshift\n"
            ".globl long_str\n"
            ".globl long_sub\n"
            ".globl long_subtype_new\n"
            ".globl long_true_divide\n"
            ".globl long_xor\n"
            ".globl x_divrem\n"
            ".globl D_002EE4A0\nD_002EE4A0 = $LC1\n"
            ".globl D_002EE4C8\nD_002EE4C8 = $LC6\n"
            ".globl D_002EE4F0\nD_002EE4F0 = $LC5\n"
            ".globl D_002EE508\nD_002EE508 = $LC8\n"
            ".globl D_002EE528\nD_002EE528 = $LC7\n"
            ".globl D_002EE558\nD_002EE558 = $LC10\n"
            ".globl D_002EE570\nD_002EE570 = $LC9\n"
            ".globl D_002EE598\nD_002EE598 = $LC17\n"
            ".globl D_002EE5B0\nD_002EE5B0 = $LC18\n"
            ".globl D_002EE5CC\nD_002EE5CC = $LC20\n"
            ".globl D_002EE5F0\nD_002EE5F0 = $LC21\n"
            ".globl D_002EE614\nD_002EE614 = $LC27\n"
            ".globl D_002EE62C\nD_002EE62C = $LC29\n"
            ".globl D_002EE630\nD_002EE630 = $LC30\n"
            ".globl D_002EE638\nD_002EE638 = $LC31\n"
            ".globl D_002EE644\nD_002EE644 = $LC32\n"
            ".globl D_002EE678\nD_002EE678 = $LC33\n"
            ".globl D_002EE688\nD_002EE688 = $LC34\n"
            ".globl D_002EE690\nD_002EE690 = $LC35\n"
            ".globl D_002EE6C8\nD_002EE6C8 = $LC38\n"
            ".globl D_002EE6F0\nD_002EE6F0 = $LC19\n"
            ".globl D_002EE714\nD_002EE714 = $LC45\n"
            ".globl D_002EE72C\nD_002EE72C = $LC24\n"
            ".globl D_002EE74C\nD_002EE74C = $LC22\n"
            ".globl D_002EE76C\nD_002EE76C = $LC26\n"
            ".globl D_002EE78C\nD_002EE78C = $LC25\n"
            ".globl D_002EE7D0\nD_002EE7D0 = $LC48\n"
            ".globl D_002EE7D8\nD_002EE7D8 = $LC48 + 8\n"
            ".globl D_002EE7DC\nD_002EE7DC = $LC48 + 12\n"
            ".globl D_002EE7E0\nD_002EE7E0 = $LC48 + 16\n"
            ".globl D_002EE7E4\nD_002EE7E4 = $LC48 + 20\n"
            ".globl D_002EE7E8\nD_002EE7E8 = $LC48 + 24\n"
            ".globl D_002EE7EC\nD_002EE7EC = $LC48 + 28\n"
            ".globl D_002EE7F0\nD_002EE7F0 = $LC48 + 32\n"
            ".globl D_002EE7F4\nD_002EE7F4 = $LC48 + 36\n"
            ".globl D_002EE7F8\nD_002EE7F8 = $LC48 + 40\n"
            ".globl D_002EE7FC\nD_002EE7FC = $LC48 + 44\n"
            ".globl D_002EE800\nD_002EE800 = $LC48 + 48\n"
            ".globl D_002EE804\nD_002EE804 = $LC48 + 52\n");
}
