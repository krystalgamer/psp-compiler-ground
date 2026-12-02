/* Modules/itertoolsmodule.c: Python 2.4.1's Modules/itertoolsmodule.c, preprocessed (tmp/hotpixel/ppy.sh: psp newlib headers, the module's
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
typedef struct {
        int ob_refcnt; struct _typeobject *ob_type;
        PyObject *it;
        PyObject *keyfunc;
        PyObject *tgtkey;
        PyObject *currkey;
        PyObject *currvalue;
} groupbyobject;

extern PyTypeObject groupby_type;
static PyObject *_grouper_create(groupbyobject *, PyObject *);

static PyObject *
groupby_new(PyTypeObject *type, PyObject *args, PyObject *kwds)
{
        static char * kwargs__data[] __attribute__((section(".discard.data"), used)) = {"iterable", "key", ((void *)0)};
        extern char * kwargs[sizeof kwargs__data / sizeof kwargs__data[0]] __asm__("D_00388ED4");
        groupbyobject *gbo;
        PyObject *it, *keyfunc = (&_Py_NoneStruct);

        if (!PyArg_ParseTupleAndKeywords(args, kwds, "O|O:groupby", kwargs,
                                         &it, &keyfunc))
                return ((void *)0);

        gbo = (groupbyobject *)type->tp_alloc(type, 0);
        if (gbo == ((void *)0))
                return ((void *)0);
        gbo->tgtkey = ((void *)0);
        gbo->currkey = ((void *)0);
        gbo->currvalue = ((void *)0);
        gbo->keyfunc = keyfunc;
        ( (keyfunc)->ob_refcnt++);
        gbo->it = PyObject_GetIter(it);
        if (gbo->it == ((void *)0)) {
                if ( --(gbo)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(gbo))))->tp_dealloc)((PyObject *)((PyObject *)(gbo))));
                return ((void *)0);
        }
        return (PyObject *)gbo;
}

static void
groupby_dealloc(groupbyobject *gbo)
{
        PyObject_GC_UnTrack(gbo);
        if ((gbo->it) == ((void *)0)) ; else if ( --(gbo->it)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(gbo->it))))->tp_dealloc)((PyObject *)((PyObject *)(gbo->it))));
        if ((gbo->keyfunc) == ((void *)0)) ; else if ( --(gbo->keyfunc)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(gbo->keyfunc))))->tp_dealloc)((PyObject *)((PyObject *)(gbo->keyfunc))));
        if ((gbo->tgtkey) == ((void *)0)) ; else if ( --(gbo->tgtkey)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(gbo->tgtkey))))->tp_dealloc)((PyObject *)((PyObject *)(gbo->tgtkey))));
        if ((gbo->currkey) == ((void *)0)) ; else if ( --(gbo->currkey)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(gbo->currkey))))->tp_dealloc)((PyObject *)((PyObject *)(gbo->currkey))));
        if ((gbo->currvalue) == ((void *)0)) ; else if ( --(gbo->currvalue)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(gbo->currvalue))))->tp_dealloc)((PyObject *)((PyObject *)(gbo->currvalue))));
        _PyExt_GetObjType((PyObject *)(gbo))->tp_free(gbo);
}

static int
groupby_traverse(groupbyobject *gbo, visitproc visit, void *arg)
{
        do { if (gbo->it) { int vret = visit((gbo->it), arg); if (vret) return vret; } } while (0);
        do { if (gbo->keyfunc) { int vret = visit((gbo->keyfunc), arg); if (vret) return vret; } } while (0);
        do { if (gbo->tgtkey) { int vret = visit((gbo->tgtkey), arg); if (vret) return vret; } } while (0);
        do { if (gbo->currkey) { int vret = visit((gbo->currkey), arg); if (vret) return vret; } } while (0);
        do { if (gbo->currvalue) { int vret = visit((gbo->currvalue), arg); if (vret) return vret; } } while (0);
        return 0;
}

static PyObject *
groupby_next(groupbyobject *gbo)
{
        PyObject *newvalue, *newkey, *r, *grouper, *tmp;


        for (;;) {
                if (gbo->currkey == ((void *)0))
                                  ;
                else if (gbo->tgtkey == ((void *)0))
                        break;
                else {
                        int rcmp;

                        rcmp = PyObject_RichCompareBool(gbo->tgtkey,
                                                        gbo->currkey, 2);
                        if (rcmp == -1)
                                return ((void *)0);
                        else if (rcmp == 0)
                                break;
                }

                newvalue = PyIter_Next(gbo->it);
                if (newvalue == ((void *)0))
                        return ((void *)0);

                if (gbo->keyfunc == (&_Py_NoneStruct)) {
                        newkey = newvalue;
                        ( (newvalue)->ob_refcnt++);
                } else {
                        newkey = PyObject_CallFunctionObjArgs(gbo->keyfunc,
                                                              newvalue, ((void *)0));
                        if (newkey == ((void *)0)) {
                                if ( --(newvalue)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(newvalue))))->tp_dealloc)((PyObject *)((PyObject *)(newvalue))));
                                return ((void *)0);
                        }
                }

                tmp = gbo->currkey;
                gbo->currkey = newkey;
                if ((tmp) == ((void *)0)) ; else if ( --(tmp)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(tmp))))->tp_dealloc)((PyObject *)((PyObject *)(tmp))));

                tmp = gbo->currvalue;
                gbo->currvalue = newvalue;
                if ((tmp) == ((void *)0)) ; else if ( --(tmp)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(tmp))))->tp_dealloc)((PyObject *)((PyObject *)(tmp))));
        }

        ( (gbo->currkey)->ob_refcnt++);
        tmp = gbo->tgtkey;
        gbo->tgtkey = gbo->currkey;
        if ((tmp) == ((void *)0)) ; else if ( --(tmp)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(tmp))))->tp_dealloc)((PyObject *)((PyObject *)(tmp))));

        grouper = _grouper_create(gbo, gbo->tgtkey);
        if (grouper == ((void *)0))
                return ((void *)0);

        r = PyTuple_Pack(2, gbo->currkey, grouper);
        if ( --(grouper)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(grouper))))->tp_dealloc)((PyObject *)((PyObject *)(grouper))));
        return r;
}

static char groupby_doc__data[] __attribute__((section(".discard.data"), used)) = "groupby(iterable[, keyfunc]) -> create an iterator which returns\n(key, sub-iterator) grouped by each value of key(value).\n";
extern char groupby_doc[sizeof groupby_doc__data / sizeof groupby_doc__data[0]];



extern PyTypeObject groupby_type;
static PyTypeObject groupby_type__data __attribute__((section(".discard.data"), used)) = {
        1, ((void *)0),
        0,
        "itertools.groupby",
        sizeof(groupbyobject),
        0,

        (destructor)groupby_dealloc,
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
        ( (1L<<0) | (1L<<1) | (1L<<3) | (1L<<5) | (1L<<6) | (1L<<7) | (1L<<8) | 0 | 0) | (1L<<14) |
                (1L<<10),
        groupby_doc,
        (traverseproc)groupby_traverse,
        0,
        0,
        0,
        PyObject_SelfIter,
        (iternextfunc)groupby_next,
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
        groupby_new,
        PyObject_GC_Del,
};




typedef struct {
        int ob_refcnt; struct _typeobject *ob_type;
        PyObject *parent;
        PyObject *tgtkey;
} _grouperobject;

extern PyTypeObject _grouper_type;

static PyObject *
_grouper_create(groupbyobject *parent, PyObject *tgtkey)
{
        _grouperobject *igo;

        igo = ( (_grouperobject *) _PyObject_New(&_grouper_type) );
        if (igo == ((void *)0))
                return ((void *)0);
        igo->parent = (PyObject *)parent;
        ( (parent)->ob_refcnt++);
        igo->tgtkey = tgtkey;
        ( (tgtkey)->ob_refcnt++);

        return (PyObject *)igo;
}

static void
_grouper_dealloc(_grouperobject *igo)
{
        if ( --(igo->parent)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(igo->parent))))->tp_dealloc)((PyObject *)((PyObject *)(igo->parent))));
        if ( --(igo->tgtkey)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(igo->tgtkey))))->tp_dealloc)((PyObject *)((PyObject *)(igo->tgtkey))));
        PyObject_Free(igo);
}

static PyObject *
_grouper_next(_grouperobject *igo)
{
        groupbyobject *gbo = (groupbyobject *)igo->parent;
        PyObject *newvalue, *newkey, *r;
        int rcmp;

        if (gbo->currvalue == ((void *)0)) {
                newvalue = PyIter_Next(gbo->it);
                if (newvalue == ((void *)0))
                        return ((void *)0);

                if (gbo->keyfunc == (&_Py_NoneStruct)) {
                        newkey = newvalue;
                        ( (newvalue)->ob_refcnt++);
                } else {
                        newkey = PyObject_CallFunctionObjArgs(gbo->keyfunc,
                                                              newvalue, ((void *)0));
                        if (newkey == ((void *)0)) {
                                if ( --(newvalue)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(newvalue))))->tp_dealloc)((PyObject *)((PyObject *)(newvalue))));
                                return ((void *)0);
                        }
                }

                ((void)0);
                gbo->currkey = newkey;
                gbo->currvalue = newvalue;
        }

        ((void)0);
        rcmp = PyObject_RichCompareBool(igo->tgtkey, gbo->currkey, 2);
        if (rcmp <= 0)

                return ((void *)0);

        r = gbo->currvalue;
        gbo->currvalue = ((void *)0);
        do { if (gbo->currkey) { PyObject *tmp = (PyObject *)(gbo->currkey); (gbo->currkey) = ((void *)0); if ( --(tmp)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(tmp))))->tp_dealloc)((PyObject *)((PyObject *)(tmp)))); } } while (0);

        return r;
}

extern PyTypeObject _grouper_type;
static PyTypeObject _grouper_type__data __attribute__((section(".discard.data"), used)) = {
        1, ((void *)0),
        0,
        "itertools._grouper",
        sizeof(_grouperobject),
        0,

        (destructor)_grouper_dealloc,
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
        ( (1L<<0) | (1L<<1) | (1L<<3) | (1L<<5) | (1L<<6) | (1L<<7) | (1L<<8) | 0 | 0),
        0,
        0,
        0,
        0,
        0,
        PyObject_SelfIter,
        (iternextfunc)_grouper_next,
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
        PyObject_Free,
};
typedef struct {
        int ob_refcnt; struct _typeobject *ob_type;
        PyObject *it;
        int numread;
        PyObject *nextlink;
        PyObject *(values[57]);
} teedataobject;

typedef struct {
        int ob_refcnt; struct _typeobject *ob_type;
        teedataobject *dataobj;
        int index;
        PyObject *weakreflist;
} teeobject;

extern PyTypeObject teedataobject_type;

static PyObject *
teedataobject_new(PyObject *it)
{
        teedataobject *tdo;

        tdo = ( (teedataobject *) _PyObject_New(&teedataobject_type) );
        if (tdo == ((void *)0))
                return ((void *)0);

        tdo->numread = 0;
        tdo->nextlink = ((void *)0);
        ( (it)->ob_refcnt++);
        tdo->it = it;
        return (PyObject *)tdo;
}

static PyObject *
teedataobject_jumplink(teedataobject *tdo)
{
        if (tdo->nextlink == ((void *)0))
                tdo->nextlink = teedataobject_new(tdo->it);
        ( (tdo->nextlink)->ob_refcnt++);
        return tdo->nextlink;
}

static PyObject *
teedataobject_getitem(teedataobject *tdo, int i)
{
        PyObject *value;

        ((void)0);
        if (i < tdo->numread)
                value = tdo->values[i];
        else {

                ((void)0);
                value = PyIter_Next(tdo->it);
                if (value == ((void *)0))
                        return ((void *)0);
                tdo->numread++;
                tdo->values[i] = value;
        }
        ( (value)->ob_refcnt++);
        return value;
}

static void
teedataobject_dealloc(teedataobject *tdo)
{
        int i;

        for (i=0 ; i<tdo->numread ; i++)
                if ( --(tdo->values[i])->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(tdo->values[i]))))->tp_dealloc)((PyObject *)((PyObject *)(tdo->values[i]))));
        if ((tdo->it) == ((void *)0)) ; else if ( --(tdo->it)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(tdo->it))))->tp_dealloc)((PyObject *)((PyObject *)(tdo->it))));
        if ((tdo->nextlink) == ((void *)0)) ; else if ( --(tdo->nextlink)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(tdo->nextlink))))->tp_dealloc)((PyObject *)((PyObject *)(tdo->nextlink))));
        PyObject_Free(tdo);
}

static char teedataobject_doc__data[] __attribute__((section(".discard.data"), used)) = "Data container common to multiple tee objects.";
extern char teedataobject_doc[sizeof teedataobject_doc__data / sizeof teedataobject_doc__data[0]];

extern PyTypeObject teedataobject_type;
static PyTypeObject teedataobject_type__data __attribute__((section(".discard.data"), used)) = {
        1, 0,
        0,
        "itertools.tee_dataobject",
        sizeof(teedataobject),
        0,

        (destructor)teedataobject_dealloc,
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
        ( (1L<<0) | (1L<<1) | (1L<<3) | (1L<<5) | (1L<<6) | (1L<<7) | (1L<<8) | 0 | 0),
        teedataobject_doc,
        0,
};


extern PyTypeObject tee_type;

static PyObject *
tee_next(teeobject *to)
{
        PyObject *value, *link;

        if (to->index >= 57) {
                link = teedataobject_jumplink(to->dataobj);
                if ((to->dataobj) == ((void *)0)) ; else if ( --(to->dataobj)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(to->dataobj))))->tp_dealloc)((PyObject *)((PyObject *)(to->dataobj))));
                to->dataobj = (teedataobject *)link;
                to->index = 0;
        }
        value = teedataobject_getitem(to->dataobj, to->index);
        if (value == ((void *)0))
                return ((void *)0);
        to->index++;
        return value;
}

static PyObject *
tee_copy(teeobject *to)
{
        teeobject *newto;

        newto = ( (teeobject *) _PyObject_New(&tee_type) );
        if (newto == ((void *)0))
                return ((void *)0);
        ( (to->dataobj)->ob_refcnt++);
        newto->dataobj = to->dataobj;
        newto->index = to->index;
        newto->weakreflist = ((void *)0);
        return (PyObject *)newto;
}

static char teecopy_doc__data[] __attribute__((section(".discard.data"), used)) = "Returns an independent iterator.";
extern char teecopy_doc[sizeof teecopy_doc__data / sizeof teecopy_doc__data[0]];

static PyObject *
tee_fromiterable(PyObject *iterable)
{
        teeobject *to;
        PyObject *it = ((void *)0);

        it = PyObject_GetIter(iterable);
        if (it == ((void *)0))
                return ((void *)0);
        if ((_PyExt_GetObjType((PyObject *)((it))) == (&tee_type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((it))), (&tee_type)))) {
                to = (teeobject *)tee_copy((teeobject *)it);
                goto done;
        }

        to = ( (teeobject *) _PyObject_New(&tee_type) );
        if (to == ((void *)0))
                goto done;
        to->dataobj = (teedataobject *)teedataobject_new(it);
        to->index = 0;
        to->weakreflist = ((void *)0);
done:
        if ((it) == ((void *)0)) ; else if ( --(it)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(it))))->tp_dealloc)((PyObject *)((PyObject *)(it))));
        return (PyObject *)to;
}

static PyObject *
tee_new(PyTypeObject *type, PyObject *args, PyObject *kw)
{
        PyObject *iterable;

        if (!PyArg_UnpackTuple(args, "tee", 1, 1, &iterable))
                return ((void *)0);
        return tee_fromiterable(iterable);
}

static void
tee_dealloc(teeobject *to)
{
        if (to->weakreflist != ((void *)0))
                PyObject_ClearWeakRefs((PyObject *) to);
        if ((to->dataobj) == ((void *)0)) ; else if ( --(to->dataobj)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(to->dataobj))))->tp_dealloc)((PyObject *)((PyObject *)(to->dataobj))));
        PyObject_Free(to);
}

static char teeobject_doc__data[] __attribute__((section(".discard.data"), used)) = "Iterator wrapped to make it copyable";
extern char teeobject_doc[sizeof teeobject_doc__data / sizeof teeobject_doc__data[0]];


static PyMethodDef tee_methods__data[] __attribute__((section(".discard.data"), used)) = {
        {"__copy__", (PyCFunction)tee_copy, 0x0004, teecopy_doc},
        {((void *)0), ((void *)0)}
};
extern PyMethodDef tee_methods[sizeof tee_methods__data / sizeof tee_methods__data[0]];

extern PyTypeObject tee_type;
static PyTypeObject tee_type__data __attribute__((section(".discard.data"), used)) = {
        1, ((void *)0),
        0,
        "itertools.tee",
        sizeof(teeobject),
        0,

        (destructor)tee_dealloc,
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
        ( (1L<<0) | (1L<<1) | (1L<<3) | (1L<<5) | (1L<<6) | (1L<<7) | (1L<<8) | 0 | 0),
        teeobject_doc,
        0,
        0,
        0,
        ((size_t) &((teeobject *)0)->weakreflist),
        PyObject_SelfIter,
        (iternextfunc)tee_next,
        tee_methods,
        0,
        0,
        0,
        0,
        0,
        0,
        0,
        0,
        0,
        tee_new,
        PyObject_Free,
};

static PyObject *
tee(PyObject *self, PyObject *args)
{
        int i, n=2;
        PyObject *it, *iterable, *copyable, *result;

        if (!PyArg_ParseTuple(args, "O|i", &iterable, &n))
                return ((void *)0);
        result = PyTuple_New(n);
        if (result == ((void *)0))
                return ((void *)0);
        if (n == 0)
                return result;
        it = PyObject_GetIter(iterable);
        if (it == ((void *)0)) {
                if ( --(result)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(result))))->tp_dealloc)((PyObject *)((PyObject *)(result))));
                return ((void *)0);
        }
        if (!PyObject_HasAttrString(it, "__copy__")) {
                copyable = tee_fromiterable(it);
                if ( --(it)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(it))))->tp_dealloc)((PyObject *)((PyObject *)(it))));
                if (copyable == ((void *)0)) {
                        if ( --(result)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(result))))->tp_dealloc)((PyObject *)((PyObject *)(result))));
                        return ((void *)0);
                }
        } else
                copyable = it;
        (((PyTupleObject *)(result))->ob_item[0] = copyable);
        for (i=1 ; i<n ; i++) {
                copyable = PyObject_CallMethod(copyable, "__copy__", ((void *)0));
                if (copyable == ((void *)0)) {
                        if ( --(result)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(result))))->tp_dealloc)((PyObject *)((PyObject *)(result))));
                        return ((void *)0);
                }
                (((PyTupleObject *)(result))->ob_item[i] = copyable);
        }
        return result;
}

static char tee_doc__data[] __attribute__((section(".discard.data"), used)) = "tee(iterable, n=2) --> tuple of n independent iterators.";
extern char tee_doc[sizeof tee_doc__data / sizeof tee_doc__data[0]];





typedef struct {
        int ob_refcnt; struct _typeobject *ob_type;
        PyObject *it;
        PyObject *saved;
        int firstpass;
} cycleobject;

extern PyTypeObject cycle_type;

static PyObject *
cycle_new(PyTypeObject *type, PyObject *args, PyObject *kwds)
{
        PyObject *it;
        PyObject *iterable;
        PyObject *saved;
        cycleobject *lz;

        if (!PyArg_UnpackTuple(args, "cycle", 1, 1, &iterable))
                return ((void *)0);


        it = PyObject_GetIter(iterable);
        if (it == ((void *)0))
                return ((void *)0);

        saved = PyList_New(0);
        if (saved == ((void *)0)) {
                if ( --(it)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(it))))->tp_dealloc)((PyObject *)((PyObject *)(it))));
                return ((void *)0);
        }


        lz = (cycleobject *)type->tp_alloc(type, 0);
        if (lz == ((void *)0)) {
                if ( --(it)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(it))))->tp_dealloc)((PyObject *)((PyObject *)(it))));
                if ( --(saved)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(saved))))->tp_dealloc)((PyObject *)((PyObject *)(saved))));
                return ((void *)0);
        }
        lz->it = it;
        lz->saved = saved;
        lz->firstpass = 0;

        return (PyObject *)lz;
}

static void
cycle_dealloc(cycleobject *lz)
{
        PyObject_GC_UnTrack(lz);
        if ((lz->saved) == ((void *)0)) ; else if ( --(lz->saved)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(lz->saved))))->tp_dealloc)((PyObject *)((PyObject *)(lz->saved))));
        if ((lz->it) == ((void *)0)) ; else if ( --(lz->it)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(lz->it))))->tp_dealloc)((PyObject *)((PyObject *)(lz->it))));
        _PyExt_GetObjType((PyObject *)(lz))->tp_free(lz);
}

static int
cycle_traverse(cycleobject *lz, visitproc visit, void *arg)
{
        do { if (lz->it) { int vret = visit((lz->it), arg); if (vret) return vret; } } while (0);
        do { if (lz->saved) { int vret = visit((lz->saved), arg); if (vret) return vret; } } while (0);
        return 0;
}

static PyObject *
cycle_next(cycleobject *lz)
{
        PyObject *item;
        PyObject *it;
        PyObject *tmp;

        while (1) {
                item = PyIter_Next(lz->it);
                if (item != ((void *)0)) {
                        if (!lz->firstpass)
                                PyList_Append(lz->saved, item);
                        return item;
                }
                if (PyErr_Occurred()) {
                        if (PyErr_ExceptionMatches(PyExc_StopIteration))
                                PyErr_Clear();
                        else
                                return ((void *)0);
                }
                if (PyList_Size(lz->saved) == 0)
                        return ((void *)0);
                it = PyObject_GetIter(lz->saved);
                if (it == ((void *)0))
                        return ((void *)0);
                tmp = lz->it;
                lz->it = it;
                lz->firstpass = 1;
                if ( --(tmp)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(tmp))))->tp_dealloc)((PyObject *)((PyObject *)(tmp))));
        }
}

static char cycle_doc__data[] __attribute__((section(".discard.data"), used)) = "cycle(iterable) --> cycle object\n\nReturn elements from the iterable until it is exhausted.\nThen repeat the sequence indefinitely.";
extern char cycle_doc[sizeof cycle_doc__data / sizeof cycle_doc__data[0]];





extern PyTypeObject cycle_type;
static PyTypeObject cycle_type__data __attribute__((section(".discard.data"), used)) = {
        1, ((void *)0),
        0,
        "itertools.cycle",
        sizeof(cycleobject),
        0,

        (destructor)cycle_dealloc,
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
        ( (1L<<0) | (1L<<1) | (1L<<3) | (1L<<5) | (1L<<6) | (1L<<7) | (1L<<8) | 0 | 0) | (1L<<14) |
                (1L<<10),
        cycle_doc,
        (traverseproc)cycle_traverse,
        0,
        0,
        0,
        PyObject_SelfIter,
        (iternextfunc)cycle_next,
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
        cycle_new,
        PyObject_GC_Del,
};




typedef struct {
        int ob_refcnt; struct _typeobject *ob_type;
        PyObject *func;
        PyObject *it;
        long start;
} dropwhileobject;

extern PyTypeObject dropwhile_type;

static PyObject *
dropwhile_new(PyTypeObject *type, PyObject *args, PyObject *kwds)
{
        PyObject *func, *seq;
        PyObject *it;
        dropwhileobject *lz;

        if (!PyArg_UnpackTuple(args, "dropwhile", 2, 2, &func, &seq))
                return ((void *)0);


        it = PyObject_GetIter(seq);
        if (it == ((void *)0))
                return ((void *)0);


        lz = (dropwhileobject *)type->tp_alloc(type, 0);
        if (lz == ((void *)0)) {
                if ( --(it)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(it))))->tp_dealloc)((PyObject *)((PyObject *)(it))));
                return ((void *)0);
        }
        ( (func)->ob_refcnt++);
        lz->func = func;
        lz->it = it;
        lz->start = 0;

        return (PyObject *)lz;
}

static void
dropwhile_dealloc(dropwhileobject *lz)
{
        PyObject_GC_UnTrack(lz);
        if ((lz->func) == ((void *)0)) ; else if ( --(lz->func)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(lz->func))))->tp_dealloc)((PyObject *)((PyObject *)(lz->func))));
        if ((lz->it) == ((void *)0)) ; else if ( --(lz->it)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(lz->it))))->tp_dealloc)((PyObject *)((PyObject *)(lz->it))));
        _PyExt_GetObjType((PyObject *)(lz))->tp_free(lz);
}

static int
dropwhile_traverse(dropwhileobject *lz, visitproc visit, void *arg)
{
        do { if (lz->it) { int vret = visit((lz->it), arg); if (vret) return vret; } } while (0);
        do { if (lz->func) { int vret = visit((lz->func), arg); if (vret) return vret; } } while (0);
        return 0;
}

static PyObject *
dropwhile_next(dropwhileobject *lz)
{
        PyObject *item, *good;
        PyObject *it = lz->it;
        long ok;
        PyObject *(*iternext)(PyObject *);

        ((void)0);
        iternext = *_PyExt_GetObjType((PyObject *)(it))->tp_iternext;
        for (;;) {
                item = iternext(it);
                if (item == ((void *)0))
                        return ((void *)0);
                if (lz->start == 1)
                        return item;

                good = PyObject_CallFunctionObjArgs(lz->func, item, ((void *)0));
                if (good == ((void *)0)) {
                        if ( --(item)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(item))))->tp_dealloc)((PyObject *)((PyObject *)(item))));
                        return ((void *)0);
                }
                ok = PyObject_IsTrue(good);
                if ( --(good)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(good))))->tp_dealloc)((PyObject *)((PyObject *)(good))));
                if (!ok) {
                        lz->start = 1;
                        return item;
                }
                if ( --(item)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(item))))->tp_dealloc)((PyObject *)((PyObject *)(item))));
        }
}

static char dropwhile_doc__data[] __attribute__((section(".discard.data"), used)) = "dropwhile(predicate, iterable) --> dropwhile object\n\nDrop items from the iterable while predicate(item) is true.\nAfterwards, return every element until the iterable is exhausted.";
extern char dropwhile_doc[sizeof dropwhile_doc__data / sizeof dropwhile_doc__data[0]];





extern PyTypeObject dropwhile_type;
static PyTypeObject dropwhile_type__data __attribute__((section(".discard.data"), used)) = {
        1, ((void *)0),
        0,
        "itertools.dropwhile",
        sizeof(dropwhileobject),
        0,

        (destructor)dropwhile_dealloc,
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
        ( (1L<<0) | (1L<<1) | (1L<<3) | (1L<<5) | (1L<<6) | (1L<<7) | (1L<<8) | 0 | 0) | (1L<<14) |
                (1L<<10),
        dropwhile_doc,
        (traverseproc)dropwhile_traverse,
        0,
        0,
        0,
        PyObject_SelfIter,
        (iternextfunc)dropwhile_next,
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
        dropwhile_new,
        PyObject_GC_Del,
};




typedef struct {
        int ob_refcnt; struct _typeobject *ob_type;
        PyObject *func;
        PyObject *it;
        long stop;
} takewhileobject;

extern PyTypeObject takewhile_type;

static PyObject *
takewhile_new(PyTypeObject *type, PyObject *args, PyObject *kwds)
{
        PyObject *func, *seq;
        PyObject *it;
        takewhileobject *lz;

        if (!PyArg_UnpackTuple(args, "takewhile", 2, 2, &func, &seq))
                return ((void *)0);


        it = PyObject_GetIter(seq);
        if (it == ((void *)0))
                return ((void *)0);


        lz = (takewhileobject *)type->tp_alloc(type, 0);
        if (lz == ((void *)0)) {
                if ( --(it)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(it))))->tp_dealloc)((PyObject *)((PyObject *)(it))));
                return ((void *)0);
        }
        ( (func)->ob_refcnt++);
        lz->func = func;
        lz->it = it;
        lz->stop = 0;

        return (PyObject *)lz;
}

static void
takewhile_dealloc(takewhileobject *lz)
{
        PyObject_GC_UnTrack(lz);
        if ((lz->func) == ((void *)0)) ; else if ( --(lz->func)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(lz->func))))->tp_dealloc)((PyObject *)((PyObject *)(lz->func))));
        if ((lz->it) == ((void *)0)) ; else if ( --(lz->it)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(lz->it))))->tp_dealloc)((PyObject *)((PyObject *)(lz->it))));
        _PyExt_GetObjType((PyObject *)(lz))->tp_free(lz);
}

static int
takewhile_traverse(takewhileobject *lz, visitproc visit, void *arg)
{
        do { if (lz->it) { int vret = visit((lz->it), arg); if (vret) return vret; } } while (0);
        do { if (lz->func) { int vret = visit((lz->func), arg); if (vret) return vret; } } while (0);
        return 0;
}

static PyObject *
takewhile_next(takewhileobject *lz)
{
        PyObject *item, *good;
        PyObject *it = lz->it;
        long ok;

        if (lz->stop == 1)
                return ((void *)0);

        ((void)0);
        item = (*_PyExt_GetObjType((PyObject *)(it))->tp_iternext)(it);
        if (item == ((void *)0))
                return ((void *)0);

        good = PyObject_CallFunctionObjArgs(lz->func, item, ((void *)0));
        if (good == ((void *)0)) {
                if ( --(item)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(item))))->tp_dealloc)((PyObject *)((PyObject *)(item))));
                return ((void *)0);
        }
        ok = PyObject_IsTrue(good);
        if ( --(good)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(good))))->tp_dealloc)((PyObject *)((PyObject *)(good))));
        if (ok)
                return item;
        if ( --(item)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(item))))->tp_dealloc)((PyObject *)((PyObject *)(item))));
        lz->stop = 1;
        return ((void *)0);
}

static char takewhile_doc__data[] __attribute__((section(".discard.data"), used)) = "takewhile(predicate, iterable) --> takewhile object\n\nReturn successive entries from an iterable as long as the \npredicate evaluates to true for each entry.";
extern char takewhile_doc[sizeof takewhile_doc__data / sizeof takewhile_doc__data[0]];





extern PyTypeObject takewhile_type;
static PyTypeObject takewhile_type__data __attribute__((section(".discard.data"), used)) = {
        1, ((void *)0),
        0,
        "itertools.takewhile",
        sizeof(takewhileobject),
        0,

        (destructor)takewhile_dealloc,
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
        ( (1L<<0) | (1L<<1) | (1L<<3) | (1L<<5) | (1L<<6) | (1L<<7) | (1L<<8) | 0 | 0) | (1L<<14) |
                (1L<<10),
        takewhile_doc,
        (traverseproc)takewhile_traverse,
        0,
        0,
        0,
        PyObject_SelfIter,
        (iternextfunc)takewhile_next,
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
        takewhile_new,
        PyObject_GC_Del,
};




typedef struct {
        int ob_refcnt; struct _typeobject *ob_type;
        PyObject *it;
        long next;
        long stop;
        long step;
        long cnt;
} isliceobject;

extern PyTypeObject islice_type;

static PyObject *
islice_new(PyTypeObject *type, PyObject *args, PyObject *kwds)
{
        PyObject *seq;
        long start=0, stop=-1, step=1;
        PyObject *it, *a1=((void *)0), *a2=((void *)0);
        int numargs;
        isliceobject *lz;

        numargs = PyTuple_Size(args);
        if (!PyArg_ParseTuple(args, "OO|Ol:islice", &seq, &a1, &a2, &step))
                return ((void *)0);

        if (numargs == 2) {
                if (a1 != (&_Py_NoneStruct)) {
                        stop = PyInt_AsLong(a1);
                        if (stop == -1) {
                                if (PyErr_Occurred())
                                        PyErr_Clear();
                                PyErr_SetString(PyExc_ValueError,
                                   "Stop argument must be a non-negative integer or None.");
                                return ((void *)0);
                        }
                }
        } else {
                start = PyInt_AsLong(a1);
                if (start == -1 && PyErr_Occurred()) {
                        PyErr_Clear();
                        PyErr_SetString(PyExc_ValueError,
                           "Start argument must be a non-negative integer.");
                        return ((void *)0);
                }
                if (a2 != (&_Py_NoneStruct)) {
                        stop = PyInt_AsLong(a2);
                        if (stop == -1) {
                                if (PyErr_Occurred())
                                        PyErr_Clear();
                                PyErr_SetString(PyExc_ValueError,
                                   "Stop argument must be a non-negative integer or None.");
                                return ((void *)0);
                        }
                }
        }

        if (start<0 || stop<-1) {
                PyErr_SetString(PyExc_ValueError,
                   "Indices for islice() must be non-negative integers.");
                return ((void *)0);
        }

        if (step<1) {
                PyErr_SetString(PyExc_ValueError,
                   "Step must be one or larger for islice().");
                return ((void *)0);
        }


        it = PyObject_GetIter(seq);
        if (it == ((void *)0))
                return ((void *)0);


        lz = (isliceobject *)type->tp_alloc(type, 0);
        if (lz == ((void *)0)) {
                if ( --(it)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(it))))->tp_dealloc)((PyObject *)((PyObject *)(it))));
                return ((void *)0);
        }
        lz->it = it;
        lz->next = start;
        lz->stop = stop;
        lz->step = step;
        lz->cnt = 0L;

        return (PyObject *)lz;
}

static void
islice_dealloc(isliceobject *lz)
{
        PyObject_GC_UnTrack(lz);
        if ((lz->it) == ((void *)0)) ; else if ( --(lz->it)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(lz->it))))->tp_dealloc)((PyObject *)((PyObject *)(lz->it))));
        _PyExt_GetObjType((PyObject *)(lz))->tp_free(lz);
}

static int
islice_traverse(isliceobject *lz, visitproc visit, void *arg)
{
        do { if (lz->it) { int vret = visit((lz->it), arg); if (vret) return vret; } } while (0);
        return 0;
}

static PyObject *
islice_next(isliceobject *lz)
{
        PyObject *item;
        PyObject *it = lz->it;
        long oldnext;
        PyObject *(*iternext)(PyObject *);

        ((void)0);
        iternext = *_PyExt_GetObjType((PyObject *)(it))->tp_iternext;
        while (lz->cnt < lz->next) {
                item = iternext(it);
                if (item == ((void *)0))
                        return ((void *)0);
                if ( --(item)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(item))))->tp_dealloc)((PyObject *)((PyObject *)(item))));
                lz->cnt++;
        }
        if (lz->stop != -1 && lz->cnt >= lz->stop)
                return ((void *)0);
        ((void)0);
        item = iternext(it);
        if (item == ((void *)0))
                return ((void *)0);
        lz->cnt++;
        oldnext = lz->next;
        lz->next += lz->step;
        if (lz->next < oldnext)
                lz->next = lz->stop;
        return item;
}

static char islice_doc__data[] __attribute__((section(".discard.data"), used)) = "islice(iterable, [start,] stop [, step]) --> islice object\n\nReturn an iterator whose next() method returns selected values from an\niterable.  If start is specified, will skip all preceding elements;\notherwise, start defaults to zero.  Step defaults to one.  If\nspecified as another value, step determines how many values are \nskipped between successive calls.  Works like a slice() on a list\nbut returns an iterator.";
extern char islice_doc[sizeof islice_doc__data / sizeof islice_doc__data[0]];
extern PyTypeObject islice_type;
static PyTypeObject islice_type__data __attribute__((section(".discard.data"), used)) = {
        1, ((void *)0),
        0,
        "itertools.islice",
        sizeof(isliceobject),
        0,

        (destructor)islice_dealloc,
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
        ( (1L<<0) | (1L<<1) | (1L<<3) | (1L<<5) | (1L<<6) | (1L<<7) | (1L<<8) | 0 | 0) | (1L<<14) |
                (1L<<10),
        islice_doc,
        (traverseproc)islice_traverse,
        0,
        0,
        0,
        PyObject_SelfIter,
        (iternextfunc)islice_next,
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
        islice_new,
        PyObject_GC_Del,
};




typedef struct {
        int ob_refcnt; struct _typeobject *ob_type;
        PyObject *func;
        PyObject *it;
} starmapobject;

extern PyTypeObject starmap_type;

static PyObject *
starmap_new(PyTypeObject *type, PyObject *args, PyObject *kwds)
{
        PyObject *func, *seq;
        PyObject *it;
        starmapobject *lz;

        if (!PyArg_UnpackTuple(args, "starmap", 2, 2, &func, &seq))
                return ((void *)0);


        it = PyObject_GetIter(seq);
        if (it == ((void *)0))
                return ((void *)0);


        lz = (starmapobject *)type->tp_alloc(type, 0);
        if (lz == ((void *)0)) {
                if ( --(it)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(it))))->tp_dealloc)((PyObject *)((PyObject *)(it))));
                return ((void *)0);
        }
        ( (func)->ob_refcnt++);
        lz->func = func;
        lz->it = it;

        return (PyObject *)lz;
}

static void
starmap_dealloc(starmapobject *lz)
{
        PyObject_GC_UnTrack(lz);
        if ((lz->func) == ((void *)0)) ; else if ( --(lz->func)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(lz->func))))->tp_dealloc)((PyObject *)((PyObject *)(lz->func))));
        if ((lz->it) == ((void *)0)) ; else if ( --(lz->it)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(lz->it))))->tp_dealloc)((PyObject *)((PyObject *)(lz->it))));
        _PyExt_GetObjType((PyObject *)(lz))->tp_free(lz);
}

static int
starmap_traverse(starmapobject *lz, visitproc visit, void *arg)
{
        do { if (lz->it) { int vret = visit((lz->it), arg); if (vret) return vret; } } while (0);
        do { if (lz->func) { int vret = visit((lz->func), arg); if (vret) return vret; } } while (0);
        return 0;
}

static PyObject *
starmap_next(starmapobject *lz)
{
        PyObject *args;
        PyObject *result;
        PyObject *it = lz->it;

        ((void)0);
        args = (*_PyExt_GetObjType((PyObject *)(it))->tp_iternext)(it);
        if (args == ((void *)0))
                return ((void *)0);
        if (!(_PyExt_GetObjType((PyObject *)((args))) == &PyTuple_Type)) {
                if ( --(args)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(args))))->tp_dealloc)((PyObject *)((PyObject *)(args))));
                PyErr_SetString(PyExc_TypeError,
                                "iterator must return a tuple");
                return ((void *)0);
        }
        result = PyObject_Call(lz->func, args, ((void *)0));
        if ( --(args)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(args))))->tp_dealloc)((PyObject *)((PyObject *)(args))));
        return result;
}

static char starmap_doc__data[] __attribute__((section(".discard.data"), used)) = "starmap(function, sequence) --> starmap object\n\nReturn an iterator whose values are returned from the function evaluated\nwith a argument tuple taken from the given sequence.";
extern char starmap_doc[sizeof starmap_doc__data / sizeof starmap_doc__data[0]];





extern PyTypeObject starmap_type;
static PyTypeObject starmap_type__data __attribute__((section(".discard.data"), used)) = {
        1, ((void *)0),
        0,
        "itertools.starmap",
        sizeof(starmapobject),
        0,

        (destructor)starmap_dealloc,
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
        ( (1L<<0) | (1L<<1) | (1L<<3) | (1L<<5) | (1L<<6) | (1L<<7) | (1L<<8) | 0 | 0) | (1L<<14) |
                (1L<<10),
        starmap_doc,
        (traverseproc)starmap_traverse,
        0,
        0,
        0,
        PyObject_SelfIter,
        (iternextfunc)starmap_next,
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
        starmap_new,
        PyObject_GC_Del,
};




typedef struct {
        int ob_refcnt; struct _typeobject *ob_type;
        PyObject *iters;
        PyObject *func;
} imapobject;

extern PyTypeObject imap_type;

static PyObject *
imap_new(PyTypeObject *type, PyObject *args, PyObject *kwds)
{
        PyObject *it, *iters, *func;
        imapobject *lz;
        int numargs, i;

        numargs = PyTuple_Size(args);
        if (numargs < 2) {
                PyErr_SetString(PyExc_TypeError,
                   "imap() must have at least two arguments.");
                return ((void *)0);
        }

        iters = PyTuple_New(numargs-1);
        if (iters == ((void *)0))
                return ((void *)0);

        for (i=1 ; i<numargs ; i++) {

                it = PyObject_GetIter((((PyTupleObject *)(args))->ob_item[i]));
                if (it == ((void *)0)) {
                        if ( --(iters)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(iters))))->tp_dealloc)((PyObject *)((PyObject *)(iters))));
                        return ((void *)0);
                }
                (((PyTupleObject *)(iters))->ob_item[i-1] = it);
        }


        lz = (imapobject *)type->tp_alloc(type, 0);
        if (lz == ((void *)0)) {
                if ( --(iters)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(iters))))->tp_dealloc)((PyObject *)((PyObject *)(iters))));
                return ((void *)0);
        }
        lz->iters = iters;
        func = (((PyTupleObject *)(args))->ob_item[0]);
        ( (func)->ob_refcnt++);
        lz->func = func;

        return (PyObject *)lz;
}

static void
imap_dealloc(imapobject *lz)
{
        PyObject_GC_UnTrack(lz);
        if ((lz->iters) == ((void *)0)) ; else if ( --(lz->iters)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(lz->iters))))->tp_dealloc)((PyObject *)((PyObject *)(lz->iters))));
        if ((lz->func) == ((void *)0)) ; else if ( --(lz->func)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(lz->func))))->tp_dealloc)((PyObject *)((PyObject *)(lz->func))));
        _PyExt_GetObjType((PyObject *)(lz))->tp_free(lz);
}

static int
imap_traverse(imapobject *lz, visitproc visit, void *arg)
{
        do { if (lz->iters) { int vret = visit((lz->iters), arg); if (vret) return vret; } } while (0);
        do { if (lz->func) { int vret = visit((lz->func), arg); if (vret) return vret; } } while (0);
        return 0;
}
static PyObject *
imap_next(imapobject *lz)
{
        PyObject *val;
        PyObject *argtuple;
        PyObject *result;
        int numargs, i;

        numargs = PyTuple_Size(lz->iters);
        argtuple = PyTuple_New(numargs);
        if (argtuple == ((void *)0))
                return ((void *)0);

        for (i=0 ; i<numargs ; i++) {
                val = PyIter_Next((((PyTupleObject *)(lz->iters))->ob_item[i]));
                if (val == ((void *)0)) {
                        if ( --(argtuple)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(argtuple))))->tp_dealloc)((PyObject *)((PyObject *)(argtuple))));
                        return ((void *)0);
                }
                (((PyTupleObject *)(argtuple))->ob_item[i] = val);
        }
        if (lz->func == (&_Py_NoneStruct))
                return argtuple;
        result = PyObject_Call(lz->func, argtuple, ((void *)0));
        if ( --(argtuple)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(argtuple))))->tp_dealloc)((PyObject *)((PyObject *)(argtuple))));
        return result;
}

static char imap_doc__data[] __attribute__((section(".discard.data"), used)) = "imap(func, *iterables) --> imap object\n\nMake an iterator that computes the function using arguments from\neach of the iterables.	Like map() except that it returns\nan iterator instead of a list and that it stops when the shortest\niterable is exhausted instead of filling in None for shorter\niterables.";
extern char imap_doc[sizeof imap_doc__data / sizeof imap_doc__data[0]];
extern PyTypeObject imap_type;
static PyTypeObject imap_type__data __attribute__((section(".discard.data"), used)) = {
        1, ((void *)0),
        0,
        "itertools.imap",
        sizeof(imapobject),
        0,

        (destructor)imap_dealloc,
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
        ( (1L<<0) | (1L<<1) | (1L<<3) | (1L<<5) | (1L<<6) | (1L<<7) | (1L<<8) | 0 | 0) | (1L<<14) |
                (1L<<10),
        imap_doc,
        (traverseproc)imap_traverse,
        0,
        0,
        0,
        PyObject_SelfIter,
        (iternextfunc)imap_next,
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
        imap_new,
        PyObject_GC_Del,
};




typedef struct {
        int ob_refcnt; struct _typeobject *ob_type;
        long tuplesize;
        long iternum;
        PyObject *ittuple;
} chainobject;

extern PyTypeObject chain_type;

static PyObject *
chain_new(PyTypeObject *type, PyObject *args, PyObject *kwds)
{
        chainobject *lz;
        int tuplesize = PySequence_Size(args);
        int i;
        PyObject *ittuple;


        ((void)0);
        ittuple = PyTuple_New(tuplesize);
        if(ittuple == ((void *)0))
                return ((void *)0);
        for (i=0; i < tuplesize; ++i) {
                PyObject *item = (((PyTupleObject *)(args))->ob_item[i]);
                PyObject *it = PyObject_GetIter(item);
                if (it == ((void *)0)) {
                        if (PyErr_ExceptionMatches(PyExc_TypeError))
                                PyErr_Format(PyExc_TypeError,
                                    "chain argument #%d must support iteration",
                                    i+1);
                        if ( --(ittuple)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(ittuple))))->tp_dealloc)((PyObject *)((PyObject *)(ittuple))));
                        return ((void *)0);
                }
                (((PyTupleObject *)(ittuple))->ob_item[i] = it);
        }


        lz = (chainobject *)type->tp_alloc(type, 0);
        if (lz == ((void *)0)) {
                if ( --(ittuple)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(ittuple))))->tp_dealloc)((PyObject *)((PyObject *)(ittuple))));
                return ((void *)0);
        }

        lz->ittuple = ittuple;
        lz->iternum = 0;
        lz->tuplesize = tuplesize;

        return (PyObject *)lz;
}

static void
chain_dealloc(chainobject *lz)
{
        PyObject_GC_UnTrack(lz);
        if ((lz->ittuple) == ((void *)0)) ; else if ( --(lz->ittuple)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(lz->ittuple))))->tp_dealloc)((PyObject *)((PyObject *)(lz->ittuple))));
        _PyExt_GetObjType((PyObject *)(lz))->tp_free(lz);
}

static int
chain_traverse(chainobject *lz, visitproc visit, void *arg)
{
        do { if (lz->ittuple) { int vret = visit((lz->ittuple), arg); if (vret) return vret; } } while (0);
        return 0;
}

static PyObject *
chain_next(chainobject *lz)
{
        PyObject *it;
        PyObject *item;

        while (lz->iternum < lz->tuplesize) {
                it = (((PyTupleObject *)(lz->ittuple))->ob_item[lz->iternum]);
                item = PyIter_Next(it);
                if (item != ((void *)0))
                        return item;
                if (PyErr_Occurred()) {
                        if (PyErr_ExceptionMatches(PyExc_StopIteration))
                                PyErr_Clear();
                        else
                                return ((void *)0);
                }
                lz->iternum++;
        }
        return ((void *)0);
}

static char chain_doc__data[] __attribute__((section(".discard.data"), used)) = "chain(*iterables) --> chain object\n\nReturn a chain object whose .next() method returns elements from the\nfirst iterable until it is exhausted, then elements from the next\niterable, until all of the iterables are exhausted.";
extern char chain_doc[sizeof chain_doc__data / sizeof chain_doc__data[0]];






extern PyTypeObject chain_type;
static PyTypeObject chain_type__data __attribute__((section(".discard.data"), used)) = {
        1, ((void *)0),
        0,
        "itertools.chain",
        sizeof(chainobject),
        0,

        (destructor)chain_dealloc,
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
        ( (1L<<0) | (1L<<1) | (1L<<3) | (1L<<5) | (1L<<6) | (1L<<7) | (1L<<8) | 0 | 0) | (1L<<14) |
                (1L<<10),
        chain_doc,
        (traverseproc)chain_traverse,
        0,
        0,
        0,
        PyObject_SelfIter,
        (iternextfunc)chain_next,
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
        chain_new,
        PyObject_GC_Del,
};




typedef struct {
        int ob_refcnt; struct _typeobject *ob_type;
        PyObject *func;
        PyObject *it;
} ifilterobject;

extern PyTypeObject ifilter_type;

static PyObject *
ifilter_new(PyTypeObject *type, PyObject *args, PyObject *kwds)
{
        PyObject *func, *seq;
        PyObject *it;
        ifilterobject *lz;

        if (!PyArg_UnpackTuple(args, "ifilter", 2, 2, &func, &seq))
                return ((void *)0);


        it = PyObject_GetIter(seq);
        if (it == ((void *)0))
                return ((void *)0);


        lz = (ifilterobject *)type->tp_alloc(type, 0);
        if (lz == ((void *)0)) {
                if ( --(it)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(it))))->tp_dealloc)((PyObject *)((PyObject *)(it))));
                return ((void *)0);
        }
        ( (func)->ob_refcnt++);
        lz->func = func;
        lz->it = it;

        return (PyObject *)lz;
}

static void
ifilter_dealloc(ifilterobject *lz)
{
        PyObject_GC_UnTrack(lz);
        if ((lz->func) == ((void *)0)) ; else if ( --(lz->func)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(lz->func))))->tp_dealloc)((PyObject *)((PyObject *)(lz->func))));
        if ((lz->it) == ((void *)0)) ; else if ( --(lz->it)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(lz->it))))->tp_dealloc)((PyObject *)((PyObject *)(lz->it))));
        _PyExt_GetObjType((PyObject *)(lz))->tp_free(lz);
}

static int
ifilter_traverse(ifilterobject *lz, visitproc visit, void *arg)
{
        do { if (lz->it) { int vret = visit((lz->it), arg); if (vret) return vret; } } while (0);
        do { if (lz->func) { int vret = visit((lz->func), arg); if (vret) return vret; } } while (0);
        return 0;
}

static PyObject *
ifilter_next(ifilterobject *lz)
{
        PyObject *item;
        PyObject *it = lz->it;
        long ok;
        PyObject *(*iternext)(PyObject *);

        ((void)0);
        iternext = *_PyExt_GetObjType((PyObject *)(it))->tp_iternext;
        for (;;) {
                item = iternext(it);
                if (item == ((void *)0))
                        return ((void *)0);

                if (lz->func == (&_Py_NoneStruct)) {
                        ok = PyObject_IsTrue(item);
                } else {
                        PyObject *good;
                        good = PyObject_CallFunctionObjArgs(lz->func,
                                                            item, ((void *)0));
                        if (good == ((void *)0)) {
                                if ( --(item)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(item))))->tp_dealloc)((PyObject *)((PyObject *)(item))));
                                return ((void *)0);
                        }
                        ok = PyObject_IsTrue(good);
                        if ( --(good)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(good))))->tp_dealloc)((PyObject *)((PyObject *)(good))));
                }
                if (ok)
                        return item;
                if ( --(item)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(item))))->tp_dealloc)((PyObject *)((PyObject *)(item))));
        }
}

static char ifilter_doc__data[] __attribute__((section(".discard.data"), used)) = "ifilter(function or None, sequence) --> ifilter object\n\nReturn those items of sequence for which function(item) is true.\nIf function is None, return the items that are true.";
extern char ifilter_doc[sizeof ifilter_doc__data / sizeof ifilter_doc__data[0]];





extern PyTypeObject ifilter_type;
static PyTypeObject ifilter_type__data __attribute__((section(".discard.data"), used)) = {
        1, ((void *)0),
        0,
        "itertools.ifilter",
        sizeof(ifilterobject),
        0,

        (destructor)ifilter_dealloc,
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
        ( (1L<<0) | (1L<<1) | (1L<<3) | (1L<<5) | (1L<<6) | (1L<<7) | (1L<<8) | 0 | 0) | (1L<<14) |
                (1L<<10),
        ifilter_doc,
        (traverseproc)ifilter_traverse,
        0,
        0,
        0,
        PyObject_SelfIter,
        (iternextfunc)ifilter_next,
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
        ifilter_new,
        PyObject_GC_Del,
};




typedef struct {
        int ob_refcnt; struct _typeobject *ob_type;
        PyObject *func;
        PyObject *it;
} ifilterfalseobject;

extern PyTypeObject ifilterfalse_type;

static PyObject *
ifilterfalse_new(PyTypeObject *type, PyObject *args, PyObject *kwds)
{
        PyObject *func, *seq;
        PyObject *it;
        ifilterfalseobject *lz;

        if (!PyArg_UnpackTuple(args, "ifilterfalse", 2, 2, &func, &seq))
                return ((void *)0);


        it = PyObject_GetIter(seq);
        if (it == ((void *)0))
                return ((void *)0);


        lz = (ifilterfalseobject *)type->tp_alloc(type, 0);
        if (lz == ((void *)0)) {
                if ( --(it)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(it))))->tp_dealloc)((PyObject *)((PyObject *)(it))));
                return ((void *)0);
        }
        ( (func)->ob_refcnt++);
        lz->func = func;
        lz->it = it;

        return (PyObject *)lz;
}

static void
ifilterfalse_dealloc(ifilterfalseobject *lz)
{
        PyObject_GC_UnTrack(lz);
        if ((lz->func) == ((void *)0)) ; else if ( --(lz->func)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(lz->func))))->tp_dealloc)((PyObject *)((PyObject *)(lz->func))));
        if ((lz->it) == ((void *)0)) ; else if ( --(lz->it)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(lz->it))))->tp_dealloc)((PyObject *)((PyObject *)(lz->it))));
        _PyExt_GetObjType((PyObject *)(lz))->tp_free(lz);
}

static int
ifilterfalse_traverse(ifilterfalseobject *lz, visitproc visit, void *arg)
{
        do { if (lz->it) { int vret = visit((lz->it), arg); if (vret) return vret; } } while (0);
        do { if (lz->func) { int vret = visit((lz->func), arg); if (vret) return vret; } } while (0);
        return 0;
}

static PyObject *
ifilterfalse_next(ifilterfalseobject *lz)
{
        PyObject *item;
        PyObject *it = lz->it;
        long ok;
        PyObject *(*iternext)(PyObject *);

        ((void)0);
        iternext = *_PyExt_GetObjType((PyObject *)(it))->tp_iternext;
        for (;;) {
                item = iternext(it);
                if (item == ((void *)0))
                        return ((void *)0);

                if (lz->func == (&_Py_NoneStruct)) {
                        ok = PyObject_IsTrue(item);
                } else {
                        PyObject *good;
                        good = PyObject_CallFunctionObjArgs(lz->func,
                                                            item, ((void *)0));
                        if (good == ((void *)0)) {
                                if ( --(item)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(item))))->tp_dealloc)((PyObject *)((PyObject *)(item))));
                                return ((void *)0);
                        }
                        ok = PyObject_IsTrue(good);
                        if ( --(good)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(good))))->tp_dealloc)((PyObject *)((PyObject *)(good))));
                }
                if (!ok)
                        return item;
                if ( --(item)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(item))))->tp_dealloc)((PyObject *)((PyObject *)(item))));
        }
}

static char ifilterfalse_doc__data[] __attribute__((section(".discard.data"), used)) = "ifilterfalse(function or None, sequence) --> ifilterfalse object\n\nReturn those items of sequence for which function(item) is false.\nIf function is None, return the items that are false.";
extern char ifilterfalse_doc[sizeof ifilterfalse_doc__data / sizeof ifilterfalse_doc__data[0]];





extern PyTypeObject ifilterfalse_type;
static PyTypeObject ifilterfalse_type__data __attribute__((section(".discard.data"), used)) = {
        1, ((void *)0),
        0,
        "itertools.ifilterfalse",
        sizeof(ifilterfalseobject),
        0,

        (destructor)ifilterfalse_dealloc,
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
        ( (1L<<0) | (1L<<1) | (1L<<3) | (1L<<5) | (1L<<6) | (1L<<7) | (1L<<8) | 0 | 0) | (1L<<14) |
                (1L<<10),
        ifilterfalse_doc,
        (traverseproc)ifilterfalse_traverse,
        0,
        0,
        0,
        PyObject_SelfIter,
        (iternextfunc)ifilterfalse_next,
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
        ifilterfalse_new,
        PyObject_GC_Del,
};




typedef struct {
        int ob_refcnt; struct _typeobject *ob_type;
        long cnt;
} countobject;

extern PyTypeObject count_type;

static PyObject *
count_new(PyTypeObject *type, PyObject *args, PyObject *kwds)
{
        countobject *lz;
        long cnt = 0;

        if (!PyArg_ParseTuple(args, "|l:count", &cnt))
                return ((void *)0);


        lz = (countobject *)( (countobject *) _PyObject_New(&count_type) );
        if (lz == ((void *)0))
                return ((void *)0);
        lz->cnt = cnt;

        return (PyObject *)lz;
}

static PyObject *
count_next(countobject *lz)
{
        return PyInt_FromLong(lz->cnt++);
}

static PyObject *
count_repr(countobject *lz)
{
        return PyString_FromFormat("count(%ld)", lz->cnt);
}

static char count_doc__data[] __attribute__((section(".discard.data"), used)) = "count([firstval]) --> count object\n\nReturn a count object whose .next() method returns consecutive\nintegers starting from zero or, if specified, from firstval.";
extern char count_doc[sizeof count_doc__data / sizeof count_doc__data[0]] __asm__("count_doc_3885B0");





extern PyTypeObject count_type;
static PyTypeObject count_type__data __attribute__((section(".discard.data"), used)) = {
        1, ((void *)0),
        0,
        "itertools.count",
        sizeof(countobject),
        0,

        (destructor)PyObject_Free,
        0,
        0,
        0,
        0,
        (reprfunc)count_repr,
        0,
        0,
        0,
        0,
        0,
        0,
        PyObject_GenericGetAttr,
        0,
        0,
        ( (1L<<0) | (1L<<1) | (1L<<3) | (1L<<5) | (1L<<6) | (1L<<7) | (1L<<8) | 0 | 0),
        count_doc,
        0,
        0,
        0,
        0,
        PyObject_SelfIter,
        (iternextfunc)count_next,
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
        count_new,
};






typedef struct {
        int ob_refcnt; struct _typeobject *ob_type;
        long tuplesize;
        PyObject *ittuple;
        PyObject *result;
} izipobject;

extern PyTypeObject izip_type;

static PyObject *
izip_new(PyTypeObject *type, PyObject *args, PyObject *kwds)
{
        izipobject *lz;
        int i;
        PyObject *ittuple;
        PyObject *result;
        int tuplesize = PySequence_Size(args);


        ((void)0);


        ittuple = PyTuple_New(tuplesize);
        if(ittuple == ((void *)0))
                return ((void *)0);
        for (i=0; i < tuplesize; ++i) {
                PyObject *item = (((PyTupleObject *)(args))->ob_item[i]);
                PyObject *it = PyObject_GetIter(item);
                if (it == ((void *)0)) {
                        if (PyErr_ExceptionMatches(PyExc_TypeError))
                                PyErr_Format(PyExc_TypeError,
                                    "izip argument #%d must support iteration",
                                    i+1);
                        if ( --(ittuple)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(ittuple))))->tp_dealloc)((PyObject *)((PyObject *)(ittuple))));
                        return ((void *)0);
                }
                (((PyTupleObject *)(ittuple))->ob_item[i] = it);
        }


        result = PyTuple_New(tuplesize);
        if (result == ((void *)0)) {
                if ( --(ittuple)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(ittuple))))->tp_dealloc)((PyObject *)((PyObject *)(ittuple))));
                return ((void *)0);
        }
        for (i=0 ; i < tuplesize ; i++) {
                ( ((&_Py_NoneStruct))->ob_refcnt++);
                (((PyTupleObject *)(result))->ob_item[i] = (&_Py_NoneStruct));
        }


        lz = (izipobject *)type->tp_alloc(type, 0);
        if (lz == ((void *)0)) {
                if ( --(ittuple)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(ittuple))))->tp_dealloc)((PyObject *)((PyObject *)(ittuple))));
                if ( --(result)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(result))))->tp_dealloc)((PyObject *)((PyObject *)(result))));
                return ((void *)0);
        }
        lz->ittuple = ittuple;
        lz->tuplesize = tuplesize;
        lz->result = result;

        return (PyObject *)lz;
}

static void
izip_dealloc(izipobject *lz)
{
        PyObject_GC_UnTrack(lz);
        if ((lz->ittuple) == ((void *)0)) ; else if ( --(lz->ittuple)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(lz->ittuple))))->tp_dealloc)((PyObject *)((PyObject *)(lz->ittuple))));
        if ((lz->result) == ((void *)0)) ; else if ( --(lz->result)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(lz->result))))->tp_dealloc)((PyObject *)((PyObject *)(lz->result))));
        _PyExt_GetObjType((PyObject *)(lz))->tp_free(lz);
}

static int
izip_traverse(izipobject *lz, visitproc visit, void *arg)
{
        do { if (lz->ittuple) { int vret = visit((lz->ittuple), arg); if (vret) return vret; } } while (0);
        do { if (lz->result) { int vret = visit((lz->result), arg); if (vret) return vret; } } while (0);
        return 0;
}

static PyObject *
izip_next(izipobject *lz)
{
        int i;
        long tuplesize = lz->tuplesize;
        PyObject *result = lz->result;
        PyObject *it;
        PyObject *item;
        PyObject *olditem;

        if (tuplesize == 0)
                return ((void *)0);
        if (result->ob_refcnt == 1) {
                ( (result)->ob_refcnt++);
                for (i=0 ; i < tuplesize ; i++) {
                        it = (((PyTupleObject *)(lz->ittuple))->ob_item[i]);
                        ((void)0);
                        item = (*_PyExt_GetObjType((PyObject *)(it))->tp_iternext)(it);
                        if (item == ((void *)0)) {
                                if ( --(result)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(result))))->tp_dealloc)((PyObject *)((PyObject *)(result))));
                                return ((void *)0);
                        }
                        olditem = (((PyTupleObject *)(result))->ob_item[i]);
                        (((PyTupleObject *)(result))->ob_item[i] = item);
                        if ( --(olditem)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(olditem))))->tp_dealloc)((PyObject *)((PyObject *)(olditem))));
                }
        } else {
                result = PyTuple_New(tuplesize);
                if (result == ((void *)0))
                        return ((void *)0);
                for (i=0 ; i < tuplesize ; i++) {
                        it = (((PyTupleObject *)(lz->ittuple))->ob_item[i]);
                        ((void)0);
                        item = (*_PyExt_GetObjType((PyObject *)(it))->tp_iternext)(it);
                        if (item == ((void *)0)) {
                                if ( --(result)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(result))))->tp_dealloc)((PyObject *)((PyObject *)(result))));
                                return ((void *)0);
                        }
                        (((PyTupleObject *)(result))->ob_item[i] = item);
                }
        }
        return result;
}

static char izip_doc__data[] __attribute__((section(".discard.data"), used)) = "izip(iter1 [,iter2 [...]]) --> izip object\n\nReturn a izip object whose .next() method returns a tuple where\nthe i-th element comes from the i-th iterable argument.  The .next()\nmethod continues until the shortest iterable in the argument sequence\nis exhausted and then it raises StopIteration.  Works like the zip()\nfunction but consumes less memory by returning an iterator instead of\na list.";
extern char izip_doc[sizeof izip_doc__data / sizeof izip_doc__data[0]];
extern PyTypeObject izip_type;
static PyTypeObject izip_type__data __attribute__((section(".discard.data"), used)) = {
        1, ((void *)0),
        0,
        "itertools.izip",
        sizeof(izipobject),
        0,

        (destructor)izip_dealloc,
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
        ( (1L<<0) | (1L<<1) | (1L<<3) | (1L<<5) | (1L<<6) | (1L<<7) | (1L<<8) | 0 | 0) | (1L<<14) |
                (1L<<10),
        izip_doc,
        (traverseproc)izip_traverse,
        0,
        0,
        0,
        PyObject_SelfIter,
        (iternextfunc)izip_next,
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
        izip_new,
        PyObject_GC_Del,
};




typedef struct {
        int ob_refcnt; struct _typeobject *ob_type;
        PyObject *element;
        long cnt;
} repeatobject;

extern PyTypeObject repeat_type;

static PyObject *
repeat_new(PyTypeObject *type, PyObject *args, PyObject *kwds)
{
        repeatobject *ro;
        PyObject *element;
        long cnt = -1;

        if (!PyArg_ParseTuple(args, "O|l:repeat", &element, &cnt))
                return ((void *)0);

        if (PyTuple_Size(args) == 2 && cnt < 0)
                cnt = 0;

        ro = (repeatobject *)type->tp_alloc(type, 0);
        if (ro == ((void *)0))
                return ((void *)0);
        ( (element)->ob_refcnt++);
        ro->element = element;
        ro->cnt = cnt;
        return (PyObject *)ro;
}

static void
repeat_dealloc(repeatobject *ro)
{
        PyObject_GC_UnTrack(ro);
        if ((ro->element) == ((void *)0)) ; else if ( --(ro->element)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(ro->element))))->tp_dealloc)((PyObject *)((PyObject *)(ro->element))));
        _PyExt_GetObjType((PyObject *)(ro))->tp_free(ro);
}

static int
repeat_traverse(repeatobject *ro, visitproc visit, void *arg)
{
        do { if (ro->element) { int vret = visit((ro->element), arg); if (vret) return vret; } } while (0);
        return 0;
}

static PyObject *
repeat_next(repeatobject *ro)
{
        if (ro->cnt == 0)
                return ((void *)0);
        if (ro->cnt > 0)
                ro->cnt--;
        ( (ro->element)->ob_refcnt++);
        return ro->element;
}

static PyObject *
repeat_repr(repeatobject *ro)
{
        PyObject *result, *objrepr;

        objrepr = PyObject_Repr(ro->element);
        if (objrepr == ((void *)0))
                return ((void *)0);

        if (ro->cnt == -1)
                result = PyString_FromFormat("repeat(%s)",
                        (((PyStringObject *)(objrepr))->ob_sval));
        else
                result = PyString_FromFormat("repeat(%s, %ld)",
                        (((PyStringObject *)(objrepr))->ob_sval), ro->cnt);
        if ( --(objrepr)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(objrepr))))->tp_dealloc)((PyObject *)((PyObject *)(objrepr))));
        return result;
}

static int
repeat_len(repeatobject *ro)
{
        if (ro->cnt == -1)
                PyErr_SetString(PyExc_TypeError, "len() of unsized object");
        return (int)(ro->cnt);
}

extern PySequenceMethods repeat_as_sequence;
static PySequenceMethods repeat_as_sequence__data __attribute__((section(".discard.data"), used)) = {
        (inquiry)repeat_len,
        0,
};

static char repeat_doc__data[] __attribute__((section(".discard.data"), used)) = "repeat(element [,times]) -> create an iterator which returns the element\nfor the specified number of times.  If not specified, returns the element\nendlessly.";
extern char repeat_doc[sizeof repeat_doc__data / sizeof repeat_doc__data[0]];




extern PyTypeObject repeat_type;
static PyTypeObject repeat_type__data __attribute__((section(".discard.data"), used)) = {
        1, ((void *)0),
        0,
        "itertools.repeat",
        sizeof(repeatobject),
        0,

        (destructor)repeat_dealloc,
        0,
        0,
        0,
        0,
        (reprfunc)repeat_repr,
        0,
        &repeat_as_sequence,
        0,
        0,
        0,
        0,
        PyObject_GenericGetAttr,
        0,
        0,
        ( (1L<<0) | (1L<<1) | (1L<<3) | (1L<<5) | (1L<<6) | (1L<<7) | (1L<<8) | 0 | 0) | (1L<<14) |
                (1L<<10),
        repeat_doc,
        (traverseproc)repeat_traverse,
        0,
        0,
        0,
        PyObject_SelfIter,
        (iternextfunc)repeat_next,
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
        repeat_new,
        PyObject_GC_Del,
};




static char module_doc__data[] __attribute__((section(".discard.data"), used)) = "Functional tools for creating and using iterators.\n\nInfinite iterators:\ncount([n]) --> n, n+1, n+2, ...\ncycle(p) --> p0, p1, ... plast, p0, p1, ...\nrepeat(elem [,n]) --> elem, elem, elem, ... endlessly or up to n times\n\nIterators terminating on the shortest input sequence:\nizip(p, q, ...) --> (p[0], q[0]), (p[1], q[1]), ... \nifilter(pred, seq) --> elements of seq where pred(elem) is True\nifilterfalse(pred, seq) --> elements of seq where pred(elem) is False\nislice(seq, [start,] stop [, step]) --> elements from\n       seq[start:stop:step]\nimap(fun, p, q, ...) --> fun(p0, q0), fun(p1, q1), ...\nstarmap(fun, seq) --> fun(*seq[0]), fun(*seq[1]), ...\ntee(it, n=2) --> (it1, it2 , ... itn) splits one iterator into n\nchain(p, q, ...) --> p0, p1, ... plast, q0, q1, ... \ntakewhile(pred, seq) --> seq[0], seq[1], until pred fails\ndropwhile(pred, seq) --> seq[n], seq[n+1], starting when pred fails\ngroupby(iterable[, keyfunc]) --> sub-iterators grouped by value of keyfunc(v)\n";
extern char module_doc[sizeof module_doc__data / sizeof module_doc__data[0]] __asm__("module_doc_388AE4");
static PyMethodDef module_methods__data[] __attribute__((section(".discard.data"), used)) = {
        {"tee", (PyCFunction)tee, 0x0001, tee_doc},
        {((void *)0), ((void *)0)}
};
extern PyMethodDef module_methods[sizeof module_methods__data / sizeof module_methods__data[0]];
void
inititertools(void);
void
inititertools__c(void) __attribute__((section(".discard.text")));


void
inititertools__c(void)
{
        int i;
        PyObject *m;
        char *name;
        PyTypeObject *typelist[] = {
                &cycle_type,
                &dropwhile_type,
                &takewhile_type,
                &islice_type,
                &starmap_type,
                &imap_type,
                &chain_type,
                &ifilter_type,
                &ifilterfalse_type,
                &count_type,
                &izip_type,
                &repeat_type,
                &groupby_type,
                ((void *)0)
        };

        teedataobject_type.ob_type = &PyType_Type;
        m = Py_InitModule4("itertools", module_methods, module_doc, (PyObject *)((void *)0), 1012);

        for (i=0 ; typelist[i] != ((void *)0) ; i++) {
                if (PyType_Ready(typelist[i]) < 0)
                        return;
                name = strchr(typelist[i]->tp_name, '.');
                ((void)0);
                ( (typelist[i])->ob_refcnt++);
                PyModule_AddObject(m, name+1, (PyObject *)typelist[i]);
        }

        if (PyType_Ready(&teedataobject_type) < 0)
                return;
        if (PyType_Ready(&tee_type) < 0)
                return;
        if (PyType_Ready(&_grouper_type) < 0)
                return;
}
INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Modules/itertoolsmodule", inititertools);



void Modules_itertoolsmodule__keep(void) __attribute__((section(".discard.asm"), noinline));
void Modules_itertoolsmodule__keep(void)
{
}

/* names the asm (data blob, other units) uses for this unit's static functions and strings:
   from a discarded function output last, after the string labels (psp-as resolves no forward .set) */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _grouper_create\n"
            ".globl _grouper_dealloc\n"
            ".globl _grouper_next\n"
            ".globl chain_dealloc\n"
            ".globl chain_new\n"
            ".globl chain_next\n"
            ".globl chain_traverse\n"
            ".globl count_new\n"
            ".globl count_next\n"
            ".globl count_repr\n"
            ".globl cycle_dealloc\n"
            ".globl cycle_new\n"
            ".globl cycle_next\n"
            ".globl cycle_traverse\n"
            ".globl dropwhile_dealloc\n"
            ".globl dropwhile_new\n"
            ".globl dropwhile_next\n"
            ".globl dropwhile_traverse\n"
            ".globl groupby_dealloc\n"
            ".globl groupby_new\n"
            ".globl groupby_next\n"
            ".globl groupby_traverse\n"
            ".globl ifilter_dealloc\n"
            ".globl ifilter_new\n"
            ".globl ifilter_next\n"
            ".globl ifilter_traverse\n"
            ".globl ifilterfalse_dealloc\n"
            ".globl ifilterfalse_new\n"
            ".globl ifilterfalse_next\n"
            ".globl ifilterfalse_traverse\n"
            ".globl imap_dealloc\n"
            ".globl imap_new\n"
            ".globl imap_next\n"
            ".globl imap_traverse\n"
            ".globl islice_dealloc\n"
            ".globl islice_new\n"
            ".globl islice_next\n"
            ".globl islice_traverse\n"
            ".globl izip_dealloc\n"
            ".globl izip_new\n"
            ".globl izip_next\n"
            ".globl izip_traverse\n"
            ".globl repeat_dealloc\n"
            ".globl repeat_len\n"
            ".globl repeat_new\n"
            ".globl repeat_next\n"
            ".globl repeat_repr\n"
            ".globl repeat_traverse\n"
            ".globl starmap_dealloc\n"
            ".globl starmap_new\n"
            ".globl starmap_next\n"
            ".globl starmap_traverse\n"
            ".globl takewhile_dealloc\n"
            ".globl takewhile_new\n"
            ".globl takewhile_next\n"
            ".globl takewhile_traverse\n"
            ".globl tee\n"
            ".globl tee_copy\n"
            ".globl tee_dealloc\n"
            ".globl tee_fromiterable\n"
            ".globl tee_new\n"
            ".globl tee_next\n"
            ".globl teedataobject_dealloc\n"
            ".globl D_002FDE24\nD_002FDE24 = $LC0\n"
            ".globl D_002FDE38\nD_002FDE38 = $LC1\n"
            ".globl D_002FDE4C\nD_002FDE4C = $LC2\n"
            ".globl D_002FDE68\nD_002FDE68 = $LC3\n"
            ".globl D_002FDE74\nD_002FDE74 = $LC4\n"
            ".globl D_002FDE84\nD_002FDE84 = $LC7\n"
            ".globl D_002FDE94\nD_002FDE94 = $LC8\n"
            ".globl D_002FDEA8\nD_002FDEA8 = $LC9\n"
            ".globl D_002FDEBC\nD_002FDEBC = $LC15\n"
            ".globl D_002FDED0\nD_002FDED0 = $LC16\n"
            ".globl D_002FDEE4\nD_002FDEE4 = $LC18\n"
            ".globl D_002FDEF4\nD_002FDEF4 = $LC20\n"
            ".globl D_002FDF04\nD_002FDF04 = $LC21\n"
            ".globl D_002FDF18\nD_002FDF18 = $LC22\n"
            ".globl D_002FDF30\nD_002FDF30 = $LC23\n"
            ".globl D_002FDF40\nD_002FDF40 = $LC25\n"
            ".globl D_002FDF50\nD_002FDF50 = $LC26\n"
            ".globl D_002FDF64\nD_002FDF64 = $LC27\n"
            ".globl D_002FDF68\nD_002FDF68 = $LC28\n"
            ".globl D_002FDF74\nD_002FDF74 = $LC29\n"
            ".globl D_002FDF78\nD_002FDF78 = $LC43\n"
            ".globl D_002FDFB0\nD_002FDFB0 = $LC44\n"
            ".globl D_002FDFBC\nD_002FDFBC = $LC30\n"
            ".globl D_002FDFC8\nD_002FDFC8 = $LC5\n"
            ".globl D_002FDFCC\nD_002FDFCC = $LC6\n"
            ".globl D_002FDFD4\nD_002FDFD4 = $LC31\n"
            ".globl D_002FDFE0\nD_002FDFE0 = $LC32\n"
            ".globl D_002FDFEC\nD_002FDFEC = $LC10\n"
            ".globl D_002FDFFC\nD_002FDFFC = $LC14\n"
            ".globl D_002FE028\nD_002FE028 = $LC13\n"
            ".globl D_002FE05C\nD_002FE05C = $LC11\n"
            ".globl D_002FE094\nD_002FE094 = $LC12\n"
            ".globl D_002FE0C4\nD_002FE0C4 = $LC33\n"
            ".globl D_002FE0CC\nD_002FE0CC = $LC34\n"
            ".globl D_002FE0EC\nD_002FE0EC = $LC17\n"
            ".globl D_002FE118\nD_002FE118 = $LC19\n"
            ".globl D_002FE144\nD_002FE144 = $LC35\n"
            ".globl D_002FE14C\nD_002FE14C = $LC36\n"
            ".globl D_002FE15C\nD_002FE15C = $LC37\n"
            ".globl D_002FE168\nD_002FE168 = $LC38\n"
            ".globl D_002FE174\nD_002FE174 = $LC24\n"
            ".globl D_002FE1A0\nD_002FE1A0 = $LC39\n"
            ".globl D_002FE1AC\nD_002FE1AC = $LC40\n"
            ".globl D_002FE1B8\nD_002FE1B8 = $LC41\n"
            ".globl D_002FE1C8\nD_002FE1C8 = $LC42\n");
}
