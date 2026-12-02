/* Objects/abstract.c: Python 2.4.1's Objects/abstract.c, preprocessed (tmp/hotpixel/ppy.sh: psp newlib headers, the module's
   pyconfig.h, -DNDEBUG -D__DYNAMIC_REENT__ -D_CLOCKS_PER_SEC_=1000000) with zslide's _PyExt_GetObjType/_PyExt_SetObjType accessors for ob_type (and
   _PyExt_Get/SetInstanceClass for in_class)
   and single precision (every `double` of Python's sources/headers is `float`, DWARF).  File-scope data stays in the asm data blob (extern); the
   initializers are kept in .discard.data copies for the order of the strings they point to. */
/* cflags: -O3 -fno-strict-aliasing */
/* zslide's source changes (reconstructed from the strings, DWARF lines/variables and the code):
   null_error: printf("null_error") and a `break 1` trap before the error (STAND-IN form of the trap: asm). */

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
int
PySequence_Length__c(PyObject *s) __attribute__((section(".discard.text")));
void PySequence_Length__asm(void) __attribute__((section(".discard.asm")));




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
static PyObject *
type_error(const char *msg)
{
        PyErr_SetString(PyExc_TypeError, msg);
        return ((void *)0);
}

static PyObject *
null_error(void)
{
        printf("null_error");
        __asm__ volatile ("break 1");



        if (!PyErr_Occurred())
                PyErr_SetString(PyExc_SystemError,
                                "null argument to internal routine");
        return ((void *)0);
}



int
PyObject_Cmp(PyObject *o1, PyObject *o2, int *result)
{
        int r;

        if (o1 == ((void *)0) || o2 == ((void *)0)) {
                null_error();
                return -1;
        }
        r = PyObject_Compare(o1, o2);
        if (PyErr_Occurred())
                return -1;
        *result = r;
        return 0;
}

PyObject *
PyObject_Type(PyObject *o)
{
        PyObject *v;

        if (o == ((void *)0))
                return null_error();
        v = (PyObject *)_PyExt_GetObjType((PyObject *)(o));
        ( (v)->ob_refcnt++);
        return v;
}

int
PyObject_Size(PyObject *o)
{
        PySequenceMethods *m;

        if (o == ((void *)0)) {
                null_error();
                return -1;
        }

        m = _PyExt_GetObjType((PyObject *)(o))->tp_as_sequence;
        if (m && m->sq_length)
                return m->sq_length(o);

        return PyMapping_Size(o);
}


int
PyObject_Length(PyObject *o)
{
        return PyObject_Size(o);
}


PyObject *
PyObject_GetItem(PyObject *o, PyObject *key)
{
        PyMappingMethods *m;

        if (o == ((void *)0) || key == ((void *)0))
                return null_error();

        m = _PyExt_GetObjType((PyObject *)(o))->tp_as_mapping;
        if (m && m->mp_subscript)
                return m->mp_subscript(o, key);

        if (_PyExt_GetObjType((PyObject *)(o))->tp_as_sequence) {
                if ((_PyExt_GetObjType((PyObject *)((key))) == (&PyInt_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((key))), (&PyInt_Type))))
                        return PySequence_GetItem(o, PyInt_AsLong(key));
                else if ((_PyExt_GetObjType((PyObject *)((key))) == (&PyLong_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((key))), (&PyLong_Type)))) {
                        long key_value = PyLong_AsLong(key);
                        if (key_value == -1 && PyErr_Occurred())
                                return ((void *)0);
                        return PySequence_GetItem(o, key_value);
                }
                else if (_PyExt_GetObjType((PyObject *)(o))->tp_as_sequence->sq_item)
                        return type_error("sequence index must be integer");
        }

        return type_error("unsubscriptable object");
}

int
PyObject_SetItem(PyObject *o, PyObject *key, PyObject *value)
{
        PyMappingMethods *m;

        if (o == ((void *)0) || key == ((void *)0) || value == ((void *)0)) {
                null_error();
                return -1;
        }
        m = _PyExt_GetObjType((PyObject *)(o))->tp_as_mapping;
        if (m && m->mp_ass_subscript)
                return m->mp_ass_subscript(o, key, value);

        if (_PyExt_GetObjType((PyObject *)(o))->tp_as_sequence) {
                if ((_PyExt_GetObjType((PyObject *)((key))) == (&PyInt_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((key))), (&PyInt_Type))))
                        return PySequence_SetItem(o, PyInt_AsLong(key), value);
                else if ((_PyExt_GetObjType((PyObject *)((key))) == (&PyLong_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((key))), (&PyLong_Type)))) {
                        long key_value = PyLong_AsLong(key);
                        if (key_value == -1 && PyErr_Occurred())
                                return -1;
                        return PySequence_SetItem(o, key_value, value);
                }
                else if (_PyExt_GetObjType((PyObject *)(o))->tp_as_sequence->sq_ass_item) {
                        type_error("sequence index must be integer");
                        return -1;
                }
        }

        type_error("object does not support item assignment");
        return -1;
}

int
PyObject_DelItem(PyObject *o, PyObject *key)
{
        PyMappingMethods *m;

        if (o == ((void *)0) || key == ((void *)0)) {
                null_error();
                return -1;
        }
        m = _PyExt_GetObjType((PyObject *)(o))->tp_as_mapping;
        if (m && m->mp_ass_subscript)
                return m->mp_ass_subscript(o, key, (PyObject*)((void *)0));

        if (_PyExt_GetObjType((PyObject *)(o))->tp_as_sequence) {
                if ((_PyExt_GetObjType((PyObject *)((key))) == (&PyInt_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((key))), (&PyInt_Type))))
                        return PySequence_DelItem(o, PyInt_AsLong(key));
                else if ((_PyExt_GetObjType((PyObject *)((key))) == (&PyLong_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((key))), (&PyLong_Type)))) {
                        long key_value = PyLong_AsLong(key);
                        if (key_value == -1 && PyErr_Occurred())
                                return -1;
                        return PySequence_DelItem(o, key_value);
                }
                else if (_PyExt_GetObjType((PyObject *)(o))->tp_as_sequence->sq_ass_item) {
                        type_error("sequence index must be integer");
                        return -1;
                }
        }

        type_error("object does not support item deletion");
        return -1;
}

int
PyObject_DelItemString(PyObject *o, char *key)
{
        PyObject *okey;
        int ret;

        if (o == ((void *)0) || key == ((void *)0)) {
                null_error();
                return -1;
        }
        okey = PyString_FromString(key);
        if (okey == ((void *)0))
                return -1;
        ret = PyObject_DelItem(o, okey);
        if ( --(okey)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(okey))))->tp_dealloc)((PyObject *)((PyObject *)(okey))));
        return ret;
}

int PyObject_AsCharBuffer(PyObject *obj,
                          const char **buffer,
                          int *buffer_len)
{
        PyBufferProcs *pb;
        const char *pp;
        int len;

        if (obj == ((void *)0) || buffer == ((void *)0) || buffer_len == ((void *)0)) {
                null_error();
                return -1;
        }
        pb = _PyExt_GetObjType((PyObject *)(obj))->tp_as_buffer;
        if (pb == ((void *)0) ||
             pb->bf_getcharbuffer == ((void *)0) ||
             pb->bf_getsegcount == ((void *)0)) {
                PyErr_SetString(PyExc_TypeError,
                                "expected a character buffer object");
                return -1;
        }
        if ((*pb->bf_getsegcount)(obj,((void *)0)) != 1) {
                PyErr_SetString(PyExc_TypeError,
                                "expected a single-segment buffer object");
                return -1;
        }
        len = (*pb->bf_getcharbuffer)(obj, 0, &pp);
        if (len < 0)
                return -1;
        *buffer = pp;
        *buffer_len = len;
        return 0;
}

int
PyObject_CheckReadBuffer(PyObject *obj)
{
        PyBufferProcs *pb = _PyExt_GetObjType((PyObject *)(obj))->tp_as_buffer;

        if (pb == ((void *)0) ||
            pb->bf_getreadbuffer == ((void *)0) ||
            pb->bf_getsegcount == ((void *)0) ||
            (*pb->bf_getsegcount)(obj, ((void *)0)) != 1)
                return 0;
        return 1;
}

int PyObject_AsReadBuffer(PyObject *obj,
                          const void **buffer,
                          int *buffer_len)
{
        PyBufferProcs *pb;
        void *pp;
        int len;

        if (obj == ((void *)0) || buffer == ((void *)0) || buffer_len == ((void *)0)) {
                null_error();
                return -1;
        }
        pb = _PyExt_GetObjType((PyObject *)(obj))->tp_as_buffer;
        if (pb == ((void *)0) ||
             pb->bf_getreadbuffer == ((void *)0) ||
             pb->bf_getsegcount == ((void *)0)) {
                PyErr_SetString(PyExc_TypeError,
                                "expected a readable buffer object");
                return -1;
        }
        if ((*pb->bf_getsegcount)(obj, ((void *)0)) != 1) {
                PyErr_SetString(PyExc_TypeError,
                                "expected a single-segment buffer object");
                return -1;
        }
        len = (*pb->bf_getreadbuffer)(obj, 0, &pp);
        if (len < 0)
                return -1;
        *buffer = pp;
        *buffer_len = len;
        return 0;
}

