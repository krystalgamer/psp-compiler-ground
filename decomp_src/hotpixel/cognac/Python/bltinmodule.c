/* Python/bltinmodule.c: Python 2.4.1's Python/bltinmodule.c, preprocessed (tmp/hotpixel/ppy.sh: psp newlib headers, the module's
   pyconfig.h, -DNDEBUG -D__DYNAMIC_REENT__) with zslide's _PyExt_GetObjType/_PyExt_SetObjType accessors for ob_type (and
   _PyExt_Get/SetInstanceClass for in_class)
   and single precision (every `double` of Python's sources/headers is `float`, DWARF).  File-scope data stays in the asm data blob (extern); the
   initializers are kept in .discard.data copies for the order of the strings they point to. */
/* cflags: -O3 -fno-strict-aliasing */
/* zslide's source changes (reconstructed from the strings, DWARF lines/variables and the code):
   builtin_eval/builtin_input: the `while (*str == ' ' || *str == '\t') str++;` loops are written in a non-rotated
   form (STAND-IN, see the comment there).
   builtin_raw_input: asm (zslide's copy was inlinable, i.e. deferred: <= 30 statements; upstream's has 36). */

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
static const char *Py_FileSystemDefaultEncoding__data __attribute__((section(".discard.data"), used)) = ((void *)0);
extern const char *Py_FileSystemDefaultEncoding;



static PyObject *filterstring(PyObject *, PyObject *);

static PyObject *filterunicode(PyObject *, PyObject *);

static PyObject *filtertuple (PyObject *, PyObject *);

static PyObject *
builtin___import__(PyObject *self, PyObject *args)
{
        char *name;
        PyObject *globals = ((void *)0);
        PyObject *locals = ((void *)0);
        PyObject *fromlist = ((void *)0);

        if (!PyArg_ParseTuple(args, "s|OOO:__import__",
                        &name, &globals, &locals, &fromlist))
                return ((void *)0);
        return PyImport_ImportModuleEx(name, globals, locals, fromlist);
}

static char import_doc__data[] __attribute__((section(".discard.data"), used)) = "__import__(name, globals, locals, fromlist) -> module\n\nImport a module.  The globals are only used to determine the context;\nthey are not modified.  The locals are currently unused.  The fromlist\nshould be a list of names to emulate ``from name import ...'', or an\nempty list to emulate ``import name''.\nWhen importing a module from a package, note that __import__('A.B', ...)\nreturns package A when fromlist is empty, but its submodule B when\nfromlist is not empty.";
extern char import_doc[sizeof import_doc__data / sizeof import_doc__data[0]];
static PyObject *
builtin_abs(PyObject *self, PyObject *v)
{
        return PyNumber_Absolute(v);
}

static char abs_doc__data[] __attribute__((section(".discard.data"), used)) = "abs(number) -> number\n\nReturn the absolute value of the argument.";
extern char abs_doc[sizeof abs_doc__data / sizeof abs_doc__data[0]];





static PyObject *
builtin_apply(PyObject *self, PyObject *args)
{
        PyObject *func, *alist = ((void *)0), *kwdict = ((void *)0);
        PyObject *t = ((void *)0), *retval = ((void *)0);

        if (!PyArg_UnpackTuple(args, "apply", 1, 3, &func, &alist, &kwdict))
                return ((void *)0);
        if (alist != ((void *)0)) {
                if (!(_PyExt_GetObjType((PyObject *)((alist))) == (&PyTuple_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((alist))), (&PyTuple_Type)))) {
                        if (!PySequence_Check(alist)) {
                                PyErr_Format(PyExc_TypeError,
                                     "apply() arg 2 expected sequence, found %s",
                                             _PyExt_GetObjType((PyObject *)(alist))->tp_name);
                                return ((void *)0);
                        }
                        t = PySequence_Tuple(alist);
                        if (t == ((void *)0))
                                return ((void *)0);
                        alist = t;
                }
        }
        if (kwdict != ((void *)0) && !(_PyExt_GetObjType((PyObject *)((kwdict))) == (&PyDict_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((kwdict))), (&PyDict_Type)))) {
                PyErr_Format(PyExc_TypeError,
                             "apply() arg 3 expected dictionary, found %s",
                             _PyExt_GetObjType((PyObject *)(kwdict))->tp_name);
                goto finally;
        }
        retval = PyEval_CallObjectWithKeywords(func, alist, kwdict);
  finally:
        if ((t) == ((void *)0)) ; else if ( --(t)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(t))))->tp_dealloc)((PyObject *)((PyObject *)(t))));
        return retval;
}

static char apply_doc__data[] __attribute__((section(".discard.data"), used)) = "apply(object[, args[, kwargs]]) -> value\n\nCall a callable object with positional arguments taken from the tuple args,\nand keyword arguments taken from the optional dictionary kwargs.\nNote that classes are callable, as are instances with a __call__() method.\n\nDeprecated since release 2.3. Instead, use the extended call syntax:\n    function(*args, **keywords).";
extern char apply_doc[sizeof apply_doc__data / sizeof apply_doc__data[0]];
static PyObject *
builtin_callable(PyObject *self, PyObject *v)
{
        return PyBool_FromLong((long)PyCallable_Check(v));
}

static char callable_doc__data[] __attribute__((section(".discard.data"), used)) = "callable(object) -> bool\n\nReturn whether the object is callable (i.e., some kind of function).\nNote that classes are callable, as are instances with a __call__() method.";
extern char callable_doc[sizeof callable_doc__data / sizeof callable_doc__data[0]];






static PyObject *
builtin_filter(PyObject *self, PyObject *args)
{
        PyObject *func, *seq, *result, *it, *arg;
        int len;
        register int j;

        if (!PyArg_UnpackTuple(args, "filter", 2, 2, &func, &seq))
                return ((void *)0);


        if ((_PyExt_GetObjType((PyObject *)((seq))) == (&PyString_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((seq))), (&PyString_Type))))
                return filterstring(func, seq);

        if ((_PyExt_GetObjType((PyObject *)((seq))) == (&PyUnicode_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((seq))), (&PyUnicode_Type))))
                return filterunicode(func, seq);

        if ((_PyExt_GetObjType((PyObject *)((seq))) == (&PyTuple_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((seq))), (&PyTuple_Type))))
                return filtertuple(func, seq);


        it = PyObject_GetIter(seq);
        if (it == ((void *)0))
                return ((void *)0);


        len = PyObject_Size(seq);
        if (len < 0) {
                PyErr_Clear();
                len = 8;
        }


        arg = PyTuple_New(1);
        if (arg == ((void *)0))
                goto Fail_arg;


        if ((_PyExt_GetObjType((PyObject *)((seq))) == (&PyList_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((seq))), (&PyList_Type))) && seq->ob_refcnt == 1) {

                ( (seq)->ob_refcnt++);
                result = seq;
        }
        else {
                result = PyList_New(len);
                if (result == ((void *)0))
                        goto Fail_it;
        }


        j = 0;
        for (;;) {
                PyObject *item;
                int ok;

                item = PyIter_Next(it);
                if (item == ((void *)0)) {
                        if (PyErr_Occurred())
                                goto Fail_result_it;
                        break;
                }

                if (func == (PyObject *)&PyBool_Type || func == (&_Py_NoneStruct)) {
                        ok = PyObject_IsTrue(item);
                }
                else {
                        PyObject *good;
                        (((PyTupleObject *)(arg))->ob_item[0] = item);
                        good = PyObject_Call(func, arg, ((void *)0));
                        (((PyTupleObject *)(arg))->ob_item[0] = ((void *)0));
                        if (good == ((void *)0)) {
                                if ( --(item)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(item))))->tp_dealloc)((PyObject *)((PyObject *)(item))));
                                goto Fail_result_it;
                        }
                        ok = PyObject_IsTrue(good);
                        if ( --(good)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(good))))->tp_dealloc)((PyObject *)((PyObject *)(good))));
                }
                if (ok) {
                        if (j < len)
                                (((PyListObject *)(result))->ob_item[j] = (item));
                        else {
                                int status = PyList_Append(result, item);
                                if ( --(item)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(item))))->tp_dealloc)((PyObject *)((PyObject *)(item))));
                                if (status < 0)
                                        goto Fail_result_it;
                        }
                        ++j;
                }
                else
                        if ( --(item)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(item))))->tp_dealloc)((PyObject *)((PyObject *)(item))));
        }



        if (j < len && PyList_SetSlice(result, j, len, ((void *)0)) < 0)
                goto Fail_result_it;

        if ( --(it)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(it))))->tp_dealloc)((PyObject *)((PyObject *)(it))));
        if ( --(arg)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(arg))))->tp_dealloc)((PyObject *)((PyObject *)(arg))));
        return result;

Fail_result_it:
        if ( --(result)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(result))))->tp_dealloc)((PyObject *)((PyObject *)(result))));
Fail_it:
        if ( --(it)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(it))))->tp_dealloc)((PyObject *)((PyObject *)(it))));
Fail_arg:
        if ( --(arg)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(arg))))->tp_dealloc)((PyObject *)((PyObject *)(arg))));
        return ((void *)0);
}

static char filter_doc__data[] __attribute__((section(".discard.data"), used)) = "filter(function or None, sequence) -> list, tuple, or string\n" "\n" "Return those items of sequence for which function(item) is true.  If\n" "function is None, return the items that are true.  If sequence is a tuple\n" "or string, return the same type, else return a list.";
extern char filter_doc[sizeof filter_doc__data / sizeof filter_doc__data[0]];






static PyObject *
builtin_chr(PyObject *self, PyObject *args)
{
        long x;
        char s[1];

        if (!PyArg_ParseTuple(args, "l:chr", &x))
                return ((void *)0);
        if (x < 0 || x >= 256) {
                PyErr_SetString(PyExc_ValueError,
                                "chr() arg not in range(256)");
                return ((void *)0);
        }
        s[0] = (char)x;
        return PyString_FromStringAndSize(s, 1);
}

static char chr_doc__data[] __attribute__((section(".discard.data"), used)) = "chr(i) -> character\n\nReturn a string of one character with ordinal i; 0 <= i < 256.";
extern char chr_doc[sizeof chr_doc__data / sizeof chr_doc__data[0]];






static PyObject *
builtin_unichr(PyObject *self, PyObject *args)
{
        long x;

        if (!PyArg_ParseTuple(args, "l:unichr", &x))
                return ((void *)0);

        return PyUnicodeUCS2_FromOrdinal(x);
}

static char unichr_doc__data[] __attribute__((section(".discard.data"), used)) = "unichr(i) -> Unicode character\n\nReturn a Unicode string of one character with ordinal i; 0 <= i <= 0x10ffff.";
extern char unichr_doc[sizeof unichr_doc__data / sizeof unichr_doc__data[0]];






static PyObject *
builtin_cmp(PyObject *self, PyObject *args)
{
        PyObject *a, *b;
        int c;

        if (!PyArg_UnpackTuple(args, "cmp", 2, 2, &a, &b))
                return ((void *)0);
        if (PyObject_Cmp(a, b, &c) < 0)
                return ((void *)0);
        return PyInt_FromLong((long)c);
}

static char cmp_doc__data[] __attribute__((section(".discard.data"), used)) = "cmp(x, y) -> integer\n\nReturn negative if x<y, zero if x==y, positive if x>y.";
extern char cmp_doc[sizeof cmp_doc__data / sizeof cmp_doc__data[0]];





static PyObject *
builtin_coerce(PyObject *self, PyObject *args)
{
        PyObject *v, *w;
        PyObject *res;

        if (!PyArg_UnpackTuple(args, "coerce", 2, 2, &v, &w))
                return ((void *)0);
        if (PyNumber_Coerce(&v, &w) < 0)
                return ((void *)0);
        res = PyTuple_Pack(2, v, w);
        if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
        if ( --(w)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(w))))->tp_dealloc)((PyObject *)((PyObject *)(w))));
        return res;
}

static char coerce_doc__data[] __attribute__((section(".discard.data"), used)) = "coerce(x, y) -> (x1, y1)\n\nReturn a tuple consisting of the two numeric arguments converted to\na common type, using the same rules as used by arithmetic operations.\nIf coercion is not possible, raise TypeError.";
extern char coerce_doc[sizeof coerce_doc__data / sizeof coerce_doc__data[0]];






