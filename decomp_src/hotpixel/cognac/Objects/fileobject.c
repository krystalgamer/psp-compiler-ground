/* Objects/fileobject.c: Python 2.4.1's Objects/fileobject.c, preprocessed (tmp/hotpixel/ppy.sh: psp newlib headers, the module's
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
void
PyFile_SetBufSize__c(PyObject *f, int bufsize) __attribute__((section(".discard.text")));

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
FILE *
PyFile_AsFile(PyObject *f)
{
        if (f == ((void *)0) || !(_PyExt_GetObjType((PyObject *)((f))) == (&PyFile_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((f))), (&PyFile_Type))))
                return ((void *)0);
        else
                return ((PyFileObject *)f)->f_fp;
}

PyObject *
PyFile_Name(PyObject *f)
{
        if (f == ((void *)0) || !(_PyExt_GetObjType((PyObject *)((f))) == (&PyFile_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((f))), (&PyFile_Type))))
                return ((void *)0);
        else
                return ((PyFileObject *)f)->f_name;
}





static PyFileObject*
dircheck(PyFileObject* f)
{

        struct stat buf;
        if (f->f_fp == ((void *)0))
                return f;
        if (fstat(fileno(f->f_fp), &buf) == 0 &&
            (((buf.st_mode)&0170000) == 0040000)) {

                char *msg = strerror(21);



                PyObject *exc = PyObject_CallFunction(PyExc_IOError, "(is)",
                                                      21, msg);
                PyErr_SetObject(PyExc_IOError, exc);
                if ((exc) == ((void *)0)) ; else if ( --(exc)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(exc))))->tp_dealloc)((PyObject *)((PyObject *)(exc))));
                return ((void *)0);
        }

        return f;
}


static PyObject *
fill_file_fields(PyFileObject *f, FILE *fp, PyObject *name, char *mode,
                 int (*close)(FILE *))
{
        ((void)0);
        ((void)0);
        ((void)0);

        if ( --(f->f_name)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(f->f_name))))->tp_dealloc)((PyObject *)((PyObject *)(f->f_name))));
        if ( --(f->f_mode)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(f->f_mode))))->tp_dealloc)((PyObject *)((PyObject *)(f->f_mode))));
        if ( --(f->f_encoding)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(f->f_encoding))))->tp_dealloc)((PyObject *)((PyObject *)(f->f_encoding))));

        ( (name)->ob_refcnt++);
        f->f_name = name;

        f->f_mode = PyString_FromString(mode);

        f->f_close = close;
        f->f_softspace = 0;
        f->f_binary = strchr(mode,'b') != ((void *)0);
        f->f_buf = ((void *)0);
        f->f_univ_newline = (strchr(mode, 'U') != ((void *)0));
        f->f_newlinetypes = 0;
        f->f_skipnextlf = 0;
        ( ((&_Py_NoneStruct))->ob_refcnt++);
        f->f_encoding = (&_Py_NoneStruct);

        if (f->f_name == ((void *)0) || f->f_mode == ((void *)0))
                return ((void *)0);
        f->f_fp = fp;
        f = dircheck(f);
        return (PyObject *) f;
}

static PyObject *
open_the_file(PyFileObject *f, char *name, char *mode)
{
        ((void)0);
        ((void)0);




        ((void)0);

        ((void)0);
        ((void)0);




        if (PyEval_GetRestricted()) {
                PyErr_SetString(PyExc_IOError,
                "file() constructor not accessible in restricted mode");
                return ((void *)0);
        }
        (*__errno()) = 0;

        if (strcmp(mode, "U") == 0 || strcmp(mode, "rU") == 0)
                mode = "rb";
        if (((void *)0) == f->f_fp && ((void *)0) != name) {
                {
                f->f_fp = fopen(name, mode);
                }
        }

        if (f->f_fp == ((void *)0)) {
                if ((*__errno()) == 22)
                        PyErr_Format(PyExc_IOError, "invalid mode: %s",
                                     mode);
                else
                        PyErr_SetFromErrnoWithFilenameObject(PyExc_IOError, f->f_name);
                f = ((void *)0);
        }
        if (f != ((void *)0))
                f = dircheck(f);
        return (PyObject *)f;
}

PyObject *
PyFile_FromFile(FILE *fp, char *name, char *mode, int (*close)(FILE *))
{
        PyFileObject *f = (PyFileObject *)PyFile_Type.tp_new(&PyFile_Type,
                                                             ((void *)0), ((void *)0));
        if (f != ((void *)0)) {
                PyObject *o_name = PyString_FromString(name);
                if (fill_file_fields(f, fp, o_name, mode, close) == ((void *)0)) {
                        if ( --(f)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(f))))->tp_dealloc)((PyObject *)((PyObject *)(f))));
                        f = ((void *)0);
                }
                if ( --(o_name)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(o_name))))->tp_dealloc)((PyObject *)((PyObject *)(o_name))));
        }
        return (PyObject *) f;
}

PyObject *
PyFile_FromString(char *name, char *mode)
{
        extern int fclose(FILE *);
        PyFileObject *f;

        f = (PyFileObject *)PyFile_FromFile((FILE *)((void *)0), name, mode, fclose);
        if (f != ((void *)0)) {
                if (open_the_file(f, name, mode) == ((void *)0)) {
                        if ( --(f)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(f))))->tp_dealloc)((PyObject *)((PyObject *)(f))));
                        f = ((void *)0);
                }
        }
        return (PyObject *)f;
}

void
PyFile_SetBufSize__c(PyObject *f, int bufsize)
{
        PyFileObject *file = (PyFileObject *)f;
        if (bufsize >= 0) {
                int type;
                switch (bufsize) {
                case 0:
                        type = 2;
                        break;






                default:
                        type = 0;

                        bufsize = 1024;

                        break;
                }
                fflush(file->f_fp);
                if (type == 2) {
                        PyMem_Free(file->f_setbuf);
                        file->f_setbuf = ((void *)0);
                } else {
                        file->f_setbuf = PyMem_Realloc(file->f_setbuf, bufsize);
                }



                setbuf(file->f_fp, file->f_setbuf);

        }
}
INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Objects/fileobject", PyFile_SetBufSize);






int
PyFile_SetEncoding(PyObject *f, const char *enc)
{
        PyFileObject *file = (PyFileObject*)f;
        PyObject *str = PyString_FromString(enc);
        if (!str)
                return 0;
        if ( --(file->f_encoding)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(file->f_encoding))))->tp_dealloc)((PyObject *)((PyObject *)(file->f_encoding))));
        file->f_encoding = str;
        return 1;
}

static PyObject *
err_closed(void)
{
        PyErr_SetString(PyExc_ValueError, "I/O operation on closed file");
        return ((void *)0);
}

static void drop_readahead(PyFileObject *);



static void
file_dealloc(PyFileObject *f)
{
        int sts = 0;
        if (f->weakreflist != ((void *)0))
                PyObject_ClearWeakRefs((PyObject *) f);
        if (f->f_fp != ((void *)0) && f->f_close != ((void *)0)) {
                {
                sts = (*f->f_close)(f->f_fp);
                }
                if (sts == (-1))

                        PySys_WriteStderr("close failed: [Errno %d] %s\n", (*__errno()), strerror((*__errno())));



        }
        PyMem_Free(f->f_setbuf);
        if ((f->f_name) == ((void *)0)) ; else if ( --(f->f_name)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(f->f_name))))->tp_dealloc)((PyObject *)((PyObject *)(f->f_name))));
        if ((f->f_mode) == ((void *)0)) ; else if ( --(f->f_mode)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(f->f_mode))))->tp_dealloc)((PyObject *)((PyObject *)(f->f_mode))));
        if ((f->f_encoding) == ((void *)0)) ; else if ( --(f->f_encoding)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(f->f_encoding))))->tp_dealloc)((PyObject *)((PyObject *)(f->f_encoding))));
        drop_readahead(f);
        _PyExt_GetObjType((PyObject *)(f))->tp_free((PyObject *)f);
}

static PyObject *
file_repr(PyFileObject *f)
{
        if ((_PyExt_GetObjType((PyObject *)((f->f_name))) == (&PyUnicode_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((f->f_name))), (&PyUnicode_Type)))) {

                PyObject *ret = ((void *)0);
                PyObject *name;
                name = PyUnicodeUCS2_AsUnicodeEscapeString(f->f_name);
                ret = PyString_FromFormat("<%s file u'%s', mode '%s' at %p>",
                                   f->f_fp == ((void *)0) ? "closed" : "open",
                                   PyString_AsString(name),
                                   PyString_AsString(f->f_mode),
                                   f);
                if ((name) == ((void *)0)) ; else if ( --(name)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(name))))->tp_dealloc)((PyObject *)((PyObject *)(name))));
                return ret;

        } else {
                return PyString_FromFormat("<%s file '%s', mode '%s' at %p>",
                                   f->f_fp == ((void *)0) ? "closed" : "open",
                                   PyString_AsString(f->f_name),
                                   PyString_AsString(f->f_mode),
                                   f);
        }
}

static PyObject *
file_close(PyFileObject *f)
{
        int sts = 0;
        if (f->f_fp != ((void *)0)) {
                if (f->f_close != ((void *)0)) {
                        {
                        (*__errno()) = 0;
                        sts = (*f->f_close)(f->f_fp);
                        }
                }
                f->f_fp = ((void *)0);
        }
        PyMem_Free(f->f_setbuf);
        f->f_setbuf = ((void *)0);
        if (sts == (-1))
                return PyErr_SetFromErrno(PyExc_IOError);
        if (sts != 0)
                return PyInt_FromLong((long)sts);
        ( ((&_Py_NoneStruct))->ob_refcnt++);
        return (&_Py_NoneStruct);
}




typedef off_t Py_off_t;
static int
_portable_fseek(FILE *fp, Py_off_t offset, int whence)
{

        return fseek(fp, offset, whence);
}





static Py_off_t
_portable_ftell(FILE* fp)
{

        return ftell(fp);
}


static PyObject *
file_seek(PyFileObject *f, PyObject *args)
{
        int whence;
        int ret;
        Py_off_t offset;
        PyObject *offobj;

        if (f->f_fp == ((void *)0))
                return err_closed();
        drop_readahead(f);
        whence = 0;
        if (!PyArg_ParseTuple(args, "O|i:seek", &offobj, &whence))
                return ((void *)0);

        offset = PyInt_AsLong(offobj);




        if (PyErr_Occurred())
                return ((void *)0);

        {
        (*__errno()) = 0;
        ret = _portable_fseek(f->f_fp, offset, whence);
        }

        if (ret != 0) {
                PyErr_SetFromErrno(PyExc_IOError);
                ((void)((f->f_fp)->_flags &= ~(0x0040|0x0020)));
                return ((void *)0);
        }
        f->f_skipnextlf = 0;
        ( ((&_Py_NoneStruct))->ob_refcnt++);
        return (&_Py_NoneStruct);
}
static PyObject *
file_tell(PyFileObject *f)
{
        Py_off_t pos;

        if (f->f_fp == ((void *)0))
                return err_closed();
        {
        (*__errno()) = 0;
        pos = _portable_ftell(f->f_fp);
        }
        if (pos == -1) {
                PyErr_SetFromErrno(PyExc_IOError);
                ((void)((f->f_fp)->_flags &= ~(0x0040|0x0020)));
                return ((void *)0);
        }
        if (f->f_skipnextlf) {
                int c;
                c = (--(f->f_fp)->_r < 0 ? __srget(f->f_fp) : (int)(*(f->f_fp)->_p++));
                if (c == '\n') {
                        pos++;
                        f->f_skipnextlf = 0;
                } else if (c != (-1)) ungetc(c, f->f_fp);
        }

        return PyInt_FromLong(pos);



}

static PyObject *
file_fileno(PyFileObject *f)
{
        if (f->f_fp == ((void *)0))
                return err_closed();
        return PyInt_FromLong((long) fileno(f->f_fp));
}

static PyObject *
file_flush(PyFileObject *f)
{
        int res;

        if (f->f_fp == ((void *)0))
                return err_closed();
        {
        (*__errno()) = 0;
        res = fflush(f->f_fp);
        }
        if (res != 0) {
                PyErr_SetFromErrno(PyExc_IOError);
                ((void)((f->f_fp)->_flags &= ~(0x0040|0x0020)));
                return ((void *)0);
        }
        ( ((&_Py_NoneStruct))->ob_refcnt++);
        return (&_Py_NoneStruct);
}

static PyObject *
file_isatty(PyFileObject *f)
{
        long res;
        if (f->f_fp == ((void *)0))
                return err_closed();
        {
        res = zslide_isatty((int)fileno(f->f_fp));
        }
        return PyBool_FromLong(res);
}
static size_t
new_buffersize(PyFileObject *f, size_t currentsize)
{

        off_t pos, end;
        struct stat st;
        if (fstat(fileno(f->f_fp), &st) == 0) {
                end = st.st_size;
                pos = lseek(fileno(f->f_fp), 0L, 1);
                if (pos >= 0) {
                        pos = ftell(f->f_fp);
                }
                if (pos < 0)
                        ((void)((f->f_fp)->_flags &= ~(0x0040|0x0020)));
                if (end > pos && pos >= 0)
                        return currentsize + end - pos + 1;

        }

        if (currentsize > 8192) {


                if (currentsize <= (512 * 1024))
                        return currentsize + currentsize;
                else
                        return currentsize + (512 * 1024);
        }
        return currentsize + 8192;
}
static PyObject *
file_read(PyFileObject *f, PyObject *args)
{
        long bytesrequested = -1;
        size_t bytesread, buffersize, chunksize;
        PyObject *v;

        if (f->f_fp == ((void *)0))
                return err_closed();
        if (!PyArg_ParseTuple(args, "|l:read", &bytesrequested))
                return ((void *)0);
        if (bytesrequested < 0)
                buffersize = new_buffersize(f, (size_t)0);
        else
                buffersize = bytesrequested;
        if (buffersize > 2147483647) {
                PyErr_SetString(PyExc_OverflowError,
        "requested number of bytes is more than a Python string can hold");
                return ((void *)0);
        }
        v = PyString_FromStringAndSize((char *)((void *)0), buffersize);
        if (v == ((void *)0))
                return ((void *)0);
        bytesread = 0;
        for (;;) {
                {
                (*__errno()) = 0;
                chunksize = Py_UniversalNewlineFread((((PyStringObject *)((PyStringObject *)v))->ob_sval) + bytesread,
                          buffersize - bytesread, f->f_fp, (PyObject *)f);
                }
                if (chunksize == 0) {
                        if (!(((f->f_fp)->_flags & 0x0040) != 0))
                                break;
                        ((void)((f->f_fp)->_flags &= ~(0x0040|0x0020)));




                        if (bytesread > 0 && (((*__errno())) == 11))
                                break;
                        PyErr_SetFromErrno(PyExc_IOError);
                        if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
                        return ((void *)0);
                }
                bytesread += chunksize;
                if (bytesread < buffersize) {
                        ((void)((f->f_fp)->_flags &= ~(0x0040|0x0020)));
                        break;
                }
                if (bytesrequested < 0) {
                        buffersize = new_buffersize(f, buffersize);
                        if (_PyString_Resize(&v, buffersize) < 0)
                                return ((void *)0);
                } else {

                        break;
                }
        }
        if (bytesread != buffersize)
                _PyString_Resize(&v, bytesread);
        return v;
}

static PyObject *
file_readinto(PyFileObject *f, PyObject *args)
{
        char *ptr;
        int ntodo;
        size_t ndone, nnow;

        if (f->f_fp == ((void *)0))
                return err_closed();
        if (!PyArg_ParseTuple(args, "w#", &ptr, &ntodo))
                return ((void *)0);
        ndone = 0;
        while (ntodo > 0) {
                {
                (*__errno()) = 0;
                nnow = Py_UniversalNewlineFread(ptr+ndone, ntodo, f->f_fp,
                                                (PyObject *)f);
                }
                if (nnow == 0) {
                        if (!(((f->f_fp)->_flags & 0x0040) != 0))
                                break;
                        PyErr_SetFromErrno(PyExc_IOError);
                        ((void)((f->f_fp)->_flags &= ~(0x0040|0x0020)));
                        return ((void *)0);
                }
                ndone += nnow;
                ntodo -= nnow;
        }
        return PyInt_FromLong((long)ndone);
}
static PyObject*
getline_via_fgets(FILE *fp)
{
        char* p;
        char buf[300];
        PyObject* v;
        char* pvfree;
        char* pvend;
        size_t nfree;
        size_t total_v_size;
        size_t increment;




        total_v_size = 100;
        pvfree = buf;
        for (;;) {
                {
                pvend = buf + total_v_size;
                nfree = pvend - pvfree;
                memset(pvfree, '\n', nfree);
                p = fgets(pvfree, nfree, fp);
                }

                if (p == ((void *)0)) {
                        ((void)((fp)->_flags &= ~(0x0040|0x0020)));
                        if (PyErr_CheckSignals())
                                return ((void *)0);
                        v = PyString_FromStringAndSize(buf, pvfree - buf);
                        return v;
                }

                p = memchr(pvfree, '\n', nfree);
                if (p != ((void *)0)) {







                        if (p+1 < pvend && *(p+1) == '\0') {




                                ++p;
                        }
                        else {





                                ((void)0);
                                --p;
                        }
                        v = PyString_FromStringAndSize(buf, p - buf);
                        return v;
                }





                ((void)0);
                if (pvfree == buf) {
                        pvfree = pvend - 1;
                        total_v_size = 300;
                }
                else
                        break;
        }




        total_v_size = 300 << 1;
        v = PyString_FromStringAndSize((char*)((void *)0), (int)total_v_size);
        if (v == ((void *)0))
                return v;

        memcpy((((PyStringObject *)((PyStringObject *)v))->ob_sval), buf, 300 -1);
        pvfree = (((PyStringObject *)((PyStringObject *)v))->ob_sval) + 300 - 1;






        for (;;) {
                {
                pvend = (((PyStringObject *)((PyStringObject *)v))->ob_sval) + total_v_size;
                nfree = pvend - pvfree;
                memset(pvfree, '\n', nfree);
                p = fgets(pvfree, nfree, fp);
                }

                if (p == ((void *)0)) {
                        ((void)((fp)->_flags &= ~(0x0040|0x0020)));
                        if (PyErr_CheckSignals()) {
                                if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
                                return ((void *)0);
                        }
                        p = pvfree;
                        break;
                }
                p = memchr(pvfree, '\n', nfree);
                if (p != ((void *)0)) {
                        if (p+1 < pvend && *(p+1) == '\0') {

                                ++p;
                                break;
                        }

                        ((void)0);
                        --p;
                        break;
                }

                ((void)0);
                increment = total_v_size >> 2;
                total_v_size += increment;
                if (total_v_size > 2147483647) {
                        PyErr_SetString(PyExc_OverflowError,
                            "line is longer than a Python string can hold");
                        if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
                        return ((void *)0);
                }
                if (_PyString_Resize(&v, (int)total_v_size) < 0)
                        return ((void *)0);

                pvfree = (((PyStringObject *)((PyStringObject *)v))->ob_sval) + (total_v_size - increment - 1);
        }
        if ((((PyStringObject *)((PyStringObject *)v))->ob_sval) + total_v_size != p)
                _PyString_Resize(&v, p - (((PyStringObject *)((PyStringObject *)v))->ob_sval));
        return v;


}
static PyObject *
get_line(PyFileObject *f, int n);
static PyObject *
get_line__c(PyFileObject *f, int n) __attribute__((section(".discard.text")));
static void get_line__asm(void) __attribute__((section(".discard.asm")));

static PyObject *
get_line__c(PyFileObject *f, int n)
{
        FILE *fp = f->f_fp;
        int c;
        char *buf, *end;
        size_t total_v_size;
        size_t used_v_size;
        size_t increment;
        PyObject *v;
        int newlinetypes = f->f_newlinetypes;
        int skipnextlf = f->f_skipnextlf;
        int univ_newline = f->f_univ_newline;


        if (n <= 0 && !univ_newline )
                return getline_via_fgets(fp);

        total_v_size = n > 0 ? n : 100;
        v = PyString_FromStringAndSize((char *)((void *)0), total_v_size);
        if (v == ((void *)0))
                return ((void *)0);
        buf = (((PyStringObject *)((PyStringObject *)v))->ob_sval);
        end = buf + total_v_size;

        for (;;) {
                {
                ;
                if (univ_newline) {
                        c = 'x';
                        while ( buf != end && (c = (--(fp)->_r < 0 ? __srget(fp) : (int)(*(fp)->_p++))) != (-1) ) {
                                if (skipnextlf ) {
                                        skipnextlf = 0;
                                        if (c == '\n') {




                                                newlinetypes |= 4;
                                                c = (--(fp)->_r < 0 ? __srget(fp) : (int)(*(fp)->_p++));
                                                if (c == (-1)) break;
                                        } else {
                                                newlinetypes |= 1;
                                        }
                                }
                                if (c == '\r') {
                                        skipnextlf = 1;
                                        c = '\n';
                                } else if ( c == '\n')
                                        newlinetypes |= 2;
                                *buf++ = c;
                                if (c == '\n') break;
                        }
                        if ( c == (-1) && skipnextlf )
                                newlinetypes |= 1;
                } else
                while ((c = (--(fp)->_r < 0 ? __srget(fp) : (int)(*(fp)->_p++))) != (-1) &&
                       (*buf++ = c) != '\n' &&
                        buf != end)
                        ;
                ;
                }
                f->f_newlinetypes = newlinetypes;
                f->f_skipnextlf = skipnextlf;
                if (c == '\n')
                        break;
                if (c == (-1)) {
                        if ((((fp)->_flags & 0x0040) != 0)) {
                                PyErr_SetFromErrno(PyExc_IOError);
                                ((void)((fp)->_flags &= ~(0x0040|0x0020)));
                                if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
                                return ((void *)0);
                        }
                        ((void)((fp)->_flags &= ~(0x0040|0x0020)));
                        if (PyErr_CheckSignals()) {
                                if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
                                return ((void *)0);
                        }
                        break;
                }

                if (n > 0)
                        break;
                used_v_size = total_v_size;
                increment = total_v_size >> 2;
                total_v_size += increment;
                if (total_v_size > 2147483647) {
                        PyErr_SetString(PyExc_OverflowError,
                            "line is longer than a Python string can hold");
                        if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
                        return ((void *)0);
                }
                if (_PyString_Resize(&v, total_v_size) < 0)
                        return ((void *)0);
                buf = (((PyStringObject *)((PyStringObject *)v))->ob_sval) + used_v_size;
                end = (((PyStringObject *)((PyStringObject *)v))->ob_sval) + total_v_size;
        }

        used_v_size = buf - (((PyStringObject *)((PyStringObject *)v))->ob_sval);
        if (used_v_size != total_v_size)
                _PyString_Resize(&v, used_v_size);
        return v;
}
static void get_line__asm(void)
{
    __asm__ volatile ("# %0" : : "i"(getline_via_fgets));
    DEFER_INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Objects/fileobject", get_line);
}




PyObject *
PyFile_GetLine(PyObject *f, int n)
{
        PyObject *result;

        if (f == ((void *)0)) {
                _PyErr_BadInternalCall("Objects/fileobject.c", 1158);
                return ((void *)0);
        }

        if ((_PyExt_GetObjType((PyObject *)((f))) == (&PyFile_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((f))), (&PyFile_Type)))) {
                if (((PyFileObject*)f)->f_fp == ((void *)0))
                        return err_closed();
                result = get_line((PyFileObject *)f, n);
        }
        else {
                PyObject *reader;
                PyObject *args;

                reader = PyObject_GetAttrString(f, "readline");
                if (reader == ((void *)0))
                        return ((void *)0);
                if (n <= 0)
                        args = PyTuple_New(0);
                else
                        args = Py_BuildValue("(i)", n);
                if (args == ((void *)0)) {
                        if ( --(reader)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(reader))))->tp_dealloc)((PyObject *)((PyObject *)(reader))));
                        return ((void *)0);
                }
                result = PyEval_CallObjectWithKeywords(reader, args, (PyObject *)((void *)0));
                if ( --(reader)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(reader))))->tp_dealloc)((PyObject *)((PyObject *)(reader))));
                if ( --(args)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(args))))->tp_dealloc)((PyObject *)((PyObject *)(args))));
                if (result != ((void *)0) && !(_PyExt_GetObjType((PyObject *)((result))) == (&PyString_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((result))), (&PyString_Type))) &&
                    !(_PyExt_GetObjType((PyObject *)((result))) == (&PyUnicode_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((result))), (&PyUnicode_Type)))) {
                        if ( --(result)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(result))))->tp_dealloc)((PyObject *)((PyObject *)(result))));
                        result = ((void *)0);
                        PyErr_SetString(PyExc_TypeError,
                                   "object.readline() returned non-string");
                }
        }

        if (n < 0 && result != ((void *)0) && (_PyExt_GetObjType((PyObject *)((result))) == (&PyString_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((result))), (&PyString_Type)))) {
                char *s = (((PyStringObject *)(result))->ob_sval);
                int len = (((PyStringObject *)(result))->ob_size);
                if (len == 0) {
                        if ( --(result)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(result))))->tp_dealloc)((PyObject *)((PyObject *)(result))));
                        result = ((void *)0);
                        PyErr_SetString(PyExc_EOFError,
                                        "EOF when reading a line");
                }
                else if (s[len-1] == '\n') {
                        if (result->ob_refcnt == 1)
                                _PyString_Resize(&result, len-1);
                        else {
                                PyObject *v;
                                v = PyString_FromStringAndSize(s, len-1);
                                if ( --(result)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(result))))->tp_dealloc)((PyObject *)((PyObject *)(result))));
                                result = v;
                        }
                }
        }

        if (n < 0 && result != ((void *)0) && (_PyExt_GetObjType((PyObject *)((result))) == (&PyUnicode_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((result))), (&PyUnicode_Type)))) {
                Py_UNICODE *s = (((PyUnicodeObject *)(result))->str);
                int len = (((PyUnicodeObject *)(result))->length);
                if (len == 0) {
                        if ( --(result)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(result))))->tp_dealloc)((PyObject *)((PyObject *)(result))));
                        result = ((void *)0);
                        PyErr_SetString(PyExc_EOFError,
                                        "EOF when reading a line");
                }
                else if (s[len-1] == '\n') {
                        if (result->ob_refcnt == 1)
                                PyUnicodeUCS2_Resize(&result, len-1);
                        else {
                                PyObject *v;
                                v = PyUnicodeUCS2_FromUnicode(s, len-1);
                                if ( --(result)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(result))))->tp_dealloc)((PyObject *)((PyObject *)(result))));
                                result = v;
                        }
                }
        }

        return result;
}



static PyObject *
file_readline(PyFileObject *f, PyObject *args)
{
        int n = -1;

        if (f->f_fp == ((void *)0))
                return err_closed();
        if (!PyArg_ParseTuple(args, "|i:readline", &n))
                return ((void *)0);
        if (n == 0)
                return PyString_FromString("");
        if (n < 0)
                n = 0;
        return get_line(f, n);
}
static PyObject *
file_readlines(PyFileObject *f, PyObject *args);
static PyObject *
file_readlines__c(PyFileObject *f, PyObject *args) __attribute__((section(".discard.text")));
static void file_readlines__asm(void) __attribute__((section(".discard.asm")));


static PyObject *
file_readlines__c(PyFileObject *f, PyObject *args)
{
        long sizehint = 0;
        PyObject *list;
        PyObject *line;
        char small_buffer[8192];
        char *buffer = small_buffer;
        size_t buffersize = 8192;
        PyObject *big_buffer = ((void *)0);
        size_t nfilled = 0;
        size_t nread;
        size_t totalread = 0;
        char *p, *q, *end;
        int err;
        int shortread = 0;

        if (f->f_fp == ((void *)0))
                return err_closed();
        if (!PyArg_ParseTuple(args, "|l:readlines", &sizehint))
                return ((void *)0);
        if ((list = PyList_New(0)) == ((void *)0))
                return ((void *)0);
        for (;;) {
                if (shortread)
                        nread = 0;
                else {
                        {
                        (*__errno()) = 0;
                        nread = Py_UniversalNewlineFread(buffer+nfilled,
                                buffersize-nfilled, f->f_fp, (PyObject *)f);
                        }
                        shortread = (nread < buffersize-nfilled);
                }
                if (nread == 0) {
                        sizehint = 0;
                        if (!(((f->f_fp)->_flags & 0x0040) != 0))
                                break;
                        PyErr_SetFromErrno(PyExc_IOError);
                        ((void)((f->f_fp)->_flags &= ~(0x0040|0x0020)));
                  error:
                        if ( --(list)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(list))))->tp_dealloc)((PyObject *)((PyObject *)(list))));
                        list = ((void *)0);
                        goto cleanup;
                }
                totalread += nread;
                p = memchr(buffer+nfilled, '\n', nread);
                if (p == ((void *)0)) {

                        nfilled += nread;
                        buffersize *= 2;
                        if (buffersize > 2147483647) {
                                PyErr_SetString(PyExc_OverflowError,
                            "line is longer than a Python string can hold");
                                goto error;
                        }
                        if (big_buffer == ((void *)0)) {

                                big_buffer = PyString_FromStringAndSize(
                                        ((void *)0), buffersize);
                                if (big_buffer == ((void *)0))
                                        goto error;
                                buffer = (((PyStringObject *)(big_buffer))->ob_sval);
                                memcpy(buffer, small_buffer, nfilled);
                        }
                        else {

                                if ( _PyString_Resize(&big_buffer, buffersize) < 0 )
                                        goto error;
                                buffer = (((PyStringObject *)(big_buffer))->ob_sval);
                        }
                        continue;
                }
                end = buffer+nfilled+nread;
                q = buffer;
                do {

                        p++;
                        line = PyString_FromStringAndSize(q, p-q);
                        if (line == ((void *)0))
                                goto error;
                        err = PyList_Append(list, line);
                        if ( --(line)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(line))))->tp_dealloc)((PyObject *)((PyObject *)(line))));
                        if (err != 0)
                                goto error;
                        q = p;
                        p = memchr(q, '\n', end-q);
                } while (p != ((void *)0));

                nfilled = end-q;
                memmove(buffer, q, nfilled);
                if (sizehint > 0)
                        if (totalread >= (size_t)sizehint)
                                break;
        }
        if (nfilled != 0) {

                line = PyString_FromStringAndSize(buffer, nfilled);
                if (line == ((void *)0))
                        goto error;
                if (sizehint > 0) {

                        PyObject *rest = get_line(f, 0);
                        if (rest == ((void *)0)) {
                                if ( --(line)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(line))))->tp_dealloc)((PyObject *)((PyObject *)(line))));
                                goto error;
                        }
                        PyString_Concat(&line, rest);
                        if ( --(rest)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(rest))))->tp_dealloc)((PyObject *)((PyObject *)(rest))));
                        if (line == ((void *)0))
                                goto error;
                }
                err = PyList_Append(list, line);
                if ( --(line)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(line))))->tp_dealloc)((PyObject *)((PyObject *)(line))));
                if (err != 0)
                        goto error;
        }
  cleanup:
        if ((big_buffer) == ((void *)0)) ; else if ( --(big_buffer)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(big_buffer))))->tp_dealloc)((PyObject *)((PyObject *)(big_buffer))));
        return list;
}
static void file_readlines__asm(void)
{
    DEFER_INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Objects/fileobject", file_readlines);
}


static PyObject *
file_write(PyFileObject *f, PyObject *args)
{
        char *s;
        int n, n2;
        if (f->f_fp == ((void *)0))
                return err_closed();
        if (!PyArg_ParseTuple(args, f->f_binary ? "s#" : "t#", &s, &n))
                return ((void *)0);
        f->f_softspace = 0;
        {
        (*__errno()) = 0;
        n2 = fwrite(s, 1, n, f->f_fp);
        }
        if (n2 != n) {
                PyErr_SetFromErrno(PyExc_IOError);
                ((void)((f->f_fp)->_flags &= ~(0x0040|0x0020)));
                return ((void *)0);
        }
        ( ((&_Py_NoneStruct))->ob_refcnt++);
        return (&_Py_NoneStruct);
}

static PyObject *
file_writelines(PyFileObject *f, PyObject *seq)
{

        PyObject *list, *line;
        PyObject *it;
        PyObject *result;
        int i, j, index, len, nwritten, islist;

        ((void)0);
        if (f->f_fp == ((void *)0))
                return err_closed();

        result = ((void *)0);
        list = ((void *)0);
        islist = (_PyExt_GetObjType((PyObject *)((seq))) == (&PyList_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((seq))), (&PyList_Type)));
        if (islist)
                it = ((void *)0);
        else {
                it = PyObject_GetIter(seq);
                if (it == ((void *)0)) {
                        PyErr_SetString(PyExc_TypeError,
                                "writelines() requires an iterable argument");
                        return ((void *)0);
                }

                list = PyList_New(1000);
                if (list == ((void *)0))
                        goto error;
        }




        for (index = 0; ; index += 1000) {
                if (islist) {
                        if ((list) == ((void *)0)) ; else if ( --(list)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(list))))->tp_dealloc)((PyObject *)((PyObject *)(list))));
                        list = PyList_GetSlice(seq, index, index+1000);
                        if (list == ((void *)0))
                                goto error;
                        j = (((PyListObject *)(list))->ob_size);
                }
                else {
                        for (j = 0; j < 1000; j++) {
                                line = PyIter_Next(it);
                                if (line == ((void *)0)) {
                                        if (PyErr_Occurred())
                                                goto error;
                                        break;
                                }
                                PyList_SetItem(list, j, line);
                        }
                }
                if (j == 0)
                        break;






                for (i = 0; i < j; i++) {
                        PyObject *v = (((PyListObject *)(list))->ob_item[i]);
                        if (!(_PyExt_GetObjType((PyObject *)((v))) == (&PyString_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((v))), (&PyString_Type)))) {
                                const char *buffer;
                                int len;
                                if (((f->f_binary &&
                                      PyObject_AsReadBuffer(v,
                                              (const void**)&buffer,
                                                            &len)) ||
                                     PyObject_AsCharBuffer(v,
                                                           &buffer,
                                                           &len))) {
                                        PyErr_SetString(PyExc_TypeError,
                        "writelines() argument must be a sequence of strings");
                                        goto error;
                                }
                                line = PyString_FromStringAndSize(buffer,
                                                                  len);
                                if (line == ((void *)0))
                                        goto error;
                                if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
                                (((PyListObject *)(list))->ob_item[i] = (line));
                        }
                }



                {
                f->f_softspace = 0;
                (*__errno()) = 0;
                for (i = 0; i < j; i++) {
                        line = (((PyListObject *)(list))->ob_item[i]);
                        len = (((PyStringObject *)(line))->ob_size);
                        nwritten = fwrite((((PyStringObject *)(line))->ob_sval),
                                          1, len, f->f_fp);
                        if (nwritten != len) {
                               
                                PyErr_SetFromErrno(PyExc_IOError);
                                ((void)((f->f_fp)->_flags &= ~(0x0040|0x0020)));
                                goto error;
                        }
                }
                }

                if (j < 1000)
                        break;
        }

        ( ((&_Py_NoneStruct))->ob_refcnt++);
        result = (&_Py_NoneStruct);
  error:
        if ((list) == ((void *)0)) ; else if ( --(list)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(list))))->tp_dealloc)((PyObject *)((PyObject *)(list))));
        if ((it) == ((void *)0)) ; else if ( --(it)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(it))))->tp_dealloc)((PyObject *)((PyObject *)(it))));
        return result;

}

static PyObject *
file_getiter(PyFileObject *f)
{
        if (f->f_fp == ((void *)0))
                return err_closed();
        ( (f)->ob_refcnt++);
        return (PyObject *)f;
}

static char readline_doc__data[] __attribute__((section(".discard.data"), used)) = "readline([size]) -> next line from the file, as a string.\n" "\n" "Retain newline.  A non-negative size argument limits the maximum\n" "number of bytes to return (an incomplete line may be returned then).\n" "Return an empty string at EOF.";
extern char readline_doc[sizeof readline_doc__data / sizeof readline_doc__data[0]];






static char read_doc__data[] __attribute__((section(".discard.data"), used)) = "read([size]) -> read at most size bytes, returned as a string.\n" "\n" "If the size argument is negative or omitted, read until EOF is reached.\n" "Notice that when in non-blocking mode, less data than what was requested\n" "may be returned, even if no size parameter was given.";
extern char read_doc[sizeof read_doc__data / sizeof read_doc__data[0]];






static char write_doc__data[] __attribute__((section(".discard.data"), used)) = "write(str) -> None.  Write string str to file.\n" "\n" "Note that due to buffering, flush() or close() may be needed before\n" "the file on disk reflects the data written.";
extern char write_doc[sizeof write_doc__data / sizeof write_doc__data[0]];





static char fileno_doc__data[] __attribute__((section(".discard.data"), used)) = "fileno() -> integer \"file descriptor\".\n" "\n" "This is needed for lower-level file interfaces, such os.read().";
extern char fileno_doc[sizeof fileno_doc__data / sizeof fileno_doc__data[0]];




static char seek_doc__data[] __attribute__((section(".discard.data"), used)) = "seek(offset[, whence]) -> None.  Move to new file position.\n" "\n" "Argument offset is a byte count.  Optional argument whence defaults to\n" "0 (offset from start of file, offset should be >= 0); other values are 1\n" "(move relative to current position, positive or negative), and 2 (move\n" "relative to end of file, usually negative, although many platforms allow\n" "seeking beyond the end of a file).  If the file is opened in text mode,\n" "only offsets returned by tell() are legal.  Use of other offsets causes\n" "undefined behavior." "\n" "Note that not all file objects are seekable.";
extern char seek_doc[sizeof seek_doc__data / sizeof seek_doc__data[0]];
static char tell_doc__data[] __attribute__((section(".discard.data"), used)) = "tell() -> current file position, an integer (may be a long integer).";
extern char tell_doc[sizeof tell_doc__data / sizeof tell_doc__data[0]];


static char readinto_doc__data[] __attribute__((section(".discard.data"), used)) = "readinto() -> Undocumented.  Don't use this; it may go away.";
extern char readinto_doc[sizeof readinto_doc__data / sizeof readinto_doc__data[0]];


static char readlines_doc__data[] __attribute__((section(".discard.data"), used)) = "readlines([size]) -> list of strings, each a line from the file.\n" "\n" "Call readline() repeatedly and return a list of the lines so read.\n" "The optional size argument, if given, is an approximate bound on the\n" "total number of bytes in the lines returned.";
extern char readlines_doc[sizeof readlines_doc__data / sizeof readlines_doc__data[0]];






static char xreadlines_doc__data[] __attribute__((section(".discard.data"), used)) = "xreadlines() -> returns self.\n" "\n" "For backward compatibility. File objects now include the performance\n" "optimizations previously implemented in the xreadlines module.";
extern char xreadlines_doc[sizeof xreadlines_doc__data / sizeof xreadlines_doc__data[0]];





static char writelines_doc__data[] __attribute__((section(".discard.data"), used)) = "writelines(sequence_of_strings) -> None.  Write the strings to the file.\n" "\n" "Note that newlines are not added.  The sequence can be any iterable object\n" "producing strings. This is equivalent to calling write() for each string.";
extern char writelines_doc[sizeof writelines_doc__data / sizeof writelines_doc__data[0]];





static char flush_doc__data[] __attribute__((section(".discard.data"), used)) = "flush() -> None.  Flush the internal I/O buffer.";
extern char flush_doc[sizeof flush_doc__data / sizeof flush_doc__data[0]];


static char close_doc__data[] __attribute__((section(".discard.data"), used)) = "close() -> None or (perhaps) an integer.  Close the file.\n" "\n" "Sets data attribute .closed to True.  A closed file cannot be used for\n" "further I/O operations.  close() may be called more than once without\n" "error.  Some kinds of file objects (for example, opened by popen())\n" "may return an exit status upon closing.";
extern char close_doc[sizeof close_doc__data / sizeof close_doc__data[0]];







static char isatty_doc__data[] __attribute__((section(".discard.data"), used)) = "isatty() -> true or false.  True if the file is connected to a tty device.";
extern char isatty_doc[sizeof isatty_doc__data / sizeof isatty_doc__data[0]];


static PyMethodDef file_methods__data[] __attribute__((section(".discard.data"), used)) = {
        {"readline", (PyCFunction)file_readline, 0x0001, readline_doc},
        {"read", (PyCFunction)file_read, 0x0001, read_doc},
        {"write", (PyCFunction)file_write, 0x0001, write_doc},
        {"fileno", (PyCFunction)file_fileno, 0x0004, fileno_doc},
        {"seek", (PyCFunction)file_seek, 0x0001, seek_doc},



        {"tell", (PyCFunction)file_tell, 0x0004, tell_doc},
        {"readinto", (PyCFunction)file_readinto, 0x0001, readinto_doc},
        {"readlines", (PyCFunction)file_readlines,0x0001, readlines_doc},
        {"xreadlines",(PyCFunction)file_getiter, 0x0004, xreadlines_doc},
        {"writelines",(PyCFunction)file_writelines, 0x0008, writelines_doc},
        {"flush", (PyCFunction)file_flush, 0x0004, flush_doc},
        {"close", (PyCFunction)file_close, 0x0004, close_doc},
        {"isatty", (PyCFunction)file_isatty, 0x0004, isatty_doc},
        {((void *)0), ((void *)0)}
};
extern PyMethodDef file_methods[sizeof file_methods__data / sizeof file_methods__data[0]];



static PyMemberDef file_memberlist__data[] __attribute__((section(".discard.data"), used)) = {
        {"softspace", 1, ((size_t) &((PyFileObject *)0)->f_softspace), 0,
         "flag indicating that a space needs to be printed; used by print"},
        {"mode", 6, ((size_t) &((PyFileObject *)0)->f_mode), 1,
         "file mode ('r', 'U', 'w', 'a', possibly with 'b' or '+' added)"},
        {"name", 6, ((size_t) &((PyFileObject *)0)->f_name), 1,
         "file name"},
        {"encoding", 6, ((size_t) &((PyFileObject *)0)->f_encoding), 1,
         "file encoding"},

        {((void *)0)}
};
extern PyMemberDef file_memberlist[sizeof file_memberlist__data / sizeof file_memberlist__data[0]];

static PyObject *
get_closed(PyFileObject *f, void *closure)
{
        return PyBool_FromLong((long)(f->f_fp == 0));
}
static PyObject *
get_newlines(PyFileObject *f, void *closure)
{
        switch (f->f_newlinetypes) {
        case 0:
                ( ((&_Py_NoneStruct))->ob_refcnt++);
                return (&_Py_NoneStruct);
        case 1:
                return PyString_FromString("\r");
        case 2:
                return PyString_FromString("\n");
        case 1|2:
                return Py_BuildValue("(ss)", "\r", "\n");
        case 4:
                return PyString_FromString("\r\n");
        case 1|4:
                return Py_BuildValue("(ss)", "\r", "\r\n");
        case 2|4:
                return Py_BuildValue("(ss)", "\n", "\r\n");
        case 1|2|4:
                return Py_BuildValue("(sss)", "\r", "\n", "\r\n");
        default:
                PyErr_Format(PyExc_SystemError,
                             "Unknown newlines value 0x%x\n",
                             f->f_newlinetypes);
                return ((void *)0);
        }
}

static PyGetSetDef file_getsetlist__data[] __attribute__((section(".discard.data"), used)) = {
        {"closed", (getter)get_closed, ((void *)0), "True if the file is closed"},
        {"newlines", (getter)get_newlines, ((void *)0),
         "end-of-line convention used in this file"},
        {0},
};
extern PyGetSetDef file_getsetlist[sizeof file_getsetlist__data / sizeof file_getsetlist__data[0]] __asm__("file_getsetlist_3F06A8");

static void
drop_readahead(PyFileObject *f)
{
        if (f->f_buf != ((void *)0)) {
                PyMem_Free(f->f_buf);
                f->f_buf = ((void *)0);
        }
}




static int
readahead(PyFileObject *f, int bufsize)
{
        int chunksize;

        if (f->f_buf != ((void *)0)) {
                if( (f->f_bufend - f->f_bufptr) >= 1)
                        return 0;
                else
                        drop_readahead(f);
        }
        if ((f->f_buf = PyMem_Malloc(bufsize)) == ((void *)0)) {
                return -1;
        }
        {
        (*__errno()) = 0;
        chunksize = Py_UniversalNewlineFread(
                f->f_buf, bufsize, f->f_fp, (PyObject *)f);
        }
        if (chunksize == 0) {
                if ((((f->f_fp)->_flags & 0x0040) != 0)) {
                        PyErr_SetFromErrno(PyExc_IOError);
                        ((void)((f->f_fp)->_flags &= ~(0x0040|0x0020)));
                        drop_readahead(f);
                        return -1;
                }
        }
        f->f_bufptr = f->f_buf;
        f->f_bufend = f->f_buf + chunksize;
        return 0;
}






static PyStringObject *
readahead_get_line_skip(PyFileObject *f, int skip, int bufsize)
{
        PyStringObject* s;
        char *bufptr;
        char *buf;
        int len;

        if (f->f_buf == ((void *)0))
                if (readahead(f, bufsize) < 0)
                        return ((void *)0);

        len = f->f_bufend - f->f_bufptr;
        if (len == 0)
                return (PyStringObject *)
                        PyString_FromStringAndSize(((void *)0), skip);
        bufptr = memchr(f->f_bufptr, '\n', len);
        if (bufptr != ((void *)0)) {
                bufptr++;
                len = bufptr - f->f_bufptr;
                s = (PyStringObject *)
                        PyString_FromStringAndSize(((void *)0), skip+len);
                if (s == ((void *)0))
                        return ((void *)0);
                memcpy((((PyStringObject *)(s))->ob_sval)+skip, f->f_bufptr, len);
                f->f_bufptr = bufptr;
                if (bufptr == f->f_bufend)
                        drop_readahead(f);
        } else {
                bufptr = f->f_bufptr;
                buf = f->f_buf;
                f->f_buf = ((void *)0);
                s = readahead_get_line_skip(
                        f, skip+len, bufsize + (bufsize>>2) );
                if (s == ((void *)0)) {
                        PyMem_Free(buf);
                        return ((void *)0);
                }
                memcpy((((PyStringObject *)(s))->ob_sval)+skip, bufptr, len);
                PyMem_Free(buf);
        }
        return s;
}




static PyObject *
file_iternext(PyFileObject *f)
{
        PyStringObject* l;

        if (f->f_fp == ((void *)0))
                return err_closed();

        l = readahead_get_line_skip(f, 0, 8192);
        if (l == ((void *)0) || (((PyStringObject *)(l))->ob_size) == 0) {
                if ((l) == ((void *)0)) ; else if ( --(l)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(l))))->tp_dealloc)((PyObject *)((PyObject *)(l))));
                return ((void *)0);
        }
        return (PyObject *)l;
}


static PyObject *
file_new(PyTypeObject *type, PyObject *args, PyObject *kwds)
{
        PyObject *self;
        extern PyObject * not_yet_string __asm__("D_0042F09C");

        ((void)0);

        if (not_yet_string == ((void *)0)) {
                not_yet_string = PyString_FromString("<uninitialized file>");
                if (not_yet_string == ((void *)0))
                        return ((void *)0);
        }

        self = type->tp_alloc(type, 0);
        if (self != ((void *)0)) {


                ( (not_yet_string)->ob_refcnt++);
                ((PyFileObject *)self)->f_name = not_yet_string;
                ( (not_yet_string)->ob_refcnt++);
                ((PyFileObject *)self)->f_mode = not_yet_string;
                ( ((&_Py_NoneStruct))->ob_refcnt++);
                ((PyFileObject *)self)->f_encoding = (&_Py_NoneStruct);
                ((PyFileObject *)self)->weakreflist = ((void *)0);
        }
        return self;
}

static int
file_init(PyObject *self, PyObject *args, PyObject *kwds)
{
        PyFileObject *foself = (PyFileObject *)self;
        int ret = 0;
        static char * kwlist__data[] __attribute__((section(".discard.data"), used)) = {"name", "mode", "buffering", 0};
        extern char * kwlist[sizeof kwlist__data / sizeof kwlist__data[0]] __asm__("D_003F06E4");
        char *name = ((void *)0);
        char *mode = "r";
        int bufsize = -1;
        int wideargument = 0;

        ((void)0);
        if (foself->f_fp != ((void *)0)) {

                PyObject *closeresult = file_close(foself);
                if (closeresult == ((void *)0))
                        return -1;
                if ( --(closeresult)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(closeresult))))->tp_dealloc)((PyObject *)((PyObject *)(closeresult))));
        }
        if (!wideargument) {
                PyObject *o_name;

                if (!PyArg_ParseTupleAndKeywords(args, kwds, "et|si:file", kwlist,
                                                 Py_FileSystemDefaultEncoding,
                                                 &name,
                                                 &mode, &bufsize))
                        return -1;


                if (!PyArg_ParseTupleAndKeywords(args, kwds, "O|si:file", kwlist,
                    &o_name, &mode, &bufsize))
                        return -1;

                if (fill_file_fields(foself, ((void *)0), o_name, mode,
                                     fclose) == ((void *)0))
                        goto Error;
        }
        if (open_the_file(foself, name, mode) == ((void *)0))
                goto Error;
        foself->f_setbuf = ((void *)0);
        PyFile_SetBufSize(self, bufsize);
        goto Done;

Error:
        ret = -1;

Done:
        PyMem_Free(name);
        return ret;
}

static char file_doc__data[] __attribute__((section(".discard.data"), used)) =
"file(name[, mode[, buffering]]) -> file object\n" "\n" "Open a file.  The mode can be 'r', 'w' or 'a' for reading (default),\n" "writing or appending.  The file will be created if it doesn't exist\n" "when opened for writing or appending; it will be truncated when\n" "opened for writing.  Add a 'b' to the mode for binary files.\n" "Add a '+' to the mode to allow simultaneous reading and writing.\n" "If the buffering argument is given, 0 means unbuffered, 1 means line\n" "buffered, and larger numbers specify the buffer size.\n"
"Add a 'U' to mode to open the file for input with universal newline\n" "support.  Any line ending in the input file will be seen as a '\\n'\n" "in Python.  Also, a file so opened gains the attribute 'newlines';\n" "the value for this attribute is one of None (no newline read yet),\n" "'\\r', '\\n', '\\r\\n' or a tuple containing all the newline types seen.\n" "\n" "'U' cannot be combined with 'w' or '+' mode.\n"
"\n" "Note:  open() is an alias for file().";
extern char file_doc[sizeof file_doc__data / sizeof file_doc__data[0]];




static PyTypeObject PyFile_Type__data __attribute__((section(".discard.data"), used)) = {
        1, &PyType_Type,
        0,
        "file",
        sizeof(PyFileObject),
        0,
        (destructor)file_dealloc,
        0,
        0,
        0,
        0,
        (reprfunc)file_repr,
        0,
        0,
        0,
        0,
        0,
        0,
        PyObject_GenericGetAttr,

        PyObject_GenericSetAttr,
        0,
        ( (1L<<0) | (1L<<1) | (1L<<3) | (1L<<5) | (1L<<6) | (1L<<7) | (1L<<8) | 0 | 0) | (1L<<10) | (1L<<6),
        file_doc,
        0,
        0,
        0,
        ((size_t) &((PyFileObject *)0)->weakreflist),
        (getiterfunc)file_getiter,
        (iternextfunc)file_iternext,
        file_methods,
        file_memberlist,
        file_getsetlist,
        0,
        0,
        0,
        0,
        0,
        (initproc)file_init,
        PyType_GenericAlloc,
        file_new,
        PyObject_Free,
};
extern PyTypeObject PyFile_Type;



int
PyFile_SoftSpace(PyObject *f, int newflag)
{
        int oldflag = 0;
        if (f == ((void *)0)) {

        }
        else if ((_PyExt_GetObjType((PyObject *)((f))) == (&PyFile_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((f))), (&PyFile_Type)))) {
                oldflag = ((PyFileObject *)f)->f_softspace;
                ((PyFileObject *)f)->f_softspace = newflag;
        }
        else {
                PyObject *v;
                v = PyObject_GetAttrString(f, "softspace");
                if (v == ((void *)0))
                        PyErr_Clear();
                else {
                        if ((_PyExt_GetObjType((PyObject *)((v))) == (&PyInt_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((v))), (&PyInt_Type))))
                                oldflag = PyInt_AsLong(v);
                        if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
                }
                v = PyInt_FromLong((long)newflag);
                if (v == ((void *)0))
                        PyErr_Clear();
                else {
                        if (PyObject_SetAttrString(f, "softspace", v) != 0)
                                PyErr_Clear();
                        if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
                }
        }
        return oldflag;
}



int
PyFile_WriteObject(PyObject *v, PyObject *f, int flags)
{
        PyObject *writer, *value, *args, *result;
        if (f == ((void *)0)) {
                PyErr_SetString(PyExc_TypeError, "writeobject with NULL file");
                return -1;
        }
        else if ((_PyExt_GetObjType((PyObject *)((f))) == (&PyFile_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((f))), (&PyFile_Type)))) {
                FILE *fp = PyFile_AsFile(f);

                PyObject *enc = ((PyFileObject*)f)->f_encoding;
                int result;

                if (fp == ((void *)0)) {
                        err_closed();
                        return -1;
                }

                if ((flags & 1) &&
                    (_PyExt_GetObjType((PyObject *)((v))) == (&PyUnicode_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((v))), (&PyUnicode_Type))) && enc != (&_Py_NoneStruct)) {
                        char *cenc = (((PyStringObject *)(enc))->ob_sval);
                        value = PyUnicodeUCS2_AsEncodedString(v, cenc, "strict");
                        if (value == ((void *)0))
                                return -1;
                } else {
                        value = v;
                        ( (value)->ob_refcnt++);
                }
                result = PyObject_Print(value, fp, flags);
                if ( --(value)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(value))))->tp_dealloc)((PyObject *)((PyObject *)(value))));
                return result;



        }
        writer = PyObject_GetAttrString(f, "write");
        if (writer == ((void *)0))
                return -1;
        if (flags & 1) {
                if ((_PyExt_GetObjType((PyObject *)((v))) == (&PyUnicode_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((v))), (&PyUnicode_Type)))) {
                        value = v;
                        ( (value)->ob_refcnt++);
                } else
                        value = PyObject_Str(v);
        }
        else
                value = PyObject_Repr(v);
        if (value == ((void *)0)) {
                if ( --(writer)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(writer))))->tp_dealloc)((PyObject *)((PyObject *)(writer))));
                return -1;
        }
        args = PyTuple_Pack(1, value);
        if (args == ((void *)0)) {
                if ( --(value)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(value))))->tp_dealloc)((PyObject *)((PyObject *)(value))));
                if ( --(writer)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(writer))))->tp_dealloc)((PyObject *)((PyObject *)(writer))));
                return -1;
        }
        result = PyEval_CallObjectWithKeywords(writer, args, (PyObject *)((void *)0));
        if ( --(args)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(args))))->tp_dealloc)((PyObject *)((PyObject *)(args))));
        if ( --(value)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(value))))->tp_dealloc)((PyObject *)((PyObject *)(value))));
        if ( --(writer)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(writer))))->tp_dealloc)((PyObject *)((PyObject *)(writer))));
        if (result == ((void *)0))
                return -1;
        if ( --(result)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(result))))->tp_dealloc)((PyObject *)((PyObject *)(result))));
        return 0;
}

int
PyFile_WriteString(const char *s, PyObject *f)
{
        if (f == ((void *)0)) {

                if (!PyErr_Occurred())
                        PyErr_SetString(PyExc_SystemError,
                                        "null file for PyFile_WriteString");
                return -1;
        }
        else if ((_PyExt_GetObjType((PyObject *)((f))) == (&PyFile_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((f))), (&PyFile_Type)))) {
                FILE *fp = PyFile_AsFile(f);
                if (fp == ((void *)0)) {
                        err_closed();
                        return -1;
                }
                fputs(s, fp);
                return 0;
        }
        else if (!PyErr_Occurred()) {
                PyObject *v = PyString_FromString(s);
                int err;
                if (v == ((void *)0))
                        return -1;
                err = PyFile_WriteObject(v, f, 1);
                if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
                return err;
        }
        else
                return -1;
}
int PyObject_AsFileDescriptor(PyObject *o)
{
        int fd;
        PyObject *meth;

        if ((_PyExt_GetObjType((PyObject *)((o))) == (&PyInt_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((o))), (&PyInt_Type)))) {
                fd = PyInt_AsLong(o);
        }
        else if ((_PyExt_GetObjType((PyObject *)((o))) == (&PyLong_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((o))), (&PyLong_Type)))) {
                fd = PyLong_AsLong(o);
        }
        else if ((meth = PyObject_GetAttrString(o, "fileno")) != ((void *)0))
        {
                PyObject *fno = PyEval_CallObjectWithKeywords(meth, ((void *)0), (PyObject *)((void *)0));
                if ( --(meth)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(meth))))->tp_dealloc)((PyObject *)((PyObject *)(meth))));
                if (fno == ((void *)0))
                        return -1;

                if ((_PyExt_GetObjType((PyObject *)((fno))) == (&PyInt_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((fno))), (&PyInt_Type)))) {
                        fd = PyInt_AsLong(fno);
                        if ( --(fno)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(fno))))->tp_dealloc)((PyObject *)((PyObject *)(fno))));
                }
                else if ((_PyExt_GetObjType((PyObject *)((fno))) == (&PyLong_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((fno))), (&PyLong_Type)))) {
                        fd = PyLong_AsLong(fno);
                        if ( --(fno)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(fno))))->tp_dealloc)((PyObject *)((PyObject *)(fno))));
                }
                else {
                        PyErr_SetString(PyExc_TypeError,
                                        "fileno() returned a non-integer");
                        if ( --(fno)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(fno))))->tp_dealloc)((PyObject *)((PyObject *)(fno))));
                        return -1;
                }
        }
        else {
                PyErr_SetString(PyExc_TypeError,
                                "argument must be an int, or have a fileno() method.");
                return -1;
        }

        if (fd < 0) {
                PyErr_Format(PyExc_ValueError,
                             "file descriptor cannot be a negative integer (%i)",
                             fd);
                return -1;
        }
        return fd;
}
char *
Py_UniversalNewlineFgets(char *buf, int n, FILE *stream, PyObject *fobj)
{
        char *p = buf;
        int c;
        int newlinetypes = 0;
        int skipnextlf = 0;
        int univ_newline = 1;

        if (fobj) {
                if (!(_PyExt_GetObjType((PyObject *)((fobj))) == (&PyFile_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((fobj))), (&PyFile_Type)))) {
                        (*__errno()) = 6;
                        return ((void *)0);
                }
                univ_newline = ((PyFileObject *)fobj)->f_univ_newline;
                if ( !univ_newline )
                        return fgets(buf, n, stream);
                newlinetypes = ((PyFileObject *)fobj)->f_newlinetypes;
                skipnextlf = ((PyFileObject *)fobj)->f_skipnextlf;
        }
        ;
        c = 'x';
        while (--n > 0 && (c = (--(stream)->_r < 0 ? __srget(stream) : (int)(*(stream)->_p++))) != (-1) ) {
                if (skipnextlf ) {
                        skipnextlf = 0;
                        if (c == '\n') {



                                newlinetypes |= 4;
                                c = (--(stream)->_r < 0 ? __srget(stream) : (int)(*(stream)->_p++));
                                if (c == (-1)) break;
                        } else {





                                newlinetypes |= 1;
                        }
                }
                if (c == '\r') {




                        skipnextlf = 1;
                        c = '\n';
                } else if ( c == '\n') {
                        newlinetypes |= 2;
                }
                *p++ = c;
                if (c == '\n') break;
        }
        if ( c == (-1) && skipnextlf )
                newlinetypes |= 1;
        ;
        *p = '\0';
        if (fobj) {
                ((PyFileObject *)fobj)->f_newlinetypes = newlinetypes;
                ((PyFileObject *)fobj)->f_skipnextlf = skipnextlf;
        } else if ( skipnextlf ) {







                c = (--(stream)->_r < 0 ? __srget(stream) : (int)(*(stream)->_p++));
                if ( c != '\n' )
                        ungetc(c, stream);
        }
        if (p == buf)
                return ((void *)0);
        return buf;
}
size_t
Py_UniversalNewlineFread(char *buf, size_t n,
                         FILE *stream, PyObject *fobj)
{
        char *dst = buf;
        PyFileObject *f = (PyFileObject *)fobj;
        int newlinetypes, skipnextlf;

        ((void)0);
        ((void)0);

        if (!fobj || !(_PyExt_GetObjType((PyObject *)((fobj))) == (&PyFile_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((fobj))), (&PyFile_Type)))) {
                (*__errno()) = 6;
                return 0;
        }
        if (!f->f_univ_newline)
                return fread(buf, 1, n, stream);
        newlinetypes = f->f_newlinetypes;
        skipnextlf = f->f_skipnextlf;



        while (n) {
                size_t nread;
                int shortread;
                char *src = dst;

                nread = fread(dst, 1, n, stream);
                ((void)0);
                if (nread == 0)
                        break;

                n -= nread;
                shortread = n != 0;
                while (nread--) {
                        char c = *src++;
                        if (c == '\r') {

                                *dst++ = '\n';
                                skipnextlf = 1;
                        }
                        else if (skipnextlf && c == '\n') {

                                skipnextlf = 0;
                                newlinetypes |= 4;
                                ++n;
                        }
                        else {




                                if (c == '\n')
                                        newlinetypes |= 2;
                                else if (skipnextlf)
                                        newlinetypes |= 1;
                                *dst++ = c;
                                skipnextlf = 0;
                        }
                }
                if (shortread) {

                        if (skipnextlf && (((stream)->_flags & 0x0020) != 0))
                                newlinetypes |= 1;
                        break;
                }
        }
        f->f_newlinetypes = newlinetypes;
        f->f_skipnextlf = skipnextlf;
        return dst - buf;
}

void Objects_fileobject__keep(void) __attribute__((section(".discard.asm"), noinline));
void Objects_fileobject__keep(void)
{
    __asm__ volatile ("# %0 %1 %2 %3" : : "i"(file_readlines__asm), "i"(file_readlines__c), "i"(get_line__asm), "i"(get_line__c));
}

/* names the asm (data blob, other units) uses for this unit's static functions and strings:
   from a discarded function output last, after the string labels (psp-as resolves no forward .set) */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl drop_readahead\n"
            ".globl file_close\n"
            ".globl file_dealloc\n"
            ".globl file_fileno\n"
            ".globl file_flush\n"
            ".globl file_getiter\n"
            ".globl file_init\n"
            ".globl file_isatty\n"
            ".globl file_iternext\n"
            ".globl file_new\n"
            ".globl file_read\n"
            ".globl file_readinto\n"
            ".globl file_readline\n"
            ".globl file_repr\n"
            ".globl file_seek\n"
            ".globl file_tell\n"
            ".globl file_write\n"
            ".globl file_writelines\n"
            ".globl fill_file_fields\n"
            ".globl get_closed\n"
            ".globl get_newlines\n"
            ".globl getline_via_fgets\n"
            ".globl open_the_file\n"
            ".globl readahead\n"
            ".globl readahead_get_line_skip\n"
            ".globl D_0030548C\nD_0030548C = $LC13\n"
            ".globl D_00305498\nD_00305498 = $LC6\n"
            ".globl D_003054B8\nD_003054B8 = $LC16\n"
            ".globl D_003054D0\nD_003054D0 = $LC14\n"
            ".globl D_003054D4\nD_003054D4 = $LC15\n"
            ".globl D_003054FC\nD_003054FC = $LC12\n"
            ".globl D_00305514\nD_00305514 = $LC20\n"
            ".globl D_0030551C\nD_0030551C = $LC21\n"
            ".globl D_00305524\nD_00305524 = $LC22\n"
            ".globl D_0030552C\nD_0030552C = $LC23\n"
            ".globl D_00305534\nD_00305534 = $LC24\n"
            ".globl D_0030553C\nD_0030553C = $LC25\n"
            ".globl D_00305548\nD_00305548 = $LC26\n"
            ".globl D_00305554\nD_00305554 = $LC27\n"
            ".globl D_00305560\nD_00305560 = $LC28\n"
            ".globl D_0030556C\nD_0030556C = $LC29\n"
            ".globl D_00305574\nD_00305574 = $LC30\n"
            ".globl D_0030557C\nD_0030557C = $LC31\n"
            ".globl D_00305584\nD_00305584 = $LC32\n"
            ".globl D_00305590\nD_00305590 = $LC33\n"
            ".globl D_003055D0\nD_003055D0 = $LC34\n"
            ".globl D_003055D8\nD_003055D8 = $LC35\n"
            ".globl D_00305618\nD_00305618 = $LC36\n"
            ".globl D_00305620\nD_00305620 = $LC37\n"
            ".globl D_0030562C\nD_0030562C = $LC38\n"
            ".globl D_00305638\nD_00305638 = $LC39\n"
            ".globl D_00305648\nD_00305648 = $LC40\n"
            ".globl D_00305650\nD_00305650 = $LC41\n"
            ".globl D_0030566C\nD_0030566C = $LC42\n"
            ".globl D_00305678\nD_00305678 = $LC43\n"
            ".globl D_003056A4\nD_003056A4 = $LC44\n"
            ".globl D_003056B0\nD_003056B0 = $LC48\n"
            ".globl D_003056B8\nD_003056B8 = $LC50\n"
            ".globl D_003056C0\nD_003056C0 = $LC49\n"
            ".globl D_003056DC\nD_003056DC = $LC51\n"
            ".globl D_00305700\nD_00305700 = $LC54\n"
            ".globl D_00305734\nD_00305734 = $LC52\n"
            ".globl D_00305754\nD_00305754 = $LC53\n"
            ".globl D_00305788\nD_00305788 = $LC5\n"
            ".globl D_00305790\nD_00305790 = $LC1\n"
            ".globl D_00305794\nD_00305794 = $LC3\n"
            ".globl D_00305798\nD_00305798 = $LC4\n"
            ".globl D_003057AC\nD_003057AC = $LC2\n"
            ".globl D_003057B0\nD_003057B0 = $LC0\n"
            ".globl D_003057E8\nD_003057E8 = $LC55\n"
            ".globl D_00305808\nD_00305808 = $LC57\n"
            ".globl D_00305810\nD_00305810 = $LC56\n"
            ".globl D_00305834\nD_00305834 = $LC58\n"
            ".globl D_00305854\nD_00305854 = $LC7\n"
            ".globl D_00305860\nD_00305860 = $LC8\n"
            ".globl D_00305868\nD_00305868 = $LC9\n"
            ".globl D_003058A8\nD_003058A8 = $LC10\n"
            ".globl D_003058AC\nD_003058AC = $LC11\n"
            ".globl D_003058DC\nD_003058DC = $LC59\n"
            ".globl D_003058E8\nD_003058E8 = $LC60\n"
            ".globl D_003058EC\nD_003058EC = $LC17\n"
            ".globl D_003058FC\nD_003058FC = $LC61\n"
            ".globl D_00305900\nD_00305900 = $LC62\n"
            ".globl D_00305904\nD_00305904 = $LC19\n"
            ".globl D_00305938\nD_00305938 = $LC18\n"
            ".globl D_00305964\nD_00305964 = $LC63\n"
            ".globl D_00305968\nD_00305968 = $LC64\n"
            ".globl D_0030596C\nD_0030596C = $LC65\n"
            ".globl D_00305974\nD_00305974 = $LC66\n"
            ".globl D_00305978\nD_00305978 = $LC67\n"
            ".globl D_00305980\nD_00305980 = $LC68\n"
            ".globl D_003059C0\nD_003059C0 = $LC69\n"
            ".globl D_003059D8\nD_003059D8 = $LC45\n"
            ".globl D_003059DC\nD_003059DC = $LC46\n"
            ".globl D_003059E8\nD_003059E8 = $LC47\n"
            ".globl D_003059A0\nD_003059A0 = $LC68 + 32\n");
}