int PyObject_AsWriteBuffer(PyObject *obj,
                           void **buffer,
                           int *buffer_len)
{
        PyBufferProcs *pb;
        void*pp;
        int len;

        if (obj == ((void *)0) || buffer == ((void *)0) || buffer_len == ((void *)0)) {
                null_error();
                return -1;
        }
        pb = _PyExt_GetObjType((PyObject *)(obj))->tp_as_buffer;
        if (pb == ((void *)0) ||
             pb->bf_getwritebuffer == ((void *)0) ||
             pb->bf_getsegcount == ((void *)0)) {
                PyErr_SetString(PyExc_TypeError,
                                "expected a writeable buffer object");
                return -1;
        }
        if ((*pb->bf_getsegcount)(obj, ((void *)0)) != 1) {
                PyErr_SetString(PyExc_TypeError,
                                "expected a single-segment buffer object");
                return -1;
        }
        len = (*pb->bf_getwritebuffer)(obj,0,&pp);
        if (len < 0)
                return -1;
        *buffer = pp;
        *buffer_len = len;
        return 0;
}



int
PyNumber_Check(PyObject *o)
{
        return o && _PyExt_GetObjType((PyObject *)(o))->tp_as_number &&
               (_PyExt_GetObjType((PyObject *)(o))->tp_as_number->nb_int ||
                _PyExt_GetObjType((PyObject *)(o))->tp_as_number->nb_float);
}
static PyObject *
binary_op1(PyObject *v, PyObject *w, const int op_slot)
{
        PyObject *x;
        binaryfunc slotv = ((void *)0);
        binaryfunc slotw = ((void *)0);

        if (_PyExt_GetObjType((PyObject *)(v))->tp_as_number != ((void *)0) && (((_PyExt_GetObjType((PyObject *)((v))))->tp_flags & ((1L<<4))) != 0))
                slotv = (*(binaryfunc*)(& ((char*)_PyExt_GetObjType((PyObject *)(v))->tp_as_number)[op_slot]));
        if (_PyExt_GetObjType((PyObject *)(w)) != _PyExt_GetObjType((PyObject *)(v)) &&
            _PyExt_GetObjType((PyObject *)(w))->tp_as_number != ((void *)0) && (((_PyExt_GetObjType((PyObject *)((w))))->tp_flags & ((1L<<4))) != 0)) {
                slotw = (*(binaryfunc*)(& ((char*)_PyExt_GetObjType((PyObject *)(w))->tp_as_number)[op_slot]));
                if (slotw == slotv)
                        slotw = ((void *)0);
        }
        if (slotv) {
                if (slotw && PyType_IsSubtype(_PyExt_GetObjType((PyObject *)(w)), _PyExt_GetObjType((PyObject *)(v)))) {
                        x = slotw(v, w);
                        if (x != (&_Py_NotImplementedStruct))
                                return x;
                        if ( --(x)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(x))))->tp_dealloc)((PyObject *)((PyObject *)(x))));
                        slotw = ((void *)0);
                }
                x = slotv(v, w);
                if (x != (&_Py_NotImplementedStruct))
                        return x;
                if ( --(x)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(x))))->tp_dealloc)((PyObject *)((PyObject *)(x))));
        }
        if (slotw) {
                x = slotw(v, w);
                if (x != (&_Py_NotImplementedStruct))
                        return x;
                if ( --(x)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(x))))->tp_dealloc)((PyObject *)((PyObject *)(x))));
        }
        if (!(((_PyExt_GetObjType((PyObject *)((v))))->tp_flags & ((1L<<4))) != 0) || !(((_PyExt_GetObjType((PyObject *)((w))))->tp_flags & ((1L<<4))) != 0)) {
                int err = PyNumber_CoerceEx(&v, &w);
                if (err < 0) {
                        return ((void *)0);
                }
                if (err == 0) {
                        PyNumberMethods *mv = _PyExt_GetObjType((PyObject *)(v))->tp_as_number;
                        if (mv) {
                                binaryfunc slot;
                                slot = (*(binaryfunc*)(& ((char*)mv)[op_slot]));
                                if (slot) {
                                        PyObject *x = slot(v, w);
                                        if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
                                        if ( --(w)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(w))))->tp_dealloc)((PyObject *)((PyObject *)(w))));
                                        return x;
                                }
                        }

                        if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
                        if ( --(w)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(w))))->tp_dealloc)((PyObject *)((PyObject *)(w))));
                }
        }
        ( ((&_Py_NotImplementedStruct))->ob_refcnt++);
        return (&_Py_NotImplementedStruct);
}

static PyObject *
binop_type_error(PyObject *v, PyObject *w, const char *op_name)
{
        PyErr_Format(PyExc_TypeError,
                     "unsupported operand type(s) for %s: '%s' and '%s'",
                     op_name,
                     _PyExt_GetObjType((PyObject *)(v))->tp_name,
                     _PyExt_GetObjType((PyObject *)(w))->tp_name);
        return ((void *)0);
}

static PyObject *
binary_op(PyObject *v, PyObject *w, const int op_slot, const char *op_name)
{
        PyObject *result = binary_op1(v, w, op_slot);
        if (result == (&_Py_NotImplementedStruct)) {
                if ( --(result)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(result))))->tp_dealloc)((PyObject *)((PyObject *)(result))));
                return binop_type_error(v, w, op_name);
        }
        return result;
}
static PyObject *
ternary_op(PyObject *v,
           PyObject *w,
           PyObject *z,
           const int op_slot,
           const char *op_name);
static PyObject *
ternary_op__c(PyObject *v,
           PyObject *w,
           PyObject *z,
           const int op_slot,
           const char *op_name) __attribute__((section(".discard.text")));
static void ternary_op__asm(void) __attribute__((section(".discard.asm")));

static PyObject *
ternary_op__c(PyObject *v,
           PyObject *w,
           PyObject *z,
           const int op_slot,
           const char *op_name)
{
        PyNumberMethods *mv, *mw, *mz;
        PyObject *x = ((void *)0);
        ternaryfunc slotv = ((void *)0);
        ternaryfunc slotw = ((void *)0);
        ternaryfunc slotz = ((void *)0);

        mv = _PyExt_GetObjType((PyObject *)(v))->tp_as_number;
        mw = _PyExt_GetObjType((PyObject *)(w))->tp_as_number;
        if (mv != ((void *)0) && (((_PyExt_GetObjType((PyObject *)((v))))->tp_flags & ((1L<<4))) != 0))
                slotv = (*(ternaryfunc*)(& ((char*)mv)[op_slot]));
        if (_PyExt_GetObjType((PyObject *)(w)) != _PyExt_GetObjType((PyObject *)(v)) &&
            mw != ((void *)0) && (((_PyExt_GetObjType((PyObject *)((w))))->tp_flags & ((1L<<4))) != 0)) {
                slotw = (*(ternaryfunc*)(& ((char*)mw)[op_slot]));
                if (slotw == slotv)
                        slotw = ((void *)0);
        }
        if (slotv) {
                if (slotw && PyType_IsSubtype(_PyExt_GetObjType((PyObject *)(w)), _PyExt_GetObjType((PyObject *)(v)))) {
                        x = slotw(v, w, z);
                        if (x != (&_Py_NotImplementedStruct))
                                return x;
                        if ( --(x)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(x))))->tp_dealloc)((PyObject *)((PyObject *)(x))));
                        slotw = ((void *)0);
                }
                x = slotv(v, w, z);
                if (x != (&_Py_NotImplementedStruct))
                        return x;
                if ( --(x)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(x))))->tp_dealloc)((PyObject *)((PyObject *)(x))));
        }
        if (slotw) {
                x = slotw(v, w, z);
                if (x != (&_Py_NotImplementedStruct))
                        return x;
                if ( --(x)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(x))))->tp_dealloc)((PyObject *)((PyObject *)(x))));
        }
        mz = _PyExt_GetObjType((PyObject *)(z))->tp_as_number;
        if (mz != ((void *)0) && (((_PyExt_GetObjType((PyObject *)((z))))->tp_flags & ((1L<<4))) != 0)) {
                slotz = (*(ternaryfunc*)(& ((char*)mz)[op_slot]));
                if (slotz == slotv || slotz == slotw)
                        slotz = ((void *)0);
                if (slotz) {
                        x = slotz(v, w, z);
                        if (x != (&_Py_NotImplementedStruct))
                                return x;
                        if ( --(x)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(x))))->tp_dealloc)((PyObject *)((PyObject *)(x))));
                }
        }

        if (!(((_PyExt_GetObjType((PyObject *)((v))))->tp_flags & ((1L<<4))) != 0) || !(((_PyExt_GetObjType((PyObject *)((w))))->tp_flags & ((1L<<4))) != 0) ||
                        (z != (&_Py_NoneStruct) && !(((_PyExt_GetObjType((PyObject *)((z))))->tp_flags & ((1L<<4))) != 0))) {

                PyObject *v1, *z1, *w2, *z2;
                int c;

                c = PyNumber_Coerce(&v, &w);
                if (c != 0)
                        goto error3;



                if (z == (&_Py_NoneStruct)) {
                        if (_PyExt_GetObjType((PyObject *)(v))->tp_as_number) {
                                slotz = (*(ternaryfunc*)(& ((char*)_PyExt_GetObjType((PyObject *)(v))->tp_as_number)[op_slot]));

                                if (slotz)
                                        x = slotz(v, w, z);
                                else
                                        c = -1;
                        }
                        else
                                c = -1;
                        goto error2;
                }
                v1 = v;
                z1 = z;
                c = PyNumber_Coerce(&v1, &z1);
                if (c != 0)
                        goto error2;
                w2 = w;
                z2 = z1;
                c = PyNumber_Coerce(&w2, &z2);
                if (c != 0)
                        goto error1;

                if (_PyExt_GetObjType((PyObject *)(v1))->tp_as_number != ((void *)0)) {
                        slotv = (*(ternaryfunc*)(& ((char*)_PyExt_GetObjType((PyObject *)(v1))->tp_as_number)[op_slot]));

                        if (slotv)
                                x = slotv(v1, w2, z2);
                        else
                                c = -1;
                }
                else
                        c = -1;

                if ( --(w2)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(w2))))->tp_dealloc)((PyObject *)((PyObject *)(w2))));
                if ( --(z2)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(z2))))->tp_dealloc)((PyObject *)((PyObject *)(z2))));
        error1:
                if ( --(v1)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v1))))->tp_dealloc)((PyObject *)((PyObject *)(v1))));
                if ( --(z1)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(z1))))->tp_dealloc)((PyObject *)((PyObject *)(z1))));
        error2:
                if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
                if ( --(w)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(w))))->tp_dealloc)((PyObject *)((PyObject *)(w))));
        error3:
                if (c >= 0)
                        return x;
        }

        if (z == (&_Py_NoneStruct))
                PyErr_Format(
                        PyExc_TypeError,
                        "unsupported operand type(s) for ** or pow(): "
                        "'%s' and '%s'",
                        _PyExt_GetObjType((PyObject *)(v))->tp_name,
                        _PyExt_GetObjType((PyObject *)(w))->tp_name);
        else
                PyErr_Format(
                        PyExc_TypeError,
                        "unsupported operand type(s) for pow(): "
                        "'%s', '%s', '%s'",
                        _PyExt_GetObjType((PyObject *)(v))->tp_name,
                        _PyExt_GetObjType((PyObject *)(w))->tp_name,
                        _PyExt_GetObjType((PyObject *)(z))->tp_name);
        return ((void *)0);
}
static void ternary_op__asm(void)
{
    DEFER_INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Objects/abstract", ternary_op);
}