static PyObject *
builtin_compile(PyObject *self, PyObject *args)
{
        char *str;
        char *filename;
        char *startstr;
        int start;
        int dont_inherit = 0;
        int supplied_flags = 0;
        PyCompilerFlags cf;
        PyObject *result, *cmd, *tmp = ((void *)0);
        int length;

        if (!PyArg_ParseTuple(args, "Oss|ii:compile", &cmd, &filename,
                              &startstr, &supplied_flags, &dont_inherit))
                return ((void *)0);

        cf.cf_flags = supplied_flags;


        if ((_PyExt_GetObjType((PyObject *)((cmd))) == (&PyUnicode_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((cmd))), (&PyUnicode_Type)))) {
                tmp = PyUnicodeUCS2_AsUTF8String(cmd);
                if (tmp == ((void *)0))
                        return ((void *)0);
                cmd = tmp;
                cf.cf_flags |= 0x0100;
        }

        if (PyObject_AsReadBuffer(cmd, (const void **)&str, &length))
                return ((void *)0);
        if ((size_t)length != strlen(str)) {
                PyErr_SetString(PyExc_TypeError,
                                "compile() expected string without null bytes");
                return ((void *)0);
        }

        if (strcmp(startstr, "exec") == 0)
                start = 257;
        else if (strcmp(startstr, "eval") == 0)
                start = 258;
        else if (strcmp(startstr, "single") == 0)
                start = 256;
        else {
                PyErr_SetString(PyExc_ValueError,
                   "compile() arg 3 must be 'exec' or 'eval' or 'single'");
                return ((void *)0);
        }

        if (supplied_flags &
            ~((0x2000) | (0x1000 | 0x0010) | 0x0200))
        {
                PyErr_SetString(PyExc_ValueError,
                                "compile(): unrecognised flags");
                return ((void *)0);
        }


        if (!dont_inherit) {
                PyEval_MergeCompilerFlags(&cf);
        }
        result = Py_CompileStringFlags(str, filename, start, &cf);
        if ((tmp) == ((void *)0)) ; else if ( --(tmp)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(tmp))))->tp_dealloc)((PyObject *)((PyObject *)(tmp))));
        return result;
}

static char compile_doc__data[] __attribute__((section(".discard.data"), used)) = "compile(source, filename, mode[, flags[, dont_inherit]]) -> code object\n\nCompile the source string (a Python module, statement or expression)\ninto a code object that can be executed by the exec statement or eval().\nThe filename will be used for run-time error messages.\nThe mode must be 'exec' to compile a module, 'single' to compile a\nsingle (interactive) statement, or 'eval' to compile an expression.\nThe flags argument, if present, controls which future statements influence\nthe compilation of the code.\nThe dont_inherit argument, if non-zero, stops the compilation inheriting\nthe effects of any future statements in effect in the code calling\ncompile; if absent or zero these statements do influence the compilation,\nin addition to any features explicitly specified.";
extern char compile_doc[sizeof compile_doc__data / sizeof compile_doc__data[0]];
static PyObject *
builtin_dir(PyObject *self, PyObject *args)
{
        PyObject *arg = ((void *)0);

        if (!PyArg_UnpackTuple(args, "dir", 0, 1, &arg))
                return ((void *)0);
        return PyObject_Dir(arg);
}

static char dir_doc__data[] __attribute__((section(".discard.data"), used)) = "dir([object]) -> list of strings\n" "\n" "Return an alphabetized list of names comprising (some of) the attributes\n" "of the given object, and of attributes reachable from it:\n" "\n" "No argument:  the names in the current scope.\n" "Module object:  the module attributes.\n" "Type or class object:  its attributes, and recursively the attributes of\n" "    its bases.\n" "Otherwise:  its attributes, its class's attributes, and recursively the\n" "    attributes of its class's base classes.";
extern char dir_doc[sizeof dir_doc__data / sizeof dir_doc__data[0]];
static PyObject *
builtin_divmod(PyObject *self, PyObject *args)
{
        PyObject *v, *w;

        if (!PyArg_UnpackTuple(args, "divmod", 2, 2, &v, &w))
                return ((void *)0);
        return PyNumber_Divmod(v, w);
}

static char divmod_doc__data[] __attribute__((section(".discard.data"), used)) = "divmod(x, y) -> (div, mod)\n\nReturn the tuple ((x-x%y)/y, x%y).  Invariant: div*y + mod == x.";
extern char divmod_doc[sizeof divmod_doc__data / sizeof divmod_doc__data[0]];





static PyObject *
builtin_eval(PyObject *self, PyObject *args)
{
        PyObject *cmd, *result, *tmp = ((void *)0);
        PyObject *globals = (&_Py_NoneStruct), *locals = (&_Py_NoneStruct);
        char *str;
        PyCompilerFlags cf;

        if (!PyArg_UnpackTuple(args, "eval", 1, 3, &cmd, &globals, &locals))
                return ((void *)0);
        if (locals != (&_Py_NoneStruct) && !PyMapping_Check(locals)) {
                PyErr_SetString(PyExc_TypeError, "locals must be a mapping");
                return ((void *)0);
        }
        if (globals != (&_Py_NoneStruct) && !(_PyExt_GetObjType((PyObject *)((globals))) == (&PyDict_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((globals))), (&PyDict_Type)))) {
                PyErr_SetString(PyExc_TypeError, PyMapping_Check(globals) ?
                        "globals must be a real dict; try eval(expr, {}, mapping)"
                        : "globals must be a dict");
                return ((void *)0);
        }
        if (globals == (&_Py_NoneStruct)) {
                globals = PyEval_GetGlobals();
                if (locals == (&_Py_NoneStruct))
                        locals = PyEval_GetLocals();
        }
        else if (locals == (&_Py_NoneStruct))
                locals = globals;

        if (PyDict_GetItemString(globals, "__builtins__") == ((void *)0)) {
                if (PyDict_SetItemString(globals, "__builtins__",
                                         PyEval_GetBuiltins()) != 0)
                        return ((void *)0);
        }

        if ((_PyExt_GetObjType((PyObject *)((cmd))) == &PyCode_Type)) {
                if (((((PyTupleObject *)(((PyCodeObject *)cmd)->co_freevars))->ob_size)) > 0) {
                        PyErr_SetString(PyExc_TypeError,
                "code object passed to eval() may not contain free variables");
                        return ((void *)0);
                }
                return PyEval_EvalCode((PyCodeObject *) cmd, globals, locals);
        }

        if (!(_PyExt_GetObjType((PyObject *)((cmd))) == (&PyString_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((cmd))), (&PyString_Type))) &&
            !(_PyExt_GetObjType((PyObject *)((cmd))) == (&PyUnicode_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((cmd))), (&PyUnicode_Type)))) {
                PyErr_SetString(PyExc_TypeError,
                           "eval() arg 1 must be a string or code object");
                return ((void *)0);
        }
        cf.cf_flags = 0;


        if ((_PyExt_GetObjType((PyObject *)((cmd))) == (&PyUnicode_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((cmd))), (&PyUnicode_Type)))) {
                tmp = PyUnicodeUCS2_AsUTF8String(cmd);
                if (tmp == ((void *)0))
                        return ((void *)0);
                cmd = tmp;
                cf.cf_flags |= 0x0100;
        }

        if (PyString_AsStringAndSize(cmd, &str, ((void *)0)))
                return ((void *)0);
        for (;;) { if (*str == ' ' || *str == '\t') str++; else break; }


        (void)PyEval_MergeCompilerFlags(&cf);
        result = PyRun_StringFlags(str, 258, globals, locals, &cf);
        if ((tmp) == ((void *)0)) ; else if ( --(tmp)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(tmp))))->tp_dealloc)((PyObject *)((PyObject *)(tmp))));
        return result;
}

static char eval_doc__data[] __attribute__((section(".discard.data"), used)) = "eval(source[, globals[, locals]]) -> value\n\nEvaluate the source in the context of globals and locals.\nThe source may be a string representing a Python expression\nor a code object as returned by compile().\nThe globals must be a dictionary and locals can be any mappping,\ndefaulting to the current globals and locals.\nIf only globals is given, locals defaults to it.\n";
extern char eval_doc[sizeof eval_doc__data / sizeof eval_doc__data[0]];
static PyObject *
builtin_execfile(PyObject *self, PyObject *args)
{
        char *filename;
        PyObject *globals = (&_Py_NoneStruct), *locals = (&_Py_NoneStruct);
        PyObject *res;
        FILE* fp = ((void *)0);
        PyCompilerFlags cf;
        int exists;

        if (!PyArg_ParseTuple(args, "s|O!O:execfile",
                        &filename,
                        &PyDict_Type, &globals,
                        &locals))
                return ((void *)0);
        if (locals != (&_Py_NoneStruct) && !PyMapping_Check(locals)) {
                PyErr_SetString(PyExc_TypeError, "locals must be a mapping");
                return ((void *)0);
        }
        if (globals == (&_Py_NoneStruct)) {
                globals = PyEval_GetGlobals();
                if (locals == (&_Py_NoneStruct))
                        locals = PyEval_GetLocals();
        }
        else if (locals == (&_Py_NoneStruct))
                locals = globals;
        if (PyDict_GetItemString(globals, "__builtins__") == ((void *)0)) {
                if (PyDict_SetItemString(globals, "__builtins__",
                                         PyEval_GetBuiltins()) != 0)
                        return ((void *)0);
        }

        exists = 0;
        {
                struct stat s;
                if (stat(filename, &s) == 0) {
                        if ((((s.st_mode)&0170000) == 0040000))



                                        (*__errno()) = 21;

                        else
                                exists = 1;
                }
        }


        if (exists) {
                {
                fp = fopen(filename, "r" "b");
                }

                if (fp == ((void *)0)) {
                        exists = 0;
                }
        }

        if (!exists) {
                PyErr_SetFromErrnoWithFilename(PyExc_IOError, filename);
                return ((void *)0);
        }
        cf.cf_flags = 0;
        if (PyEval_MergeCompilerFlags(&cf))
                res = PyRun_FileExFlags(fp, filename, 257, globals,
                                   locals, 1, &cf);
        else
                res = PyRun_FileEx(fp, filename, 257, globals,
                                   locals, 1);
        return res;
}

static char execfile_doc__data[] __attribute__((section(".discard.data"), used)) = "execfile(filename[, globals[, locals]])\n\nRead and execute a Python script from a file.\nThe globals and locals are dictionaries, defaulting to the current\nglobals and locals.  If only globals is given, locals defaults to it.";
extern char execfile_doc[sizeof execfile_doc__data / sizeof execfile_doc__data[0]];







static PyObject *
builtin_getattr(PyObject *self, PyObject *args)
{
        PyObject *v, *result, *dflt = ((void *)0);
        PyObject *name;

        if (!PyArg_UnpackTuple(args, "getattr", 2, 3, &v, &name, &dflt))
                return ((void *)0);

        if ((_PyExt_GetObjType((PyObject *)((name))) == (&PyUnicode_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((name))), (&PyUnicode_Type)))) {
                name = _PyUnicodeUCS2_AsDefaultEncodedString(name, ((void *)0));
                if (name == ((void *)0))
                        return ((void *)0);
        }


        if (!(_PyExt_GetObjType((PyObject *)((name))) == (&PyString_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((name))), (&PyString_Type)))) {
                PyErr_SetString(PyExc_TypeError,
                                "getattr(): attribute name must be string");
                return ((void *)0);
        }
        result = PyObject_GetAttr(v, name);
        if (result == ((void *)0) && dflt != ((void *)0) &&
            PyErr_ExceptionMatches(PyExc_AttributeError))
        {
                PyErr_Clear();
                ( (dflt)->ob_refcnt++);
                result = dflt;
        }
        return result;
}

static char getattr_doc__data[] __attribute__((section(".discard.data"), used)) = "getattr(object, name[, default]) -> value\n\nGet a named attribute from an object; getattr(x, 'y') is equivalent to x.y.\nWhen a default argument is given, it is returned when the attribute doesn't\nexist; without it, an exception is raised in that case.";
extern char getattr_doc[sizeof getattr_doc__data / sizeof getattr_doc__data[0]];







static PyObject *
builtin_globals(PyObject *self)
{
        PyObject *d;

        d = PyEval_GetGlobals();
        ( (d)->ob_refcnt++);
        return d;
}

static char globals_doc__data[] __attribute__((section(".discard.data"), used)) = "globals() -> dictionary\n\nReturn the dictionary containing the current scope's global variables.";
extern char globals_doc[sizeof globals_doc__data / sizeof globals_doc__data[0]];





static PyObject *
builtin_hasattr(PyObject *self, PyObject *args)
{
        PyObject *v;
        PyObject *name;

        if (!PyArg_UnpackTuple(args, "hasattr", 2, 2, &v, &name))
                return ((void *)0);

        if ((_PyExt_GetObjType((PyObject *)((name))) == (&PyUnicode_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((name))), (&PyUnicode_Type)))) {
                name = _PyUnicodeUCS2_AsDefaultEncodedString(name, ((void *)0));
                if (name == ((void *)0))
                        return ((void *)0);
        }


        if (!(_PyExt_GetObjType((PyObject *)((name))) == (&PyString_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((name))), (&PyString_Type)))) {
                PyErr_SetString(PyExc_TypeError,
                                "hasattr(): attribute name must be string");
                return ((void *)0);
        }
        v = PyObject_GetAttr(v, name);
        if (v == ((void *)0)) {
                PyErr_Clear();
                ( (((PyObject *) &_Py_ZeroStruct))->ob_refcnt++);
                return ((PyObject *) &_Py_ZeroStruct);
        }
        if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
        ( (((PyObject *) &_Py_TrueStruct))->ob_refcnt++);
        return ((PyObject *) &_Py_TrueStruct);
}

static char hasattr_doc__data[] __attribute__((section(".discard.data"), used)) = "hasattr(object, name) -> bool\n\nReturn whether the object has an attribute with the given name.\n(This is done by calling getattr(object, name) and catching exceptions.)";
extern char hasattr_doc[sizeof hasattr_doc__data / sizeof hasattr_doc__data[0]];






static PyObject *
builtin_id(PyObject *self, PyObject *v)
{
        return PyLong_FromVoidPtr(v);
}