PyObject * PyNumber_Or(PyObject *v, PyObject *w) { return binary_op(v, w, ((size_t) &((PyNumberMethods *)0)->nb_or), "|"); }
PyObject * PyNumber_Xor(PyObject *v, PyObject *w) { return binary_op(v, w, ((size_t) &((PyNumberMethods *)0)->nb_xor), "^"); }
PyObject * PyNumber_And(PyObject *v, PyObject *w) { return binary_op(v, w, ((size_t) &((PyNumberMethods *)0)->nb_and), "&"); }
PyObject * PyNumber_Lshift(PyObject *v, PyObject *w) { return binary_op(v, w, ((size_t) &((PyNumberMethods *)0)->nb_lshift), "<<"); }
PyObject * PyNumber_Rshift(PyObject *v, PyObject *w) { return binary_op(v, w, ((size_t) &((PyNumberMethods *)0)->nb_rshift), ">>"); }
PyObject * PyNumber_Subtract(PyObject *v, PyObject *w) { return binary_op(v, w, ((size_t) &((PyNumberMethods *)0)->nb_subtract), "-"); }
PyObject * PyNumber_Divide(PyObject *v, PyObject *w) { return binary_op(v, w, ((size_t) &((PyNumberMethods *)0)->nb_divide), "/"); }
PyObject * PyNumber_Divmod(PyObject *v, PyObject *w) { return binary_op(v, w, ((size_t) &((PyNumberMethods *)0)->nb_divmod), "divmod()"); }

PyObject *
PyNumber_Add(PyObject *v, PyObject *w)
{
        PyObject *result = binary_op1(v, w, ((size_t) &((PyNumberMethods *)0)->nb_add));
        if (result == (&_Py_NotImplementedStruct)) {
                PySequenceMethods *m = _PyExt_GetObjType((PyObject *)(v))->tp_as_sequence;
                if (m && m->sq_concat) {
                        if ( --(result)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(result))))->tp_dealloc)((PyObject *)((PyObject *)(result))));
                        result = (*m->sq_concat)(v, w);
                }
                if (result == (&_Py_NotImplementedStruct)) {
                        if ( --(result)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(result))))->tp_dealloc)((PyObject *)((PyObject *)(result))));
                        return binop_type_error(v, w, "+");
                }
        }
        return result;
}

static PyObject *
sequence_repeat(intargfunc repeatfunc, PyObject *seq, PyObject *n)
{
        long count;
        if ((_PyExt_GetObjType((PyObject *)((n))) == (&PyInt_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((n))), (&PyInt_Type)))) {
                count = PyInt_AsLong(n);
        }
        else if ((_PyExt_GetObjType((PyObject *)((n))) == (&PyLong_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((n))), (&PyLong_Type)))) {
                count = PyLong_AsLong(n);
                if (count == -1 && PyErr_Occurred())
                        return ((void *)0);
        }
        else {
                return type_error(
                        "can't multiply sequence by non-int");
        }
        return (*repeatfunc)(seq, (int)count);
}

PyObject *
PyNumber_Multiply(PyObject *v, PyObject *w)
{
        PyObject *result = binary_op1(v, w, ((size_t) &((PyNumberMethods *)0)->nb_multiply));
        if (result == (&_Py_NotImplementedStruct)) {
                PySequenceMethods *mv = _PyExt_GetObjType((PyObject *)(v))->tp_as_sequence;
                PySequenceMethods *mw = _PyExt_GetObjType((PyObject *)(w))->tp_as_sequence;
                if ( --(result)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(result))))->tp_dealloc)((PyObject *)((PyObject *)(result))));
                if (mv && mv->sq_repeat) {
                        return sequence_repeat(mv->sq_repeat, v, w);
                }
                else if (mw && mw->sq_repeat) {
                        return sequence_repeat(mw->sq_repeat, w, v);
                }
                result = binop_type_error(v, w, "*");
        }
        return result;
}

PyObject *
PyNumber_FloorDivide(PyObject *v, PyObject *w)
{

        return binary_op(v, w, ((size_t) &((PyNumberMethods *)0)->nb_floor_divide), "//");
}

PyObject *
PyNumber_TrueDivide(PyObject *v, PyObject *w)
{

        return binary_op(v, w, ((size_t) &((PyNumberMethods *)0)->nb_true_divide), "/");
}

PyObject *
PyNumber_Remainder(PyObject *v, PyObject *w)
{
        return binary_op(v, w, ((size_t) &((PyNumberMethods *)0)->nb_remainder), "%");
}

PyObject *
PyNumber_Power(PyObject *v, PyObject *w, PyObject *z)
{
        return ternary_op(v, w, z, ((size_t) &((PyNumberMethods *)0)->nb_power), "** or pow()");
}
static PyObject *
binary_iop1(PyObject *v, PyObject *w, const int iop_slot, const int op_slot)
{
        PyNumberMethods *mv = _PyExt_GetObjType((PyObject *)(v))->tp_as_number;
        if (mv != ((void *)0) && (((_PyExt_GetObjType((PyObject *)((v))))->tp_flags & ((1L<<3))) != 0)) {
                binaryfunc slot = (*(binaryfunc*)(& ((char*)mv)[iop_slot]));
                if (slot) {
                        PyObject *x = (slot)(v, w);
                        if (x != (&_Py_NotImplementedStruct)) {
                                return x;
                        }
                        if ( --(x)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(x))))->tp_dealloc)((PyObject *)((PyObject *)(x))));
                }
        }
        return binary_op1(v, w, op_slot);
}

static PyObject *
binary_iop(PyObject *v, PyObject *w, const int iop_slot, const int op_slot,
                const char *op_name)
{
        PyObject *result = binary_iop1(v, w, iop_slot, op_slot);
        if (result == (&_Py_NotImplementedStruct)) {
                if ( --(result)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(result))))->tp_dealloc)((PyObject *)((PyObject *)(result))));
                return binop_type_error(v, w, op_name);
        }
        return result;
}







PyObject * PyNumber_InPlaceOr(PyObject *v, PyObject *w) { return binary_iop(v, w, ((size_t) &((PyNumberMethods *)0)->nb_inplace_or), ((size_t) &((PyNumberMethods *)0)->nb_or), "|="); }
PyObject * PyNumber_InPlaceXor(PyObject *v, PyObject *w) { return binary_iop(v, w, ((size_t) &((PyNumberMethods *)0)->nb_inplace_xor), ((size_t) &((PyNumberMethods *)0)->nb_xor), "^="); }
PyObject * PyNumber_InPlaceAnd(PyObject *v, PyObject *w) { return binary_iop(v, w, ((size_t) &((PyNumberMethods *)0)->nb_inplace_and), ((size_t) &((PyNumberMethods *)0)->nb_and), "&="); }
PyObject * PyNumber_InPlaceLshift(PyObject *v, PyObject *w) { return binary_iop(v, w, ((size_t) &((PyNumberMethods *)0)->nb_inplace_lshift), ((size_t) &((PyNumberMethods *)0)->nb_lshift), "<<="); }
PyObject * PyNumber_InPlaceRshift(PyObject *v, PyObject *w) { return binary_iop(v, w, ((size_t) &((PyNumberMethods *)0)->nb_inplace_rshift), ((size_t) &((PyNumberMethods *)0)->nb_rshift), ">>="); }
PyObject * PyNumber_InPlaceSubtract(PyObject *v, PyObject *w) { return binary_iop(v, w, ((size_t) &((PyNumberMethods *)0)->nb_inplace_subtract), ((size_t) &((PyNumberMethods *)0)->nb_subtract), "-="); }
PyObject * PyNumber_InPlaceDivide(PyObject *v, PyObject *w) { return binary_iop(v, w, ((size_t) &((PyNumberMethods *)0)->nb_inplace_divide), ((size_t) &((PyNumberMethods *)0)->nb_divide), "/="); }

PyObject *
PyNumber_InPlaceFloorDivide(PyObject *v, PyObject *w)
{

        return binary_iop(v, w, ((size_t) &((PyNumberMethods *)0)->nb_inplace_floor_divide),
                          ((size_t) &((PyNumberMethods *)0)->nb_floor_divide), "//=");
}

PyObject *
PyNumber_InPlaceTrueDivide(PyObject *v, PyObject *w)
{

        return binary_iop(v, w, ((size_t) &((PyNumberMethods *)0)->nb_inplace_true_divide),
                          ((size_t) &((PyNumberMethods *)0)->nb_true_divide), "/=");
}

PyObject *
PyNumber_InPlaceAdd(PyObject *v, PyObject *w)
{
        PyObject *result = binary_iop1(v, w, ((size_t) &((PyNumberMethods *)0)->nb_inplace_add),
                                       ((size_t) &((PyNumberMethods *)0)->nb_add));
        if (result == (&_Py_NotImplementedStruct)) {
                PySequenceMethods *m = _PyExt_GetObjType((PyObject *)(v))->tp_as_sequence;
                if ( --(result)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(result))))->tp_dealloc)((PyObject *)((PyObject *)(result))));
                if (m != ((void *)0)) {
                        binaryfunc f = ((void *)0);
                        if ((((_PyExt_GetObjType((PyObject *)((v))))->tp_flags & ((1L<<3))) != 0))
                                f = m->sq_inplace_concat;
                        if (f == ((void *)0))
                                f = m->sq_concat;
                        if (f != ((void *)0))
                                return (*f)(v, w);
                }
                result = binop_type_error(v, w, "+=");
        }
        return result;
}

PyObject *
PyNumber_InPlaceMultiply(PyObject *v, PyObject *w)
{
        PyObject *result = binary_iop1(v, w, ((size_t) &((PyNumberMethods *)0)->nb_inplace_multiply),
                                       ((size_t) &((PyNumberMethods *)0)->nb_multiply));
        if (result == (&_Py_NotImplementedStruct)) {
                intargfunc f = ((void *)0);
                PySequenceMethods *mv = _PyExt_GetObjType((PyObject *)(v))->tp_as_sequence;
                PySequenceMethods *mw = _PyExt_GetObjType((PyObject *)(w))->tp_as_sequence;
                if ( --(result)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(result))))->tp_dealloc)((PyObject *)((PyObject *)(result))));
                if (mv != ((void *)0)) {
                        if ((((_PyExt_GetObjType((PyObject *)((v))))->tp_flags & ((1L<<3))) != 0))
                                f = mv->sq_inplace_repeat;
                        if (f == ((void *)0))
                                f = mv->sq_repeat;
                        if (f != ((void *)0))
                                return sequence_repeat(f, v, w);
                }
                else if (mw != ((void *)0)) {



                        if (mw->sq_repeat)
                                return sequence_repeat(mw->sq_repeat, w, v);
                }
                result = binop_type_error(v, w, "*=");
        }
        return result;
}

PyObject *
PyNumber_InPlaceRemainder(PyObject *v, PyObject *w)
{
        return binary_iop(v, w, ((size_t) &((PyNumberMethods *)0)->nb_inplace_remainder),
                                ((size_t) &((PyNumberMethods *)0)->nb_remainder), "%=");
}

PyObject *
PyNumber_InPlacePower(PyObject *v, PyObject *w, PyObject *z)
{
        if ((((_PyExt_GetObjType((PyObject *)((v))))->tp_flags & ((1L<<3))) != 0) && _PyExt_GetObjType((PyObject *)(v))->tp_as_number &&
            _PyExt_GetObjType((PyObject *)(v))->tp_as_number->nb_inplace_power != ((void *)0)) {
                return ternary_op(v, w, z, ((size_t) &((PyNumberMethods *)0)->nb_inplace_power), "**=");
        }
        else {
                return ternary_op(v, w, z, ((size_t) &((PyNumberMethods *)0)->nb_power), "**=");
        }
}




PyObject *
PyNumber_Negative(PyObject *o)
{
        PyNumberMethods *m;

        if (o == ((void *)0))
                return null_error();
        m = _PyExt_GetObjType((PyObject *)(o))->tp_as_number;
        if (m && m->nb_negative)
                return (*m->nb_negative)(o);

        return type_error("bad operand type for unary -");
}

PyObject *
PyNumber_Positive(PyObject *o)
{
        PyNumberMethods *m;

        if (o == ((void *)0))
                return null_error();
        m = _PyExt_GetObjType((PyObject *)(o))->tp_as_number;
        if (m && m->nb_positive)
                return (*m->nb_positive)(o);

        return type_error("bad operand type for unary +");
}

PyObject *
PyNumber_Invert(PyObject *o)
{
        PyNumberMethods *m;

        if (o == ((void *)0))
                return null_error();
        m = _PyExt_GetObjType((PyObject *)(o))->tp_as_number;
        if (m && m->nb_invert)
                return (*m->nb_invert)(o);

        return type_error("bad operand type for unary ~");
}

PyObject *
PyNumber_Absolute(PyObject *o)
{
        PyNumberMethods *m;

        if (o == ((void *)0))
                return null_error();
        m = _PyExt_GetObjType((PyObject *)(o))->tp_as_number;
        if (m && m->nb_absolute)
                return m->nb_absolute(o);

        return type_error("bad operand type for abs()");
}


static PyObject *
int_from_string(const char *s, int len)
{
        char *end;
        PyObject *x;

        x = PyInt_FromString((char*)s, &end, 10);
        if (x == ((void *)0))
                return ((void *)0);
        if (end != s + len) {
                PyErr_SetString(PyExc_ValueError,
                                "null byte in argument for int()");
                if ( --(x)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(x))))->tp_dealloc)((PyObject *)((PyObject *)(x))));
                return ((void *)0);
        }
        return x;
}

PyObject *
PyNumber_Int(PyObject *o)
{
        PyNumberMethods *m;
        const char *buffer;
        int buffer_len;

        if (o == ((void *)0))
                return null_error();
        if ((_PyExt_GetObjType((PyObject *)((o))) == &PyInt_Type)) {
                ( (o)->ob_refcnt++);
                return o;
        }
        if ((_PyExt_GetObjType((PyObject *)((o))) == (&PyInt_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((o))), (&PyInt_Type)))) {
                PyIntObject *io = (PyIntObject*)o;
                return PyInt_FromLong(io->ob_ival);
        }
        if ((_PyExt_GetObjType((PyObject *)((o))) == (&PyString_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((o))), (&PyString_Type))))
                return int_from_string((((PyStringObject *)(o))->ob_sval),
                                       (((PyStringObject *)(o))->ob_size));

        if ((_PyExt_GetObjType((PyObject *)((o))) == (&PyUnicode_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((o))), (&PyUnicode_Type))))
                return PyInt_FromUnicode((((PyUnicodeObject *)(o))->str),
                                         (((PyUnicodeObject *)(o))->length),
                                         10);

        m = _PyExt_GetObjType((PyObject *)(o))->tp_as_number;
        if (m && m->nb_int) {
                PyObject *res = m->nb_int(o);
                if (res && (!(_PyExt_GetObjType((PyObject *)((res))) == (&PyInt_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((res))), (&PyInt_Type))) && !(_PyExt_GetObjType((PyObject *)((res))) == (&PyLong_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((res))), (&PyLong_Type))))) {
                        PyErr_Format(PyExc_TypeError,
                                     "__int__ returned non-int (type %.200s)",
                                     _PyExt_GetObjType((PyObject *)(res))->tp_name);
                        if ( --(res)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(res))))->tp_dealloc)((PyObject *)((PyObject *)(res))));
                        return ((void *)0);
                }
                return res;
        }
        if (!PyObject_AsCharBuffer(o, &buffer, &buffer_len))
                return int_from_string((char*)buffer, buffer_len);

        return type_error("int() argument must be a string or a number");
}


static PyObject *
long_from_string(const char *s, int len)
{
        char *end;
        PyObject *x;

        x = PyLong_FromString((char*)s, &end, 10);
        if (x == ((void *)0))
                return ((void *)0);
        if (end != s + len) {
                PyErr_SetString(PyExc_ValueError,
                                "null byte in argument for long()");
                if ( --(x)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(x))))->tp_dealloc)((PyObject *)((PyObject *)(x))));
                return ((void *)0);
        }
        return x;
}

PyObject *
PyNumber_Long(PyObject *o)
{
        PyNumberMethods *m;
        const char *buffer;
        int buffer_len;

        if (o == ((void *)0))
                return null_error();
        if ((_PyExt_GetObjType((PyObject *)((o))) == &PyLong_Type)) {
                ( (o)->ob_refcnt++);
                return o;
        }
        if ((_PyExt_GetObjType((PyObject *)((o))) == (&PyLong_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((o))), (&PyLong_Type))))
                return _PyLong_Copy((PyLongObject *)o);
        if ((_PyExt_GetObjType((PyObject *)((o))) == (&PyString_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((o))), (&PyString_Type))))




                return long_from_string((((PyStringObject *)(o))->ob_sval),
                                        (((PyStringObject *)(o))->ob_size));

        if ((_PyExt_GetObjType((PyObject *)((o))) == (&PyUnicode_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((o))), (&PyUnicode_Type))))

                return PyLong_FromUnicode((((PyUnicodeObject *)(o))->str),
                                          (((PyUnicodeObject *)(o))->length),
                                          10);

        m = _PyExt_GetObjType((PyObject *)(o))->tp_as_number;
        if (m && m->nb_long) {
                PyObject *res = m->nb_long(o);
                if (res && (!(_PyExt_GetObjType((PyObject *)((res))) == (&PyInt_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((res))), (&PyInt_Type))) && !(_PyExt_GetObjType((PyObject *)((res))) == (&PyLong_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((res))), (&PyLong_Type))))) {
                        PyErr_Format(PyExc_TypeError,
                                     "__long__ returned non-long (type %.200s)",
                                     _PyExt_GetObjType((PyObject *)(res))->tp_name);
                        if ( --(res)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(res))))->tp_dealloc)((PyObject *)((PyObject *)(res))));
                        return ((void *)0);
                }
                return res;
        }
        if (!PyObject_AsCharBuffer(o, &buffer, &buffer_len))
                return long_from_string(buffer, buffer_len);

        return type_error("long() argument must be a string or a number");
}