static char id_doc__data[] __attribute__((section(".discard.data"), used)) = "id(object) -> integer\n\nReturn the identity of an object.  This is guaranteed to be unique among\nsimultaneously existing objects.  (Hint: it's the object's memory address.)";
extern char id_doc[sizeof id_doc__data / sizeof id_doc__data[0]];






static PyObject *
builtin_map(PyObject *self, PyObject *args)
{
        typedef struct {
                PyObject *it;
                int saw_StopIteration;
        } sequence;

        PyObject *func, *result;
        sequence *seqs = ((void *)0), *sqp;
        int n, len;
        register int i, j;

        n = PyTuple_Size(args);
        if (n < 2) {
                PyErr_SetString(PyExc_TypeError,
                                "map() requires at least two args");
                return ((void *)0);
        }

        func = PyTuple_GetItem(args, 0);
        n--;

        if (func == (&_Py_NoneStruct) && n == 1) {

                return PySequence_List(PyTuple_GetItem(args, 1));
        }




        if ((seqs = ( (sequence *) malloc(((n) * sizeof(sequence)) ? ((n) * sizeof(sequence)) : 1) )) == ((void *)0)) {
                PyErr_NoMemory();
                return ((void *)0);
        }
        for (i = 0; i < n; ++i) {
                seqs[i].it = (PyObject*)((void *)0);
                seqs[i].saw_StopIteration = 0;
        }




        len = 0;
        for (i = 0, sqp = seqs; i < n; ++i, ++sqp) {
                PyObject *curseq;
                int curlen;


                curseq = PyTuple_GetItem(args, i+1);
                sqp->it = PyObject_GetIter(curseq);
                if (sqp->it == ((void *)0)) {
                        static char errmsg__data[] __attribute__((section(".discard.data"), used)) =
                            "argument %d to map() must support iteration";
                        extern char errmsg[sizeof errmsg__data / sizeof errmsg__data[0]] __asm__("D_003F2BA0");
                        char errbuf[sizeof(errmsg) + 25];
                        PyOS_snprintf(errbuf, sizeof(errbuf), errmsg, i+2);
                        PyErr_SetString(PyExc_TypeError, errbuf);
                        goto Fail_2;
                }


                curlen = PyObject_Size(curseq);
                if (curlen < 0) {
                        PyErr_Clear();
                        curlen = 8;
                }
                if (curlen > len)
                        len = curlen;
        }


        if ((result = (PyObject *) PyList_New(len)) == ((void *)0))
                goto Fail_2;


        for (i = 0; ; ++i) {
                PyObject *alist, *item=((void *)0), *value;
                int numactive = 0;

                if (func == (&_Py_NoneStruct) && n == 1)
                        alist = ((void *)0);
                else if ((alist = PyTuple_New(n)) == ((void *)0))
                        goto Fail_1;

                for (j = 0, sqp = seqs; j < n; ++j, ++sqp) {
                        if (sqp->saw_StopIteration) {
                                ( ((&_Py_NoneStruct))->ob_refcnt++);
                                item = (&_Py_NoneStruct);
                        }
                        else {
                                item = PyIter_Next(sqp->it);
                                if (item)
                                        ++numactive;
                                else {
                                        if (PyErr_Occurred()) {
                                                if ((alist) == ((void *)0)) ; else if ( --(alist)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(alist))))->tp_dealloc)((PyObject *)((PyObject *)(alist))));
                                                goto Fail_1;
                                        }
                                        ( ((&_Py_NoneStruct))->ob_refcnt++);
                                        item = (&_Py_NoneStruct);
                                        sqp->saw_StopIteration = 1;
                                }
                        }
                        if (alist)
                                (((PyTupleObject *)(alist))->ob_item[j] = item);
                        else
                                break;
                }

                if (!alist)
                        alist = item;

                if (numactive == 0) {
                        if ( --(alist)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(alist))))->tp_dealloc)((PyObject *)((PyObject *)(alist))));
                        break;
                }

                if (func == (&_Py_NoneStruct))
                        value = alist;
                else {
                        value = PyEval_CallObjectWithKeywords(func, alist, (PyObject *)((void *)0));
                        if ( --(alist)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(alist))))->tp_dealloc)((PyObject *)((PyObject *)(alist))));
                        if (value == ((void *)0))
                                goto Fail_1;
                }
                if (i >= len) {
                        int status = PyList_Append(result, value);
                        if ( --(value)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(value))))->tp_dealloc)((PyObject *)((PyObject *)(value))));
                        if (status < 0)
                                goto Fail_1;
                }
                else if (PyList_SetItem(result, i, value) < 0)
                        goto Fail_1;
        }

        if (i < len && PyList_SetSlice(result, i, len, ((void *)0)) < 0)
                goto Fail_1;

        goto Succeed;

Fail_1:
        if ( --(result)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(result))))->tp_dealloc)((PyObject *)((PyObject *)(result))));
Fail_2:
        result = ((void *)0);
Succeed:
        ((void)0);
        for (i = 0; i < n; ++i)
                if ((seqs[i].it) == ((void *)0)) ; else if ( --(seqs[i].it)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(seqs[i].it))))->tp_dealloc)((PyObject *)((PyObject *)(seqs[i].it))));
        PyObject_Free(seqs);
        return result;
}

static char map_doc__data[] __attribute__((section(".discard.data"), used)) = "map(function, sequence[, sequence, ...]) -> list\n\nReturn a list of the results of applying the function to the items of\nthe argument sequence(s).  If more than one sequence is given, the\nfunction is called with an argument list consisting of the corresponding\nitem of each sequence, substituting None for missing values when not all\nsequences have the same length.  If the function is None, return a list of\nthe items of the sequence (or a list of tuples if more than one sequence).";
extern char map_doc[sizeof map_doc__data / sizeof map_doc__data[0]];
static PyObject *
builtin_setattr(PyObject *self, PyObject *args)
{
        PyObject *v;
        PyObject *name;
        PyObject *value;

        if (!PyArg_UnpackTuple(args, "setattr", 3, 3, &v, &name, &value))
                return ((void *)0);
        if (PyObject_SetAttr(v, name, value) != 0)
                return ((void *)0);
        ( ((&_Py_NoneStruct))->ob_refcnt++);
        return (&_Py_NoneStruct);
}

static char setattr_doc__data[] __attribute__((section(".discard.data"), used)) = "setattr(object, name, value)\n\nSet a named attribute on an object; setattr(x, 'y', v) is equivalent to\n``x.y = v''.";
extern char setattr_doc[sizeof setattr_doc__data / sizeof setattr_doc__data[0]];






static PyObject *
builtin_delattr(PyObject *self, PyObject *args)
{
        PyObject *v;
        PyObject *name;

        if (!PyArg_UnpackTuple(args, "delattr", 2, 2, &v, &name))
                return ((void *)0);
        if (PyObject_SetAttr(v, name, (PyObject *)((void *)0)) != 0)
                return ((void *)0);
        ( ((&_Py_NoneStruct))->ob_refcnt++);
        return (&_Py_NoneStruct);
}

static char delattr_doc__data[] __attribute__((section(".discard.data"), used)) = "delattr(object, name)\n\nDelete a named attribute on an object; delattr(x, 'y') is equivalent to\n``del x.y''.";
extern char delattr_doc[sizeof delattr_doc__data / sizeof delattr_doc__data[0]];






static PyObject *
builtin_hash(PyObject *self, PyObject *v)
{
        long x;

        x = PyObject_Hash(v);
        if (x == -1)
                return ((void *)0);
        return PyInt_FromLong(x);
}

static char hash_doc__data[] __attribute__((section(".discard.data"), used)) = "hash(object) -> integer\n\nReturn a hash value for the object.  Two objects with the same value have\nthe same hash value.  The reverse is not necessarily true, but likely.";
extern char hash_doc[sizeof hash_doc__data / sizeof hash_doc__data[0]];






static PyObject *
builtin_hex(PyObject *self, PyObject *v)
{
        PyNumberMethods *nb;
        PyObject *res;

        if ((nb = _PyExt_GetObjType((PyObject *)(v))->tp_as_number) == ((void *)0) ||
            nb->nb_hex == ((void *)0)) {
                PyErr_SetString(PyExc_TypeError,
                           "hex() argument can't be converted to hex");
                return ((void *)0);
        }
        res = (*nb->nb_hex)(v);
        if (res && !(_PyExt_GetObjType((PyObject *)((res))) == (&PyString_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((res))), (&PyString_Type)))) {
                PyErr_Format(PyExc_TypeError,
                             "__hex__ returned non-string (type %.200s)",
                             _PyExt_GetObjType((PyObject *)(res))->tp_name);
                if ( --(res)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(res))))->tp_dealloc)((PyObject *)((PyObject *)(res))));
                return ((void *)0);
        }
        return res;
}

static char hex_doc__data[] __attribute__((section(".discard.data"), used)) = "hex(number) -> string\n\nReturn the hexadecimal representation of an integer or long integer.";
extern char hex_doc[sizeof hex_doc__data / sizeof hex_doc__data[0]];





static PyObject *builtin_raw_input(PyObject *, PyObject *);
static PyObject *
builtin_raw_input__c(PyObject *self, PyObject *args) __attribute__((section(".discard.text")));
static void builtin_raw_input__asm(void) __attribute__((section(".discard.asm")));


static PyObject *
builtin_input(PyObject *self, PyObject *args)
{
        PyObject *line;
        char *str;
        PyObject *res;
        PyObject *globals, *locals;
        PyCompilerFlags cf;

        line = builtin_raw_input(self, args);
        if (line == ((void *)0))
                return line;
        if (!PyArg_Parse(line, "s;embedded '\\0' in input line", &str))
                return ((void *)0);
        for (;;) { if (*str == ' ' || *str == '\t') str++; else break; }

        globals = PyEval_GetGlobals();
        locals = PyEval_GetLocals();
        if (PyDict_GetItemString(globals, "__builtins__") == ((void *)0)) {
                if (PyDict_SetItemString(globals, "__builtins__",
                                         PyEval_GetBuiltins()) != 0)
                        return ((void *)0);
        }
        cf.cf_flags = 0;
        PyEval_MergeCompilerFlags(&cf);
        res = PyRun_StringFlags(str, 258, globals, locals, &cf);
        if ( --(line)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(line))))->tp_dealloc)((PyObject *)((PyObject *)(line))));
        return res;
}

static char input_doc__data[] __attribute__((section(".discard.data"), used)) = "input([prompt]) -> value\n\nEquivalent to eval(raw_input(prompt)).";
extern char input_doc[sizeof input_doc__data / sizeof input_doc__data[0]];





static PyObject *
builtin_intern(PyObject *self, PyObject *args)
{
        PyObject *s;
        if (!PyArg_ParseTuple(args, "S:intern", &s))
                return ((void *)0);
        if (!(_PyExt_GetObjType((PyObject *)((s))) == &PyString_Type)) {
                PyErr_SetString(PyExc_TypeError,
                                "can't intern subclass of string");
                return ((void *)0);
        }
        ( (s)->ob_refcnt++);
        PyString_InternInPlace(&s);
        return s;
}

static char intern_doc__data[] __attribute__((section(".discard.data"), used)) = "intern(string) -> string\n\n``Intern'' the given string.  This enters the string in the (global)\ntable of interned strings whose purpose is to speed up dictionary lookups.\nReturn the string itself or the previously interned string object with the\nsame value.";
extern char intern_doc[sizeof intern_doc__data / sizeof intern_doc__data[0]];
static PyObject *
builtin_iter(PyObject *self, PyObject *args)
{
        PyObject *v, *w = ((void *)0);

        if (!PyArg_UnpackTuple(args, "iter", 1, 2, &v, &w))
                return ((void *)0);
        if (w == ((void *)0))
                return PyObject_GetIter(v);
        if (!PyCallable_Check(v)) {
                PyErr_SetString(PyExc_TypeError,
                                "iter(v, w): v must be callable");
                return ((void *)0);
        }
        return PyCallIter_New(v, w);
}

static char iter_doc__data[] __attribute__((section(".discard.data"), used)) = "iter(collection) -> iterator\niter(callable, sentinel) -> iterator\n\nGet an iterator from an object.  In the first form, the argument must\nsupply its own iterator, or be a sequence.\nIn the second form, the callable is called until it returns the sentinel.";
extern char iter_doc[sizeof iter_doc__data / sizeof iter_doc__data[0]];
static PyObject *
builtin_len(PyObject *self, PyObject *v)
{
        long res;

        res = PyObject_Size(v);
        if (res < 0 && PyErr_Occurred())
                return ((void *)0);
        return PyInt_FromLong(res);
}

static char len_doc__data[] __attribute__((section(".discard.data"), used)) = "len(object) -> integer\n\nReturn the number of items of a sequence or mapping.";
extern char len_doc[sizeof len_doc__data / sizeof len_doc__data[0]];





static PyObject *
builtin_locals(PyObject *self)
{
        PyObject *d;

        d = PyEval_GetLocals();
        ( (d)->ob_refcnt++);
        return d;
}

static char locals_doc__data[] __attribute__((section(".discard.data"), used)) = "locals() -> dictionary\n\nUpdate and return a dictionary containing the current scope's local variables.";
extern char locals_doc[sizeof locals_doc__data / sizeof locals_doc__data[0]];