PyObject *
PyNumber_Float(PyObject *o)
{
        PyNumberMethods *m;

        if (o == ((void *)0))
                return null_error();
        if ((_PyExt_GetObjType((PyObject *)((o))) == &PyFloat_Type)) {
                ( (o)->ob_refcnt++);
                return o;
        }
        if ((_PyExt_GetObjType((PyObject *)((o))) == (&PyFloat_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((o))), (&PyFloat_Type)))) {
                PyFloatObject *po = (PyFloatObject *)o;
                return PyFloat_FromDouble(po->ob_fval);
        }
        if (!(_PyExt_GetObjType((PyObject *)((o))) == (&PyString_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((o))), (&PyString_Type)))) {
                m = _PyExt_GetObjType((PyObject *)(o))->tp_as_number;
                if (m && m->nb_float) {
                        PyObject *res = m->nb_float(o);
                        if (res && !(_PyExt_GetObjType((PyObject *)((res))) == (&PyFloat_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((res))), (&PyFloat_Type)))) {
                                PyErr_Format(PyExc_TypeError,
                                  "__float__ returned non-float (type %.200s)",
                                  _PyExt_GetObjType((PyObject *)(res))->tp_name);
                                if ( --(res)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(res))))->tp_dealloc)((PyObject *)((PyObject *)(res))));
                                return ((void *)0);
                        }
                        return res;
                }
        }
        return PyFloat_FromString(o, ((void *)0));
}



int
PySequence_Check(PyObject *s)
{
        if (s && (_PyExt_GetObjType((PyObject *)((s))) == &PyInstance_Type))
                return PyObject_HasAttrString(s, "__getitem__");
        return s != ((void *)0) && _PyExt_GetObjType((PyObject *)(s))->tp_as_sequence &&
                _PyExt_GetObjType((PyObject *)(s))->tp_as_sequence->sq_item != ((void *)0);
}

int
PySequence_Size(PyObject *s)
{
        PySequenceMethods *m;

        if (s == ((void *)0)) {
                null_error();
                return -1;
        }

        m = _PyExt_GetObjType((PyObject *)(s))->tp_as_sequence;
        if (m && m->sq_length)
                return m->sq_length(s);

        type_error("len() of unsized object");
        return -1;
}


int
PySequence_Length__c(PyObject *s)
{
        return PySequence_Size(s);
}
void PySequence_Length__asm(void)
{
    DEFER_INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Objects/abstract", PySequence_Length);
}



PyObject *
PySequence_Concat(PyObject *s, PyObject *o)
{
        PySequenceMethods *m;

        if (s == ((void *)0) || o == ((void *)0))
                return null_error();

        m = _PyExt_GetObjType((PyObject *)(s))->tp_as_sequence;
        if (m && m->sq_concat)
                return m->sq_concat(s, o);

        return type_error("object can't be concatenated");
}

PyObject *
PySequence_Repeat(PyObject *o, int count)
{
        PySequenceMethods *m;

        if (o == ((void *)0))
                return null_error();

        m = _PyExt_GetObjType((PyObject *)(o))->tp_as_sequence;
        if (m && m->sq_repeat)
                return m->sq_repeat(o, count);

        return type_error("object can't be repeated");
}

PyObject *
PySequence_InPlaceConcat(PyObject *s, PyObject *o)
{
        PySequenceMethods *m;

        if (s == ((void *)0) || o == ((void *)0))
                return null_error();

        m = _PyExt_GetObjType((PyObject *)(s))->tp_as_sequence;
        if (m && (((_PyExt_GetObjType((PyObject *)((s))))->tp_flags & ((1L<<3))) != 0) && m->sq_inplace_concat)
                return m->sq_inplace_concat(s, o);
        if (m && m->sq_concat)
                return m->sq_concat(s, o);

        return type_error("object can't be concatenated");
}

PyObject *
PySequence_InPlaceRepeat(PyObject *o, int count)
{
        PySequenceMethods *m;

        if (o == ((void *)0))
                return null_error();

        m = _PyExt_GetObjType((PyObject *)(o))->tp_as_sequence;
        if (m && (((_PyExt_GetObjType((PyObject *)((o))))->tp_flags & ((1L<<3))) != 0) && m->sq_inplace_repeat)
                return m->sq_inplace_repeat(o, count);
        if (m && m->sq_repeat)
                return m->sq_repeat(o, count);

        return type_error("object can't be repeated");
}

PyObject *
PySequence_GetItem(PyObject *s, int i)
{
        PySequenceMethods *m;

        if (s == ((void *)0))
                return null_error();

        m = _PyExt_GetObjType((PyObject *)(s))->tp_as_sequence;
        if (m && m->sq_item) {
                if (i < 0) {
                        if (m->sq_length) {
                                int l = (*m->sq_length)(s);
                                if (l < 0)
                                        return ((void *)0);
                                i += l;
                        }
                }
                return m->sq_item(s, i);
        }

        return type_error("unindexable object");
}

static PyObject *
sliceobj_from_intint(int i, int j)
{
        PyObject *start, *end, *slice;
        start = PyInt_FromLong((long)i);
        if (!start)
                return ((void *)0);
        end = PyInt_FromLong((long)j);
        if (!end) {
                if ( --(start)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(start))))->tp_dealloc)((PyObject *)((PyObject *)(start))));
                return ((void *)0);
        }
        slice = PySlice_New(start, end, ((void *)0));
        if ( --(start)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(start))))->tp_dealloc)((PyObject *)((PyObject *)(start))));
        if ( --(end)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(end))))->tp_dealloc)((PyObject *)((PyObject *)(end))));
        return slice;
}

PyObject *
PySequence_GetSlice(PyObject *s, int i1, int i2)
{
        PySequenceMethods *m;
        PyMappingMethods *mp;

        if (!s) return null_error();

        m = _PyExt_GetObjType((PyObject *)(s))->tp_as_sequence;
        if (m && m->sq_slice) {
                if (i1 < 0 || i2 < 0) {
                        if (m->sq_length) {
                                int l = (*m->sq_length)(s);
                                if (l < 0)
                                        return ((void *)0);
                                if (i1 < 0)
                                        i1 += l;
                                if (i2 < 0)
                                        i2 += l;
                        }
                }
                return m->sq_slice(s, i1, i2);
        } else if ((mp = _PyExt_GetObjType((PyObject *)(s))->tp_as_mapping) && mp->mp_subscript) {
                PyObject *res;
                PyObject *slice = sliceobj_from_intint(i1, i2);
                if (!slice)
                        return ((void *)0);
                res = mp->mp_subscript(s, slice);
                if ( --(slice)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(slice))))->tp_dealloc)((PyObject *)((PyObject *)(slice))));
                return res;
        }

        return type_error("unsliceable object");
}

int
PySequence_SetItem(PyObject *s, int i, PyObject *o)
{
        PySequenceMethods *m;

        if (s == ((void *)0)) {
                null_error();
                return -1;
        }

        m = _PyExt_GetObjType((PyObject *)(s))->tp_as_sequence;
        if (m && m->sq_ass_item) {
                if (i < 0) {
                        if (m->sq_length) {
                                int l = (*m->sq_length)(s);
                                if (l < 0)
                                        return -1;
                                i += l;
                        }
                }
                return m->sq_ass_item(s, i, o);
        }

        type_error("object does not support item assignment");
        return -1;
}

int
PySequence_DelItem(PyObject *s, int i)
{
        PySequenceMethods *m;

        if (s == ((void *)0)) {
                null_error();
                return -1;
        }

        m = _PyExt_GetObjType((PyObject *)(s))->tp_as_sequence;
        if (m && m->sq_ass_item) {
                if (i < 0) {
                        if (m->sq_length) {
                                int l = (*m->sq_length)(s);
                                if (l < 0)
                                        return -1;
                                i += l;
                        }
                }
                return m->sq_ass_item(s, i, (PyObject *)((void *)0));
        }

        type_error("object doesn't support item deletion");
        return -1;
}

int
PySequence_SetSlice(PyObject *s, int i1, int i2, PyObject *o)
{
        PySequenceMethods *m;
        PyMappingMethods *mp;

        if (s == ((void *)0)) {
                null_error();
                return -1;
        }

        m = _PyExt_GetObjType((PyObject *)(s))->tp_as_sequence;
        if (m && m->sq_ass_slice) {
                if (i1 < 0 || i2 < 0) {
                        if (m->sq_length) {
                                int l = (*m->sq_length)(s);
                                if (l < 0)
                                        return -1;
                                if (i1 < 0)
                                        i1 += l;
                                if (i2 < 0)
                                        i2 += l;
                        }
                }
                return m->sq_ass_slice(s, i1, i2, o);
        } else if ((mp = _PyExt_GetObjType((PyObject *)(s))->tp_as_mapping) && mp->mp_ass_subscript) {
                int res;
                PyObject *slice = sliceobj_from_intint(i1, i2);
                if (!slice)
                        return -1;
                res = mp->mp_ass_subscript(s, slice, o);
                if ( --(slice)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(slice))))->tp_dealloc)((PyObject *)((PyObject *)(slice))));
                return res;
        }

        type_error("object doesn't support slice assignment");
        return -1;
}

int
PySequence_DelSlice(PyObject *s, int i1, int i2)
{
        PySequenceMethods *m;

        if (s == ((void *)0)) {
                null_error();
                return -1;
        }

        m = _PyExt_GetObjType((PyObject *)(s))->tp_as_sequence;
        if (m && m->sq_ass_slice) {
                if (i1 < 0 || i2 < 0) {
                        if (m->sq_length) {
                                int l = (*m->sq_length)(s);
                                if (l < 0)
                                        return -1;
                                if (i1 < 0)
                                        i1 += l;
                                if (i2 < 0)
                                        i2 += l;
                        }
                }
                return m->sq_ass_slice(s, i1, i2, (PyObject *)((void *)0));
        }
        type_error("object doesn't support slice deletion");
        return -1;
}