static PyObject *
min_max(PyObject *args, int op)
{
        const char *name = op == 0 ? "min" : "max";
        PyObject *v, *w, *x, *it;

        if (PyTuple_Size(args) > 1)
                v = args;
        else if (!PyArg_UnpackTuple(args, (char *)name, 1, 1, &v))
                return ((void *)0);

        it = PyObject_GetIter(v);
        if (it == ((void *)0))
                return ((void *)0);

        w = ((void *)0);
        for (;;) {
                x = PyIter_Next(it);
                if (x == ((void *)0)) {
                        if (PyErr_Occurred()) {
                                if ((w) == ((void *)0)) ; else if ( --(w)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(w))))->tp_dealloc)((PyObject *)((PyObject *)(w))));
                                if ( --(it)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(it))))->tp_dealloc)((PyObject *)((PyObject *)(it))));
                                return ((void *)0);
                        }
                        break;
                }

                if (w == ((void *)0))
                        w = x;
                else {
                        int cmp = PyObject_RichCompareBool(x, w, op);
                        if (cmp > 0) {
                                if ( --(w)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(w))))->tp_dealloc)((PyObject *)((PyObject *)(w))));
                                w = x;
                        }
                        else if (cmp < 0) {
                                if ( --(x)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(x))))->tp_dealloc)((PyObject *)((PyObject *)(x))));
                                if ( --(w)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(w))))->tp_dealloc)((PyObject *)((PyObject *)(w))));
                                if ( --(it)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(it))))->tp_dealloc)((PyObject *)((PyObject *)(it))));
                                return ((void *)0);
                        }
                        else
                                if ( --(x)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(x))))->tp_dealloc)((PyObject *)((PyObject *)(x))));
                }
        }
        if (w == ((void *)0))
                PyErr_Format(PyExc_ValueError,
                             "%s() arg is an empty sequence", name);
        if ( --(it)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(it))))->tp_dealloc)((PyObject *)((PyObject *)(it))));
        return w;
}

static PyObject *
builtin_min(PyObject *self, PyObject *v)
{
        return min_max(v, 0);
}

static char min_doc__data[] __attribute__((section(".discard.data"), used)) = "min(sequence) -> value\nmin(a, b, c, ...) -> value\n\nWith a single sequence argument, return its smallest item.\nWith two or more arguments, return the smallest argument.";
extern char min_doc[sizeof min_doc__data / sizeof min_doc__data[0]];







static PyObject *
builtin_max(PyObject *self, PyObject *v)
{
        return min_max(v, 4);
}

static char max_doc__data[] __attribute__((section(".discard.data"), used)) = "max(sequence) -> value\nmax(a, b, c, ...) -> value\n\nWith a single sequence argument, return its largest item.\nWith two or more arguments, return the largest argument.";
extern char max_doc[sizeof max_doc__data / sizeof max_doc__data[0]];







static PyObject *
builtin_oct(PyObject *self, PyObject *v)
{
        PyNumberMethods *nb;
        PyObject *res;

        if (v == ((void *)0) || (nb = _PyExt_GetObjType((PyObject *)(v))->tp_as_number) == ((void *)0) ||
            nb->nb_oct == ((void *)0)) {
                PyErr_SetString(PyExc_TypeError,
                           "oct() argument can't be converted to oct");
                return ((void *)0);
        }
        res = (*nb->nb_oct)(v);
        if (res && !(_PyExt_GetObjType((PyObject *)((res))) == (&PyString_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((res))), (&PyString_Type)))) {
                PyErr_Format(PyExc_TypeError,
                             "__oct__ returned non-string (type %.200s)",
                             _PyExt_GetObjType((PyObject *)(res))->tp_name);
                if ( --(res)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(res))))->tp_dealloc)((PyObject *)((PyObject *)(res))));
                return ((void *)0);
        }
        return res;
}

static char oct_doc__data[] __attribute__((section(".discard.data"), used)) = "oct(number) -> string\n\nReturn the octal representation of an integer or long integer.";
extern char oct_doc[sizeof oct_doc__data / sizeof oct_doc__data[0]];





static PyObject *
builtin_ord(PyObject *self, PyObject* obj)
{
        long ord;
        int size;

        if ((_PyExt_GetObjType((PyObject *)((obj))) == (&PyString_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((obj))), (&PyString_Type)))) {
                size = (((PyStringObject *)(obj))->ob_size);
                if (size == 1) {
                        ord = (long)((unsigned char)*(((PyStringObject *)(obj))->ob_sval));
                        return PyInt_FromLong(ord);
                }

        } else if ((_PyExt_GetObjType((PyObject *)((obj))) == (&PyUnicode_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((obj))), (&PyUnicode_Type)))) {
                size = (((PyUnicodeObject *)(obj))->length);
                if (size == 1) {
                        ord = (long)*(((PyUnicodeObject *)(obj))->str);
                        return PyInt_FromLong(ord);
                }

        } else {
                PyErr_Format(PyExc_TypeError,
                             "ord() expected string of length 1, but " "%.200s found", _PyExt_GetObjType((PyObject *)(obj))->tp_name);

                return ((void *)0);
        }

        PyErr_Format(PyExc_TypeError,
                     "ord() expected a character, "
                     "but string of length %d found",
                     size);
        return ((void *)0);
}

static char ord_doc__data[] __attribute__((section(".discard.data"), used)) = "ord(c) -> integer\n\nReturn the integer ordinal of a one-character string.";
extern char ord_doc[sizeof ord_doc__data / sizeof ord_doc__data[0]];





static PyObject *
builtin_pow(PyObject *self, PyObject *args)
{
        PyObject *v, *w, *z = (&_Py_NoneStruct);

        if (!PyArg_UnpackTuple(args, "pow", 2, 3, &v, &w, &z))
                return ((void *)0);
        return PyNumber_Power(v, w, z);
}

static char pow_doc__data[] __attribute__((section(".discard.data"), used)) = "pow(x, y[, z]) -> number\n\nWith two arguments, equivalent to x**y.  With three arguments,\nequivalent to (x**y) % z, but may be more efficient (e.g. for longs).";
extern char pow_doc[sizeof pow_doc__data / sizeof pow_doc__data[0]];
static long
get_len_of_range_longs(PyObject *lo, PyObject *hi, PyObject *step)
{




        long n;
        PyObject *diff = ((void *)0);
        PyObject *one = ((void *)0);
        PyObject *tmp1 = ((void *)0), *tmp2 = ((void *)0), *tmp3 = ((void *)0);



        if (PyObject_Compare(lo, hi) >= 0)
                return 0;

        if ((one = PyLong_FromLong(1L)) == ((void *)0))
                goto Fail;

        if ((tmp1 = PyNumber_Subtract(hi, lo)) == ((void *)0))
                goto Fail;

        if ((diff = PyNumber_Subtract(tmp1, one)) == ((void *)0))
                goto Fail;

        if ((tmp2 = PyNumber_FloorDivide(diff, step)) == ((void *)0))
                goto Fail;

        if ((tmp3 = PyNumber_Add(tmp2, one)) == ((void *)0))
                goto Fail;

        n = PyLong_AsLong(tmp3);
        if (PyErr_Occurred()) {
                PyErr_Clear();
                goto Fail;
        }

        if ( --(tmp3)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(tmp3))))->tp_dealloc)((PyObject *)((PyObject *)(tmp3))));
        if ( --(tmp2)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(tmp2))))->tp_dealloc)((PyObject *)((PyObject *)(tmp2))));
        if ( --(diff)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(diff))))->tp_dealloc)((PyObject *)((PyObject *)(diff))));
        if ( --(tmp1)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(tmp1))))->tp_dealloc)((PyObject *)((PyObject *)(tmp1))));
        if ( --(one)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(one))))->tp_dealloc)((PyObject *)((PyObject *)(one))));
        return n;

  Fail:
        if ((tmp3) == ((void *)0)) ; else if ( --(tmp3)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(tmp3))))->tp_dealloc)((PyObject *)((PyObject *)(tmp3))));
        if ((tmp2) == ((void *)0)) ; else if ( --(tmp2)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(tmp2))))->tp_dealloc)((PyObject *)((PyObject *)(tmp2))));
        if ((diff) == ((void *)0)) ; else if ( --(diff)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(diff))))->tp_dealloc)((PyObject *)((PyObject *)(diff))));
        if ((tmp1) == ((void *)0)) ; else if ( --(tmp1)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(tmp1))))->tp_dealloc)((PyObject *)((PyObject *)(tmp1))));
        if ((one) == ((void *)0)) ; else if ( --(one)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(one))))->tp_dealloc)((PyObject *)((PyObject *)(one))));
        return -1;
}



static PyObject *
handle_range_longs(PyObject *self, PyObject *args)
{
        PyObject *ilow;
        PyObject *ihigh = ((void *)0);
        PyObject *istep = ((void *)0);

        PyObject *curnum = ((void *)0);
        PyObject *v = ((void *)0);
        long bign;
        int i, n;
        int cmp_result;

        PyObject *zero = PyLong_FromLong(0);

        if (zero == ((void *)0))
                return ((void *)0);

        if (!PyArg_UnpackTuple(args, "range", 1, 3, &ilow, &ihigh, &istep)) {
                if ( --(zero)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(zero))))->tp_dealloc)((PyObject *)((PyObject *)(zero))));
                return ((void *)0);
        }





        ((void)0);
        if (ihigh == ((void *)0)) {

                ihigh = ilow;
                ilow = ((void *)0);
        }
        ((void)0);
        ( (ihigh)->ob_refcnt++);


        if (ilow == ((void *)0))
                ilow = zero;
        ( (ilow)->ob_refcnt++);


        if (istep == ((void *)0)) {
                istep = PyLong_FromLong(1L);
                if (istep == ((void *)0))
                        goto Fail;
        }
        else {
                ( (istep)->ob_refcnt++);
        }

        if (!(_PyExt_GetObjType((PyObject *)((ilow))) == (&PyInt_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((ilow))), (&PyInt_Type))) && !(_PyExt_GetObjType((PyObject *)((ilow))) == (&PyLong_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((ilow))), (&PyLong_Type)))) {
                PyErr_Format(PyExc_TypeError,
                             "range() integer start argument expected, got %s.",
                             _PyExt_GetObjType((PyObject *)(ilow))->tp_name);
                goto Fail;
        }

        if (!(_PyExt_GetObjType((PyObject *)((ihigh))) == (&PyInt_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((ihigh))), (&PyInt_Type))) && !(_PyExt_GetObjType((PyObject *)((ihigh))) == (&PyLong_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((ihigh))), (&PyLong_Type)))) {
                PyErr_Format(PyExc_TypeError,
                             "range() integer end argument expected, got %s.",
                             _PyExt_GetObjType((PyObject *)(ihigh))->tp_name);
                goto Fail;
        }

        if (!(_PyExt_GetObjType((PyObject *)((istep))) == (&PyInt_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((istep))), (&PyInt_Type))) && !(_PyExt_GetObjType((PyObject *)((istep))) == (&PyLong_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((istep))), (&PyLong_Type)))) {
                PyErr_Format(PyExc_TypeError,
                             "range() integer step argument expected, got %s.",
                             _PyExt_GetObjType((PyObject *)(istep))->tp_name);
                goto Fail;
        }

        if (PyObject_Cmp(istep, zero, &cmp_result) == -1)
                goto Fail;
        if (cmp_result == 0) {
                PyErr_SetString(PyExc_ValueError,
                                "range() step argument must not be zero");
                goto Fail;
        }

        if (cmp_result > 0)
                bign = get_len_of_range_longs(ilow, ihigh, istep);
        else {
                PyObject *neg_istep = PyNumber_Negative(istep);
                if (neg_istep == ((void *)0))
                        goto Fail;
                bign = get_len_of_range_longs(ihigh, ilow, neg_istep);
                if ( --(neg_istep)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(neg_istep))))->tp_dealloc)((PyObject *)((PyObject *)(neg_istep))));
        }

        n = (int)bign;
        if (bign < 0 || (long)n != bign) {
                PyErr_SetString(PyExc_OverflowError,
                                "range() result has too many items");
                goto Fail;
        }

        v = PyList_New(n);
        if (v == ((void *)0))
                goto Fail;

        curnum = ilow;
        ( (curnum)->ob_refcnt++);

        for (i = 0; i < n; i++) {
                PyObject *w = PyNumber_Long(curnum);
                PyObject *tmp_num;
                if (w == ((void *)0))
                        goto Fail;

                (((PyListObject *)(v))->ob_item[i] = (w));

                tmp_num = PyNumber_Add(curnum, istep);
                if (tmp_num == ((void *)0))
                        goto Fail;

                if ( --(curnum)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(curnum))))->tp_dealloc)((PyObject *)((PyObject *)(curnum))));
                curnum = tmp_num;
        }
        if ( --(ilow)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(ilow))))->tp_dealloc)((PyObject *)((PyObject *)(ilow))));
        if ( --(ihigh)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(ihigh))))->tp_dealloc)((PyObject *)((PyObject *)(ihigh))));
        if ( --(istep)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(istep))))->tp_dealloc)((PyObject *)((PyObject *)(istep))));
        if ( --(zero)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(zero))))->tp_dealloc)((PyObject *)((PyObject *)(zero))));
        if ( --(curnum)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(curnum))))->tp_dealloc)((PyObject *)((PyObject *)(curnum))));
        return v;

  Fail:
        if ( --(ilow)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(ilow))))->tp_dealloc)((PyObject *)((PyObject *)(ilow))));
        if ( --(ihigh)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(ihigh))))->tp_dealloc)((PyObject *)((PyObject *)(ihigh))));
        if ((istep) == ((void *)0)) ; else if ( --(istep)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(istep))))->tp_dealloc)((PyObject *)((PyObject *)(istep))));
        if ( --(zero)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(zero))))->tp_dealloc)((PyObject *)((PyObject *)(zero))));
        if ((curnum) == ((void *)0)) ; else if ( --(curnum)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(curnum))))->tp_dealloc)((PyObject *)((PyObject *)(curnum))));
        if ((v) == ((void *)0)) ; else if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
        return ((void *)0);
}





static long
get_len_of_range(long lo, long hi, long step)
{
        long n = 0;
        if (lo < hi) {
                unsigned long uhi = (unsigned long)hi;
                unsigned long ulo = (unsigned long)lo;
                unsigned long diff = uhi - ulo - 1;
                n = (long)(diff / (unsigned long)step + 1);
        }
        return n;
}

static PyObject *
builtin_range(PyObject *self, PyObject *args)
{
        long ilow = 0, ihigh = 0, istep = 1;
        long bign;
        int i, n;

        PyObject *v;

        if (PyTuple_Size(args) <= 1) {
                if (!PyArg_ParseTuple(args,
                                "l;range() requires 1-3 int arguments",
                                &ihigh)) {
                        PyErr_Clear();
                        return handle_range_longs(self, args);
                }
        }
        else {
                if (!PyArg_ParseTuple(args,
                                "ll|l;range() requires 1-3 int arguments",
                                &ilow, &ihigh, &istep)) {
                        PyErr_Clear();
                        return handle_range_longs(self, args);
                }
        }
        if (istep == 0) {
                PyErr_SetString(PyExc_ValueError,
                                "range() step argument must not be zero");
                return ((void *)0);
        }
        if (istep > 0)
                bign = get_len_of_range(ilow, ihigh, istep);
        else
                bign = get_len_of_range(ihigh, ilow, -istep);
        n = (int)bign;
        if (bign < 0 || (long)n != bign) {
                PyErr_SetString(PyExc_OverflowError,
                                "range() result has too many items");
                return ((void *)0);
        }
        v = PyList_New(n);
        if (v == ((void *)0))
                return ((void *)0);
        for (i = 0; i < n; i++) {
                PyObject *w = PyInt_FromLong(ilow);
                if (w == ((void *)0)) {
                        if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
                        return ((void *)0);
                }
                (((PyListObject *)(v))->ob_item[i] = (w));
                ilow += istep;
        }
        return v;
}

static char range_doc__data[] __attribute__((section(".discard.data"), used)) = "range([start,] stop[, step]) -> list of integers\n\nReturn a list containing an arithmetic progression of integers.\nrange(i, j) returns [i, i+1, i+2, ..., j-1]; start (!) defaults to 0.\nWhen step is given, it specifies the increment (or decrement).\nFor example, range(4) returns [0, 1, 2, 3].  The end point is omitted!\nThese are exactly the valid indices for a list of 4 elements.";
extern char range_doc[sizeof range_doc__data / sizeof range_doc__data[0]] __asm__("range_doc_3F352C");
static PyObject *
builtin_raw_input__c(PyObject *self, PyObject *args)
{
        PyObject *v = ((void *)0);
        PyObject *fin = PySys_GetObject("stdin");
        PyObject *fout = PySys_GetObject("stdout");

        if (!PyArg_UnpackTuple(args, "[raw_]input", 0, 1, &v))
                return ((void *)0);

        if (fin == ((void *)0)) {
                PyErr_SetString(PyExc_RuntimeError, "[raw_]input: lost sys.stdin");
                return ((void *)0);
        }
        if (fout == ((void *)0)) {
                PyErr_SetString(PyExc_RuntimeError, "[raw_]input: lost sys.stdout");
                return ((void *)0);
        }
        if (PyFile_SoftSpace(fout, 0)) {
                if (PyFile_WriteString(" ", fout) != 0)
                        return ((void *)0);
        }
        if ((_PyExt_GetObjType((PyObject *)((fin))) == (&PyFile_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((fin))), (&PyFile_Type))) && (_PyExt_GetObjType((PyObject *)((fout))) == (&PyFile_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((fout))), (&PyFile_Type)))
            && zslide_isatty(fileno(PyFile_AsFile(fin)))
            && zslide_isatty(fileno(PyFile_AsFile(fout)))) {
                PyObject *po;
                char *prompt;
                char *s;
                PyObject *result;
                if (v != ((void *)0)) {
                        po = PyObject_Str(v);
                        if (po == ((void *)0))
                                return ((void *)0);
                        prompt = PyString_AsString(po);
                        if (prompt == ((void *)0))
                                return ((void *)0);
                }
                else {
                        po = ((void *)0);
                        prompt = "";
                }
                s = PyOS_Readline(PyFile_AsFile(fin), PyFile_AsFile(fout),
                                  prompt);
                if ((po) == ((void *)0)) ; else if ( --(po)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(po))))->tp_dealloc)((PyObject *)((PyObject *)(po))));
                if (s == ((void *)0)) {
                        if (!PyErr_Occurred())
                                PyErr_SetNone(PyExc_KeyboardInterrupt);
                        return ((void *)0);
                }
                if (*s == '\0') {
                        PyErr_SetNone(PyExc_EOFError);
                        result = ((void *)0);
                }
                else {
                        size_t len = strlen(s);
                        if (len > 2147483647) {
                                PyErr_SetString(PyExc_OverflowError,
                                                "[raw_]input: input too long");
                                result = ((void *)0);
                        }
                        else {
                                result = PyString_FromStringAndSize(s,
                                                                (int)(len-1));
                        }
                }
                PyObject_Free(s);
                return result;
        }
        if (v != ((void *)0)) {
                if (PyFile_WriteObject(v, fout, 1) != 0)
                        return ((void *)0);
        }
        return PyFile_GetLine(fin, -1);
}
static void builtin_raw_input__asm(void)
{
    DEFER_INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Python/bltinmodule", builtin_raw_input);
}


static char raw_input_doc__data[] __attribute__((section(".discard.data"), used)) = "raw_input([prompt]) -> string\n\nRead a string from standard input.  The trailing newline is stripped.\nIf the user hits EOF (Unix: Ctl-D, Windows: Ctl-Z+Return), raise EOFError.\nOn Unix, GNU readline is used if enabled.  The prompt string, if given,\nis printed without a trailing newline before reading.";
extern char raw_input_doc[sizeof raw_input_doc__data / sizeof raw_input_doc__data[0]];
static PyObject *
builtin_reduce(PyObject *self, PyObject *args)
{
        PyObject *seq, *func, *result = ((void *)0), *it;

        if (!PyArg_UnpackTuple(args, "reduce", 2, 3, &func, &seq, &result))
                return ((void *)0);
        if (result != ((void *)0))
                ( (result)->ob_refcnt++);

        it = PyObject_GetIter(seq);
        if (it == ((void *)0)) {
                PyErr_SetString(PyExc_TypeError,
                    "reduce() arg 2 must support iteration");
                if ((result) == ((void *)0)) ; else if ( --(result)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(result))))->tp_dealloc)((PyObject *)((PyObject *)(result))));
                return ((void *)0);
        }

        if ((args = PyTuple_New(2)) == ((void *)0))
                goto Fail;

        for (;;) {
                PyObject *op2;

                if (args->ob_refcnt > 1) {
                        if ( --(args)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(args))))->tp_dealloc)((PyObject *)((PyObject *)(args))));
                        if ((args = PyTuple_New(2)) == ((void *)0))
                                goto Fail;
                }

                op2 = PyIter_Next(it);
                if (op2 == ((void *)0)) {
                        if (PyErr_Occurred())
                                goto Fail;
                        break;
                }

                if (result == ((void *)0))
                        result = op2;
                else {
                        PyTuple_SetItem(args, 0, result);
                        PyTuple_SetItem(args, 1, op2);
                        if ((result = PyEval_CallObjectWithKeywords(func, args, (PyObject *)((void *)0))) == ((void *)0))
                                goto Fail;
                }
        }

        if ( --(args)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(args))))->tp_dealloc)((PyObject *)((PyObject *)(args))));

        if (result == ((void *)0))
                PyErr_SetString(PyExc_TypeError,
                           "reduce() of empty sequence with no initial value");

        if ( --(it)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(it))))->tp_dealloc)((PyObject *)((PyObject *)(it))));
        return result;

Fail:
        if ((args) == ((void *)0)) ; else if ( --(args)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(args))))->tp_dealloc)((PyObject *)((PyObject *)(args))));
        if ((result) == ((void *)0)) ; else if ( --(result)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(result))))->tp_dealloc)((PyObject *)((PyObject *)(result))));
        if ( --(it)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(it))))->tp_dealloc)((PyObject *)((PyObject *)(it))));
        return ((void *)0);
}

static char reduce_doc__data[] __attribute__((section(".discard.data"), used)) = "reduce(function, sequence[, initial]) -> value\n\nApply a function of two arguments cumulatively to the items of a sequence,\nfrom left to right, so as to reduce the sequence to a single value.\nFor example, reduce(lambda x, y: x+y, [1, 2, 3, 4, 5]) calculates\n((((1+2)+3)+4)+5).  If initial is present, it is placed before the items\nof the sequence in the calculation, and serves as a default when the\nsequence is empty.";
extern char reduce_doc[sizeof reduce_doc__data / sizeof reduce_doc__data[0]] __asm__("reduce_doc_3F37D8");
static PyObject *
builtin_reload(PyObject *self, PyObject *v)
{
        return PyImport_ReloadModule(v);
}

static char reload_doc__data[] __attribute__((section(".discard.data"), used)) = "reload(module) -> module\n\nReload the module.  The module must have been successfully imported before.";
extern char reload_doc[sizeof reload_doc__data / sizeof reload_doc__data[0]];





static PyObject *
builtin_repr(PyObject *self, PyObject *v)
{
        return PyObject_Repr(v);
}

static char repr_doc__data[] __attribute__((section(".discard.data"), used)) = "repr(object) -> string\n\nReturn the canonical string representation of the object.\nFor most object types, eval(repr(object)) == object.";
extern char repr_doc[sizeof repr_doc__data / sizeof repr_doc__data[0]];






static PyObject *
builtin_round(PyObject *self, PyObject *args)
{
        float x;
        float f;
        int ndigits = 0;
        int i;

        if (!PyArg_ParseTuple(args, "d|i:round", &x, &ndigits))
                        return ((void *)0);
        f = 1.0;
        i = abs(ndigits);
        while (--i >= 0)
                f = f*10.0;
        if (ndigits < 0)
                x /= f;
        else
                x *= f;
        if (x >= 0.0)
                x = floor(x + 0.5);
        else
                x = ceil(x - 0.5);
        if (ndigits < 0)
                x *= f;
        else
                x /= f;
        return PyFloat_FromDouble(x);
}

static char round_doc__data[] __attribute__((section(".discard.data"), used)) = "round(number[, ndigits]) -> floating point number\n\nRound a number to a given precision in decimal digits (default 0 digits).\nThis always returns a floating point number.  Precision may be negative.";
extern char round_doc[sizeof round_doc__data / sizeof round_doc__data[0]];





static PyObject *
builtin_sorted(PyObject *self, PyObject *args, PyObject *kwds)
{
        PyObject *newlist, *v, *seq, *compare=((void *)0), *keyfunc=((void *)0), *newargs;
        PyObject *callable;
        static char * kwlist__data[] __attribute__((section(".discard.data"), used)) = {"iterable", "cmp", "key", "reverse", 0};
        extern char * kwlist[sizeof kwlist__data / sizeof kwlist__data[0]] __asm__("D_003F3B34");
        long reverse;

        if (args != ((void *)0)) {
                if (!PyArg_ParseTupleAndKeywords(args, kwds, "O|OOi:sorted",
                        kwlist, &seq, &compare, &keyfunc, &reverse))
                        return ((void *)0);
        }

        newlist = PySequence_List(seq);
        if (newlist == ((void *)0))
                return ((void *)0);

        callable = PyObject_GetAttrString(newlist, "sort");
        if (callable == ((void *)0)) {
                if ( --(newlist)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(newlist))))->tp_dealloc)((PyObject *)((PyObject *)(newlist))));
                return ((void *)0);
        }

        newargs = PyTuple_GetSlice(args, 1, 4);
        if (newargs == ((void *)0)) {
                if ( --(newlist)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(newlist))))->tp_dealloc)((PyObject *)((PyObject *)(newlist))));
                if ( --(callable)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(callable))))->tp_dealloc)((PyObject *)((PyObject *)(callable))));
                return ((void *)0);
        }

        v = PyObject_Call(callable, newargs, kwds);
        if ( --(newargs)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(newargs))))->tp_dealloc)((PyObject *)((PyObject *)(newargs))));
        if ( --(callable)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(callable))))->tp_dealloc)((PyObject *)((PyObject *)(callable))));
        if (v == ((void *)0)) {
                if ( --(newlist)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(newlist))))->tp_dealloc)((PyObject *)((PyObject *)(newlist))));
                return ((void *)0);
        }
        if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
        return newlist;
}