PyObject *
PySequence_Tuple(PyObject *v)
{
        PyObject *it;
        int n;
        PyObject *result;
        int j;

        if (v == ((void *)0))
                return null_error();


        if ((_PyExt_GetObjType((PyObject *)((v))) == &PyTuple_Type)) {




                ( (v)->ob_refcnt++);
                return v;
        }
        if ((_PyExt_GetObjType((PyObject *)((v))) == (&PyList_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((v))), (&PyList_Type))))
                return PyList_AsTuple(v);


        it = PyObject_GetIter(v);
        if (it == ((void *)0))
                return ((void *)0);


        n = PyObject_Size(v);
        if (n < 0) {
                PyErr_Clear();
                n = 10;
        }
        result = PyTuple_New(n);
        if (result == ((void *)0))
                goto Fail;


        for (j = 0; ; ++j) {
                PyObject *item = PyIter_Next(it);
                if (item == ((void *)0)) {
                        if (PyErr_Occurred())
                                goto Fail;
                        break;
                }
                if (j >= n) {
                        int oldn = n;
                        n += 10;
                        n += n >> 2;
                        if (n < oldn) {

                                PyErr_NoMemory();
                                if ( --(item)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(item))))->tp_dealloc)((PyObject *)((PyObject *)(item))));
                                goto Fail;
                        }
                        if (_PyTuple_Resize(&result, n) != 0) {
                                if ( --(item)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(item))))->tp_dealloc)((PyObject *)((PyObject *)(item))));
                                goto Fail;
                        }
                }
                (((PyTupleObject *)(result))->ob_item[j] = item);
        }


        if (j < n &&
            _PyTuple_Resize(&result, j) != 0)
                goto Fail;

        if ( --(it)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(it))))->tp_dealloc)((PyObject *)((PyObject *)(it))));
        return result;

Fail:
        if ((result) == ((void *)0)) ; else if ( --(result)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(result))))->tp_dealloc)((PyObject *)((PyObject *)(result))));
        if ( --(it)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(it))))->tp_dealloc)((PyObject *)((PyObject *)(it))));
        return ((void *)0);
}

PyObject *
PySequence_List(PyObject *v)
{
        PyObject *result;
        PyObject *rv;

        if (v == ((void *)0))
                return null_error();

        result = PyList_New(0);
        if (result == ((void *)0))
                return ((void *)0);

        rv = _PyList_Extend((PyListObject *)result, v);
        if (rv == ((void *)0)) {
                if ( --(result)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(result))))->tp_dealloc)((PyObject *)((PyObject *)(result))));
                return ((void *)0);
        }
        if ( --(rv)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(rv))))->tp_dealloc)((PyObject *)((PyObject *)(rv))));
        return result;
}

PyObject *
PySequence_Fast(PyObject *v, const char *m)
{
        PyObject *it;

        if (v == ((void *)0))
                return null_error();

        if ((_PyExt_GetObjType((PyObject *)((v))) == &PyList_Type) || (_PyExt_GetObjType((PyObject *)((v))) == &PyTuple_Type)) {
                ( (v)->ob_refcnt++);
                return v;
        }

        it = PyObject_GetIter(v);
        if (it == ((void *)0)) {
                if (PyErr_ExceptionMatches(PyExc_TypeError))
                        return type_error(m);
                return ((void *)0);
        }

        v = PySequence_Tuple(it);
        if ( --(it)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(it))))->tp_dealloc)((PyObject *)((PyObject *)(it))));

        return v;
}







int
_PySequence_IterSearch(PyObject *seq, PyObject *obj, int operation)
{
        int n;
        int wrapped;
        PyObject *it;

        if (seq == ((void *)0) || obj == ((void *)0)) {
                null_error();
                return -1;
        }

        it = PyObject_GetIter(seq);
        if (it == ((void *)0)) {
                type_error("iterable argument required");
                return -1;
        }

        n = wrapped = 0;
        for (;;) {
                int cmp;
                PyObject *item = PyIter_Next(it);
                if (item == ((void *)0)) {
                        if (PyErr_Occurred())
                                goto Fail;
                        break;
                }

                cmp = PyObject_RichCompareBool(obj, item, 2);
                if ( --(item)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(item))))->tp_dealloc)((PyObject *)((PyObject *)(item))));
                if (cmp < 0)
                        goto Fail;
                if (cmp > 0) {
                        switch (operation) {
                        case 1:
                                ++n;
                                if (n <= 0) {
                                        PyErr_SetString(PyExc_OverflowError,
                                                "count exceeds C int size");
                                        goto Fail;
                                }
                                break;

                        case 2:
                                if (wrapped) {
                                        PyErr_SetString(PyExc_OverflowError,
                                                "index exceeds C int size");
                                        goto Fail;
                                }
                                goto Done;

                        case 3:
                                n = 1;
                                goto Done;

                        default:
                                ((void)0);
                        }
                }

                if (operation == 2) {
                        ++n;
                        if (n <= 0)
                                wrapped = 1;
                }
        }

        if (operation != 2)
                goto Done;

        PyErr_SetString(PyExc_ValueError,
                        "sequence.index(x): x not in sequence");

Fail:
        n = -1;

Done:
        if ( --(it)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(it))))->tp_dealloc)((PyObject *)((PyObject *)(it))));
        return n;

}


int
PySequence_Count(PyObject *s, PyObject *o)
{
        return _PySequence_IterSearch(s, o, 1);
}




int
PySequence_Contains(PyObject *seq, PyObject *ob)
{
        if ((((_PyExt_GetObjType((PyObject *)(seq)))->tp_flags & ((1L<<1))) != 0)) {
                PySequenceMethods *sqm = _PyExt_GetObjType((PyObject *)(seq))->tp_as_sequence;
                if (sqm != ((void *)0) && sqm->sq_contains != ((void *)0))
                        return (*sqm->sq_contains)(seq, ob);
        }
        return _PySequence_IterSearch(seq, ob, 3);
}



int
PySequence_In(PyObject *w, PyObject *v)
{
        return PySequence_Contains(w, v);
}

int
PySequence_Index(PyObject *s, PyObject *o)
{
        return _PySequence_IterSearch(s, o, 2);
}



int
PyMapping_Check(PyObject *o)
{
        if (o && (_PyExt_GetObjType((PyObject *)((o))) == &PyInstance_Type))
                return PyObject_HasAttrString(o, "__getitem__");

        return o && _PyExt_GetObjType((PyObject *)(o))->tp_as_mapping &&
                _PyExt_GetObjType((PyObject *)(o))->tp_as_mapping->mp_subscript &&
                !(_PyExt_GetObjType((PyObject *)(o))->tp_as_sequence &&
                  _PyExt_GetObjType((PyObject *)(o))->tp_as_sequence->sq_slice);
}

int
PyMapping_Size(PyObject *o)
{
        PyMappingMethods *m;

        if (o == ((void *)0)) {
                null_error();
                return -1;
        }

        m = _PyExt_GetObjType((PyObject *)(o))->tp_as_mapping;
        if (m && m->mp_length)
                return m->mp_length(o);

        type_error("len() of unsized object");
        return -1;
}


int
PyMapping_Length(PyObject *o)
{
        return PyMapping_Size(o);
}


PyObject *
PyMapping_GetItemString(PyObject *o, char *key)
{
        PyObject *okey, *r;

        if (key == ((void *)0))
                return null_error();

        okey = PyString_FromString(key);
        if (okey == ((void *)0))
                return ((void *)0);
        r = PyObject_GetItem(o, okey);
        if ( --(okey)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(okey))))->tp_dealloc)((PyObject *)((PyObject *)(okey))));
        return r;
}

int
PyMapping_SetItemString(PyObject *o, char *key, PyObject *value)
{
        PyObject *okey;
        int r;

        if (key == ((void *)0)) {
                null_error();
                return -1;
        }

        okey = PyString_FromString(key);
        if (okey == ((void *)0))
                return -1;
        r = PyObject_SetItem(o, okey, value);
        if ( --(okey)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(okey))))->tp_dealloc)((PyObject *)((PyObject *)(okey))));
        return r;
}

int
PyMapping_HasKeyString(PyObject *o, char *key)
{
        PyObject *v;

        v = PyMapping_GetItemString(o, key);
        if (v) {
                if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
                return 1;
        }
        PyErr_Clear();
        return 0;
}

int
PyMapping_HasKey(PyObject *o, PyObject *key)
{
        PyObject *v;

        v = PyObject_GetItem(o, key);
        if (v) {
                if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
                return 1;
        }
        PyErr_Clear();
        return 0;
}





PyObject *
PyObject_CallObject(PyObject *o, PyObject *a)
{
        return PyEval_CallObjectWithKeywords(o, a, ((void *)0));
}

PyObject *
PyObject_Call(PyObject *func, PyObject *arg, PyObject *kw)
{
        ternaryfunc call;

        if ((call = _PyExt_GetObjType((PyObject *)(func))->tp_call) != ((void *)0)) {
                PyObject *result = (*call)(func, arg, kw);
                if (result == ((void *)0) && !PyErr_Occurred())
                        PyErr_SetString(
                                PyExc_SystemError,
                                "NULL result without error in PyObject_Call");
                return result;
        }
        PyErr_Format(PyExc_TypeError, "'%s' object is not callable",
                     _PyExt_GetObjType((PyObject *)(func))->tp_name);
        return ((void *)0);
}