static char sorted_doc__data[] __attribute__((section(".discard.data"), used)) = "sorted(iterable, cmp=None, key=None, reverse=False) --> new sorted list";
extern char sorted_doc[sizeof sorted_doc__data / sizeof sorted_doc__data[0]];


static PyObject *
builtin_vars(PyObject *self, PyObject *args)
{
        PyObject *v = ((void *)0);
        PyObject *d;

        if (!PyArg_UnpackTuple(args, "vars", 0, 1, &v))
                return ((void *)0);
        if (v == ((void *)0)) {
                d = PyEval_GetLocals();
                if (d == ((void *)0)) {
                        if (!PyErr_Occurred())
                                PyErr_SetString(PyExc_SystemError,
                                                "vars(): no locals!?");
                }
                else
                        ( (d)->ob_refcnt++);
        }
        else {
                d = PyObject_GetAttrString(v, "__dict__");
                if (d == ((void *)0)) {
                        PyErr_SetString(PyExc_TypeError,
                            "vars() argument must have __dict__ attribute");
                        return ((void *)0);
                }
        }
        return d;
}

static char vars_doc__data[] __attribute__((section(".discard.data"), used)) = "vars([object]) -> dictionary\n\nWithout arguments, equivalent to locals().\nWith an argument, equivalent to object.__dict__.";
extern char vars_doc[sizeof vars_doc__data / sizeof vars_doc__data[0]];






static PyObject*
builtin_sum(PyObject *self, PyObject *args)
{
        PyObject *seq;
        PyObject *result = ((void *)0);
        PyObject *temp, *item, *iter;

        if (!PyArg_UnpackTuple(args, "sum", 1, 2, &seq, &result))
                return ((void *)0);

        iter = PyObject_GetIter(seq);
        if (iter == ((void *)0))
                return ((void *)0);

        if (result == ((void *)0)) {
                result = PyInt_FromLong(0);
                if (result == ((void *)0)) {
                        if ( --(iter)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(iter))))->tp_dealloc)((PyObject *)((PyObject *)(iter))));
                        return ((void *)0);
                }
        } else {

                if ((_PyExt_GetObjType((PyObject *)((result))) == (&PyBaseString_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((result))), (&PyBaseString_Type)))) {
                        PyErr_SetString(PyExc_TypeError,
                                "sum() can't sum strings [use ''.join(seq) instead]");
                        if ( --(iter)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(iter))))->tp_dealloc)((PyObject *)((PyObject *)(iter))));
                        return ((void *)0);
                }
                ( (result)->ob_refcnt++);
        }

        for(;;) {
                item = PyIter_Next(iter);
                if (item == ((void *)0)) {

                        if (PyErr_Occurred()) {
                                if ( --(result)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(result))))->tp_dealloc)((PyObject *)((PyObject *)(result))));
                                result = ((void *)0);
                        }
                        break;
                }
                temp = PyNumber_Add(result, item);
                if ( --(result)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(result))))->tp_dealloc)((PyObject *)((PyObject *)(result))));
                if ( --(item)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(item))))->tp_dealloc)((PyObject *)((PyObject *)(item))));
                result = temp;
                if (result == ((void *)0))
                        break;
        }
        if ( --(iter)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(iter))))->tp_dealloc)((PyObject *)((PyObject *)(iter))));
        return result;
}

static char sum_doc__data[] __attribute__((section(".discard.data"), used)) = "sum(sequence, start=0) -> value\n\nReturns the sum of a sequence of numbers (NOT strings) plus the value\nof parameter 'start'.  When the sequence is empty, returns start.";
extern char sum_doc[sizeof sum_doc__data / sizeof sum_doc__data[0]];






static PyObject *
builtin_isinstance(PyObject *self, PyObject *args)
{
        PyObject *inst;
        PyObject *cls;
        int retval;

        if (!PyArg_UnpackTuple(args, "isinstance", 2, 2, &inst, &cls))
                return ((void *)0);

        retval = PyObject_IsInstance(inst, cls);
        if (retval < 0)
                return ((void *)0);
        return PyBool_FromLong(retval);
}

static char isinstance_doc__data[] __attribute__((section(".discard.data"), used)) = "isinstance(object, class-or-type-or-tuple) -> bool\n\nReturn whether an object is an instance of a class or of a subclass thereof.\nWith a type as second argument, return whether that is the object's type.\nThe form using a tuple, isinstance(x, (A, B, ...)), is a shortcut for\nisinstance(x, A) or isinstance(x, B) or ... (etc.).";
extern char isinstance_doc[sizeof isinstance_doc__data / sizeof isinstance_doc__data[0]];
static PyObject *
builtin_issubclass(PyObject *self, PyObject *args)
{
        PyObject *derived;
        PyObject *cls;
        int retval;

        if (!PyArg_UnpackTuple(args, "issubclass", 2, 2, &derived, &cls))
                return ((void *)0);

        retval = PyObject_IsSubclass(derived, cls);
        if (retval < 0)
                return ((void *)0);
        return PyBool_FromLong(retval);
}

static char issubclass_doc__data[] __attribute__((section(".discard.data"), used)) = "issubclass(C, B) -> bool\n\nReturn whether class C is a subclass (i.e., a derived class) of class B.\nWhen using a tuple as the second argument issubclass(X, (A, B, ...)),\nis a shortcut for issubclass(X, A) or issubclass(X, B) or ... (etc.).";
extern char issubclass_doc[sizeof issubclass_doc__data / sizeof issubclass_doc__data[0]];







static PyObject*
builtin_zip(PyObject *self, PyObject *args)
{
        PyObject *ret;
        const int itemsize = PySequence_Size(args);
        int i;
        PyObject *itlist;
        int len;

        if (itemsize == 0)
                return PyList_New(0);


        ((void)0);




        len = -1;
        for (i = 0; i < itemsize; ++i) {
                PyObject *item = (((PyTupleObject *)(args))->ob_item[i]);
                int thislen = PyObject_Size(item);
                if (thislen < 0) {
                        PyErr_Clear();
                        len = -1;
                        break;
                }
                else if (len < 0 || thislen < len)
                        len = thislen;
        }


        if (len < 0)
                len = 10;
        if ((ret = PyList_New(len)) == ((void *)0))
                return ((void *)0);


        itlist = PyTuple_New(itemsize);
        if (itlist == ((void *)0))
                goto Fail_ret;
        for (i = 0; i < itemsize; ++i) {
                PyObject *item = (((PyTupleObject *)(args))->ob_item[i]);
                PyObject *it = PyObject_GetIter(item);
                if (it == ((void *)0)) {
                        if (PyErr_ExceptionMatches(PyExc_TypeError))
                                PyErr_Format(PyExc_TypeError,
                                    "zip argument #%d must support iteration",
                                    i+1);
                        goto Fail_ret_itlist;
                }
                (((PyTupleObject *)(itlist))->ob_item[i] = it);
        }


        for (i = 0; ; ++i) {
                int j;
                PyObject *next = PyTuple_New(itemsize);
                if (!next)
                        goto Fail_ret_itlist;

                for (j = 0; j < itemsize; j++) {
                        PyObject *it = (((PyTupleObject *)(itlist))->ob_item[j]);
                        PyObject *item = PyIter_Next(it);
                        if (!item) {
                                if (PyErr_Occurred()) {
                                        if ( --(ret)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(ret))))->tp_dealloc)((PyObject *)((PyObject *)(ret))));
                                        ret = ((void *)0);
                                }
                                if ( --(next)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(next))))->tp_dealloc)((PyObject *)((PyObject *)(next))));
                                if ( --(itlist)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(itlist))))->tp_dealloc)((PyObject *)((PyObject *)(itlist))));
                                goto Done;
                        }
                        (((PyTupleObject *)(next))->ob_item[j] = item);
                }

                if (i < len)
                        (((PyListObject *)(ret))->ob_item[i] = (next));
                else {
                        int status = PyList_Append(ret, next);
                        if ( --(next)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(next))))->tp_dealloc)((PyObject *)((PyObject *)(next))));
                        ++len;
                        if (status < 0)
                                goto Fail_ret_itlist;
                }
        }

Done:
        if (ret != ((void *)0) && i < len) {

                if (PyList_SetSlice(ret, i, len, ((void *)0)) < 0)
                        return ((void *)0);
        }
        return ret;

Fail_ret_itlist:
        if ( --(itlist)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(itlist))))->tp_dealloc)((PyObject *)((PyObject *)(itlist))));
Fail_ret:
        if ( --(ret)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(ret))))->tp_dealloc)((PyObject *)((PyObject *)(ret))));
        return ((void *)0);
}


static char zip_doc__data[] __attribute__((section(".discard.data"), used)) = "zip(seq1 [, seq2 [...]]) -> [(seq1[0], seq2[0] ...), (...)]\n\nReturn a list of tuples, where each tuple contains the i-th element\nfrom each of the argument sequences.  The returned list is truncated\nin length to the length of the shortest argument sequence.";
extern char zip_doc[sizeof zip_doc__data / sizeof zip_doc__data[0]];







static PyMethodDef builtin_methods__data[] __attribute__((section(".discard.data"), used)) = {
        {"__import__", builtin___import__, 0x0001, import_doc},
        {"abs", builtin_abs, 0x0008, abs_doc},
        {"apply", builtin_apply, 0x0001, apply_doc},
        {"callable", builtin_callable, 0x0008, callable_doc},
        {"chr", builtin_chr, 0x0001, chr_doc},
        {"cmp", builtin_cmp, 0x0001, cmp_doc},
        {"coerce", builtin_coerce, 0x0001, coerce_doc},
        {"compile", builtin_compile, 0x0001, compile_doc},
        {"delattr", builtin_delattr, 0x0001, delattr_doc},
        {"dir", builtin_dir, 0x0001, dir_doc},
        {"divmod", builtin_divmod, 0x0001, divmod_doc},
        {"eval", builtin_eval, 0x0001, eval_doc},
        {"execfile", builtin_execfile, 0x0001, execfile_doc},
        {"filter", builtin_filter, 0x0001, filter_doc},
        {"getattr", builtin_getattr, 0x0001, getattr_doc},
        {"globals", (PyCFunction)builtin_globals, 0x0004, globals_doc},
        {"hasattr", builtin_hasattr, 0x0001, hasattr_doc},
        {"hash", builtin_hash, 0x0008, hash_doc},
        {"hex", builtin_hex, 0x0008, hex_doc},
        {"id", builtin_id, 0x0008, id_doc},
        {"input", builtin_input, 0x0001, input_doc},
        {"intern", builtin_intern, 0x0001, intern_doc},
        {"isinstance", builtin_isinstance, 0x0001, isinstance_doc},
        {"issubclass", builtin_issubclass, 0x0001, issubclass_doc},
        {"iter", builtin_iter, 0x0001, iter_doc},
        {"len", builtin_len, 0x0008, len_doc},
        {"locals", (PyCFunction)builtin_locals, 0x0004, locals_doc},
        {"map", builtin_map, 0x0001, map_doc},
        {"max", builtin_max, 0x0001, max_doc},
        {"min", builtin_min, 0x0001, min_doc},
        {"oct", builtin_oct, 0x0008, oct_doc},
        {"ord", builtin_ord, 0x0008, ord_doc},
        {"pow", builtin_pow, 0x0001, pow_doc},
        {"range", builtin_range, 0x0001, range_doc},
        {"raw_input", builtin_raw_input, 0x0001, raw_input_doc},
        {"reduce", builtin_reduce, 0x0001, reduce_doc},
        {"reload", builtin_reload, 0x0008, reload_doc},
        {"repr", builtin_repr, 0x0008, repr_doc},
        {"round", builtin_round, 0x0001, round_doc},
        {"setattr", builtin_setattr, 0x0001, setattr_doc},
        {"sorted", (PyCFunction)builtin_sorted, 0x0001 | 0x0002, sorted_doc},
        {"sum", builtin_sum, 0x0001, sum_doc},

        {"unichr", builtin_unichr, 0x0001, unichr_doc},

        {"vars", builtin_vars, 0x0001, vars_doc},
        {"zip", builtin_zip, 0x0001, zip_doc},
        {((void *)0), ((void *)0)},
};
extern PyMethodDef builtin_methods[sizeof builtin_methods__data / sizeof builtin_methods__data[0]];

static char builtin_doc__data[] __attribute__((section(".discard.data"), used)) = "Built-in functions, exceptions, and other objects.\n\nNoteworthy: None is the `nil' object; Ellipsis represents `...' in slices.";
extern char builtin_doc[sizeof builtin_doc__data / sizeof builtin_doc__data[0]];