PyObject *
PyObject_CallFunction(PyObject *callable, char *format, ...)
{
        va_list va;
        PyObject *args, *retval;

        if (callable == ((void *)0))
                return null_error();

        if (format && *format) {
                __builtin_va_start(va,format);
                args = Py_VaBuildValue(format, va);
                __builtin_va_end(va);
        }
        else
                args = PyTuple_New(0);

        if (args == ((void *)0))
                return ((void *)0);

        if (!(_PyExt_GetObjType((PyObject *)((args))) == (&PyTuple_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((args))), (&PyTuple_Type)))) {
                PyObject *a;

                a = PyTuple_New(1);
                if (a == ((void *)0))
                        return ((void *)0);
                if (PyTuple_SetItem(a, 0, args) < 0)
                        return ((void *)0);
                args = a;
        }
        retval = PyObject_Call(callable, args, ((void *)0));

        if ( --(args)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(args))))->tp_dealloc)((PyObject *)((PyObject *)(args))));

        return retval;
}

PyObject *
PyObject_CallMethod(PyObject *o, char *name, char *format, ...)
{
        va_list va;
        PyObject *args, *func = 0, *retval;

        if (o == ((void *)0) || name == ((void *)0))
                return null_error();

        func = PyObject_GetAttrString(o, name);
        if (func == ((void *)0)) {
                PyErr_SetString(PyExc_AttributeError, name);
                return 0;
        }

        if (!PyCallable_Check(func))
                return type_error("call of non-callable attribute");

        if (format && *format) {
                __builtin_va_start(va,format);
                args = Py_VaBuildValue(format, va);
                __builtin_va_end(va);
        }
        else
                args = PyTuple_New(0);

        if (!args)
                return ((void *)0);

        if (!(_PyExt_GetObjType((PyObject *)((args))) == (&PyTuple_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((args))), (&PyTuple_Type)))) {
                PyObject *a;

                a = PyTuple_New(1);
                if (a == ((void *)0))
                        return ((void *)0);
                if (PyTuple_SetItem(a, 0, args) < 0)
                        return ((void *)0);
                args = a;
        }

        retval = PyObject_Call(func, args, ((void *)0));

        if ( --(args)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(args))))->tp_dealloc)((PyObject *)((PyObject *)(args))));
        if ( --(func)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(func))))->tp_dealloc)((PyObject *)((PyObject *)(func))));

        return retval;
}


static PyObject *
objargs_mktuple(va_list va)
{
        int i, n = 0;
        va_list countva;
        PyObject *result, *tmp;





        __builtin_va_copy(countva,va);





        while (((PyObject *)__builtin_va_arg(countva,PyObject *)) != ((void *)0))
                ++n;
        result = PyTuple_New(n);
        if (result != ((void *)0) && n > 0) {
                for (i = 0; i < n; ++i) {
                        tmp = (PyObject *)__builtin_va_arg(va,PyObject *);
                        (((PyTupleObject *)(result))->ob_item[i] = tmp);
                        ( (tmp)->ob_refcnt++);
                }
        }
        return result;
}

PyObject *
PyObject_CallMethodObjArgs(PyObject *callable, PyObject *name, ...)
{
        PyObject *args, *tmp;
        va_list vargs;

        if (callable == ((void *)0) || name == ((void *)0))
                return null_error();

        callable = PyObject_GetAttr(callable, name);
        if (callable == ((void *)0))
                return ((void *)0);


        __builtin_va_start(vargs,name);
        args = objargs_mktuple(vargs);
        __builtin_va_end(vargs);
        if (args == ((void *)0)) {
                if ( --(callable)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(callable))))->tp_dealloc)((PyObject *)((PyObject *)(callable))));
                return ((void *)0);
        }
        tmp = PyObject_Call(callable, args, ((void *)0));
        if ( --(args)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(args))))->tp_dealloc)((PyObject *)((PyObject *)(args))));
        if ( --(callable)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(callable))))->tp_dealloc)((PyObject *)((PyObject *)(callable))));

        return tmp;
}

PyObject *
PyObject_CallFunctionObjArgs(PyObject *callable, ...)
{
        PyObject *args, *tmp;
        va_list vargs;

        if (callable == ((void *)0))
                return null_error();


        __builtin_va_start(vargs,callable);
        args = objargs_mktuple(vargs);
        __builtin_va_end(vargs);
        if (args == ((void *)0))
                return ((void *)0);
        tmp = PyObject_Call(callable, args, ((void *)0));
        if ( --(args)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(args))))->tp_dealloc)((PyObject *)((PyObject *)(args))));

        return tmp;
}
static PyObject *
abstract_get_bases(PyObject *cls)
{
        static PyObject * __bases____data __attribute__((section(".discard.data"), used)) = ((void *)0);
        extern PyObject * __bases__ __asm__("D_0042C35C");
        PyObject *bases;

        if (__bases__ == ((void *)0)) {
                __bases__ = PyString_FromString("__bases__");
                if (__bases__ == ((void *)0))
                        return ((void *)0);
        }
        bases = PyObject_GetAttr(cls, __bases__);
        if (bases == ((void *)0)) {
                if (PyErr_ExceptionMatches(PyExc_AttributeError))
                        PyErr_Clear();
                return ((void *)0);
        }
        if (!(_PyExt_GetObjType((PyObject *)((bases))) == (&PyTuple_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((bases))), (&PyTuple_Type)))) {
                if ( --(bases)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(bases))))->tp_dealloc)((PyObject *)((PyObject *)(bases))));
                return ((void *)0);
        }
        return bases;
}


static int
abstract_issubclass(PyObject *derived, PyObject *cls)
{
        PyObject *bases;
        int i, n;
        int r = 0;


        if (derived == cls)
                return 1;

        if ((_PyExt_GetObjType((PyObject *)((cls))) == (&PyTuple_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((cls))), (&PyTuple_Type)))) {


                n = (((PyTupleObject *)(cls))->ob_size);
                for (i = 0; i < n; i++) {
                        if (derived == (((PyTupleObject *)(cls))->ob_item[i]))
                                return 1;
                }
        }
        bases = abstract_get_bases(derived);
        if (bases == ((void *)0)) {
                if (PyErr_Occurred())
                        return -1;
                return 0;
        }
        n = (((PyTupleObject *)(bases))->ob_size);
        for (i = 0; i < n; i++) {
                r = abstract_issubclass((((PyTupleObject *)(bases))->ob_item[i]), cls);
                if (r != 0)
                        break;
        }

        if ( --(bases)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(bases))))->tp_dealloc)((PyObject *)((PyObject *)(bases))));

        return r;
}

static int
check_class(PyObject *cls, const char *error)
{
        PyObject *bases = abstract_get_bases(cls);
        if (bases == ((void *)0)) {

                if (!PyErr_Occurred())
                        PyErr_SetString(PyExc_TypeError, error);
                return 0;
        }
        if ( --(bases)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(bases))))->tp_dealloc)((PyObject *)((PyObject *)(bases))));
        return -1;
}

static int
recursive_isinstance(PyObject *inst, PyObject *cls, int recursion_depth)
{
        PyObject *icls;
        static PyObject * __class____data __attribute__((section(".discard.data"), used)) = ((void *)0);
        extern PyObject * __class__ __asm__("D_0042C360");
        int retval = 0;

        if (__class__ == ((void *)0)) {
                __class__ = PyString_FromString("__class__");
                if (__class__ == ((void *)0))
                        return -1;
        }

        if ((_PyExt_GetObjType((PyObject *)((cls))) == &PyClass_Type) && (_PyExt_GetObjType((PyObject *)((inst))) == &PyInstance_Type)) {
                PyObject *inclass =
                        (PyObject*)_PyExt_GetInstanceClass((PyInstanceObject *)(((PyInstanceObject*)inst)));
                retval = PyClass_IsSubclass(inclass, cls);
        }
        else if ((_PyExt_GetObjType((PyObject *)((cls))) == (&PyType_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((cls))), (&PyType_Type)))) {
                retval = (_PyExt_GetObjType((PyObject *)((inst))) == ((PyTypeObject *)cls) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((inst))), ((PyTypeObject *)cls)));
                if (retval == 0) {
                        PyObject *c = PyObject_GetAttr(inst, __class__);
                        if (c == ((void *)0)) {
                                PyErr_Clear();
                        }
                        else {
                                if (c != (PyObject *)(_PyExt_GetObjType((PyObject *)(inst))) &&
                                    (_PyExt_GetObjType((PyObject *)((c))) == (&PyType_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((c))), (&PyType_Type))))
                                        retval = PyType_IsSubtype(
                                                (PyTypeObject *)c,
                                                (PyTypeObject *)cls);
                                if ( --(c)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(c))))->tp_dealloc)((PyObject *)((PyObject *)(c))));
                        }
                }
        }
        else if ((_PyExt_GetObjType((PyObject *)((cls))) == (&PyTuple_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((cls))), (&PyTuple_Type)))) {
                int i, n;

                if (!recursion_depth) {
                    PyErr_SetString(PyExc_RuntimeError,
                                    "nest level of tuple too deep");
                    return -1;
                }

                n = (((PyTupleObject *)(cls))->ob_size);
                for (i = 0; i < n; i++) {
                        retval = recursive_isinstance(
                                    inst,
                                    (((PyTupleObject *)(cls))->ob_item[i]),
                                    recursion_depth-1);
                        if (retval != 0)
                                break;
                }
        }
        else {
                if (!check_class(cls,
                        "isinstance() arg 2 must be a class, type,"
                        " or tuple of classes and types"))
                        return -1;
                icls = PyObject_GetAttr(inst, __class__);
                if (icls == ((void *)0)) {
                        PyErr_Clear();
                        retval = 0;
                }
                else {
                        retval = abstract_issubclass(icls, cls);
                        if ( --(icls)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(icls))))->tp_dealloc)((PyObject *)((PyObject *)(icls))));
                }
        }

        return retval;
}