PyObject *
_PyBuiltin_Init(void)
{
        PyObject *mod, *dict, *debug;
        mod = Py_InitModule4("__builtin__", builtin_methods,
                             builtin_doc, (PyObject *)((void *)0),
                             1012);
        if (mod == ((void *)0))
                return ((void *)0);
        dict = PyModule_GetDict(mod);
        if (PyDict_SetItemString(dict, "None", (PyObject *)(&_Py_NoneStruct)) < 0) return ((void *)0); (void)0;
        if (PyDict_SetItemString(dict, "Ellipsis", (PyObject *)(&_Py_EllipsisObject)) < 0) return ((void *)0); (void)0;
        if (PyDict_SetItemString(dict, "NotImplemented", (PyObject *)(&_Py_NotImplementedStruct)) < 0) return ((void *)0); (void)0;
        if (PyDict_SetItemString(dict, "False", (PyObject *)((PyObject *) &_Py_ZeroStruct)) < 0) return ((void *)0); (void)0;
        if (PyDict_SetItemString(dict, "True", (PyObject *)((PyObject *) &_Py_TrueStruct)) < 0) return ((void *)0); (void)0;
        if (PyDict_SetItemString(dict, "basestring", (PyObject *)&PyBaseString_Type) < 0) return ((void *)0); (void)0;
        if (PyDict_SetItemString(dict, "bool", (PyObject *)&PyBool_Type) < 0) return ((void *)0); (void)0;
        if (PyDict_SetItemString(dict, "buffer", (PyObject *)&PyBuffer_Type) < 0) return ((void *)0); (void)0;
        if (PyDict_SetItemString(dict, "classmethod", (PyObject *)&PyClassMethod_Type) < 0) return ((void *)0); (void)0;

        if (PyDict_SetItemString(dict, "complex", (PyObject *)&PyComplex_Type) < 0) return ((void *)0); (void)0;

        if (PyDict_SetItemString(dict, "dict", (PyObject *)&PyDict_Type) < 0) return ((void *)0); (void)0;
        if (PyDict_SetItemString(dict, "enumerate", (PyObject *)&PyEnum_Type) < 0) return ((void *)0); (void)0;
        if (PyDict_SetItemString(dict, "float", (PyObject *)&PyFloat_Type) < 0) return ((void *)0); (void)0;
        if (PyDict_SetItemString(dict, "frozenset", (PyObject *)&PyFrozenSet_Type) < 0) return ((void *)0); (void)0;
        if (PyDict_SetItemString(dict, "property", (PyObject *)&PyProperty_Type) < 0) return ((void *)0); (void)0;
        if (PyDict_SetItemString(dict, "int", (PyObject *)&PyInt_Type) < 0) return ((void *)0); (void)0;
        if (PyDict_SetItemString(dict, "list", (PyObject *)&PyList_Type) < 0) return ((void *)0); (void)0;
        if (PyDict_SetItemString(dict, "long", (PyObject *)&PyLong_Type) < 0) return ((void *)0); (void)0;
        if (PyDict_SetItemString(dict, "object", (PyObject *)&PyBaseObject_Type) < 0) return ((void *)0); (void)0;
        if (PyDict_SetItemString(dict, "reversed", (PyObject *)&PyReversed_Type) < 0) return ((void *)0); (void)0;
        if (PyDict_SetItemString(dict, "set", (PyObject *)&PySet_Type) < 0) return ((void *)0); (void)0;
        if (PyDict_SetItemString(dict, "slice", (PyObject *)&PySlice_Type) < 0) return ((void *)0); (void)0;
        if (PyDict_SetItemString(dict, "staticmethod", (PyObject *)&PyStaticMethod_Type) < 0) return ((void *)0); (void)0;
        if (PyDict_SetItemString(dict, "str", (PyObject *)&PyString_Type) < 0) return ((void *)0); (void)0;
        if (PyDict_SetItemString(dict, "super", (PyObject *)&PySuper_Type) < 0) return ((void *)0); (void)0;
        if (PyDict_SetItemString(dict, "tuple", (PyObject *)&PyTuple_Type) < 0) return ((void *)0); (void)0;
        if (PyDict_SetItemString(dict, "type", (PyObject *)&PyType_Type) < 0) return ((void *)0); (void)0;
        if (PyDict_SetItemString(dict, "xrange", (PyObject *)&PyRange_Type) < 0) return ((void *)0); (void)0;


        if (PyDict_SetItemString(dict, "open", (PyObject *)&PyFile_Type) < 0) return ((void *)0); (void)0;
        if (PyDict_SetItemString(dict, "file", (PyObject *)&PyFile_Type) < 0) return ((void *)0); (void)0;

        if (PyDict_SetItemString(dict, "unicode", (PyObject *)&PyUnicode_Type) < 0) return ((void *)0); (void)0;

        debug = PyBool_FromLong(Py_OptimizeFlag == 0);
        if (PyDict_SetItemString(dict, "__debug__", debug) < 0) {
                if ((debug) == ((void *)0)) ; else if ( --(debug)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(debug))))->tp_dealloc)((PyObject *)((PyObject *)(debug))));
                return ((void *)0);
        }
        if ((debug) == ((void *)0)) ; else if ( --(debug)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(debug))))->tp_dealloc)((PyObject *)((PyObject *)(debug))));

        return mod;


}



static PyObject *
filtertuple(PyObject *func, PyObject *tuple)
{
        PyObject *result;
        register int i, j;
        int len = PyTuple_Size(tuple);

        if (len == 0) {
                if ((_PyExt_GetObjType((PyObject *)((tuple))) == &PyTuple_Type))
                        ( (tuple)->ob_refcnt++);
                else
                        tuple = PyTuple_New(0);
                return tuple;
        }

        if ((result = PyTuple_New(len)) == ((void *)0))
                return ((void *)0);

        for (i = j = 0; i < len; ++i) {
                PyObject *item, *good;
                int ok;

                if (_PyExt_GetObjType((PyObject *)(tuple))->tp_as_sequence &&
                    _PyExt_GetObjType((PyObject *)(tuple))->tp_as_sequence->sq_item) {
                        item = _PyExt_GetObjType((PyObject *)(tuple))->tp_as_sequence->sq_item(tuple, i);
                        if (item == ((void *)0))
                                goto Fail_1;
                } else {
                        PyErr_SetString(PyExc_TypeError, "filter(): unsubscriptable tuple");
                        goto Fail_1;
                }
                if (func == (&_Py_NoneStruct)) {
                        ( (item)->ob_refcnt++);
                        good = item;
                }
                else {
                        PyObject *arg = PyTuple_Pack(1, item);
                        if (arg == ((void *)0)) {
                                if ( --(item)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(item))))->tp_dealloc)((PyObject *)((PyObject *)(item))));
                                goto Fail_1;
                        }
                        good = PyEval_CallObjectWithKeywords(func, arg, (PyObject *)((void *)0));
                        if ( --(arg)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(arg))))->tp_dealloc)((PyObject *)((PyObject *)(arg))));
                        if (good == ((void *)0)) {
                                if ( --(item)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(item))))->tp_dealloc)((PyObject *)((PyObject *)(item))));
                                goto Fail_1;
                        }
                }
                ok = PyObject_IsTrue(good);
                if ( --(good)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(good))))->tp_dealloc)((PyObject *)((PyObject *)(good))));
                if (ok) {
                        if (PyTuple_SetItem(result, j++, item) < 0)
                                goto Fail_1;
                }
                else
                        if ( --(item)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(item))))->tp_dealloc)((PyObject *)((PyObject *)(item))));
        }

        if (_PyTuple_Resize(&result, j) < 0)
                return ((void *)0);

        return result;

Fail_1:
        if ( --(result)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(result))))->tp_dealloc)((PyObject *)((PyObject *)(result))));
        return ((void *)0);
}




static PyObject *
filterstring(PyObject *func, PyObject *strobj)
{
        PyObject *result;
        register int i, j;
        int len = PyString_Size(strobj);
        int outlen = len;

        if (func == (&_Py_NoneStruct)) {




                if ((_PyExt_GetObjType((PyObject *)((strobj))) == &PyString_Type)) {
                        ( (strobj)->ob_refcnt++);
                        return strobj;
                }
        }
        if ((result = PyString_FromStringAndSize(((void *)0), len)) == ((void *)0))
                return ((void *)0);

        for (i = j = 0; i < len; ++i) {
                PyObject *item;
                int ok;

                item = (*_PyExt_GetObjType((PyObject *)(strobj))->tp_as_sequence->sq_item)(strobj, i);
                if (item == ((void *)0))
                        goto Fail_1;
                if (func==(&_Py_NoneStruct)) {
                        ok = 1;
                } else {
                        PyObject *arg, *good;
                        arg = PyTuple_Pack(1, item);
                        if (arg == ((void *)0)) {
                                if ( --(item)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(item))))->tp_dealloc)((PyObject *)((PyObject *)(item))));
                                goto Fail_1;
                        }
                        good = PyEval_CallObjectWithKeywords(func, arg, (PyObject *)((void *)0));
                        if ( --(arg)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(arg))))->tp_dealloc)((PyObject *)((PyObject *)(arg))));
                        if (good == ((void *)0)) {
                                if ( --(item)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(item))))->tp_dealloc)((PyObject *)((PyObject *)(item))));
                                goto Fail_1;
                        }
                        ok = PyObject_IsTrue(good);
                        if ( --(good)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(good))))->tp_dealloc)((PyObject *)((PyObject *)(good))));
                }
                if (ok) {
                        int reslen;
                        if (!(_PyExt_GetObjType((PyObject *)((item))) == (&PyString_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((item))), (&PyString_Type)))) {
                                PyErr_SetString(PyExc_TypeError, "can't filter str to str:"
                                        " __getitem__ returned different type");
                                if ( --(item)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(item))))->tp_dealloc)((PyObject *)((PyObject *)(item))));
                                goto Fail_1;
                        }
                        reslen = (((PyStringObject *)(item))->ob_size);
                        if (reslen == 1) {
                                (((PyStringObject *)(result))->ob_sval)[j++] =
                                        (((PyStringObject *)(item))->ob_sval)[0];
                        } else {

                                int need = j + reslen + len-i-1;
                                if (need > outlen) {

                                        if (need<2*outlen)
                                                need = 2*outlen;
                                        if (_PyString_Resize(&result, need)) {
                                                if ( --(item)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(item))))->tp_dealloc)((PyObject *)((PyObject *)(item))));
                                                return ((void *)0);
                                        }
                                        outlen = need;
                                }
                                memcpy(
                                        (((PyStringObject *)(result))->ob_sval) + j,
                                        (((PyStringObject *)(item))->ob_sval),
                                        reslen
                                );
                                j += reslen;
                        }
                }
                if ( --(item)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(item))))->tp_dealloc)((PyObject *)((PyObject *)(item))));
        }

        if (j < outlen)
                _PyString_Resize(&result, j);

        return result;

Fail_1:
        if ( --(result)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(result))))->tp_dealloc)((PyObject *)((PyObject *)(result))));
        return ((void *)0);
}




static PyObject *
filterunicode(PyObject *func, PyObject *strobj)
{
        PyObject *result;
        register int i, j;
        int len = PyUnicodeUCS2_GetSize(strobj);
        int outlen = len;

        if (func == (&_Py_NoneStruct)) {




                if ((_PyExt_GetObjType((PyObject *)((strobj))) == &PyUnicode_Type)) {
                        ( (strobj)->ob_refcnt++);
                        return strobj;
                }
        }
        if ((result = PyUnicodeUCS2_FromUnicode(((void *)0), len)) == ((void *)0))
                return ((void *)0);

        for (i = j = 0; i < len; ++i) {
                PyObject *item, *arg, *good;
                int ok;

                item = (*_PyExt_GetObjType((PyObject *)(strobj))->tp_as_sequence->sq_item)(strobj, i);
                if (item == ((void *)0))
                        goto Fail_1;
                if (func == (&_Py_NoneStruct)) {
                        ok = 1;
                } else {
                        arg = PyTuple_Pack(1, item);
                        if (arg == ((void *)0)) {
                                if ( --(item)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(item))))->tp_dealloc)((PyObject *)((PyObject *)(item))));
                                goto Fail_1;
                        }
                        good = PyEval_CallObjectWithKeywords(func, arg, (PyObject *)((void *)0));
                        if ( --(arg)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(arg))))->tp_dealloc)((PyObject *)((PyObject *)(arg))));
                        if (good == ((void *)0)) {
                                if ( --(item)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(item))))->tp_dealloc)((PyObject *)((PyObject *)(item))));
                                goto Fail_1;
                        }
                        ok = PyObject_IsTrue(good);
                        if ( --(good)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(good))))->tp_dealloc)((PyObject *)((PyObject *)(good))));
                }
                if (ok) {
                        int reslen;
                        if (!(_PyExt_GetObjType((PyObject *)((item))) == (&PyUnicode_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((item))), (&PyUnicode_Type)))) {
                                PyErr_SetString(PyExc_TypeError,
                                "can't filter unicode to unicode:"
                                " __getitem__ returned different type");
                                if ( --(item)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(item))))->tp_dealloc)((PyObject *)((PyObject *)(item))));
                                goto Fail_1;
                        }
                        reslen = (((PyUnicodeObject *)(item))->length);
                        if (reslen == 1)
                                (((PyUnicodeObject *)(result))->str)[j++] =
                                        (((PyUnicodeObject *)(item))->str)[0];
                        else {

                                int need = j + reslen + len - i - 1;
                                if (need > outlen) {


                                        if (need < 2 * outlen)
                                                need = 2 * outlen;
                                        if (PyUnicodeUCS2_Resize(
                                                &result, need) < 0) {
                                                if ( --(item)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(item))))->tp_dealloc)((PyObject *)((PyObject *)(item))));
                                                goto Fail_1;
                                        }
                                        outlen = need;
                                }
                                memcpy((((PyUnicodeObject *)(result))->str) + j,
                                       (((PyUnicodeObject *)(item))->str),
                                       reslen*sizeof(Py_UNICODE));
                                j += reslen;
                        }
                }
                if ( --(item)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(item))))->tp_dealloc)((PyObject *)((PyObject *)(item))));
        }

        if (j < outlen)
                PyUnicodeUCS2_Resize(&result, j);

        return result;

Fail_1:
        if ( --(result)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(result))))->tp_dealloc)((PyObject *)((PyObject *)(result))));
        return ((void *)0);
}

void Python_bltinmodule__keep(void) __attribute__((section(".discard.asm"), noinline));
void Python_bltinmodule__keep(void)
{
    __asm__ volatile ("# %0 %1" : : "i"(builtin_raw_input__asm), "i"(builtin_raw_input__c));
}

/* names the asm (data blob, other units) uses for this unit's static functions and strings:
   from a discarded function output last, after the string labels (psp-as resolves no forward .set) */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl builtin___import__\n"
            ".globl builtin_abs\n"
            ".globl builtin_apply\n"
            ".globl builtin_callable\n"
            ".globl builtin_chr\n"
            ".globl builtin_cmp\n"
            ".globl builtin_coerce\n"
            ".globl builtin_compile\n"
            ".globl builtin_delattr\n"
            ".globl builtin_dir\n"
            ".globl builtin_divmod\n"
            ".globl builtin_eval\n"
            ".globl builtin_execfile\n"
            ".globl builtin_filter\n"
            ".globl builtin_getattr\n"
            ".globl builtin_globals\n"
            ".globl builtin_hasattr\n"
            ".globl builtin_hash\n"
            ".globl builtin_hex\n"
            ".globl builtin_id\n"
            ".globl builtin_input\n"
            ".globl builtin_intern\n"
            ".globl builtin_isinstance\n"
            ".globl builtin_issubclass\n"
            ".globl builtin_iter\n"
            ".globl builtin_len\n"
            ".globl builtin_locals\n"
            ".globl builtin_map\n"
            ".globl builtin_max\n"
            ".globl builtin_min\n"
            ".globl builtin_oct\n"
            ".globl builtin_ord\n"
            ".globl builtin_pow\n"
            ".globl builtin_range\n"
            ".globl builtin_reduce\n"
            ".globl builtin_reload\n"
            ".globl builtin_repr\n"
            ".globl builtin_round\n"
            ".globl builtin_setattr\n"
            ".globl builtin_sorted\n"
            ".globl builtin_sum\n"
            ".globl builtin_unichr\n"
            ".globl builtin_vars\n"
            ".globl builtin_zip\n"
            ".globl filterstring\n"
            ".globl filtertuple\n"
            ".globl filterunicode\n"
            ".globl get_len_of_range_longs\n"
            ".globl handle_range_longs\n"
            ".globl min_max\n"
            ".globl D_00306610\nD_00306610 = $LC49\n"
            ".globl D_0030661C\nD_0030661C = $LC50\n"
            ".globl D_00306620\nD_00306620 = $LC51\n"
            ".globl D_00306624\nD_00306624 = $LC52\n"
            ".globl D_0030662C\nD_0030662C = $LC58\n"
            ".globl D_00306638\nD_00306638 = $LC59\n"
            ".globl D_0030663C\nD_0030663C = $LC0\n"
            ".globl D_00306644\nD_00306644 = $LC60\n"
            ".globl D_00306650\nD_00306650 = $LC61\n"
            ".globl D_00306654\nD_00306654 = $LC62\n"
            ".globl D_0030665C\nD_0030665C = $LC63\n"
            ".globl D_00306664\nD_00306664 = $LC64\n"
            ".globl D_0030666C\nD_0030666C = $LC65\n"
            ".globl D_00306670\nD_00306670 = $LC66\n"
            ".globl D_00306678\nD_00306678 = $LC7\n"
            ".globl D_00306680\nD_00306680 = $LC67\n"
            ".globl D_0030668C\nD_0030668C = $LC3\n"
            ".globl D_00306694\nD_00306694 = $LC19\n"
            ".globl D_0030669C\nD_0030669C = $LC68\n"
            ".globl D_003066A4\nD_003066A4 = $LC21\n"
            ".globl D_003066AC\nD_003066AC = $LC69\n"
            ".globl D_003066B4\nD_003066B4 = $LC70\n"
            ".globl D_003066B8\nD_003066B8 = $LC71\n"
            ".globl D_003066BC\nD_003066BC = $LC72\n"
            ".globl D_003066C4\nD_003066C4 = $LC73\n"
            ".globl D_003066CC\nD_003066CC = $LC74\n"
            ".globl D_003066D8\nD_003066D8 = $LC75\n"
            ".globl D_003066E4\nD_003066E4 = $LC76\n"
            ".globl D_003066EC\nD_003066EC = $LC77\n"
            ".globl D_003066F0\nD_003066F0 = $LC78\n"
            ".globl D_003066F8\nD_003066F8 = $LC79\n"
            ".globl D_003066FC\nD_003066FC = $LC26\n"
            ".globl D_00306700\nD_00306700 = $LC25\n"
            ".globl D_00306704\nD_00306704 = $LC80\n"
            ".globl D_00306708\nD_00306708 = $LC81\n"
            ".globl D_0030670C\nD_0030670C = $LC82\n"
            ".globl D_00306710\nD_00306710 = $LC30\n"
            ".globl D_00306718\nD_00306718 = $LC83\n"
            ".globl D_00306724\nD_00306724 = $LC46\n"
            ".globl D_0030672C\nD_0030672C = $LC84\n"
            ".globl D_00306734\nD_00306734 = $LC85\n"
            ".globl D_0030673C\nD_0030673C = $LC86\n"
            ".globl D_00306744\nD_00306744 = $LC87\n"
            ".globl D_0030674C\nD_0030674C = $LC88\n"
            ".globl D_00306754\nD_00306754 = $LC55\n"
            ".globl D_00306758\nD_00306758 = $LC89\n"
            ".globl D_00306760\nD_00306760 = $LC90\n"
            ".globl D_00306768\nD_00306768 = $LC91\n"
            ".globl D_0030676C\nD_0030676C = $LC92\n"
            ".globl D_00306778\nD_00306778 = $LC93\n"
            ".globl D_00306780\nD_00306780 = $LC94\n"
            ".globl D_0030678C\nD_0030678C = $LC95\n"
            ".globl D_0030679C\nD_0030679C = $LC96\n"
            ".globl D_003067A4\nD_003067A4 = $LC97\n"
            ".globl D_003067AC\nD_003067AC = $LC98\n"
            ".globl D_003067B8\nD_003067B8 = $LC99\n"
            ".globl D_003067C0\nD_003067C0 = $LC100\n"
            ".globl D_003067C8\nD_003067C8 = $LC101\n"
            ".globl D_003067D4\nD_003067D4 = $LC102\n"
            ".globl D_003067DC\nD_003067DC = $LC103\n"
            ".globl D_003067E4\nD_003067E4 = $LC104\n"
            ".globl D_003067F0\nD_003067F0 = $LC105\n"
            ".globl D_003067F8\nD_003067F8 = $LC106\n"
            ".globl D_00306804\nD_00306804 = $LC107\n"
            ".globl D_00306810\nD_00306810 = $LC108\n"
            ".globl D_00306814\nD_00306814 = $LC109\n"
            ".globl D_0030681C\nD_0030681C = $LC110\n"
            ".globl D_00306824\nD_00306824 = $LC111\n"
            ".globl D_0030682C\nD_0030682C = $LC112\n"
            ".globl D_00306838\nD_00306838 = $LC113\n"
            ".globl D_0030683C\nD_0030683C = $LC114\n"
            ".globl D_00306844\nD_00306844 = $LC115\n"
            ".globl D_00306854\nD_00306854 = $LC116\n"
            ".globl D_00306858\nD_00306858 = $LC117\n"
            ".globl D_00306860\nD_00306860 = $LC118\n"
            ".globl D_00306868\nD_00306868 = $LC119\n"
            ".globl D_00306870\nD_00306870 = $LC120\n"
            ".globl D_00306878\nD_00306878 = $LC121\n"
            ".globl D_00306880\nD_00306880 = $LC122\n"
            ".globl D_00306888\nD_00306888 = $LC123\n"
            ".globl D_00306890\nD_00306890 = $LC124\n"
            ".globl D_0030689C\nD_0030689C = $LC125\n"
            ".globl D_003068BC\nD_003068BC = $LC126\n"
            ".globl D_003068FC\nD_003068FC = $LC127\n"
            ".globl D_00306944\nD_00306944 = $LC128\n"
            ".globl D_00306958\nD_00306958 = $LC2\n"
            ".globl D_00306984\nD_00306984 = $LC1\n"
            ".globl D_003069B0\nD_003069B0 = $LC129\n"
            ".globl D_003069B8\nD_003069B8 = $LC130\n"
            ".globl D_003069D4\nD_003069D4 = $LC131\n"
            ".globl D_003069E0\nD_003069E0 = $LC4\n"
            ".globl D_003069F0\nD_003069F0 = $LC6\n"
            ".globl D_003069F8\nD_003069F8 = $LC10\n"
            ".globl D_00306A18\nD_00306A18 = $LC8\n"
            ".globl D_00306A20\nD_00306A20 = $LC9\n"
            ".globl D_00306A58\nD_00306A58 = $LC5\n"
            ".globl D_00306A88\nD_00306A88 = $LC14\n"
            ".globl D_00306A98\nD_00306A98 = $LC16\n"
            ".globl D_00306AC8\nD_00306AC8 = $LC15\n"
            ".globl D_00306B04\nD_00306B04 = $LC12\n"
            ".globl D_00306B40\nD_00306B40 = $LC13\n"
            ".globl D_00306B58\nD_00306B58 = $LC11\n"
            ".globl D_00306B74\nD_00306B74 = $LC17\n"
            ".globl D_00306B84\nD_00306B84 = $LC18\n"
            ".globl D_00306B88\nD_00306B88 = $LC20\n"
            ".globl D_00306BB4\nD_00306BB4 = $LC22\n"
            ".globl D_00306BE0\nD_00306BE0 = $LC23\n"
            ".globl D_00306C04\nD_00306C04 = $LC132\n"
            ".globl D_00306C30\nD_00306C30 = $LC133\n"
            ".globl D_00306C5C\nD_00306C5C = $LC38\n"
            ".globl D_00306C64\nD_00306C64 = $LC39\n"
            ".globl D_00306C6C\nD_00306C6C = $LC40\n"
            ".globl D_00306C78\nD_00306C78 = $LC43\n"
            ".globl D_00306C7C\nD_00306C7C = $LC44\n"
            ".globl D_00306C80\nD_00306C80 = $LC45\n"
            ".globl D_00306C9C\nD_00306C9C = $LC42\n"
            ".globl D_00306CBC\nD_00306CBC = $LC41\n"
            ".globl D_00306CD8\nD_00306CD8 = $LC24\n"
            ".globl D_00306CF8\nD_00306CF8 = $LC134\n"
            ".globl D_00306D04\nD_00306D04 = $LC135\n"
            ".globl D_00306D24\nD_00306D24 = $LC136\n"
            ".globl D_00306D44\nD_00306D44 = $LC137\n"
            ".globl D_00306D70\nD_00306D70 = $LC138\n"
            ".globl D_00306D9C\nD_00306D9C = $LC29\n"
            ".globl D_00306DD8\nD_00306DD8 = $LC28\n"
            ".globl D_00306E0C\nD_00306E0C = $LC37\n"
            ".globl D_00306E34\nD_00306E34 = $LC35\n"
            ".globl D_00306E58\nD_00306E58 = $LC34\n"
            ".globl D_00306E80\nD_00306E80 = $LC36\n"
            ".globl D_00306EA8\nD_00306EA8 = $LC48\n"
            ".globl D_00306EDC\nD_00306EDC = $LC47\n"
            ".globl D_00306F04\nD_00306F04 = $LC139\n"
            ".globl D_00306F10\nD_00306F10 = $LC53\n"
            ".globl D_00306F20\nD_00306F20 = $LC54\n"
            ".globl D_00306F28\nD_00306F28 = $LC144\n"
            ".globl D_00306F34\nD_00306F34 = $LC143\n"
            ".globl D_00306F48\nD_00306F48 = $LC145\n"
            ".globl D_00306F78\nD_00306F78 = $LC56\n"
            ".globl D_00306FAC\nD_00306FAC = $LC57\n"
            ".globl D_00306FD4\nD_00306FD4 = $LC27\n"
            ".globl D_00306FF4\nD_00306FF4 = $LC33\n"
            ".globl D_00307024\nD_00307024 = $LC32\n"
            ".globl D_00307054\nD_00307054 = $LC31\n"
            ".globl D_00307088\nD_00307088 = $LC31 + 52\n"
            ".globl D_00307090\nD_00307090 = $LC31 + 60\n"
            ".globl D_00307094\nD_00307094 = $LC31 + 64\n"
            ".globl D_00307098\nD_00307098 = $LC31 + 68\n"
            ".globl D_0030709C\nD_0030709C = $LC31 + 72\n");
}