int
PyObject_IsInstance(PyObject *inst, PyObject *cls)
{
    return recursive_isinstance(inst, cls, Py_GetRecursionLimit());
}

static int
recursive_issubclass(PyObject *derived, PyObject *cls, int recursion_depth)
{
        int retval;

        if (!(_PyExt_GetObjType((PyObject *)((derived))) == &PyClass_Type) || !(_PyExt_GetObjType((PyObject *)((cls))) == &PyClass_Type)) {
                if (!check_class(derived,
                                 "issubclass() arg 1 must be a class"))
                        return -1;

                if ((_PyExt_GetObjType((PyObject *)((cls))) == (&PyTuple_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((cls))), (&PyTuple_Type)))) {
                        int i;
                        int n = (((PyTupleObject *)(cls))->ob_size);

                        if (!recursion_depth) {
                            PyErr_SetString(PyExc_RuntimeError,
                                            "nest level of tuple too deep");
                            return -1;
                        }
                        for (i = 0; i < n; ++i) {
                                retval = recursive_issubclass(
                                            derived,
                                            (((PyTupleObject *)(cls))->ob_item[i]),
                                            recursion_depth-1);
                                if (retval != 0) {

                                        return retval;
                                }
                        }
                        return 0;
                }
                else {
                        if (!check_class(cls,
                                        "issubclass() arg 2 must be a class"
                                        " or tuple of classes"))
                                return -1;
                }

                retval = abstract_issubclass(derived, cls);
        }
        else {

                if (!(retval = (derived == cls)))
                        retval = PyClass_IsSubclass(derived, cls);
        }

        return retval;
}

int
PyObject_IsSubclass(PyObject *derived, PyObject *cls)
{
    return recursive_issubclass(derived, cls, Py_GetRecursionLimit());
}


PyObject *
PyObject_GetIter(PyObject *o)
{
        PyTypeObject *t = _PyExt_GetObjType((PyObject *)(o));
        getiterfunc f = ((void *)0);
        if ((((t)->tp_flags & ((1L<<7))) != 0))
                f = t->tp_iter;
        if (f == ((void *)0)) {
                if (PySequence_Check(o))
                        return PySeqIter_New(o);
                PyErr_SetString(PyExc_TypeError,
                                "iteration over non-sequence");
                return ((void *)0);
        }
        else {
                PyObject *res = (*f)(o);
                if (res != ((void *)0) && !((((_PyExt_GetObjType((PyObject *)((res))))->tp_flags & ((1L<<7))) != 0) && _PyExt_GetObjType((PyObject *)((res)))->tp_iternext != ((void *)0))) {
                        PyErr_Format(PyExc_TypeError,
                                     "iter() returned non-iterator "
                                     "of type '%.100s'",
                                     _PyExt_GetObjType((PyObject *)(res))->tp_name);
                        if ( --(res)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(res))))->tp_dealloc)((PyObject *)((PyObject *)(res))));
                        res = ((void *)0);
                }
                return res;
        }
}
PyObject *
PyIter_Next(PyObject *iter)
{
        PyObject *result;
        ((void)0);
        result = (*_PyExt_GetObjType((PyObject *)(iter))->tp_iternext)(iter);
        if (result == ((void *)0) &&
            PyErr_Occurred() &&
            PyErr_ExceptionMatches(PyExc_StopIteration))
                PyErr_Clear();
        return result;
}

void Objects_abstract__keep(void) __attribute__((section(".discard.asm"), noinline));
void Objects_abstract__keep(void)
{
    __asm__ volatile ("# %0 %1" : : "i"(ternary_op__asm), "i"(ternary_op__c));
}

/* names the asm (data blob, other units) uses for this unit's static functions and strings:
   from a discarded function output last, after the string labels (psp-as resolves no forward .set) */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl abstract_issubclass\n"
            ".globl binary_iop\n"
            ".globl binary_op1\n"
            ".globl recursive_isinstance\n"
            ".globl recursive_issubclass\n"
            ".globl D_002EC5B8\nD_002EC5B8 = $LC0\n"
            ".globl D_002EC5C4\nD_002EC5C4 = $LC3\n"
            ".globl D_002EC5EC\nD_002EC5EC = $LC2\n"
            ".globl D_002EC60C\nD_002EC60C = $LC1\n"
            ".globl D_002EC630\nD_002EC630 = $LC4\n"
            ".globl D_002EC658\nD_002EC658 = $LC5\n"
            ".globl D_002EC67C\nD_002EC67C = $LC6\n"
            ".globl D_002EC6A4\nD_002EC6A4 = $LC7\n"
            ".globl D_002EC6C8\nD_002EC6C8 = $LC8\n"
            ".globl D_002EC6EC\nD_002EC6EC = $LC11\n"
            ".globl D_002EC710\nD_002EC710 = $LC13\n"
            ".globl D_002EC744\nD_002EC744 = $LC12\n"
            ".globl D_002EC748\nD_002EC748 = $LC14\n"
            ".globl D_002EC768\nD_002EC768 = $LC16\n"
            ".globl D_002EC794\nD_002EC794 = $LC15\n"
            ".globl D_002EC7BC\nD_002EC7BC = $LC17\n"
            ".globl D_002EC7E0\nD_002EC7E0 = $LC19\n"
            ".globl D_002EC810\nD_002EC810 = $LC18\n"
            ".globl D_002EC83C\nD_002EC83C = $LC20\n"
            ".globl D_002EC868\nD_002EC868 = $LC21\n"
            ".globl D_002EC87C\nD_002EC87C = $LC22\n"
            ".globl D_002EC8A4\nD_002EC8A4 = $LC23\n"
            ".globl D_002EC8CC\nD_002EC8CC = $LC24\n"
            ".globl D_002EC8F4\nD_002EC8F4 = $LC26\n"
            ".globl D_002EC910\nD_002EC910 = $LC27\n"
            ".globl D_002EC92C\nD_002EC92C = $LC28\n"
            ".globl D_002EC954\nD_002EC954 = $LC25\n"
            ".globl D_002EC970\nD_002EC970 = $LC29\n"
            ".globl D_002EC988\nD_002EC988 = $LC30\n"
            ".globl D_002EC9B4\nD_002EC9B4 = $LC31\n"
            ".globl D_002EC9D0\nD_002EC9D0 = $LC32\n"
            ".globl D_002EC9F0\nD_002EC9F0 = $LC33\n"
            ".globl D_002EC9FC\nD_002EC9FC = $LC34\n"
            ".globl D_002ECA08\nD_002ECA08 = $LC35\n"
            ".globl D_002ECA28\nD_002ECA28 = $LC36\n"
            ".globl D_002ECA70\nD_002ECA70 = $LC37\n"
            ".globl D_002ECA94\nD_002ECA94 = $LC38\n"
            ".globl D_002ECACC\nD_002ECACC = $LC41\n"
            ".globl D_002ECAFC\nD_002ECAFC = $LC39\n"
            ".globl D_002ECB08\nD_002ECB08 = $LC40\n"
            ".globl D_002ECB24\nD_002ECB24 = $LC42\n"
            ".globl D_002ECB38\nD_002ECB38 = $LC43\n"
            ".globl D_002ECB50\nD_002ECB50 = $LC44\n"
            ".globl D_002ECB54\nD_002ECB54 = $LC45\n"
            ".globl D_002ECB58\nD_002ECB58 = $LC46\n"
            ".globl D_002ECB5C\nD_002ECB5C = $LC47\n"
            ".globl D_002ECB60\nD_002ECB60 = $LC48\n"
            ".globl D_002ECB64\nD_002ECB64 = $LC49\n"
            ".globl D_002ECB68\nD_002ECB68 = $LC50\n"
            ".globl D_002ECB6C\nD_002ECB6C = $LC51\n"
            ".globl D_002ECB78\nD_002ECB78 = $LC52\n"
            ".globl D_002ECB7C\nD_002ECB7C = $LC53\n"
            ".globl D_002ECB80\nD_002ECB80 = $LC54\n"
            ".globl D_002ECB84\nD_002ECB84 = $LC55\n"
            ".globl D_002ECB88\nD_002ECB88 = $LC56\n"
            ".globl D_002ECB94\nD_002ECB94 = $LC57\n"
            ".globl D_002ECB98\nD_002ECB98 = $LC58\n"
            ".globl D_002ECB9C\nD_002ECB9C = $LC59\n"
            ".globl D_002ECBA0\nD_002ECBA0 = $LC60\n"
            ".globl D_002ECBA4\nD_002ECBA4 = $LC61\n"
            ".globl D_002ECBA8\nD_002ECBA8 = $LC62\n"
            ".globl D_002ECBAC\nD_002ECBAC = $LC63\n"
            ".globl D_002ECBB0\nD_002ECBB0 = $LC64\n"
            ".globl D_002ECBB4\nD_002ECBB4 = $LC65\n"
            ".globl D_002ECBB8\nD_002ECBB8 = $LC66\n"
            ".globl D_002ECBBC\nD_002ECBBC = $LC67\n"
            ".globl D_002ECBC0\nD_002ECBC0 = $LC68\n"
            ".globl D_002ECBE0\nD_002ECBE0 = $LC69\n"
            ".globl D_002ECC00\nD_002ECC00 = $LC70\n"
            ".globl D_002ECC20\nD_002ECC20 = $LC71\n"
            ".globl D_002ECC3C\nD_002ECC3C = $LC72\n"
            ".globl D_002ECC5C\nD_002ECC5C = $LC73\n"
            ".globl D_002ECC78\nD_002ECC78 = $LC10\n"
            ".globl D_002ECCB0\nD_002ECCB0 = $LC9\n");
}
