/* Modules/cPickle.c: Python 2.4.1's Modules/cPickle.c, preprocessed (tmp/hotpixel/ppy.sh: psp newlib headers, the module's
   pyconfig.h, -DNDEBUG -D__DYNAMIC_REENT__ -D_CLOCKS_PER_SEC_=1000000) with zslide's _PyExt_GetObjType/_PyExt_SetObjType accessors for ob_type (and
   _PyExt_Get/SetInstanceClass for in_class)
   and single precision (every `double` of Python's sources/headers is `float`, DWARF).  File-scope data stays in the asm data blob (extern); the
   initializers are kept in .discard.data copies for the order of the strings they point to. */
/* cflags: -O3 -fno-strict-aliasing -Wall */
/* zslide's source changes (reconstructed from the strings, DWARF lines/variables and the code):
   load/noload's -1.0 constant pools (D_00302E90..9C) are emitted into .rodata.cst8 (zsrc/Modules/cPickle.cst8: after the object's .rodata, as in the original). */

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
struct PycStringIO_CAPI {




  int(*cread)(PyObject *, char **, int);





  int(*creadline)(PyObject *, char **);


  int(*cwrite)(PyObject *, char *, int);


  PyObject *(*cgetvalue)(PyObject *);


  PyObject *(*NewOutput)(int);




  PyObject *(*NewInput)(PyObject *);




  PyTypeObject *InputType, *OutputType;

};
extern struct PycStringIO_CAPI *PycStringIO __asm__("PycStringIO_42EE28");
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







static char cPickle_module_documentation__data[] __attribute__((section(".discard.data"), used)) = "C implementation and optimization of the Python pickle module.";
extern char cPickle_module_documentation[sizeof cPickle_module_documentation__data / sizeof cPickle_module_documentation__data[0]];
extern char MARKv;
static char MARKv__data __attribute__((section(".discard.data"), used)) = '(';

extern PyObject *PickleError;
extern PyObject *PicklingError;
extern PyObject *UnpickleableError;
extern PyObject *UnpicklingError;
extern PyObject *BadPickleGet;


extern PyObject *empty_tuple;


extern PyObject *dispatch_table;



extern PyObject *extension_registry;

extern PyObject *inverted_registry;

extern PyObject *extension_cache;


extern PyObject *two_tuple;

extern PyObject *__class___str;
extern PyObject *__getinitargs___str;
extern PyObject *__dict___str;
extern PyObject *__getstate___str;
extern PyObject *__setstate___str;
extern PyObject *__name___str;
extern PyObject *__reduce___str;
extern PyObject *__reduce_ex___str;
extern PyObject *write_str;
extern PyObject *append_str;
extern PyObject *read_str;
extern PyObject *readline_str;
extern PyObject *__main___str;
extern PyObject *__basicnew___str;
extern PyObject *copy_reg_str;
extern PyObject *dispatch_table_str;




typedef struct {
        int ob_refcnt; struct _typeobject *ob_type;
        int length;
        int size;
        PyObject **data;
} Pdata;

static void
Pdata_dealloc(Pdata *self)
{
        int i;
        PyObject **p;

        for (i = self->length, p = self->data; --i >= 0; p++) {
                if ( --(*p)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(*p))))->tp_dealloc)((PyObject *)((PyObject *)(*p))));
        }
        if (self->data)
                free(self->data);
        PyObject_Free(self);
}

extern PyTypeObject PdataType;
static PyTypeObject PdataType__data __attribute__((section(".discard.data"), used)) = {
        1, ((void *)0), 0, "cPickle.Pdata", sizeof(Pdata), 0,
        (destructor)Pdata_dealloc,
        0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0L,0L,0L,0L, ""
};



static PyObject *
Pdata_New(void)
{
        Pdata *self;

        if (!(self = ( (Pdata *) _PyObject_New(&PdataType) )))
                return ((void *)0);
        self->size = 8;
        self->length = 0;
        self->data = malloc(self->size * sizeof(PyObject*));
        if (self->data)
                return (PyObject*)self;
        if ( --(self)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(self))))->tp_dealloc)((PyObject *)((PyObject *)(self))));
        return PyErr_NoMemory();
}

static int
stackUnderflow(void)
{
        PyErr_SetString(UnpicklingError, "unpickling stack underflow");
        return -1;
}




static int
Pdata_clear(Pdata *self, int clearto)
{
        int i;
        PyObject **p;

        if (clearto < 0) return stackUnderflow();
        if (clearto >= self->length) return 0;

        for (i = self->length, p = self->data + clearto;
             --i >= clearto;
             p++) {
                if ( --(*p)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(*p))))->tp_dealloc)((PyObject *)((PyObject *)(*p))));
        }
        self->length = clearto;

        return 0;
}

static int
Pdata_grow(Pdata *self)
{
        int bigger;
        size_t nbytes;

        bigger = self->size << 1;
        if (bigger <= 0)
                goto nomemory;
        if ((int)(size_t)bigger != bigger)
                goto nomemory;
        nbytes = (size_t)bigger * sizeof(PyObject *);
        if (nbytes / sizeof(PyObject *) != (size_t)bigger)
                goto nomemory;
        self->data = realloc(self->data, nbytes);
        if (self->data == ((void *)0))
                goto nomemory;
        self->size = bigger;
        return 0;

  nomemory:
        self->size = 0;
        PyErr_NoMemory();
        return -1;
}
static PyObject *
Pdata_popTuple(Pdata *self, int start)
{
        PyObject *r;
        int i, j, l;

        l = self->length-start;
        r = PyTuple_New(l);
        if (r == ((void *)0))
                return ((void *)0);
        for (i = start, j = 0 ; j < l; i++, j++)
                (((PyTupleObject *)(r))->ob_item[j] = self->data[i]);

        self->length = start;
        return r;
}

static PyObject *
Pdata_popList(Pdata *self, int start)
{
        PyObject *r;
        int i, j, l;

        l=self->length-start;
        if (!( r=PyList_New(l))) return ((void *)0);
        for (i=start, j=0 ; j < l; i++, j++)
                (((PyListObject *)(r))->ob_item[j] = (self->data[i]));

        self->length=start;
        return r;
}
typedef struct Picklerobject {
        int ob_refcnt; struct _typeobject *ob_type;
        FILE *fp;
        PyObject *write;
        PyObject *file;
        PyObject *memo;
        PyObject *arg;
        PyObject *pers_func;
        PyObject *inst_pers_func;


        int proto;


        int bin;

        int fast;
        int nesting;
        int (*write_func)(struct Picklerobject *, char *, int);
        char *write_buf;
        int buf_size;
        PyObject *dispatch_table;
        int fast_container;
        PyObject *fast_memo;
} Picklerobject;





extern PyTypeObject Picklertype;

typedef struct Unpicklerobject {
        int ob_refcnt; struct _typeobject *ob_type;
        FILE *fp;
        PyObject *file;
        PyObject *readline;
        PyObject *read;
        PyObject *memo;
        PyObject *arg;
        Pdata *stack;
        PyObject *mark;
        PyObject *pers_func;
        PyObject *last_string;
        int *marks;
        int num_marks;
        int marks_size;
        int (*read_func)(struct Unpicklerobject *, char **, int);
        int (*readline_func)(struct Unpicklerobject *, char **);
        int buf_size;
        char *buf;
        PyObject *find_class;
} Unpicklerobject;

extern PyTypeObject Unpicklertype;


static int save(Picklerobject *, PyObject *, int);
static int put2(Picklerobject *, PyObject *);

static
PyObject *
cPickle_ErrFormat(PyObject *ErrType, char *stringformat, char *format, ...)
{
        va_list va;
        PyObject *args=0, *retval=0;
        __builtin_va_start(va,format);

        if (format) args = Py_VaBuildValue(format, va);
        __builtin_va_end(va);
        if (format && ! args) return ((void *)0);
        if (stringformat && !(retval=PyString_FromString(stringformat)))
                return ((void *)0);

        if (retval) {
                if (args) {
                        PyObject *v;
                        v=PyString_Format(retval, args);
                        if ( --(retval)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(retval))))->tp_dealloc)((PyObject *)((PyObject *)(retval))));
                        if ( --(args)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(args))))->tp_dealloc)((PyObject *)((PyObject *)(args))));
                        if (! v) return ((void *)0);
                        retval=v;
                }
        }
        else
                if (args) retval=args;
                else {
                        PyErr_SetObject(ErrType,(&_Py_NoneStruct));
                        return ((void *)0);
                }
        PyErr_SetObject(ErrType,retval);
        if ( --(retval)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(retval))))->tp_dealloc)((PyObject *)((PyObject *)(retval))));
        return ((void *)0);
}

static int
write_file(Picklerobject *self, char *s, int n)
{
        size_t nbyteswritten;

        if (s == ((void *)0)) {
                return 0;
        }

        {
        nbyteswritten = fwrite(s, sizeof(char), n, self->fp);
        }
        if (nbyteswritten != (size_t)n) {
                PyErr_SetFromErrno(PyExc_IOError);
                return -1;
        }

        return n;
}

static int
write_cStringIO(Picklerobject *self, char *s, int n)
{
        if (s == ((void *)0)) {
                return 0;
        }

        if (PycStringIO->cwrite((PyObject *)self->file, s, n) != n) {
                return -1;
        }

        return n;
}

static int
write_none(Picklerobject *self, char *s, int n)
{
        if (s == ((void *)0)) return 0;
        return n;
}

static int
write_other(Picklerobject *self, char *s, int n)
{
        PyObject *py_str = 0, *junk = 0;

        if (s == ((void *)0)) {
                if (!( self->buf_size )) return 0;
                py_str = PyString_FromStringAndSize(self->write_buf,
                                                    self->buf_size);
                if (!py_str)
                        return -1;
        }
        else {
                if (self->buf_size && (n + self->buf_size) > 256) {
                        if (write_other(self, ((void *)0), 0) < 0)
                                return -1;
                }

                if (n > 256) {
                        if (!( py_str =
                               PyString_FromStringAndSize(s, n)))
                                return -1;
                }
                else {
                        memcpy(self->write_buf + self->buf_size, s, n);
                        self->buf_size += n;
                        return n;
                }
        }

        if (self->write) {

                { if (self->arg || (self->arg=PyTuple_New(1))) { if (((((PyTupleObject *)(self->arg))->ob_item[0])) == ((void *)0)) ; else if ( --((((PyTupleObject *)(self->arg))->ob_item[0]))->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)((((PyTupleObject *)(self->arg))->ob_item[0])))))->tp_dealloc)((PyObject *)((PyObject *)((((PyTupleObject *)(self->arg))->ob_item[0]))))); (((PyTupleObject *)(self->arg))->ob_item[0] = py_str); } else { if ( --(py_str)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(py_str))))->tp_dealloc)((PyObject *)((PyObject *)(py_str)))); } };
                if (self->arg) {
                        junk = PyObject_Call(self->write, self->arg, ((void *)0));
                        { if (self->arg->ob_refcnt > 1) { if ( --(self->arg)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(self->arg))))->tp_dealloc)((PyObject *)((PyObject *)(self->arg)))); self->arg=((void *)0); } };
                }
                if (junk) if ( --(junk)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(junk))))->tp_dealloc)((PyObject *)((PyObject *)(junk))));
                else return -1;
        }
        else
            { if (((Pdata*)(self->file))->length == ((Pdata*)(self->file))->size && Pdata_grow((Pdata*)(self->file)) < 0) { if ( --(py_str)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(py_str))))->tp_dealloc)((PyObject *)((PyObject *)(py_str)))); return -1; } ((Pdata*)(self->file))->data[((Pdata*)(self->file))->length++] = (py_str); };

        self->buf_size = 0;
        return n;
}


static int
read_file(Unpicklerobject *self, char **s, int n)
{
        size_t nbytesread;

        if (self->buf_size == 0) {
                int size;

                size = ((n < 32) ? 32 : n);
                if (!( self->buf = (char *)malloc(size))) {
                        PyErr_NoMemory();
                        return -1;
                }

                self->buf_size = size;
        }
        else if (n > self->buf_size) {
                self->buf = (char *)realloc(self->buf, n);
                if (!self->buf) {
                        PyErr_NoMemory();
                        return -1;
                }
                self->buf_size = n;
        }

        {
        nbytesread = fread(self->buf, sizeof(char), n, self->fp);
        }
        if (nbytesread != (size_t)n) {
                if ((((self->fp)->_flags & 0x0020) != 0)) {
                        PyErr_SetNone(PyExc_EOFError);
                        return -1;
                }

                PyErr_SetFromErrno(PyExc_IOError);
                return -1;
        }

        *s = self->buf;

        return n;
}


static int
readline_file(Unpicklerobject *self, char **s)
{
        int i;

        if (self->buf_size == 0) {
                if (!( self->buf = (char *)malloc(40))) {
                        PyErr_NoMemory();
                        return -1;
                }
                self->buf_size = 40;
        }

        i = 0;
        while (1) {
                int bigger;
                for (; i < (self->buf_size - 1); i++) {
                        if ((((self->fp)->_flags & 0x0020) != 0) ||
                            (self->buf[i] = (--(self->fp)->_r < 0 ? __srget(self->fp) : (int)(*(self->fp)->_p++))) == '\n') {
                                self->buf[i + 1] = '\0';
                                *s = self->buf;
                                return i + 1;
                        }
                }
                bigger = self->buf_size << 1;
                if (bigger <= 0) {
                        PyErr_NoMemory();
                        return -1;
                }
                self->buf = (char *)realloc(self->buf, bigger);
                if (!self->buf) {
                        PyErr_NoMemory();
                        return -1;
                }
                self->buf_size = bigger;
        }
}


static int
read_cStringIO(Unpicklerobject *self, char **s, int n)
{
        char *ptr;

        if (PycStringIO->cread((PyObject *)self->file, &ptr, n) != n) {
                PyErr_SetNone(PyExc_EOFError);
                return -1;
        }

        *s = ptr;

        return n;
}


static int
readline_cStringIO(Unpicklerobject *self, char **s)
{
        int n;
        char *ptr;

        if ((n = PycStringIO->creadline((PyObject *)self->file, &ptr)) < 0) {
                return -1;
        }

        *s = ptr;

        return n;
}


static int
read_other(Unpicklerobject *self, char **s, int n)
{
        PyObject *bytes, *str=0;

        if (!( bytes = PyInt_FromLong(n))) return -1;

        { if (self->arg || (self->arg=PyTuple_New(1))) { if (((((PyTupleObject *)(self->arg))->ob_item[0])) == ((void *)0)) ; else if ( --((((PyTupleObject *)(self->arg))->ob_item[0]))->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)((((PyTupleObject *)(self->arg))->ob_item[0])))))->tp_dealloc)((PyObject *)((PyObject *)((((PyTupleObject *)(self->arg))->ob_item[0]))))); (((PyTupleObject *)(self->arg))->ob_item[0] = bytes); } else { if ( --(bytes)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(bytes))))->tp_dealloc)((PyObject *)((PyObject *)(bytes)))); } };
        if (self->arg) {
                str = PyObject_Call(self->read, self->arg, ((void *)0));
                { if (self->arg->ob_refcnt > 1) { if ( --(self->arg)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(self->arg))))->tp_dealloc)((PyObject *)((PyObject *)(self->arg)))); self->arg=((void *)0); } };
        }
        if (! str) return -1;

        if ((self->last_string) == ((void *)0)) ; else if ( --(self->last_string)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(self->last_string))))->tp_dealloc)((PyObject *)((PyObject *)(self->last_string))));
        self->last_string = str;

        if (! (*s = PyString_AsString(str))) return -1;
        return n;
}


static int
readline_other(Unpicklerobject *self, char **s)
{
        PyObject *str;
        int str_size;

        if (!( str = PyObject_CallObject(self->readline, empty_tuple))) {
                return -1;
        }

        if ((str_size = PyString_Size(str)) < 0)
                return -1;

        if ((self->last_string) == ((void *)0)) ; else if ( --(self->last_string)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(self->last_string))))->tp_dealloc)((PyObject *)((PyObject *)(self->last_string))));
        self->last_string = str;

        if (! (*s = PyString_AsString(str)))
                return -1;

        return str_size;
}





static char *
pystrndup(char *s, int n)
{
        char *r = (char *)malloc(n+1);
        if (r == ((void *)0))
                return (char*)PyErr_NoMemory();
        memcpy(r, s, n);
        r[n] = 0;
        return r;
}


static int
get(Picklerobject *self, PyObject *id)
{
        PyObject *value, *mv;
        long c_value;
        char s[30];
        size_t len;

        if (!( mv = PyDict_GetItem(self->memo, id))) {
                PyErr_SetObject(PyExc_KeyError, id);
                return -1;
        }

        if (!( value = PyTuple_GetItem(mv, 0)))
                return -1;

        if (!( (_PyExt_GetObjType((PyObject *)((value))) == (&PyInt_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((value))), (&PyInt_Type))))) {
                PyErr_SetString(PicklingError, "no int where int expected in memo");
                return -1;
        }
        c_value = (((PyIntObject *)((PyIntObject*)value))->ob_ival);

        if (!self->bin) {
                s[0] = 'g';
                PyOS_snprintf(s + 1, sizeof(s) - 1, "%ld\n", c_value);
                len = strlen(s);
        }
        else if ((_PyExt_GetObjType((PyObject *)((self->file))) == &PdataType)) {
                if (write_other(self, ((void *)0), 0) < 0) return -1;
                { if (((Pdata*)(self->file))->length == ((Pdata*)(self->file))->size && Pdata_grow((Pdata*)(self->file)) < 0) return -1; ( (mv)->ob_refcnt++); ((Pdata*)(self->file))->data[((Pdata*)(self->file))->length++] = (mv); };
                return 0;
        }
        else {
                if (c_value < 256) {
                        s[0] = 'h';
                        s[1] = (int)(c_value & 0xff);
                        len = 2;
                }
                else {
                        s[0] = 'j';
                        s[1] = (int)(c_value & 0xff);
                        s[2] = (int)((c_value >> 8) & 0xff);
                        s[3] = (int)((c_value >> 16) & 0xff);
                        s[4] = (int)((c_value >> 24) & 0xff);
                        len = 5;
                }
        }

        if (self->write_func(self, s, len) < 0)
                return -1;

        return 0;
}


static int
put(Picklerobject *self, PyObject *ob)
{
        if (ob->ob_refcnt < 2 || self->fast)
                return 0;

        return put2(self, ob);
}


static int
put2(Picklerobject *self, PyObject *ob)
{
        char c_str[30];
        int p;
        size_t len;
        int res = -1;
        PyObject *py_ob_id = 0, *memo_len = 0, *t = 0;

        if (self->fast)
                return 0;

        if ((p = PyDict_Size(self->memo)) < 0)
                goto finally;







        p++;

        if (!( py_ob_id = PyLong_FromVoidPtr(ob)))
                goto finally;

        if (!( memo_len = PyInt_FromLong(p)))
                goto finally;

        if (!( t = PyTuple_New(2)))
                goto finally;

        (((PyTupleObject *)(t))->ob_item[0] = memo_len);
        ( (memo_len)->ob_refcnt++);
        (((PyTupleObject *)(t))->ob_item[1] = ob);
        ( (ob)->ob_refcnt++);

        if (PyDict_SetItem(self->memo, py_ob_id, t) < 0)
                goto finally;

        if (!self->bin) {
                c_str[0] = 'p';
                PyOS_snprintf(c_str + 1, sizeof(c_str) - 1, "%d\n", p);
                len = strlen(c_str);
        }
        else if ((_PyExt_GetObjType((PyObject *)((self->file))) == &PdataType)) {
                if (write_other(self, ((void *)0), 0) < 0) return -1;
                { if (((Pdata*)(self->file))->length == ((Pdata*)(self->file))->size && Pdata_grow((Pdata*)(self->file)) < 0) return -1; ( (memo_len)->ob_refcnt++); ((Pdata*)(self->file))->data[((Pdata*)(self->file))->length++] = (memo_len); };
                res=0;
                goto finally;
        }
        else {
                if (p >= 256) {
                        c_str[0] = 'r';
                        c_str[1] = (int)(p & 0xff);
                        c_str[2] = (int)((p >> 8) & 0xff);
                        c_str[3] = (int)((p >> 16) & 0xff);
                        c_str[4] = (int)((p >> 24) & 0xff);
                        len = 5;
                }
                else {
                        c_str[0] = 'q';
                        c_str[1] = p;
                        len = 2;
                }
        }

        if (self->write_func(self, c_str, len) < 0)
                goto finally;

        res = 0;

  finally:
        if ((py_ob_id) == ((void *)0)) ; else if ( --(py_ob_id)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(py_ob_id))))->tp_dealloc)((PyObject *)((PyObject *)(py_ob_id))));
        if ((memo_len) == ((void *)0)) ; else if ( --(memo_len)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(memo_len))))->tp_dealloc)((PyObject *)((PyObject *)(memo_len))));
        if ((t) == ((void *)0)) ; else if ( --(t)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(t))))->tp_dealloc)((PyObject *)((PyObject *)(t))));

        return res;
}

static PyObject *
whichmodule(PyObject *global, PyObject *global_name)
{
        int i, j;
        PyObject *module = 0, *modules_dict = 0,
                *global_name_attr = 0, *name = 0;

        module = PyObject_GetAttrString(global, "__module__");
        if (module)
                return module;
        if (PyErr_ExceptionMatches(PyExc_AttributeError))
                PyErr_Clear();
        else
                return ((void *)0);

        if (!( modules_dict = PySys_GetObject("modules")))
                return ((void *)0);

        i = 0;
        while ((j = PyDict_Next(modules_dict, &i, &name, &module))) {

                if (PyObject_Compare(name, __main___str)==0) continue;

                global_name_attr = PyObject_GetAttr(module, global_name);
                if (!global_name_attr) {
                        if (PyErr_ExceptionMatches(PyExc_AttributeError))
                                PyErr_Clear();
                        else
                                return ((void *)0);
                        continue;
                }

                if (global_name_attr != global) {
                        if ( --(global_name_attr)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(global_name_attr))))->tp_dealloc)((PyObject *)((PyObject *)(global_name_attr))));
                        continue;
                }

                if ( --(global_name_attr)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(global_name_attr))))->tp_dealloc)((PyObject *)((PyObject *)(global_name_attr))));

                break;
        }





        if (!j) {
                j=1;
                name=__main___str;
        }

        ( (name)->ob_refcnt++);
        return name;
}


static int
fast_save_enter(Picklerobject *self, PyObject *obj)
{

        if (++self->fast_container >= 50) {
                PyObject *key = ((void *)0);
                if (self->fast_memo == ((void *)0)) {
                        self->fast_memo = PyDict_New();
                        if (self->fast_memo == ((void *)0)) {
                                self->fast_container = -1;
                                return 0;
                        }
                }
                key = PyLong_FromVoidPtr(obj);
                if (key == ((void *)0))
                        return 0;
                if (PyDict_GetItem(self->fast_memo, key)) {
                        if ( --(key)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(key))))->tp_dealloc)((PyObject *)((PyObject *)(key))));
                        PyErr_Format(PyExc_ValueError,
                                     "fast mode: can't pickle cyclic objects "
                                     "including object type %s at %p",
                                     _PyExt_GetObjType((PyObject *)(obj))->tp_name, obj);
                        self->fast_container = -1;
                        return 0;
                }
                if (PyDict_SetItem(self->fast_memo, key, (&_Py_NoneStruct)) < 0) {
                        if ( --(key)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(key))))->tp_dealloc)((PyObject *)((PyObject *)(key))));
                        self->fast_container = -1;
                        return 0;
                }
                if ( --(key)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(key))))->tp_dealloc)((PyObject *)((PyObject *)(key))));
        }
        return 1;
}

int
fast_save_leave(Picklerobject *self, PyObject *obj)
{
        if (self->fast_container-- >= 50) {
                PyObject *key = PyLong_FromVoidPtr(obj);
                if (key == ((void *)0))
                        return 0;
                if (PyDict_DelItem(self->fast_memo, key) < 0) {
                        if ( --(key)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(key))))->tp_dealloc)((PyObject *)((PyObject *)(key))));
                        return 0;
                }
                if ( --(key)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(key))))->tp_dealloc)((PyObject *)((PyObject *)(key))));
        }
        return 1;
}

static int
save_none(Picklerobject *self, PyObject *args)
{
        static char none__data __attribute__((section(".discard.data"), used)) = 'N';
        extern char none __asm__("D_003EC661");
        if (self->write_func(self, &none, 1) < 0)
                return -1;

        return 0;
}

static int
save_bool(Picklerobject *self, PyObject *args)
{
        static char * buf__data[2] __attribute__((section(".discard.data"), used)) = {"I00\n", "I01\n"};
        extern char * buf[2] __asm__("D_003EC664");
        static char len__data[2] __attribute__((section(".discard.data"), used)) = {sizeof("I00\n")-1, sizeof("I01\n")-1};
        extern char len[2] __asm__("D_003EC66C");
        long l = (((PyIntObject *)((PyIntObject *)args))->ob_ival);

        if (self->proto >= 2) {
                char opcode = l ? '\x88' : '\x89';
                if (self->write_func(self, &opcode, 1) < 0)
                        return -1;
        }
        else if (self->write_func(self, buf[l], len[l]) < 0)
                return -1;
        return 0;
}

static int
save_int(Picklerobject *self, PyObject *args)
{
        char c_str[32];
        long l = (((PyIntObject *)((PyIntObject *)args))->ob_ival);
        int len = 0;

        if (!self->bin




                ) {



                c_str[0] = 'I';
                PyOS_snprintf(c_str + 1, sizeof(c_str) - 1, "%ld\n", l);
                if (self->write_func(self, c_str, strlen(c_str)) < 0)
                        return -1;
        }
        else {

                c_str[1] = (int)( l & 0xff);
                c_str[2] = (int)((l >> 8) & 0xff);
                c_str[3] = (int)((l >> 16) & 0xff);
                c_str[4] = (int)((l >> 24) & 0xff);

                if ((c_str[4] == 0) && (c_str[3] == 0)) {
                        if (c_str[2] == 0) {
                                c_str[0] = 'K';
                                len = 2;
                        }
                        else {
                                c_str[0] = 'M';
                                len = 3;
                        }
                }
                else {
                        c_str[0] = 'J';
                        len = 5;
                }

                if (self->write_func(self, c_str, len) < 0)
                        return -1;
        }

        return 0;
}


static int
save_long(Picklerobject *self, PyObject *args)
{
        int size;
        int res = -1;
        PyObject *repr = ((void *)0);

        static char l__data __attribute__((section(".discard.data"), used)) = 'L';
        extern char l __asm__("D_003EC644");

        if (self->proto >= 2) {

                size_t nbits;
                size_t nbytes;
                unsigned char *pdata;
                char c_str[5];
                int i;
                int sign = _PyLong_Sign(args);

                if (sign == 0) {

                        c_str[0] = '\x8a';
                        c_str[1] = 0;
                        i = self->write_func(self, c_str, 2);
                        if (i < 0) goto finally;
                        res = 0;
                        goto finally;
                }
                nbits = _PyLong_NumBits(args);
                if (nbits == (size_t)-1 && PyErr_Occurred())
                        goto finally;
                nbytes = (nbits >> 3) + 1;
                if ((int)nbytes < 0 || (size_t)(int)nbytes != nbytes) {
                        PyErr_SetString(PyExc_OverflowError, "long too large "
                                "to pickle");
                        goto finally;
                }
                repr = PyString_FromStringAndSize(((void *)0), (int)nbytes);
                if (repr == ((void *)0)) goto finally;
                pdata = (unsigned char *)(((PyStringObject *)(repr))->ob_sval);
                i = _PyLong_AsByteArray((PyLongObject *)args,
                                pdata, nbytes,
                                1 , 1 );
                if (i < 0) goto finally;




                if (sign < 0 && nbytes > 1 && pdata[nbytes - 1] == 0xff &&
                    (pdata[nbytes - 2] & 0x80) != 0)
                        --nbytes;

                if (nbytes < 256) {
                        c_str[0] = '\x8a';
                        c_str[1] = (char)nbytes;
                        size = 2;
                }
                else {
                        c_str[0] = '\x8b';
                        size = (int)nbytes;
                        for (i = 1; i < 5; i++) {
                                c_str[i] = (char)(size & 0xff);
                                size >>= 8;
                        }
                        size = 5;
                }
                i = self->write_func(self, c_str, size);
                if (i < 0) goto finally;
                i = self->write_func(self, (char *)pdata, (int)nbytes);
                if (i < 0) goto finally;
                res = 0;
                goto finally;
        }




        if (!( repr = PyObject_Repr(args)))
                goto finally;

        if ((size = PyString_Size(repr)) < 0)
                goto finally;

        if (self->write_func(self, &l, 1) < 0)
                goto finally;

        if (self->write_func(self,
                             (((PyStringObject *)((PyStringObject *)repr))->ob_sval),
                                                size) < 0)
                goto finally;

        if (self->write_func(self, "\n", 1) < 0)
                goto finally;

        res = 0;

  finally:
        if ((repr) == ((void *)0)) ; else if ( --(repr)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(repr))))->tp_dealloc)((PyObject *)((PyObject *)(repr))));
        return res;
}


static int
save_float(Picklerobject *self, PyObject *args)
{
        float x = (((PyFloatObject *)((PyFloatObject *)args))->ob_fval);

        if (self->bin) {
                char str[9];
                str[0] = 'G';
                if (_PyFloat_Pack8(x, (unsigned char *)&str[1], 0) < 0)
                        return -1;
                if (self->write_func(self, str, 9) < 0)
                        return -1;
        }
        else {
                char c_str[250];
                c_str[0] = 'F';
                PyOS_snprintf(c_str + 1, sizeof(c_str) - 1, "%.17g\n", x);

                if (self->write_func(self, c_str, strlen(c_str)) < 0)
                        return -1;
        }

        return 0;
}


static int
save_string(Picklerobject *self, PyObject *args, int doput)
{
        int size, len;
        PyObject *repr=0;

        if ((size = PyString_Size(args)) < 0)
                return -1;

        if (!self->bin) {
                char *repr_str;

                static char string__data __attribute__((section(".discard.data"), used)) = 'S';
                extern char string __asm__("D_003EC645");

                if (!( repr = PyObject_Repr(args)))
                        return -1;

                if ((len = PyString_Size(repr)) < 0)
                        goto err;
                repr_str = (((PyStringObject *)((PyStringObject *)repr))->ob_sval);

                if (self->write_func(self, &string, 1) < 0)
                        goto err;

                if (self->write_func(self, repr_str, len) < 0)
                        goto err;

                if (self->write_func(self, "\n", 1) < 0)
                        goto err;

                if ((repr) == ((void *)0)) ; else if ( --(repr)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(repr))))->tp_dealloc)((PyObject *)((PyObject *)(repr))));
        }
        else {
                int i;
                char c_str[5];

                if ((size = PyString_Size(args)) < 0)
                        return -1;

                if (size < 256) {
                        c_str[0] = 'U';
                        c_str[1] = size;
                        len = 2;
                }
                else {
                        c_str[0] = 'T';
                        for (i = 1; i < 5; i++)
                                c_str[i] = (int)(size >> ((i - 1) * 8));
                        len = 5;
                }

                if (self->write_func(self, c_str, len) < 0)
                        return -1;

                if (size > 128 && (_PyExt_GetObjType((PyObject *)((self->file))) == &PdataType)) {
                        if (write_other(self, ((void *)0), 0) < 0) return -1;
                        { if (((Pdata*)(self->file))->length == ((Pdata*)(self->file))->size && Pdata_grow((Pdata*)(self->file)) < 0) return -1; ( (args)->ob_refcnt++); ((Pdata*)(self->file))->data[((Pdata*)(self->file))->length++] = (args); };
                }
                else {
                        if (self->write_func(self,
                                             (((PyStringObject *)((PyStringObject *)args))->ob_sval),

                                             size) < 0)
                                return -1;
                }
        }

        if (doput)
                if (put(self, args) < 0)
                        return -1;

        return 0;

  err:
        if ((repr) == ((void *)0)) ; else if ( --(repr)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(repr))))->tp_dealloc)((PyObject *)((PyObject *)(repr))));
        return -1;
}





static PyObject *
modified_EncodeRawUnicodeEscape(const Py_UNICODE *s, int size)
{
        PyObject *repr;
        char *p;
        char *q;

        static const char * hexdigit__data __attribute__((section(".discard.data"), used)) = "0123456789ABCDEF";
        extern const char * hexdigit __asm__("D_003EC648");

        repr = PyString_FromStringAndSize(((void *)0), 6 * size);
        if (repr == ((void *)0))
                return ((void *)0);
        if (size == 0)
                return repr;

        p = q = (((PyStringObject *)(repr))->ob_sval);
        while (size-- > 0) {
                Py_UNICODE ch = *s++;

                if (ch >= 256 || ch == '\\' || ch == '\n') {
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


static int
save_unicode(Picklerobject *self, PyObject *args, int doput)
{
        int size, len;
        PyObject *repr=0;

        if (!(_PyExt_GetObjType((PyObject *)((args))) == (&PyUnicode_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((args))), (&PyUnicode_Type))))
                return -1;

        if (!self->bin) {
                char *repr_str;
                static char string__data __attribute__((section(".discard.data"), used)) = 'V';
                extern char string __asm__("D_003EC64C");

                repr = modified_EncodeRawUnicodeEscape(
                        (((PyUnicodeObject *)(args))->str), (((PyUnicodeObject *)(args))->length));
                if (!repr)
                        return -1;

                if ((len = PyString_Size(repr)) < 0)
                        goto err;
                repr_str = (((PyStringObject *)((PyStringObject *)repr))->ob_sval);

                if (self->write_func(self, &string, 1) < 0)
                        goto err;

                if (self->write_func(self, repr_str, len) < 0)
                        goto err;

                if (self->write_func(self, "\n", 1) < 0)
                        goto err;

                if ((repr) == ((void *)0)) ; else if ( --(repr)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(repr))))->tp_dealloc)((PyObject *)((PyObject *)(repr))));
        }
        else {
                int i;
                char c_str[5];

                if (!( repr = PyUnicodeUCS2_AsUTF8String(args)))
                        return -1;

                if ((size = PyString_Size(repr)) < 0)
                        goto err;

                c_str[0] = 'X';
                for (i = 1; i < 5; i++)
                        c_str[i] = (int)(size >> ((i - 1) * 8));
                len = 5;

                if (self->write_func(self, c_str, len) < 0)
                        goto err;

                if (size > 128 && (_PyExt_GetObjType((PyObject *)((self->file))) == &PdataType)) {
                        if (write_other(self, ((void *)0), 0) < 0)
                                goto err;
                        { if (((Pdata*)(self->file))->length == ((Pdata*)(self->file))->size && Pdata_grow((Pdata*)(self->file)) < 0) return -1; ( (repr)->ob_refcnt++); ((Pdata*)(self->file))->data[((Pdata*)(self->file))->length++] = (repr); };
                }
                else {
                        if (self->write_func(self, (((PyStringObject *)(repr))->ob_sval),
                                             size) < 0)
                                goto err;
                }

                if ( --(repr)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(repr))))->tp_dealloc)((PyObject *)((PyObject *)(repr))));
        }

        if (doput)
                if (put(self, args) < 0)
                        return -1;

        return 0;

  err:
        if ((repr) == ((void *)0)) ; else if ( --(repr)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(repr))))->tp_dealloc)((PyObject *)((PyObject *)(repr))));
        return -1;
}



static int
store_tuple_elements(Picklerobject *self, PyObject *t, int len)
{
        int i;
        int res = -1;

        ((void)0);

        for (i = 0; i < len; i++) {
                PyObject *element = (((PyTupleObject *)(t))->ob_item[i]);

                if (element == ((void *)0))
                        goto finally;
                if (save(self, element, 0) < 0)
                        goto finally;
        }
        res = 0;

  finally:
        return res;
}







static int
save_tuple(Picklerobject *self, PyObject *args)
{
        PyObject *py_tuple_id = ((void *)0);
        int len, i;
        int res = -1;

        static char tuple__data __attribute__((section(".discard.data"), used)) = 't';
        extern char tuple __asm__("D_003EC64D");
        static char pop__data __attribute__((section(".discard.data"), used)) = '0';
        extern char pop __asm__("D_003EC64E");
        static char pop_mark__data __attribute__((section(".discard.data"), used)) = '1';
        extern char pop_mark __asm__("D_003EC64F");
        static char len2opcode__data[] __attribute__((section(".discard.data"), used)) = {')', '\x85', '\x86', '\x87'};
        extern char len2opcode[sizeof len2opcode__data / sizeof len2opcode__data[0]] __asm__("D_003EC650");

        if ((len = PyTuple_Size(args)) < 0)
                goto finally;

        if (len == 0) {
                char c_str[2];

                if (self->proto) {
                        c_str[0] = ')';
                        len = 1;
                }
                else {
                        c_str[0] = '(';
                        c_str[1] = 't';
                        len = 2;
                }
                if (self->write_func(self, c_str, len) >= 0)
                        res = 0;

                goto finally;
        }
        py_tuple_id = PyLong_FromVoidPtr(args);
        if (py_tuple_id == ((void *)0))
                goto finally;

        if (len <= 3 && self->proto >= 2) {

                if (store_tuple_elements(self, args, len) < 0)
                        goto finally;
                if (PyDict_GetItem(self->memo, py_tuple_id)) {

                        for (i = 0; i < len; ++i)
                                if (self->write_func(self, &pop, 1) < 0)
                                        goto finally;

                        if (get(self, py_tuple_id) < 0)
                                goto finally;
                        res = 0;
                        goto finally;
                }

                if (self->write_func(self, len2opcode + len, 1) < 0)
                        goto finally;
                goto memoize;
        }




        if (self->write_func(self, &MARKv, 1) < 0)
                goto finally;

        if (store_tuple_elements(self, args, len) < 0)
                goto finally;

        if (PyDict_GetItem(self->memo, py_tuple_id)) {

                if (self->bin) {
                        if (self->write_func(self, &pop_mark, 1) < 0)
                                goto finally;
                }
                else {



                        for (i = 0; i <= len; i++)
                                if (self->write_func(self, &pop, 1) < 0)
                                        goto finally;
                }

                if (get(self, py_tuple_id) >= 0)
                        res = 0;
                goto finally;
        }


        if (self->write_func(self, &tuple, 1) < 0)
                goto finally;

  memoize:
        if (put(self, args) >= 0)
                res = 0;

  finally:
        if ((py_tuple_id) == ((void *)0)) ; else if ( --(py_tuple_id)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(py_tuple_id))))->tp_dealloc)((PyObject *)((PyObject *)(py_tuple_id))));
        return res;
}







static int
batch_list(Picklerobject *self, PyObject *iter)
{
        PyObject *obj;
        PyObject *slice[1000];
        int i, n;

        static char append__data __attribute__((section(".discard.data"), used)) = 'a';
        extern char append __asm__("D_003EC654");
        static char appends__data __attribute__((section(".discard.data"), used)) = 'e';
        extern char appends __asm__("D_003EC655");

        ((void)0);

        if (self->proto == 0) {

                for (;;) {
                        obj = PyIter_Next(iter);
                        if (obj == ((void *)0)) {
                                if (PyErr_Occurred())
                                        return -1;
                                break;
                        }
                        i = save(self, obj, 0);
                        if ( --(obj)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(obj))))->tp_dealloc)((PyObject *)((PyObject *)(obj))));
                        if (i < 0)
                                return -1;
                        if (self->write_func(self, &append, 1) < 0)
                                return -1;
                }
                return 0;
        }


        do {

                for (n = 0; n < 1000; ++n) {
                        obj = PyIter_Next(iter);
                        if (obj == ((void *)0)) {
                                if (PyErr_Occurred())
                                        goto BatchFailed;
                                break;
                        }
                        slice[n] = obj;
                }

                if (n > 1) {

                        if (self->write_func(self, &MARKv, 1) < 0)
                                goto BatchFailed;
                        for (i = 0; i < n; ++i) {
                                if (save(self, slice[i], 0) < 0)
                                        goto BatchFailed;
                        }
                        if (self->write_func(self, &appends, 1) < 0)
                                goto BatchFailed;
                }
                else if (n == 1) {
                        if (save(self, slice[0], 0) < 0)
                                goto BatchFailed;
                        if (self->write_func(self, &append, 1) < 0)
                                goto BatchFailed;
                }

                for (i = 0; i < n; ++i) {
                        if ( --(slice[i])->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(slice[i]))))->tp_dealloc)((PyObject *)((PyObject *)(slice[i]))));
                }
        } while (n == 1000);
        return 0;

BatchFailed:
        while (--n >= 0) {
                if ( --(slice[n])->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(slice[n]))))->tp_dealloc)((PyObject *)((PyObject *)(slice[n]))));
        }
        return -1;
}

static int
save_list(Picklerobject *self, PyObject *args)
{
        int res = -1;
        char s[3];
        int len;
        PyObject *iter;

        if (self->fast && !fast_save_enter(self, args))
                goto finally;


        if (self->bin) {
                s[0] = ']';
                len = 1;
        }
        else {
                s[0] = '(';
                s[1] = 'l';
                len = 2;
        }

        if (self->write_func(self, s, len) < 0)
                goto finally;


        if ((len = PyList_Size(args)) < 0)
                goto finally;


        if (len == 0) {
                if (put(self, args) >= 0)
                        res = 0;
                goto finally;
        }
        if (put2(self, args) < 0)
                goto finally;


        iter = PyObject_GetIter(args);
        if (iter == ((void *)0))
                goto finally;
        res = batch_list(self, iter);
        if ( --(iter)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(iter))))->tp_dealloc)((PyObject *)((PyObject *)(iter))));

  finally:
        if (self->fast && !fast_save_leave(self, args))
                res = -1;

        return res;
}
static int
batch_dict(Picklerobject *self, PyObject *iter)
{
        PyObject *p;
        PyObject *slice[1000];
        int i, n;

        static char setitem__data __attribute__((section(".discard.data"), used)) = 's';
        extern char setitem __asm__("D_003EC656");
        static char setitems__data __attribute__((section(".discard.data"), used)) = 'u';
        extern char setitems __asm__("D_003EC657");

        ((void)0);

        if (self->proto == 0) {

                for (;;) {
                        p = PyIter_Next(iter);
                        if (p == ((void *)0)) {
                                if (PyErr_Occurred())
                                        return -1;
                                break;
                        }
                        if (!(_PyExt_GetObjType((PyObject *)((p))) == (&PyTuple_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((p))), (&PyTuple_Type))) || PyTuple_Size(p) != 2) {
                                PyErr_SetString(PyExc_TypeError, "dict items "
                                        "iterator must return 2-tuples");
                                return -1;
                        }
                        i = save(self, (((PyTupleObject *)(p))->ob_item[0]), 0);
                        if (i >= 0)
                                i = save(self, (((PyTupleObject *)(p))->ob_item[1]), 0);
                        if ( --(p)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(p))))->tp_dealloc)((PyObject *)((PyObject *)(p))));
                        if (i < 0)
                                return -1;
                        if (self->write_func(self, &setitem, 1) < 0)
                                return -1;
                }
                return 0;
        }


        do {

                for (n = 0; n < 1000; ++n) {
                        p = PyIter_Next(iter);
                        if (p == ((void *)0)) {
                                if (PyErr_Occurred())
                                        goto BatchFailed;
                                break;
                        }
                        if (!(_PyExt_GetObjType((PyObject *)((p))) == (&PyTuple_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((p))), (&PyTuple_Type))) || PyTuple_Size(p) != 2) {
                                PyErr_SetString(PyExc_TypeError, "dict items "
                                        "iterator must return 2-tuples");
                                goto BatchFailed;
                        }
                        slice[n] = p;
                }

                if (n > 1) {

                        if (self->write_func(self, &MARKv, 1) < 0)
                                goto BatchFailed;
                        for (i = 0; i < n; ++i) {
                                p = slice[i];
                                if (save(self, (((PyTupleObject *)(p))->ob_item[0]), 0) < 0)
                                        goto BatchFailed;
                                if (save(self, (((PyTupleObject *)(p))->ob_item[1]), 0) < 0)
                                        goto BatchFailed;
                        }
                        if (self->write_func(self, &setitems, 1) < 0)
                                goto BatchFailed;
                }
                else if (n == 1) {
                        p = slice[0];
                        if (save(self, (((PyTupleObject *)(p))->ob_item[0]), 0) < 0)
                                goto BatchFailed;
                        if (save(self, (((PyTupleObject *)(p))->ob_item[1]), 0) < 0)
                                goto BatchFailed;
                        if (self->write_func(self, &setitem, 1) < 0)
                                goto BatchFailed;
                }

                for (i = 0; i < n; ++i) {
                        if ( --(slice[i])->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(slice[i]))))->tp_dealloc)((PyObject *)((PyObject *)(slice[i]))));
                }
        } while (n == 1000);
        return 0;

BatchFailed:
        while (--n >= 0) {
                if ( --(slice[n])->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(slice[n]))))->tp_dealloc)((PyObject *)((PyObject *)(slice[n]))));
        }
        return -1;
}

static int
save_dict(Picklerobject *self, PyObject *args)
{
        int res = -1;
        char s[3];
        int len;
        PyObject *iter;

        if (self->fast && !fast_save_enter(self, args))
                goto finally;


        if (self->bin) {
                s[0] = '}';
                len = 1;
        }
        else {
                s[0] = '(';
                s[1] = 'd';
                len = 2;
        }

        if (self->write_func(self, s, len) < 0)
                goto finally;


        if ((len = PyDict_Size(args)) < 0)
                goto finally;

        if (len == 0) {
                if (put(self, args) >= 0)
                        res = 0;
                goto finally;
        }
        if (put2(self, args) < 0)
                goto finally;


        iter = PyObject_CallMethod(args, "iteritems", "()");
        if (iter == ((void *)0))
                goto finally;
        res = batch_dict(self, iter);
        if ( --(iter)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(iter))))->tp_dealloc)((PyObject *)((PyObject *)(iter))));

  finally:
        if (self->fast && !fast_save_leave(self, args))
                res = -1;

        return res;
}


static int
save_inst(Picklerobject *self, PyObject *args)
{
        PyObject *class = 0, *module = 0, *name = 0, *state = 0,
                *getinitargs_func = 0, *getstate_func = 0, *class_args = 0;
        char *module_str, *name_str;
        int module_size, name_size, res = -1;

        static char inst__data __attribute__((section(".discard.data"), used)) = 'i';
        extern char inst __asm__("D_003EC658");
        static char obj__data __attribute__((section(".discard.data"), used)) = 'o';
        extern char obj __asm__("D_003EC659");
        static char build__data __attribute__((section(".discard.data"), used)) = 'b';
        extern char build __asm__("D_003EC65A");

        if (self->fast && !fast_save_enter(self, args))
                goto finally;

        if (self->write_func(self, &MARKv, 1) < 0)
                goto finally;

        if (!( class = PyObject_GetAttr(args, __class___str)))
                goto finally;

        if (self->bin) {
                if (save(self, class, 0) < 0)
                        goto finally;
        }

        if ((getinitargs_func = PyObject_GetAttr(args, __getinitargs___str))) {
                PyObject *element = 0;
                int i, len;

                if (!( class_args =
                       PyObject_Call(getinitargs_func, empty_tuple, ((void *)0))))
                        goto finally;

                if ((len = PyObject_Size(class_args)) < 0)
                        goto finally;

                for (i = 0; i < len; i++) {
                        if (!( element = PySequence_GetItem(class_args, i)))
                                goto finally;

                        if (save(self, element, 0) < 0) {
                                if ( --(element)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(element))))->tp_dealloc)((PyObject *)((PyObject *)(element))));
                                goto finally;
                        }

                        if ( --(element)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(element))))->tp_dealloc)((PyObject *)((PyObject *)(element))));
                }
        }
        else {
                if (PyErr_ExceptionMatches(PyExc_AttributeError))
                        PyErr_Clear();
                else
                        goto finally;
        }

        if (!self->bin) {
                if (!( name = ((PyClassObject *)class)->cl_name )) {
                        PyErr_SetString(PicklingError, "class has no name");
                        goto finally;
                }

                if (!( module = whichmodule(class, name)))
                        goto finally;


                if ((module_size = PyString_Size(module)) < 0 ||
                    (name_size = PyString_Size(name)) < 0)
                        goto finally;

                module_str = (((PyStringObject *)((PyStringObject *)module))->ob_sval);
                name_str = (((PyStringObject *)((PyStringObject *)name))->ob_sval);

                if (self->write_func(self, &inst, 1) < 0)
                        goto finally;

                if (self->write_func(self, module_str, module_size) < 0)
                        goto finally;

                if (self->write_func(self, "\n", 1) < 0)
                        goto finally;

                if (self->write_func(self, name_str, name_size) < 0)
                        goto finally;

                if (self->write_func(self, "\n", 1) < 0)
                        goto finally;
        }
        else if (self->write_func(self, &obj, 1) < 0) {
                goto finally;
        }

        if ((getstate_func = PyObject_GetAttr(args, __getstate___str))) {
                state = PyObject_Call(getstate_func, empty_tuple, ((void *)0));
                if (!state)
                        goto finally;
        }
        else {
                if (PyErr_ExceptionMatches(PyExc_AttributeError))
                        PyErr_Clear();
                else
                        goto finally;

                if (!( state = PyObject_GetAttr(args, __dict___str))) {
                        if (PyErr_ExceptionMatches(PyExc_AttributeError))
                                PyErr_Clear();
                        else
                                goto finally;
                        res = 0;
                        goto finally;
                }
        }

        if (!(_PyExt_GetObjType((PyObject *)((state))) == (&PyDict_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((state))), (&PyDict_Type)))) {
                if (put2(self, args) < 0)
                        goto finally;
        }
        else {
                if (put(self, args) < 0)
                        goto finally;
        }

        if (save(self, state, 0) < 0)
                goto finally;

        if (self->write_func(self, &build, 1) < 0)
                goto finally;

        res = 0;

  finally:
        if (self->fast && !fast_save_leave(self, args))
                res = -1;

        if ((module) == ((void *)0)) ; else if ( --(module)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(module))))->tp_dealloc)((PyObject *)((PyObject *)(module))));
        if ((class) == ((void *)0)) ; else if ( --(class)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(class))))->tp_dealloc)((PyObject *)((PyObject *)(class))));
        if ((state) == ((void *)0)) ; else if ( --(state)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(state))))->tp_dealloc)((PyObject *)((PyObject *)(state))));
        if ((getinitargs_func) == ((void *)0)) ; else if ( --(getinitargs_func)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(getinitargs_func))))->tp_dealloc)((PyObject *)((PyObject *)(getinitargs_func))));
        if ((getstate_func) == ((void *)0)) ; else if ( --(getstate_func)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(getstate_func))))->tp_dealloc)((PyObject *)((PyObject *)(getstate_func))));
        if ((class_args) == ((void *)0)) ; else if ( --(class_args)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(class_args))))->tp_dealloc)((PyObject *)((PyObject *)(class_args))));

        return res;
}


static int
save_global(Picklerobject *self, PyObject *args, PyObject *name)
{
        PyObject *global_name = 0, *module = 0, *mod = 0, *klass = 0;
        char *name_str, *module_str;
        int module_size, name_size, res = -1;

        static char global__data __attribute__((section(".discard.data"), used)) = 'c';
        extern char global __asm__("D_003EC65B");

        if (name) {
                global_name = name;
                ( (global_name)->ob_refcnt++);
        }
        else {
                if (!( global_name = PyObject_GetAttr(args, __name___str)))
                        goto finally;
        }

        if (!( module = whichmodule(args, global_name)))
                goto finally;

        if ((module_size = PyString_Size(module)) < 0 ||
            (name_size = PyString_Size(global_name)) < 0)
                goto finally;

        module_str = (((PyStringObject *)((PyStringObject *)module))->ob_sval);
        name_str = (((PyStringObject *)((PyStringObject *)global_name))->ob_sval);



        mod = PyImport_ImportModule(module_str);
        if (mod == ((void *)0)) {
                cPickle_ErrFormat(PicklingError,
                                  "Can't pickle %s: import of module %s "
                                  "failed",
                                  "OS", args, module);
                goto finally;
        }
        klass = PyObject_GetAttrString(mod, name_str);
        if (klass == ((void *)0)) {
                cPickle_ErrFormat(PicklingError,
                                  "Can't pickle %s: attribute lookup %s.%s "
                                  "failed",
                                  "OSS", args, module, global_name);
                goto finally;
        }
        if (klass != args) {
                if ( --(klass)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(klass))))->tp_dealloc)((PyObject *)((PyObject *)(klass))));
                cPickle_ErrFormat(PicklingError,
                                  "Can't pickle %s: it's not the same object "
                                        "as %s.%s",
                                  "OSS", args, module, global_name);
                goto finally;
        }
        if ( --(klass)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(klass))))->tp_dealloc)((PyObject *)((PyObject *)(klass))));

        if (self->proto >= 2) {



                PyObject *py_code;
                long code;
                char c_str[5];
                int n;

                (((PyTupleObject *)(two_tuple))->ob_item[0] = module);
                (((PyTupleObject *)(two_tuple))->ob_item[1] = global_name);
                py_code = PyDict_GetItem(extension_registry, two_tuple);
                if (py_code == ((void *)0))
                        goto gen_global;


                if (!(_PyExt_GetObjType((PyObject *)((py_code))) == (&PyInt_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((py_code))), (&PyInt_Type)))) {
                        cPickle_ErrFormat(PicklingError, "Can't pickle %s: "
                                "extension code %s isn't an integer",
                                "OO", args, py_code);
                        goto finally;
                }
                code = (((PyIntObject *)(py_code))->ob_ival);
                if (code <= 0 || code > 0x7fffffffL) {
                        cPickle_ErrFormat(PicklingError, "Can't pickle %s: "
                                "extension code %ld is out of range",
                                "Ol", args, code);
                        goto finally;
                }


                if (code <= 0xff) {
                        c_str[0] = '\x82';
                        c_str[1] = (char)code;
                        n = 2;
                }
                else if (code <= 0xffff) {
                        c_str[0] = '\x83';
                        c_str[1] = (char)(code & 0xff);
                        c_str[2] = (char)((code >> 8) & 0xff);
                        n = 3;
                }
                else {
                        c_str[0] = '\x84';
                        c_str[1] = (char)(code & 0xff);
                        c_str[2] = (char)((code >> 8) & 0xff);
                        c_str[3] = (char)((code >> 16) & 0xff);
                        c_str[4] = (char)((code >> 24) & 0xff);
                        n = 5;
                }

                if (self->write_func(self, c_str, n) >= 0)
                        res = 0;
                goto finally;
        }

  gen_global:
        if (self->write_func(self, &global, 1) < 0)
                goto finally;

        if (self->write_func(self, module_str, module_size) < 0)
                goto finally;

        if (self->write_func(self, "\n", 1) < 0)
                goto finally;

        if (self->write_func(self, name_str, name_size) < 0)
                goto finally;

        if (self->write_func(self, "\n", 1) < 0)
                goto finally;

        if (put(self, args) < 0)
                goto finally;

        res = 0;

  finally:
        if ((module) == ((void *)0)) ; else if ( --(module)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(module))))->tp_dealloc)((PyObject *)((PyObject *)(module))));
        if ((global_name) == ((void *)0)) ; else if ( --(global_name)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(global_name))))->tp_dealloc)((PyObject *)((PyObject *)(global_name))));
        if ((mod) == ((void *)0)) ; else if ( --(mod)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(mod))))->tp_dealloc)((PyObject *)((PyObject *)(mod))));

        return res;
}

static int
save_pers(Picklerobject *self, PyObject *args, PyObject *f)
{
        PyObject *pid = 0;
        int size, res = -1;

        static char persid__data __attribute__((section(".discard.data"), used)) = 'P';
        extern char persid __asm__("D_003EC65C");
        static char binpersid__data __attribute__((section(".discard.data"), used)) = 'Q';
        extern char binpersid __asm__("D_003EC65D");

        ( (args)->ob_refcnt++);
        { if (self->arg || (self->arg=PyTuple_New(1))) { if (((((PyTupleObject *)(self->arg))->ob_item[0])) == ((void *)0)) ; else if ( --((((PyTupleObject *)(self->arg))->ob_item[0]))->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)((((PyTupleObject *)(self->arg))->ob_item[0])))))->tp_dealloc)((PyObject *)((PyObject *)((((PyTupleObject *)(self->arg))->ob_item[0]))))); (((PyTupleObject *)(self->arg))->ob_item[0] = args); } else { if ( --(args)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(args))))->tp_dealloc)((PyObject *)((PyObject *)(args)))); } };
        if (self->arg) {
                pid = PyObject_Call(f, self->arg, ((void *)0));
                { if (self->arg->ob_refcnt > 1) { if ( --(self->arg)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(self->arg))))->tp_dealloc)((PyObject *)((PyObject *)(self->arg)))); self->arg=((void *)0); } };
        }
        if (! pid) return -1;

        if (pid != (&_Py_NoneStruct)) {
                if (!self->bin) {
                        if (!(_PyExt_GetObjType((PyObject *)((pid))) == (&PyString_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((pid))), (&PyString_Type)))) {
                                PyErr_SetString(PicklingError,
                                                "persistent id must be string");
                                goto finally;
                        }

                        if (self->write_func(self, &persid, 1) < 0)
                                goto finally;

                        if ((size = PyString_Size(pid)) < 0)
                                goto finally;

                        if (self->write_func(self,
                                             (((PyStringObject *)((PyStringObject *)pid))->ob_sval),

                                             size) < 0)
                                goto finally;

                        if (self->write_func(self, "\n", 1) < 0)
                                goto finally;

                        res = 1;
                        goto finally;
                }
                else if (save(self, pid, 1) >= 0) {
                        if (self->write_func(self, &binpersid, 1) < 0)
                                res = -1;
                        else
                                res = 1;
                }

                goto finally;
        }

        res = 0;

  finally:
        if ((pid) == ((void *)0)) ; else if ( --(pid)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(pid))))->tp_dealloc)((PyObject *)((PyObject *)(pid))));

        return res;
}




static int
save_reduce(Picklerobject *self, PyObject *args, PyObject *ob)
{
        PyObject *callable;
        PyObject *argtup;
        PyObject *state = ((void *)0);
        PyObject *listitems = ((void *)0);
        PyObject *dictitems = ((void *)0);

        int use_newobj = self->proto >= 2;

        static char reduce__data __attribute__((section(".discard.data"), used)) = 'R';
        extern char reduce __asm__("D_003EC65E");
        static char build__data __attribute__((section(".discard.data"), used)) = 'b';
        extern char build __asm__("D_003EC65F");
        static char newobj__data __attribute__((section(".discard.data"), used)) = '\x81';
        extern char newobj __asm__("D_003EC660");

        if (! PyArg_UnpackTuple(args, "save_reduce", 2, 5,
                                &callable,
                                &argtup,
                                &state,
                                &listitems,
                                &dictitems))
                return -1;

        if (state == (&_Py_NoneStruct))
                state = ((void *)0);
        if (listitems == (&_Py_NoneStruct))
                listitems = ((void *)0);
        if (dictitems == (&_Py_NoneStruct))
                dictitems = ((void *)0);




        if (use_newobj) {
                PyObject *temp = PyObject_GetAttr(callable, __name___str);

                if (temp == ((void *)0)) {
                        if (PyErr_ExceptionMatches(PyExc_AttributeError))
                                PyErr_Clear();
                        else
                                return -1;
                        use_newobj = 0;
                }
                else {
                        use_newobj = (_PyExt_GetObjType((PyObject *)((temp))) == (&PyString_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((temp))), (&PyString_Type))) &&
                                     strcmp((((PyStringObject *)(temp))->ob_sval),
                                            "__newobj__") == 0;
                        if ( --(temp)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(temp))))->tp_dealloc)((PyObject *)((PyObject *)(temp))));
                }
        }
        if (use_newobj) {
                PyObject *cls;
                PyObject *newargtup;
                int n, i;


                n = PyTuple_Size(argtup);
                if (n < 1) {
                        PyErr_SetString(PicklingError, "__newobj__ arglist "
                                "is empty");
                        return -1;
                }

                cls = (((PyTupleObject *)(argtup))->ob_item[0]);
                if (! PyObject_HasAttrString(cls, "__new__")) {
                        PyErr_SetString(PicklingError, "args[0] from "
                                "__newobj__ args has no __new__");
                        return -1;
                }


                if (ob != ((void *)0)) {
                        PyObject *ob_dot_class;

                        ob_dot_class = PyObject_GetAttr(ob, __class___str);
                        if (ob_dot_class == ((void *)0)) {
                                if (PyErr_ExceptionMatches(
                                            PyExc_AttributeError))
                                        PyErr_Clear();
                                else
                                        return -1;
                        }
                        i = ob_dot_class != cls;
                        if ((ob_dot_class) == ((void *)0)) ; else if ( --(ob_dot_class)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(ob_dot_class))))->tp_dealloc)((PyObject *)((PyObject *)(ob_dot_class))));
                        if (i) {
                                PyErr_SetString(PicklingError, "args[0] from "
                                        "__newobj__ args has the wrong class");
                                return -1;
                        }
                }


                if (save(self, cls, 0) < 0)
                        return -1;

                newargtup = PyTuple_New(n-1);
                if (newargtup == ((void *)0))
                        return -1;
                for (i = 1; i < n; ++i) {
                        PyObject *temp = (((PyTupleObject *)(argtup))->ob_item[i]);
                        ( (temp)->ob_refcnt++);
                        (((PyTupleObject *)(newargtup))->ob_item[i-1] = temp);
                }
                i = save(self, newargtup, 0) < 0;
                if ( --(newargtup)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(newargtup))))->tp_dealloc)((PyObject *)((PyObject *)(newargtup))));
                if (i < 0)
                        return -1;


                if (self->write_func(self, &newobj, 1) < 0)
                        return -1;
        }
        else {

                if (save(self, callable, 0) < 0 ||
                    save(self, argtup, 0) < 0 ||
                    self->write_func(self, &reduce, 1) < 0)
                        return -1;
        }



        if (ob != ((void *)0)) {
                if (state && !(_PyExt_GetObjType((PyObject *)((state))) == (&PyDict_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((state))), (&PyDict_Type)))) {
                        if (put2(self, ob) < 0)
                                return -1;
                }
                else if (put(self, ob) < 0)
                                return -1;
        }


        if (listitems && batch_list(self, listitems) < 0)
                return -1;

        if (dictitems && batch_dict(self, dictitems) < 0)
                return -1;

        if (state) {
                if (save(self, state, 0) < 0 ||
                    self->write_func(self, &build, 1) < 0)
                        return -1;
        }

        return 0;
}

static int
save(Picklerobject *self, PyObject *args, int pers_save)
{
        PyTypeObject *type;
        PyObject *py_ob_id = 0, *__reduce__ = 0, *t = 0;
        PyObject *arg_tup;
        int res = -1;
        int tmp, size;

        if (self->nesting++ > Py_GetRecursionLimit()){
                PyErr_SetString(PyExc_RuntimeError,
                                "maximum recursion depth exceeded");
                goto finally;
        }

        if (!pers_save && self->pers_func) {
                if ((tmp = save_pers(self, args, self->pers_func)) != 0) {
                        res = tmp;
                        goto finally;
                }
        }

        if (args == (&_Py_NoneStruct)) {
                res = save_none(self, args);
                goto finally;
        }

        type = _PyExt_GetObjType((PyObject *)(args));

        switch (type->tp_name[0]) {
        case 'b':
                if (args == ((PyObject *) &_Py_ZeroStruct) || args == ((PyObject *) &_Py_TrueStruct)) {
                        res = save_bool(self, args);
                        goto finally;
                }
                break;
        case 'i':
                if (type == &PyInt_Type) {
                        res = save_int(self, args);
                        goto finally;
                }
                break;

        case 'l':
                if (type == &PyLong_Type) {
                        res = save_long(self, args);
                        goto finally;
                }
                break;

        case 'f':
                if (type == &PyFloat_Type) {
                        res = save_float(self, args);
                        goto finally;
                }
                break;

        case 't':
                if (type == &PyTuple_Type && PyTuple_Size(args) == 0) {
                        res = save_tuple(self, args);
                        goto finally;
                }
                break;

        case 's':
                if ((type == &PyString_Type) && ((((PyStringObject *)(args))->ob_size) < 2)) {
                        res = save_string(self, args, 0);
                        goto finally;
                }


        case 'u':
                if ((type == &PyUnicode_Type) && ((((PyStringObject *)(args))->ob_size) < 2)) {
                        res = save_unicode(self, args, 0);
                        goto finally;
                }

        }

        if (args->ob_refcnt > 1) {
                if (!( py_ob_id = PyLong_FromVoidPtr(args)))
                        goto finally;

                if (PyDict_GetItem(self->memo, py_ob_id)) {
                        if (get(self, py_ob_id) < 0)
                                goto finally;

                        res = 0;
                        goto finally;
                }
        }

        switch (type->tp_name[0]) {
        case 's':
                if (type == &PyString_Type) {
                        res = save_string(self, args, 1);
                        goto finally;
                }
                break;


        case 'u':
                if (type == &PyUnicode_Type) {
                        res = save_unicode(self, args, 1);
                        goto finally;
                }
                break;


        case 't':
                if (type == &PyTuple_Type) {
                        res = save_tuple(self, args);
                        goto finally;
                }
                if (type == &PyType_Type) {
                        res = save_global(self, args, ((void *)0));
                        goto finally;
                }
                break;

        case 'l':
                if (type == &PyList_Type) {
                        res = save_list(self, args);
                        goto finally;
                }
                break;

        case 'd':
                if (type == &PyDict_Type) {
                        res = save_dict(self, args);
                        goto finally;
                }
                break;

        case 'i':
                if (type == &PyInstance_Type) {
                        res = save_inst(self, args);
                        goto finally;
                }
                break;

        case 'c':
                if (type == &PyClass_Type) {
                        res = save_global(self, args, ((void *)0));
                        goto finally;
                }
                break;

        case 'f':
                if (type == &PyFunction_Type) {
                        res = save_global(self, args, ((void *)0));
                        if (res && PyErr_ExceptionMatches(PickleError)) {

                                PyErr_Clear();
                                break;
                        }
                        goto finally;
                }
                break;

        case 'b':
                if (type == &PyCFunction_Type) {
                        res = save_global(self, args, ((void *)0));
                        goto finally;
                }
        }

        if (!pers_save && self->inst_pers_func) {
                if ((tmp = save_pers(self, args, self->inst_pers_func)) != 0) {
                        res = tmp;
                        goto finally;
                }
        }

        if (PyType_IsSubtype(type, &PyType_Type)) {
                res = save_global(self, args, ((void *)0));
                goto finally;
        }





        __reduce__ = PyDict_GetItem(dispatch_table, (PyObject *)type);
        if (__reduce__ != ((void *)0)) {
                ( (__reduce__)->ob_refcnt++);
                ( (args)->ob_refcnt++);
                { if (self->arg || (self->arg=PyTuple_New(1))) { if (((((PyTupleObject *)(self->arg))->ob_item[0])) == ((void *)0)) ; else if ( --((((PyTupleObject *)(self->arg))->ob_item[0]))->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)((((PyTupleObject *)(self->arg))->ob_item[0])))))->tp_dealloc)((PyObject *)((PyObject *)((((PyTupleObject *)(self->arg))->ob_item[0]))))); (((PyTupleObject *)(self->arg))->ob_item[0] = args); } else { if ( --(args)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(args))))->tp_dealloc)((PyObject *)((PyObject *)(args)))); } };
                if (self->arg) {
                        t = PyObject_Call(__reduce__, self->arg, ((void *)0));
                        { if (self->arg->ob_refcnt > 1) { if ( --(self->arg)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(self->arg))))->tp_dealloc)((PyObject *)((PyObject *)(self->arg)))); self->arg=((void *)0); } };
                }
        }
        else {

                __reduce__ = PyObject_GetAttr(args, __reduce_ex___str);
                if (__reduce__ != ((void *)0)) {
                        t = PyInt_FromLong(self->proto);
                        if (t != ((void *)0)) {
                                { if (self->arg || (self->arg=PyTuple_New(1))) { if (((((PyTupleObject *)(self->arg))->ob_item[0])) == ((void *)0)) ; else if ( --((((PyTupleObject *)(self->arg))->ob_item[0]))->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)((((PyTupleObject *)(self->arg))->ob_item[0])))))->tp_dealloc)((PyObject *)((PyObject *)((((PyTupleObject *)(self->arg))->ob_item[0]))))); (((PyTupleObject *)(self->arg))->ob_item[0] = t); } else { if ( --(t)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(t))))->tp_dealloc)((PyObject *)((PyObject *)(t)))); } };
                                t = ((void *)0);
                                if (self->arg) {
                                        t = PyObject_Call(__reduce__,
                                                          self->arg, ((void *)0));
                                        { if (self->arg->ob_refcnt > 1) { if ( --(self->arg)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(self->arg))))->tp_dealloc)((PyObject *)((PyObject *)(self->arg)))); self->arg=((void *)0); } };
                                }
                        }
                }
                else {
                        if (PyErr_ExceptionMatches(PyExc_AttributeError))
                                PyErr_Clear();
                        else
                                goto finally;

                        __reduce__ = PyObject_GetAttr(args, __reduce___str);
                        if (__reduce__ != ((void *)0)) {
                                t = PyObject_Call(__reduce__,
                                                  empty_tuple, ((void *)0));
                        }
                        else {
                                PyErr_SetObject(UnpickleableError, args);
                                goto finally;
                        }
                }
        }

        if (t == ((void *)0))
                goto finally;

        if ((_PyExt_GetObjType((PyObject *)((t))) == (&PyString_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((t))), (&PyString_Type)))) {
                res = save_global(self, args, t);
                goto finally;
        }

        if (! (_PyExt_GetObjType((PyObject *)((t))) == (&PyTuple_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((t))), (&PyTuple_Type)))) {
                cPickle_ErrFormat(PicklingError, "Value returned by "
                                "%s must be string or tuple",
                                "O", __reduce__);
                goto finally;
        }

        size = PyTuple_Size(t);
        if (size < 2 || size > 5) {
                cPickle_ErrFormat(PicklingError, "tuple returned by "
                        "%s must contain 2 through 5 elements",
                        "O", __reduce__);
                goto finally;
        }

        arg_tup = (((PyTupleObject *)(t))->ob_item[1]);
        if (!((_PyExt_GetObjType((PyObject *)((arg_tup))) == (&PyTuple_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((arg_tup))), (&PyTuple_Type))) || arg_tup == (&_Py_NoneStruct))) {
                cPickle_ErrFormat(PicklingError, "Second element of "
                        "tuple returned by %s must be a tuple",
                        "O", __reduce__);
                goto finally;
        }

        res = save_reduce(self, t, args);

  finally:
        self->nesting--;
        if ((py_ob_id) == ((void *)0)) ; else if ( --(py_ob_id)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(py_ob_id))))->tp_dealloc)((PyObject *)((PyObject *)(py_ob_id))));
        if ((__reduce__) == ((void *)0)) ; else if ( --(__reduce__)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(__reduce__))))->tp_dealloc)((PyObject *)((PyObject *)(__reduce__))));
        if ((t) == ((void *)0)) ; else if ( --(t)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(t))))->tp_dealloc)((PyObject *)((PyObject *)(t))));

        return res;
}


static int
dump(Picklerobject *self, PyObject *args)
{
        static char stop__data __attribute__((section(".discard.data"), used)) = '.';
        extern char stop __asm__("D_003EC9C0");

        if (self->proto >= 2) {
                char bytes[2];

                bytes[0] = '\x80';
                ((void)0);
                bytes[1] = (char)self->proto;
                if (self->write_func(self, bytes, 2) < 0)
                        return -1;
        }

        if (save(self, args, 0) < 0)
                return -1;

        if (self->write_func(self, &stop, 1) < 0)
                return -1;

        if (self->write_func(self, ((void *)0), 0) < 0)
                return -1;

        return 0;
}

static PyObject *
Pickle_clear_memo(Picklerobject *self, PyObject *args)
{
        if (self->memo)
                PyDict_Clear(self->memo);
        ( ((&_Py_NoneStruct))->ob_refcnt++);
        return (&_Py_NoneStruct);
}

static PyObject *
Pickle_getvalue(Picklerobject *self, PyObject *args)
{
        int l, i, rsize, ssize, clear=1, lm;
        long ik;
        PyObject *k, *r;
        char *s, *p, *have_get;
        Pdata *data;


        if (args && !PyArg_ParseTuple(args, "|i:getvalue", &clear))
                return ((void *)0);


        if (! (_PyExt_GetObjType((PyObject *)((self->file))) == &PdataType)) {
                PyErr_SetString(PicklingError,
                                "Attempt to getvalue() a non-list-based pickler");
                return ((void *)0);
        }


        if (write_other(self, ((void *)0), 0) < 0) return ((void *)0);

        data=(Pdata*)self->file;
        l=data->length;


        lm = PyDict_Size(self->memo);
        if (lm < 0) return ((void *)0);
        lm++;
        have_get = malloc(lm);
        if (have_get == ((void *)0)) return PyErr_NoMemory();
        memset(have_get, 0, lm);


        for (rsize = 0, i = l; --i >= 0; ) {
                k = data->data[i];

                if ((_PyExt_GetObjType((PyObject *)((k))) == (&PyString_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((k))), (&PyString_Type))))
                        rsize += (((PyStringObject *)(k))->ob_size);

                else if ((_PyExt_GetObjType((PyObject *)((k))) == (&PyInt_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((k))), (&PyInt_Type)))) {
                        ik = (((PyIntObject *)((PyIntObject*)k))->ob_ival);
                        if (ik >= lm || ik == 0) {
                                PyErr_SetString(PicklingError,
                                                "Invalid get data");
                                return ((void *)0);
                        }
                        if (have_get[ik])
                                rsize += ik < 256 ? 2 : 5;
                }

                else if (! ((_PyExt_GetObjType((PyObject *)((k))) == (&PyTuple_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((k))), (&PyTuple_Type))) &&
                            (((PyTupleObject *)(k))->ob_size) == 2 &&
                            (_PyExt_GetObjType((PyObject *)(((k = (((PyTupleObject *)(k))->ob_item[0]))))) == (&PyInt_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)(((k = (((PyTupleObject *)(k))->ob_item[0]))))), (&PyInt_Type))))
                        ) {
                        PyErr_SetString(PicklingError,
                                        "Unexpected data in internal list");
                        return ((void *)0);
                }

                else {
                        ik = (((PyIntObject *)((PyIntObject *)k))->ob_ival);
                        if (ik >= lm || ik == 0) {
                                PyErr_SetString(PicklingError,
                                                "Invalid get data");
                                return ((void *)0);
                        }
                        have_get[ik] = 1;
                        rsize += ik < 256 ? 2 : 5;
                }
        }


        r = PyString_FromStringAndSize(((void *)0), rsize);
        if (r == ((void *)0)) goto err;
        s = (((PyStringObject *)((PyStringObject *)r))->ob_sval);

        for (i = 0; i < l; i++) {
                k = data->data[i];

                if ((_PyExt_GetObjType((PyObject *)((k))) == (&PyString_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((k))), (&PyString_Type)))) {
                        ssize = (((PyStringObject *)(k))->ob_size);
                        if (ssize) {
                                p=(((PyStringObject *)((PyStringObject *)k))->ob_sval);
                                while (--ssize >= 0)
                                        *s++ = *p++;
                        }
                }

                else if ((_PyExt_GetObjType((PyObject *)((k))) == (&PyTuple_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((k))), (&PyTuple_Type)))) {
                        ik = (((PyIntObject *)((PyIntObject *) (((PyTupleObject *)(k))->ob_item[0])))->ob_ival);

                        if (ik < 256) {
                                *s++ = 'h';
                                *s++ = (int)(ik & 0xff);
                        }
                        else {
                                *s++ = 'j';
                                *s++ = (int)(ik & 0xff);
                                *s++ = (int)((ik >> 8) & 0xff);
                                *s++ = (int)((ik >> 16) & 0xff);
                                *s++ = (int)((ik >> 24) & 0xff);
                        }
                }

                else {
                        ik = (((PyIntObject *)((PyIntObject*)k))->ob_ival);

                        if (have_get[ik]) {
                                if (ik < 256) {
                                        *s++ = 'q';
                                        *s++ = (int)(ik & 0xff);
                                }
                                else {
                                        *s++ = 'r';
                                        *s++ = (int)(ik & 0xff);
                                        *s++ = (int)((ik >> 8) & 0xff);
                                        *s++ = (int)((ik >> 16) & 0xff);
                                        *s++ = (int)((ik >> 24) & 0xff);
                                }
                        }
                }
        }

        if (clear) {
                PyDict_Clear(self->memo);
                Pdata_clear(data, 0);
        }

        free(have_get);
        return r;
  err:
        free(have_get);
        return ((void *)0);
}

static PyObject *
Pickler_dump(Picklerobject *self, PyObject *args)
{
        PyObject *ob;
        int get=0;

        if (!( PyArg_ParseTuple(args, "O|i:dump", &ob, &get)))
                return ((void *)0);

        if (dump(self, ob) < 0)
                return ((void *)0);

        if (get) return Pickle_getvalue(self, ((void *)0));


        ( (self)->ob_refcnt++);
        return (PyObject*)self;
}


static struct PyMethodDef Pickler_methods__data[] __attribute__((section(".discard.data"), used)) =
{
  {"dump", (PyCFunction)Pickler_dump, 0x0001,
   "dump(object) -- " "Write an object in pickle format to the object's pickle stream"},

  {"clear_memo", (PyCFunction)Pickle_clear_memo, 0x0004,
   "clear_memo() -- Clear the picklers memo"},
  {"getvalue", (PyCFunction)Pickle_getvalue, 0x0001,
   "getvalue() -- Finish picking a list-based pickle"},
  {((void *)0), ((void *)0)}
};
extern struct PyMethodDef Pickler_methods[sizeof Pickler_methods__data / sizeof Pickler_methods__data[0]];


static Picklerobject *
newPicklerobject(PyObject *file, int proto)
{
        Picklerobject *self;

        if (proto < 0)
                proto = 2;
        if (proto > 2) {
                PyErr_Format(PyExc_ValueError, "pickle protocol %d asked for; "
                             "the highest available protocol is %d",
                             proto, 2);
                return ((void *)0);
        }

        self = ( (Picklerobject *) _PyObject_GC_New(&Picklertype) );
        if (self == ((void *)0))
                return ((void *)0);
        self->proto = proto;
        self->bin = proto > 0;
        self->fp = ((void *)0);
        self->write = ((void *)0);
        self->memo = ((void *)0);
        self->arg = ((void *)0);
        self->pers_func = ((void *)0);
        self->inst_pers_func = ((void *)0);
        self->write_buf = ((void *)0);
        self->fast = 0;
        self->nesting = 0;
        self->fast_container = 0;
        self->fast_memo = ((void *)0);
        self->buf_size = 0;
        self->dispatch_table = ((void *)0);

        self->file = ((void *)0);
        if (file)
                ( (file)->ob_refcnt++);
        else {
                file = Pdata_New();
                if (file == ((void *)0))
                        goto err;
        }
        self->file = file;

        if (!( self->memo = PyDict_New()))
                goto err;

        if ((_PyExt_GetObjType((PyObject *)((file))) == (&PyFile_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((file))), (&PyFile_Type)))) {
                self->fp = PyFile_AsFile(file);
                if (self->fp == ((void *)0)) {
                        PyErr_SetString(PyExc_ValueError,
                                        "I/O operation on closed file");
                        goto err;
                }
                self->write_func = write_file;
        }
        else if ((_PyExt_GetObjType((PyObject *)((file)))==PycStringIO->OutputType)) {
                self->write_func = write_cStringIO;
        }
        else if (file == (&_Py_NoneStruct)) {
                self->write_func = write_none;
        }
        else {
                self->write_func = write_other;

                if (! (_PyExt_GetObjType((PyObject *)((file))) == &PdataType)) {
                        self->write = PyObject_GetAttr(file, write_str);
                        if (!self->write) {
                                PyErr_Clear();
                                PyErr_SetString(PyExc_TypeError,
                                                "argument must have 'write' "
                                                "attribute");
                                goto err;
                        }
                }

                self->write_buf = (char *)PyMem_Malloc(256);
                if (self->write_buf == ((void *)0)) {
                        PyErr_NoMemory();
                        goto err;
                }
        }

        if (PyEval_GetRestricted()) {

                PyObject *m = PyImport_Import(copy_reg_str);

                if (m == ((void *)0))
                        goto err;
                self->dispatch_table = PyObject_GetAttr(m, dispatch_table_str);
                if ( --(m)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(m))))->tp_dealloc)((PyObject *)((PyObject *)(m))));
                if (self->dispatch_table == ((void *)0))
                        goto err;
        }
        else {
                self->dispatch_table = dispatch_table;
                ( (dispatch_table)->ob_refcnt++);
        }
        PyObject_GC_Track(self);

        return self;

  err:
        if ( --(self)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(self))))->tp_dealloc)((PyObject *)((PyObject *)(self))));
        return ((void *)0);
}


static PyObject *
get_Pickler(PyObject *self, PyObject *args, PyObject *kwds)
{
        static char * kwlist__data[] __attribute__((section(".discard.data"), used)) = {"file", "protocol", ((void *)0)};
        extern char * kwlist[sizeof kwlist__data / sizeof kwlist__data[0]] __asm__("D_003EC9C4");
        PyObject *file = ((void *)0);
        int proto = 0;
        if (!PyArg_ParseTuple(args, "|i:Pickler", &proto)) {
                PyErr_Clear();
                proto = 0;
                if (!PyArg_ParseTupleAndKeywords(args, kwds, "O|i:Pickler",
                            kwlist, &file, &proto))
                        return ((void *)0);
        }
        return (PyObject *)newPicklerobject(file, proto);
}


static void
Pickler_dealloc(Picklerobject *self)
{
        PyObject_GC_UnTrack(self);
        if ((self->write) == ((void *)0)) ; else if ( --(self->write)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(self->write))))->tp_dealloc)((PyObject *)((PyObject *)(self->write))));
        if ((self->memo) == ((void *)0)) ; else if ( --(self->memo)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(self->memo))))->tp_dealloc)((PyObject *)((PyObject *)(self->memo))));
        if ((self->fast_memo) == ((void *)0)) ; else if ( --(self->fast_memo)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(self->fast_memo))))->tp_dealloc)((PyObject *)((PyObject *)(self->fast_memo))));
        if ((self->arg) == ((void *)0)) ; else if ( --(self->arg)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(self->arg))))->tp_dealloc)((PyObject *)((PyObject *)(self->arg))));
        if ((self->file) == ((void *)0)) ; else if ( --(self->file)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(self->file))))->tp_dealloc)((PyObject *)((PyObject *)(self->file))));
        if ((self->pers_func) == ((void *)0)) ; else if ( --(self->pers_func)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(self->pers_func))))->tp_dealloc)((PyObject *)((PyObject *)(self->pers_func))));
        if ((self->inst_pers_func) == ((void *)0)) ; else if ( --(self->inst_pers_func)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(self->inst_pers_func))))->tp_dealloc)((PyObject *)((PyObject *)(self->inst_pers_func))));
        if ((self->dispatch_table) == ((void *)0)) ; else if ( --(self->dispatch_table)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(self->dispatch_table))))->tp_dealloc)((PyObject *)((PyObject *)(self->dispatch_table))));
        PyMem_Free(self->write_buf);
        _PyExt_GetObjType((PyObject *)(self))->tp_free((PyObject *)self);
}

static int
Pickler_traverse(Picklerobject *self, visitproc visit, void *arg)
{
        int err;






        if (self->write) { err = visit((PyObject *)(self->write), arg); if (err) return err; };
        if (self->memo) { err = visit((PyObject *)(self->memo), arg); if (err) return err; };
        if (self->fast_memo) { err = visit((PyObject *)(self->fast_memo), arg); if (err) return err; };
        if (self->arg) { err = visit((PyObject *)(self->arg), arg); if (err) return err; };
        if (self->file) { err = visit((PyObject *)(self->file), arg); if (err) return err; };
        if (self->pers_func) { err = visit((PyObject *)(self->pers_func), arg); if (err) return err; };
        if (self->inst_pers_func) { err = visit((PyObject *)(self->inst_pers_func), arg); if (err) return err; };
        if (self->dispatch_table) { err = visit((PyObject *)(self->dispatch_table), arg); if (err) return err; };

        return 0;
}

static int
Pickler_clear(Picklerobject *self)
{

        if ((self->write) == ((void *)0)) ; else if ( --(self->write)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(self->write))))->tp_dealloc)((PyObject *)((PyObject *)(self->write)))); self->write = ((void *)0);;
        if ((self->memo) == ((void *)0)) ; else if ( --(self->memo)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(self->memo))))->tp_dealloc)((PyObject *)((PyObject *)(self->memo)))); self->memo = ((void *)0);;
        if ((self->fast_memo) == ((void *)0)) ; else if ( --(self->fast_memo)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(self->fast_memo))))->tp_dealloc)((PyObject *)((PyObject *)(self->fast_memo)))); self->fast_memo = ((void *)0);;
        if ((self->arg) == ((void *)0)) ; else if ( --(self->arg)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(self->arg))))->tp_dealloc)((PyObject *)((PyObject *)(self->arg)))); self->arg = ((void *)0);;
        if ((self->file) == ((void *)0)) ; else if ( --(self->file)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(self->file))))->tp_dealloc)((PyObject *)((PyObject *)(self->file)))); self->file = ((void *)0);;
        if ((self->pers_func) == ((void *)0)) ; else if ( --(self->pers_func)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(self->pers_func))))->tp_dealloc)((PyObject *)((PyObject *)(self->pers_func)))); self->pers_func = ((void *)0);;
        if ((self->inst_pers_func) == ((void *)0)) ; else if ( --(self->inst_pers_func)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(self->inst_pers_func))))->tp_dealloc)((PyObject *)((PyObject *)(self->inst_pers_func)))); self->inst_pers_func = ((void *)0);;
        if ((self->dispatch_table) == ((void *)0)) ; else if ( --(self->dispatch_table)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(self->dispatch_table))))->tp_dealloc)((PyObject *)((PyObject *)(self->dispatch_table)))); self->dispatch_table = ((void *)0);;

        return 0;
}

static PyObject *
Pickler_get_pers_func(Picklerobject *p)
{
        if (p->pers_func == ((void *)0))
                PyErr_SetString(PyExc_AttributeError, "persistent_id");
        else
                ( (p->pers_func)->ob_refcnt++);
        return p->pers_func;
}

static int
Pickler_set_pers_func(Picklerobject *p, PyObject *v)
{
        if (v == ((void *)0)) {
                PyErr_SetString(PyExc_TypeError,
                                "attribute deletion is not supported");
                return -1;
        }
        if ((p->pers_func) == ((void *)0)) ; else if ( --(p->pers_func)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(p->pers_func))))->tp_dealloc)((PyObject *)((PyObject *)(p->pers_func))));
        ( (v)->ob_refcnt++);
        p->pers_func = v;
        return 0;
}

static int
Pickler_set_inst_pers_func(Picklerobject *p, PyObject *v)
{
        if (v == ((void *)0)) {
                PyErr_SetString(PyExc_TypeError,
                                "attribute deletion is not supported");
                return -1;
        }
        if ((p->inst_pers_func) == ((void *)0)) ; else if ( --(p->inst_pers_func)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(p->inst_pers_func))))->tp_dealloc)((PyObject *)((PyObject *)(p->inst_pers_func))));
        ( (v)->ob_refcnt++);
        p->inst_pers_func = v;
        return 0;
}

static PyObject *
Pickler_get_memo(Picklerobject *p)
{
        if (p->memo == ((void *)0))
                PyErr_SetString(PyExc_AttributeError, "memo");
        else
                ( (p->memo)->ob_refcnt++);
        return p->memo;
}

static int
Pickler_set_memo(Picklerobject *p, PyObject *v)
{
        if (v == ((void *)0)) {
                PyErr_SetString(PyExc_TypeError,
                                "attribute deletion is not supported");
                return -1;
        }
        if (!(_PyExt_GetObjType((PyObject *)((v))) == (&PyDict_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((v))), (&PyDict_Type)))) {
                PyErr_SetString(PyExc_TypeError, "memo must be a dictionary");
                return -1;
        }
        if ((p->memo) == ((void *)0)) ; else if ( --(p->memo)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(p->memo))))->tp_dealloc)((PyObject *)((PyObject *)(p->memo))));
        ( (v)->ob_refcnt++);
        p->memo = v;
        return 0;
}

static PyObject *
Pickler_get_error(Picklerobject *p)
{

        ( (PicklingError)->ob_refcnt++);
        return PicklingError;
}

static PyMemberDef Pickler_members__data[] __attribute__((section(".discard.data"), used)) = {
    {"binary", 1, ((size_t) &((Picklerobject *)0)->bin)},
    {"fast", 1, ((size_t) &((Picklerobject *)0)->fast)},
    {((void *)0)}
};
extern PyMemberDef Pickler_members[sizeof Pickler_members__data / sizeof Pickler_members__data[0]];

static PyGetSetDef Pickler_getsets__data[] __attribute__((section(".discard.data"), used)) = {
    {"persistent_id", (getter)Pickler_get_pers_func,
                     (setter)Pickler_set_pers_func},
    {"inst_persistent_id", ((void *)0), (setter)Pickler_set_inst_pers_func},
    {"memo", (getter)Pickler_get_memo, (setter)Pickler_set_memo},
    {"PicklingError", (getter)Pickler_get_error, ((void *)0)},
    {((void *)0)}
};
extern PyGetSetDef Pickler_getsets[sizeof Pickler_getsets__data / sizeof Pickler_getsets__data[0]];

static char Picklertype__doc____data[] __attribute__((section(".discard.data"), used)) = "Objects that know how to pickle objects\n";
extern char Picklertype__doc__[sizeof Picklertype__doc____data / sizeof Picklertype__doc____data[0]];


extern PyTypeObject Picklertype;
static PyTypeObject Picklertype__data __attribute__((section(".discard.data"), used)) = {
    1, ((void *)0),
    0,
    "cPickle.Pickler",
    sizeof(Picklerobject),
    0,
    (destructor)Pickler_dealloc,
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
    PyObject_GenericSetAttr,
    0,
    ( (1L<<0) | (1L<<1) | (1L<<3) | (1L<<5) | (1L<<6) | (1L<<7) | (1L<<8) | 0 | 0) | (1L<<10) | (1L<<14),
    Picklertype__doc__,
    (traverseproc)Pickler_traverse,
    (inquiry)Pickler_clear,
    0,
    0,
    0,
    0,
    Pickler_methods,
    Pickler_members,
    Pickler_getsets,
};

static PyObject *
find_class(PyObject *py_module_name, PyObject *py_global_name, PyObject *fc)
{
        PyObject *global = 0, *module;

        if (fc) {
                if (fc==(&_Py_NoneStruct)) {
                        PyErr_SetString(UnpicklingError, "Global and instance "
                                        "pickles are not supported.");
                        return ((void *)0);
                }
                return PyObject_CallFunction(fc, "OO", py_module_name,
                                             py_global_name);
        }

        module = PySys_GetObject("modules");
        if (module == ((void *)0))
                return ((void *)0);

        module = PyDict_GetItem(module, py_module_name);
        if (module == ((void *)0)) {
                module = PyImport_Import(py_module_name);
                if (!module)
                        return ((void *)0);
                global = PyObject_GetAttr(module, py_global_name);
                if ( --(module)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(module))))->tp_dealloc)((PyObject *)((PyObject *)(module))));
        }
        else
                global = PyObject_GetAttr(module, py_global_name);
        return global;
}

static int
marker(Unpicklerobject *self)
{
        if (self->num_marks < 1) {
                PyErr_SetString(UnpicklingError, "could not find MARK");
                return -1;
        }

        return self->marks[--self->num_marks];
}


static int
load_none(Unpicklerobject *self)
{
        { if (((Pdata*)(self->stack))->length == ((Pdata*)(self->stack))->size && Pdata_grow((Pdata*)(self->stack)) < 0) return -1; ( ((&_Py_NoneStruct))->ob_refcnt++); ((Pdata*)(self->stack))->data[((Pdata*)(self->stack))->length++] = ((&_Py_NoneStruct)); };
        return 0;
}

static int
bad_readline(void)
{
        PyErr_SetString(UnpicklingError, "pickle data was truncated");
        return -1;
}

static int
load_int(Unpicklerobject *self)
{
        PyObject *py_int = 0;
        char *endptr, *s;
        int len, res = -1;
        long l;

        if ((len = self->readline_func(self, &s)) < 0) return -1;
        if (len < 2) return bad_readline();
        if (!( s=pystrndup(s,len))) return -1;

        (*__errno()) = 0;
        l = strtol(s, &endptr, 0);

        if ((*__errno()) || (*endptr != '\n') || (endptr[1] != '\0')) {


                (*__errno()) = 0;
                py_int = PyLong_FromString(s, ((void *)0), 0);
                if (py_int == ((void *)0)) {
                        PyErr_SetString(PyExc_ValueError,
                                        "could not convert string to int");
                        goto finally;
                }
        }
        else {
                if (len == 3 && (l == 0 || l == 1)) {
                        if (!( py_int = PyBool_FromLong(l))) goto finally;
                }
                else {
                        if (!( py_int = PyInt_FromLong(l))) goto finally;
                }
        }

        free(s);
        { if (((Pdata*)(self->stack))->length == ((Pdata*)(self->stack))->size && Pdata_grow((Pdata*)(self->stack)) < 0) { if ( --(py_int)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(py_int))))->tp_dealloc)((PyObject *)((PyObject *)(py_int)))); return -1; } ((Pdata*)(self->stack))->data[((Pdata*)(self->stack))->length++] = (py_int); };
        return 0;

  finally:
        free(s);

        return res;
}

static int
load_bool(Unpicklerobject *self, PyObject *boolean)
{
        ((void)0);
        { if (((Pdata*)(self->stack))->length == ((Pdata*)(self->stack))->size && Pdata_grow((Pdata*)(self->stack)) < 0) return -1; ( (boolean)->ob_refcnt++); ((Pdata*)(self->stack))->data[((Pdata*)(self->stack))->length++] = (boolean); };
        return 0;
}






static long
calc_binint(char *s, int x)
{
        unsigned char c;
        int i;
        long l;

        for (i = 0, l = 0L; i < x; i++) {
                c = (unsigned char)s[i];
                l |= (long)c << (i * 8);
        }
        return l;
}


static int
load_binintx(Unpicklerobject *self, char *s, int x)
{
        PyObject *py_int = 0;
        long l;

        l = calc_binint(s, x);

        if (!( py_int = PyInt_FromLong(l)))
                return -1;

        { if (((Pdata*)(self->stack))->length == ((Pdata*)(self->stack))->size && Pdata_grow((Pdata*)(self->stack)) < 0) { if ( --(py_int)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(py_int))))->tp_dealloc)((PyObject *)((PyObject *)(py_int)))); return -1; } ((Pdata*)(self->stack))->data[((Pdata*)(self->stack))->length++] = (py_int); };
        return 0;
}


static int
load_binint(Unpicklerobject *self)
{
        char *s;

        if (self->read_func(self, &s, 4) < 0)
                return -1;

        return load_binintx(self, s, 4);
}


static int
load_binint1(Unpicklerobject *self)
{
        char *s;

        if (self->read_func(self, &s, 1) < 0)
                return -1;

        return load_binintx(self, s, 1);
}


static int
load_binint2(Unpicklerobject *self)
{
        char *s;

        if (self->read_func(self, &s, 2) < 0)
                return -1;

        return load_binintx(self, s, 2);
}

static int
load_long(Unpicklerobject *self)
{
        PyObject *l = 0;
        char *end, *s;
        int len, res = -1;

        if ((len = self->readline_func(self, &s)) < 0) return -1;
        if (len < 2) return bad_readline();
        if (!( s=pystrndup(s,len))) return -1;

        if (!( l = PyLong_FromString(s, &end, 0)))
                goto finally;

        free(s);
        { if (((Pdata*)(self->stack))->length == ((Pdata*)(self->stack))->size && Pdata_grow((Pdata*)(self->stack)) < 0) { if ( --(l)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(l))))->tp_dealloc)((PyObject *)((PyObject *)(l)))); return -1; } ((Pdata*)(self->stack))->data[((Pdata*)(self->stack))->length++] = (l); };
        return 0;

  finally:
        free(s);

        return res;
}




static int
load_counted_long(Unpicklerobject *self, int size)
{
        int i;
        char *nbytes;
        unsigned char *pdata;
        PyObject *along;

        ((void)0);
        i = self->read_func(self, &nbytes, size);
        if (i < 0) return -1;

        size = calc_binint(nbytes, size);
        if (size < 0) {



                PyErr_SetString(UnpicklingError, "LONG pickle has negative "
                                "byte count");
                return -1;
        }

        if (size == 0)
                along = PyLong_FromLong(0L);
        else {

                i = self->read_func(self, (char **)&pdata, size);
                if (i < 0) return -1;
                along = _PyLong_FromByteArray(pdata, (size_t)size,
                                1 , 1 );
        }
        if (along == ((void *)0))
                return -1;
        { if (((Pdata*)(self->stack))->length == ((Pdata*)(self->stack))->size && Pdata_grow((Pdata*)(self->stack)) < 0) { if ( --(along)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(along))))->tp_dealloc)((PyObject *)((PyObject *)(along)))); return -1; } ((Pdata*)(self->stack))->data[((Pdata*)(self->stack))->length++] = (along); };
        return 0;
}

static int
load_float(Unpicklerobject *self)
{
        PyObject *py_float = 0;
        char *endptr, *s;
        int len, res = -1;
        float d;

        if ((len = self->readline_func(self, &s)) < 0) return -1;
        if (len < 2) return bad_readline();
        if (!( s=pystrndup(s,len))) return -1;

        (*__errno()) = 0;
        d = PyOS_ascii_strtod(s, &endptr);

        if ((*__errno()) || (endptr[0] != '\n') || (endptr[1] != '\0')) {
                PyErr_SetString(PyExc_ValueError,
                                "could not convert string to float");
                goto finally;
        }

        if (!( py_float = PyFloat_FromDouble(d)))
                goto finally;

        free(s);
        { if (((Pdata*)(self->stack))->length == ((Pdata*)(self->stack))->size && Pdata_grow((Pdata*)(self->stack)) < 0) { if ( --(py_float)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(py_float))))->tp_dealloc)((PyObject *)((PyObject *)(py_float)))); return -1; } ((Pdata*)(self->stack))->data[((Pdata*)(self->stack))->length++] = (py_float); };
        return 0;

  finally:
        free(s);

        return res;
}

static int
load_binfloat(Unpicklerobject *self)
{
        PyObject *py_float;
        float x;
        char *p;

        if (self->read_func(self, &p, 8) < 0)
                return -1;

        x = _PyFloat_Unpack8((unsigned char *)p, 0);
        if (x == -1.0 && PyErr_Occurred())
                return -1;

        py_float = PyFloat_FromDouble(x);
        if (py_float == ((void *)0))
                return -1;

        { if (((Pdata*)(self->stack))->length == ((Pdata*)(self->stack))->size && Pdata_grow((Pdata*)(self->stack)) < 0) { if ( --(py_float)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(py_float))))->tp_dealloc)((PyObject *)((PyObject *)(py_float)))); return -1; } ((Pdata*)(self->stack))->data[((Pdata*)(self->stack))->length++] = (py_float); };
        return 0;
}

static int
load_string(Unpicklerobject *self)
{
        PyObject *str = 0;
        int len, res = -1;
        char *s, *p;

        if ((len = self->readline_func(self, &s)) < 0) return -1;
        if (len < 2) return bad_readline();
        if (!( s=pystrndup(s,len))) return -1;



        while (s[len-1] <= ' ')
                len--;
        if(s[0]=='"' && s[len-1]=='"'){
                s[len-1] = '\0';
                p = s + 1 ;
                len -= 2;
        } else if(s[0]=='\'' && s[len-1]=='\''){
                s[len-1] = '\0';
                p = s + 1 ;
                len -= 2;
        } else
                goto insecure;


        str = PyString_DecodeEscape(p, len, ((void *)0), 0, ((void *)0));
        if (str) {
                { if (((Pdata*)(self->stack))->length == ((Pdata*)(self->stack))->size && Pdata_grow((Pdata*)(self->stack)) < 0) { if ( --(str)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(str))))->tp_dealloc)((PyObject *)((PyObject *)(str)))); return -1; } ((Pdata*)(self->stack))->data[((Pdata*)(self->stack))->length++] = (str); };
                res = 0;
        }
        free(s);
        return res;

  insecure:
        free(s);
        PyErr_SetString(PyExc_ValueError,"insecure string pickle");
        return -1;
}


static int
load_binstring(Unpicklerobject *self)
{
        PyObject *py_string = 0;
        long l;
        char *s;

        if (self->read_func(self, &s, 4) < 0) return -1;

        l = calc_binint(s, 4);

        if (self->read_func(self, &s, l) < 0)
                return -1;

        if (!( py_string = PyString_FromStringAndSize(s, l)))
                return -1;

        { if (((Pdata*)(self->stack))->length == ((Pdata*)(self->stack))->size && Pdata_grow((Pdata*)(self->stack)) < 0) { if ( --(py_string)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(py_string))))->tp_dealloc)((PyObject *)((PyObject *)(py_string)))); return -1; } ((Pdata*)(self->stack))->data[((Pdata*)(self->stack))->length++] = (py_string); };
        return 0;
}


static int
load_short_binstring(Unpicklerobject *self)
{
        PyObject *py_string = 0;
        unsigned char l;
        char *s;

        if (self->read_func(self, &s, 1) < 0)
                return -1;

        l = (unsigned char)s[0];

        if (self->read_func(self, &s, l) < 0) return -1;

        if (!( py_string = PyString_FromStringAndSize(s, l))) return -1;

        { if (((Pdata*)(self->stack))->length == ((Pdata*)(self->stack))->size && Pdata_grow((Pdata*)(self->stack)) < 0) { if ( --(py_string)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(py_string))))->tp_dealloc)((PyObject *)((PyObject *)(py_string)))); return -1; } ((Pdata*)(self->stack))->data[((Pdata*)(self->stack))->length++] = (py_string); };
        return 0;
}



static int
load_unicode(Unpicklerobject *self)
{
        PyObject *str = 0;
        int len, res = -1;
        char *s;

        if ((len = self->readline_func(self, &s)) < 0) return -1;
        if (len < 1) return bad_readline();

        if (!( str = PyUnicodeUCS2_DecodeRawUnicodeEscape(s, len - 1, ((void *)0))))
                goto finally;

        { if (((Pdata*)(self->stack))->length == ((Pdata*)(self->stack))->size && Pdata_grow((Pdata*)(self->stack)) < 0) { if ( --(str)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(str))))->tp_dealloc)((PyObject *)((PyObject *)(str)))); return -1; } ((Pdata*)(self->stack))->data[((Pdata*)(self->stack))->length++] = (str); };
        return 0;

  finally:
        return res;
}




static int
load_binunicode(Unpicklerobject *self)
{
        PyObject *unicode;
        long l;
        char *s;

        if (self->read_func(self, &s, 4) < 0) return -1;

        l = calc_binint(s, 4);

        if (self->read_func(self, &s, l) < 0)
                return -1;

        if (!( unicode = PyUnicodeUCS2_DecodeUTF8(s, l, ((void *)0))))
                return -1;

        { if (((Pdata*)(self->stack))->length == ((Pdata*)(self->stack))->size && Pdata_grow((Pdata*)(self->stack)) < 0) { if ( --(unicode)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(unicode))))->tp_dealloc)((PyObject *)((PyObject *)(unicode)))); return -1; } ((Pdata*)(self->stack))->data[((Pdata*)(self->stack))->length++] = (unicode); };
        return 0;
}



static int
load_tuple(Unpicklerobject *self)
{
        PyObject *tup;
        int i;

        if ((i = marker(self)) < 0) return -1;
        if (!( tup=Pdata_popTuple(self->stack, i))) return -1;
        { if (((Pdata*)(self->stack))->length == ((Pdata*)(self->stack))->size && Pdata_grow((Pdata*)(self->stack)) < 0) { if ( --(tup)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(tup))))->tp_dealloc)((PyObject *)((PyObject *)(tup)))); return -1; } ((Pdata*)(self->stack))->data[((Pdata*)(self->stack))->length++] = (tup); };
        return 0;
}

static int
load_counted_tuple(Unpicklerobject *self, int len)
{
        PyObject *tup = PyTuple_New(len);

        if (tup == ((void *)0))
                return -1;

        while (--len >= 0) {
                PyObject *element;

                { if ((self->stack)->length) (element) = (self->stack)->data[--((self->stack)->length)]; else { PyErr_SetString(UnpicklingError, "bad pickle data"); (element) = ((void *)0); } };
                if (element == ((void *)0))
                        return -1;
                (((PyTupleObject *)(tup))->ob_item[len] = element);
        }
        { if (((Pdata*)(self->stack))->length == ((Pdata*)(self->stack))->size && Pdata_grow((Pdata*)(self->stack)) < 0) { if ( --(tup)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(tup))))->tp_dealloc)((PyObject *)((PyObject *)(tup)))); return -1; } ((Pdata*)(self->stack))->data[((Pdata*)(self->stack))->length++] = (tup); };
        return 0;
}

static int
load_empty_list(Unpicklerobject *self)
{
        PyObject *list;

        if (!( list=PyList_New(0))) return -1;
        { if (((Pdata*)(self->stack))->length == ((Pdata*)(self->stack))->size && Pdata_grow((Pdata*)(self->stack)) < 0) { if ( --(list)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(list))))->tp_dealloc)((PyObject *)((PyObject *)(list)))); return -1; } ((Pdata*)(self->stack))->data[((Pdata*)(self->stack))->length++] = (list); };
        return 0;
}

static int
load_empty_dict(Unpicklerobject *self)
{
        PyObject *dict;

        if (!( dict=PyDict_New())) return -1;
        { if (((Pdata*)(self->stack))->length == ((Pdata*)(self->stack))->size && Pdata_grow((Pdata*)(self->stack)) < 0) { if ( --(dict)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(dict))))->tp_dealloc)((PyObject *)((PyObject *)(dict)))); return -1; } ((Pdata*)(self->stack))->data[((Pdata*)(self->stack))->length++] = (dict); };
        return 0;
}


static int
load_list(Unpicklerobject *self)
{
        PyObject *list = 0;
        int i;

        if ((i = marker(self)) < 0) return -1;
        if (!( list=Pdata_popList(self->stack, i))) return -1;
        { if (((Pdata*)(self->stack))->length == ((Pdata*)(self->stack))->size && Pdata_grow((Pdata*)(self->stack)) < 0) { if ( --(list)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(list))))->tp_dealloc)((PyObject *)((PyObject *)(list)))); return -1; } ((Pdata*)(self->stack))->data[((Pdata*)(self->stack))->length++] = (list); };
        return 0;
}

static int
load_dict(Unpicklerobject *self)
{
        PyObject *dict, *key, *value;
        int i, j, k;

        if ((i = marker(self)) < 0) return -1;
        j=self->stack->length;

        if (!( dict = PyDict_New())) return -1;

        for (k = i+1; k < j; k += 2) {
                key =self->stack->data[k-1];
                value=self->stack->data[k ];
                if (PyDict_SetItem(dict, key, value) < 0) {
                        if ( --(dict)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(dict))))->tp_dealloc)((PyObject *)((PyObject *)(dict))));
                        return -1;
                }
        }
        Pdata_clear(self->stack, i);
        { if (((Pdata*)(self->stack))->length == ((Pdata*)(self->stack))->size && Pdata_grow((Pdata*)(self->stack)) < 0) { if ( --(dict)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(dict))))->tp_dealloc)((PyObject *)((PyObject *)(dict)))); return -1; } ((Pdata*)(self->stack))->data[((Pdata*)(self->stack))->length++] = (dict); };
        return 0;
}

static PyObject *
Instance_New(PyObject *cls, PyObject *args)
{
        PyObject *r = 0;

        if ((_PyExt_GetObjType((PyObject *)((cls))) == &PyClass_Type)) {
                int l;

                if ((l=PyObject_Size(args)) < 0) goto err;
                if (!( l )) {
                        PyObject *__getinitargs__;

                        __getinitargs__ = PyObject_GetAttr(cls,
                                                   __getinitargs___str);
                        if (!__getinitargs__) {


                                PyObject *inst;

                                PyErr_Clear();
                                if (!( inst=PyInstance_NewRaw(cls, ((void *)0))))
                                        goto err;
                                return inst;
                        }
                        if ( --(__getinitargs__)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(__getinitargs__))))->tp_dealloc)((PyObject *)((PyObject *)(__getinitargs__))));
                }

                if ((r=PyInstance_New(cls, args, ((void *)0)))) return r;
                else goto err;
        }

        if (args==(&_Py_NoneStruct)) {

                PyObject *basicnew;

                basicnew = PyObject_GetAttr(cls, __basicnew___str);
                if (!basicnew) return ((void *)0);
                r=PyObject_CallObject(basicnew, ((void *)0));
                if ( --(basicnew)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(basicnew))))->tp_dealloc)((PyObject *)((PyObject *)(basicnew))));
                if (r) return r;
        }

        if ((r=PyObject_CallObject(cls, args))) return r;

  err:
        {
                PyObject *tp, *v, *tb;

                PyErr_Fetch(&tp, &v, &tb);
                if ((r=PyTuple_Pack(3,v,cls,args))) {
                        if ((v) == ((void *)0)) ; else if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
                        v=r;
                }
                PyErr_Restore(tp,v,tb);
        }
        return ((void *)0);
}


static int
load_obj(Unpicklerobject *self)
{
        PyObject *class, *tup, *obj=0;
        int i;

        if ((i = marker(self)) < 0) return -1;
        if (!( tup=Pdata_popTuple(self->stack, i+1))) return -1;
        { if ((self->stack)->length) (class) = (self->stack)->data[--((self->stack)->length)]; else { PyErr_SetString(UnpicklingError, "bad pickle data"); (class) = ((void *)0); } };
        if (class) {
                obj = Instance_New(class, tup);
                if ( --(class)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(class))))->tp_dealloc)((PyObject *)((PyObject *)(class))));
        }
        if ( --(tup)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(tup))))->tp_dealloc)((PyObject *)((PyObject *)(tup))));

        if (! obj) return -1;
        { if (((Pdata*)(self->stack))->length == ((Pdata*)(self->stack))->size && Pdata_grow((Pdata*)(self->stack)) < 0) { if ( --(obj)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(obj))))->tp_dealloc)((PyObject *)((PyObject *)(obj)))); return -1; } ((Pdata*)(self->stack))->data[((Pdata*)(self->stack))->length++] = (obj); };
        return 0;
}


static int
load_inst(Unpicklerobject *self)
{
        PyObject *tup, *class=0, *obj=0, *module_name, *class_name;
        int i, len;
        char *s;

        if ((i = marker(self)) < 0) return -1;

        if ((len = self->readline_func(self, &s)) < 0) return -1;
        if (len < 2) return bad_readline();
        module_name = PyString_FromStringAndSize(s, len - 1);
        if (!module_name) return -1;

        if ((len = self->readline_func(self, &s)) >= 0) {
                if (len < 2) return bad_readline();
                if ((class_name = PyString_FromStringAndSize(s, len - 1))) {
                        class = find_class(module_name, class_name,
                                           self->find_class);
                        if ( --(class_name)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(class_name))))->tp_dealloc)((PyObject *)((PyObject *)(class_name))));
                }
        }
        if ( --(module_name)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(module_name))))->tp_dealloc)((PyObject *)((PyObject *)(module_name))));

        if (! class) return -1;

        if ((tup=Pdata_popTuple(self->stack, i))) {
                obj = Instance_New(class, tup);
                if ( --(tup)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(tup))))->tp_dealloc)((PyObject *)((PyObject *)(tup))));
        }
        if ( --(class)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(class))))->tp_dealloc)((PyObject *)((PyObject *)(class))));

        if (! obj) return -1;

        { if (((Pdata*)(self->stack))->length == ((Pdata*)(self->stack))->size && Pdata_grow((Pdata*)(self->stack)) < 0) { if ( --(obj)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(obj))))->tp_dealloc)((PyObject *)((PyObject *)(obj)))); return -1; } ((Pdata*)(self->stack))->data[((Pdata*)(self->stack))->length++] = (obj); };
        return 0;
}

static int
load_newobj(Unpicklerobject *self)
{
        PyObject *args = ((void *)0);
        PyObject *clsraw = ((void *)0);
        PyTypeObject *cls;
        PyObject *obj;




        { if ((self->stack)->length) (args) = (self->stack)->data[--((self->stack)->length)]; else { PyErr_SetString(UnpicklingError, "bad pickle data"); (args) = ((void *)0); } };
        if (args == ((void *)0)) goto Fail;
        if (! (_PyExt_GetObjType((PyObject *)((args))) == (&PyTuple_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((args))), (&PyTuple_Type)))) {
                PyErr_SetString(UnpicklingError, "NEWOBJ expected an arg "
                                                 "tuple.");
                goto Fail;
        }

        { if ((self->stack)->length) (clsraw) = (self->stack)->data[--((self->stack)->length)]; else { PyErr_SetString(UnpicklingError, "bad pickle data"); (clsraw) = ((void *)0); } };
        cls = (PyTypeObject *)clsraw;
        if (cls == ((void *)0)) goto Fail;
        if (! (_PyExt_GetObjType((PyObject *)((cls))) == (&PyType_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((cls))), (&PyType_Type)))) {
                PyErr_SetString(UnpicklingError, "NEWOBJ class argument "
                                                 "isn't a type object");
                goto Fail;
        }
        if (cls->tp_new == ((void *)0)) {
                PyErr_SetString(UnpicklingError, "NEWOBJ class argument "
                                                 "has NULL tp_new");
                goto Fail;
        }


        obj = cls->tp_new(cls, args, ((void *)0));
        if (obj == ((void *)0)) goto Fail;

        if ( --(args)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(args))))->tp_dealloc)((PyObject *)((PyObject *)(args))));
        if ( --(clsraw)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(clsraw))))->tp_dealloc)((PyObject *)((PyObject *)(clsraw))));
        { if (((Pdata*)(self->stack))->length == ((Pdata*)(self->stack))->size && Pdata_grow((Pdata*)(self->stack)) < 0) { if ( --(obj)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(obj))))->tp_dealloc)((PyObject *)((PyObject *)(obj)))); return -1; } ((Pdata*)(self->stack))->data[((Pdata*)(self->stack))->length++] = (obj); };
        return 0;

 Fail:
        if ((args) == ((void *)0)) ; else if ( --(args)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(args))))->tp_dealloc)((PyObject *)((PyObject *)(args))));
        if ((clsraw) == ((void *)0)) ; else if ( --(clsraw)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(clsraw))))->tp_dealloc)((PyObject *)((PyObject *)(clsraw))));
        return -1;
}

static int
load_global(Unpicklerobject *self)
{
        PyObject *class = 0, *module_name = 0, *class_name = 0;
        int len;
        char *s;

        if ((len = self->readline_func(self, &s)) < 0) return -1;
        if (len < 2) return bad_readline();
        module_name = PyString_FromStringAndSize(s, len - 1);
        if (!module_name) return -1;

        if ((len = self->readline_func(self, &s)) >= 0) {
                if (len < 2) {
                        if ( --(module_name)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(module_name))))->tp_dealloc)((PyObject *)((PyObject *)(module_name))));
                        return bad_readline();
                }
                if ((class_name = PyString_FromStringAndSize(s, len - 1))) {
                        class = find_class(module_name, class_name,
                                           self->find_class);
                        if ( --(class_name)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(class_name))))->tp_dealloc)((PyObject *)((PyObject *)(class_name))));
                }
        }
        if ( --(module_name)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(module_name))))->tp_dealloc)((PyObject *)((PyObject *)(module_name))));

        if (! class) return -1;
        { if (((Pdata*)(self->stack))->length == ((Pdata*)(self->stack))->size && Pdata_grow((Pdata*)(self->stack)) < 0) { if ( --(class)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(class))))->tp_dealloc)((PyObject *)((PyObject *)(class)))); return -1; } ((Pdata*)(self->stack))->data[((Pdata*)(self->stack))->length++] = (class); };
        return 0;
}


static int
load_persid(Unpicklerobject *self)
{
        PyObject *pid = 0;
        int len;
        char *s;

        if (self->pers_func) {
                if ((len = self->readline_func(self, &s)) < 0) return -1;
                if (len < 2) return bad_readline();

                pid = PyString_FromStringAndSize(s, len - 1);
                if (!pid) return -1;

                if ((_PyExt_GetObjType((PyObject *)((self->pers_func))) == (&PyList_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((self->pers_func))), (&PyList_Type)))) {
                        if (PyList_Append(self->pers_func, pid) < 0) {
                                if ( --(pid)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(pid))))->tp_dealloc)((PyObject *)((PyObject *)(pid))));
                                return -1;
                        }
                }
                else {
                        { if (self->arg || (self->arg=PyTuple_New(1))) { if (((((PyTupleObject *)(self->arg))->ob_item[0])) == ((void *)0)) ; else if ( --((((PyTupleObject *)(self->arg))->ob_item[0]))->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)((((PyTupleObject *)(self->arg))->ob_item[0])))))->tp_dealloc)((PyObject *)((PyObject *)((((PyTupleObject *)(self->arg))->ob_item[0]))))); (((PyTupleObject *)(self->arg))->ob_item[0] = pid); } else { if ( --(pid)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(pid))))->tp_dealloc)((PyObject *)((PyObject *)(pid)))); } };
                        if (self->arg) {
                                pid = PyObject_Call(self->pers_func, self->arg,
                                                    ((void *)0));
                                { if (self->arg->ob_refcnt > 1) { if ( --(self->arg)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(self->arg))))->tp_dealloc)((PyObject *)((PyObject *)(self->arg)))); self->arg=((void *)0); } };
                        }
                }

                if (! pid) return -1;

                { if (((Pdata*)(self->stack))->length == ((Pdata*)(self->stack))->size && Pdata_grow((Pdata*)(self->stack)) < 0) { if ( --(pid)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(pid))))->tp_dealloc)((PyObject *)((PyObject *)(pid)))); return -1; } ((Pdata*)(self->stack))->data[((Pdata*)(self->stack))->length++] = (pid); };
                return 0;
        }
        else {
                PyErr_SetString(UnpicklingError,
                                "A load persistent id instruction was encountered,\n"
                                "but no persistent_load function was specified.");
                return -1;
        }
}

static int
load_binpersid(Unpicklerobject *self)
{
        PyObject *pid = 0;

        if (self->pers_func) {
                { if ((self->stack)->length) (pid) = (self->stack)->data[--((self->stack)->length)]; else { PyErr_SetString(UnpicklingError, "bad pickle data"); (pid) = ((void *)0); } };
                if (! pid) return -1;

                if ((_PyExt_GetObjType((PyObject *)((self->pers_func))) == (&PyList_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((self->pers_func))), (&PyList_Type)))) {
                        if (PyList_Append(self->pers_func, pid) < 0) {
                                if ( --(pid)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(pid))))->tp_dealloc)((PyObject *)((PyObject *)(pid))));
                                return -1;
                        }
                }
                else {
                        { if (self->arg || (self->arg=PyTuple_New(1))) { if (((((PyTupleObject *)(self->arg))->ob_item[0])) == ((void *)0)) ; else if ( --((((PyTupleObject *)(self->arg))->ob_item[0]))->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)((((PyTupleObject *)(self->arg))->ob_item[0])))))->tp_dealloc)((PyObject *)((PyObject *)((((PyTupleObject *)(self->arg))->ob_item[0]))))); (((PyTupleObject *)(self->arg))->ob_item[0] = pid); } else { if ( --(pid)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(pid))))->tp_dealloc)((PyObject *)((PyObject *)(pid)))); } };
                        if (self->arg) {
                                pid = PyObject_Call(self->pers_func, self->arg,
                                                    ((void *)0));
                                { if (self->arg->ob_refcnt > 1) { if ( --(self->arg)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(self->arg))))->tp_dealloc)((PyObject *)((PyObject *)(self->arg)))); self->arg=((void *)0); } };
                        }
                        if (! pid) return -1;
                }

                { if (((Pdata*)(self->stack))->length == ((Pdata*)(self->stack))->size && Pdata_grow((Pdata*)(self->stack)) < 0) { if ( --(pid)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(pid))))->tp_dealloc)((PyObject *)((PyObject *)(pid)))); return -1; } ((Pdata*)(self->stack))->data[((Pdata*)(self->stack))->length++] = (pid); };
                return 0;
        }
        else {
                PyErr_SetString(UnpicklingError,
                                "A load persistent id instruction was encountered,\n"
                                "but no persistent_load function was specified.");
                return -1;
        }
}


static int
load_pop(Unpicklerobject *self)
{
        int len;

        if (!( (len=self->stack->length) > 0 )) return stackUnderflow();







        if ((self->num_marks > 0) &&
            (self->marks[self->num_marks - 1] == len))
                self->num_marks--;
        else {
                len--;
                if ( --(self->stack->data[len])->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(self->stack->data[len]))))->tp_dealloc)((PyObject *)((PyObject *)(self->stack->data[len]))));
                self->stack->length=len;
        }

        return 0;
}


static int
load_pop_mark(Unpicklerobject *self)
{
        int i;

        if ((i = marker(self)) < 0)
                return -1;

        Pdata_clear(self->stack, i);

        return 0;
}


static int
load_dup(Unpicklerobject *self)
{
        PyObject *last;
        int len;

        if ((len = self->stack->length) <= 0) return stackUnderflow();
        last=self->stack->data[len-1];
        ( (last)->ob_refcnt++);
        { if (((Pdata*)(self->stack))->length == ((Pdata*)(self->stack))->size && Pdata_grow((Pdata*)(self->stack)) < 0) { if ( --(last)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(last))))->tp_dealloc)((PyObject *)((PyObject *)(last)))); return -1; } ((Pdata*)(self->stack))->data[((Pdata*)(self->stack))->length++] = (last); };
        return 0;
}


static int
load_get(Unpicklerobject *self)
{
        PyObject *py_str = 0, *value = 0;
        int len;
        char *s;
        int rc;

        if ((len = self->readline_func(self, &s)) < 0) return -1;
        if (len < 2) return bad_readline();

        if (!( py_str = PyString_FromStringAndSize(s, len - 1))) return -1;

        value = PyDict_GetItem(self->memo, py_str);
        if (! value) {
                PyErr_SetObject(BadPickleGet, py_str);
                rc = -1;
        }
        else {
                { if (((Pdata*)(self->stack))->length == ((Pdata*)(self->stack))->size && Pdata_grow((Pdata*)(self->stack)) < 0) return -1; ( (value)->ob_refcnt++); ((Pdata*)(self->stack))->data[((Pdata*)(self->stack))->length++] = (value); };
                rc = 0;
        }

        if ( --(py_str)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(py_str))))->tp_dealloc)((PyObject *)((PyObject *)(py_str))));
        return rc;
}


static int
load_binget(Unpicklerobject *self)
{
        PyObject *py_key = 0, *value = 0;
        unsigned char key;
        char *s;
        int rc;

        if (self->read_func(self, &s, 1) < 0) return -1;

        key = (unsigned char)s[0];
        if (!( py_key = PyInt_FromLong((long)key))) return -1;

        value = PyDict_GetItem(self->memo, py_key);
        if (! value) {
                PyErr_SetObject(BadPickleGet, py_key);
                rc = -1;
        }
        else {
                { if (((Pdata*)(self->stack))->length == ((Pdata*)(self->stack))->size && Pdata_grow((Pdata*)(self->stack)) < 0) return -1; ( (value)->ob_refcnt++); ((Pdata*)(self->stack))->data[((Pdata*)(self->stack))->length++] = (value); };
                rc = 0;
        }

        if ( --(py_key)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(py_key))))->tp_dealloc)((PyObject *)((PyObject *)(py_key))));
        return rc;
}


static int
load_long_binget(Unpicklerobject *self)
{
        PyObject *py_key = 0, *value = 0;
        unsigned char c;
        char *s;
        long key;
        int rc;

        if (self->read_func(self, &s, 4) < 0) return -1;

        c = (unsigned char)s[0];
        key = (long)c;
        c = (unsigned char)s[1];
        key |= (long)c << 8;
        c = (unsigned char)s[2];
        key |= (long)c << 16;
        c = (unsigned char)s[3];
        key |= (long)c << 24;

        if (!( py_key = PyInt_FromLong((long)key))) return -1;

        value = PyDict_GetItem(self->memo, py_key);
        if (! value) {
                PyErr_SetObject(BadPickleGet, py_key);
                rc = -1;
        }
        else {
                { if (((Pdata*)(self->stack))->length == ((Pdata*)(self->stack))->size && Pdata_grow((Pdata*)(self->stack)) < 0) return -1; ( (value)->ob_refcnt++); ((Pdata*)(self->stack))->data[((Pdata*)(self->stack))->length++] = (value); };
                rc = 0;
        }

        if ( --(py_key)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(py_key))))->tp_dealloc)((PyObject *)((PyObject *)(py_key))));
        return rc;
}




static int
load_extension(Unpicklerobject *self, int nbytes)
{
        char *codebytes;
        long code;
        PyObject *py_code;
        PyObject *obj;
        PyObject *pair;
        PyObject *module_name, *class_name;

        ((void)0);
        if (self->read_func(self, &codebytes, nbytes) < 0) return -1;
        code = calc_binint(codebytes, nbytes);
        if (code <= 0) {

                PyErr_SetString(UnpicklingError, "EXT specifies code <= 0");
                return -1;
        }


        py_code = PyInt_FromLong(code);
        if (py_code == ((void *)0)) return -1;
        obj = PyDict_GetItem(extension_cache, py_code);
        if (obj != ((void *)0)) {

                if ( --(py_code)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(py_code))))->tp_dealloc)((PyObject *)((PyObject *)(py_code))));
                { if (((Pdata*)(self->stack))->length == ((Pdata*)(self->stack))->size && Pdata_grow((Pdata*)(self->stack)) < 0) return -1; ( (obj)->ob_refcnt++); ((Pdata*)(self->stack))->data[((Pdata*)(self->stack))->length++] = (obj); };
                return 0;
        }


        pair = PyDict_GetItem(inverted_registry, py_code);
        if (pair == ((void *)0)) {
                if ( --(py_code)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(py_code))))->tp_dealloc)((PyObject *)((PyObject *)(py_code))));
                PyErr_Format(PyExc_ValueError, "unregistered extension "
                             "code %ld", code);
                return -1;
        }



        if (!(_PyExt_GetObjType((PyObject *)((pair))) == (&PyTuple_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((pair))), (&PyTuple_Type))) || PyTuple_Size(pair) != 2 ||
            !(_PyExt_GetObjType((PyObject *)((module_name = (((PyTupleObject *)(pair))->ob_item[0])))) == (&PyString_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((module_name = (((PyTupleObject *)(pair))->ob_item[0])))), (&PyString_Type))) ||
            !(_PyExt_GetObjType((PyObject *)((class_name = (((PyTupleObject *)(pair))->ob_item[1])))) == (&PyString_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((class_name = (((PyTupleObject *)(pair))->ob_item[1])))), (&PyString_Type)))) {
                if ( --(py_code)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(py_code))))->tp_dealloc)((PyObject *)((PyObject *)(py_code))));
                PyErr_Format(PyExc_ValueError, "_inverted_registry[%ld] "
                             "isn't a 2-tuple of strings", code);
                return -1;
        }

        obj = find_class(module_name, class_name, self->find_class);
        if (obj == ((void *)0)) {
                if ( --(py_code)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(py_code))))->tp_dealloc)((PyObject *)((PyObject *)(py_code))));
                return -1;
        }

        code = PyDict_SetItem(extension_cache, py_code, obj);
        if ( --(py_code)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(py_code))))->tp_dealloc)((PyObject *)((PyObject *)(py_code))));
        if (code < 0) {
                if ( --(obj)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(obj))))->tp_dealloc)((PyObject *)((PyObject *)(obj))));
                return -1;
        }
        { if (((Pdata*)(self->stack))->length == ((Pdata*)(self->stack))->size && Pdata_grow((Pdata*)(self->stack)) < 0) { if ( --(obj)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(obj))))->tp_dealloc)((PyObject *)((PyObject *)(obj)))); return -1; } ((Pdata*)(self->stack))->data[((Pdata*)(self->stack))->length++] = (obj); };
        return 0;
}

static int
load_put(Unpicklerobject *self)
{
        PyObject *py_str = 0, *value = 0;
        int len, l;
        char *s;

        if ((l = self->readline_func(self, &s)) < 0) return -1;
        if (l < 2) return bad_readline();
        if (!( len=self->stack->length )) return stackUnderflow();
        if (!( py_str = PyString_FromStringAndSize(s, l - 1))) return -1;
        value=self->stack->data[len-1];
        l=PyDict_SetItem(self->memo, py_str, value);
        if ( --(py_str)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(py_str))))->tp_dealloc)((PyObject *)((PyObject *)(py_str))));
        return l;
}


static int
load_binput(Unpicklerobject *self)
{
        PyObject *py_key = 0, *value = 0;
        unsigned char key;
        char *s;
        int len;

        if (self->read_func(self, &s, 1) < 0) return -1;
        if (!( (len=self->stack->length) > 0 )) return stackUnderflow();

        key = (unsigned char)s[0];

        if (!( py_key = PyInt_FromLong((long)key))) return -1;
        value=self->stack->data[len-1];
        len=PyDict_SetItem(self->memo, py_key, value);
        if ( --(py_key)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(py_key))))->tp_dealloc)((PyObject *)((PyObject *)(py_key))));
        return len;
}


static int
load_long_binput(Unpicklerobject *self)
{
        PyObject *py_key = 0, *value = 0;
        long key;
        unsigned char c;
        char *s;
        int len;

        if (self->read_func(self, &s, 4) < 0) return -1;
        if (!( len=self->stack->length )) return stackUnderflow();

        c = (unsigned char)s[0];
        key = (long)c;
        c = (unsigned char)s[1];
        key |= (long)c << 8;
        c = (unsigned char)s[2];
        key |= (long)c << 16;
        c = (unsigned char)s[3];
        key |= (long)c << 24;

        if (!( py_key = PyInt_FromLong(key))) return -1;
        value=self->stack->data[len-1];
        len=PyDict_SetItem(self->memo, py_key, value);
        if ( --(py_key)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(py_key))))->tp_dealloc)((PyObject *)((PyObject *)(py_key))));
        return len;
}


static int
do_append(Unpicklerobject *self, int x)
{
        PyObject *value = 0, *list = 0, *append_method = 0;
        int len, i;

        len=self->stack->length;
        if (!( len >= x && x > 0 )) return stackUnderflow();

        if (len==x) return 0;

        list=self->stack->data[x-1];

        if ((_PyExt_GetObjType((PyObject *)((list))) == (&PyList_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((list))), (&PyList_Type)))) {
                PyObject *slice;
                int list_len;

                slice=Pdata_popList(self->stack, x);
                list_len = (((PyListObject *)(list))->ob_size);
                i=PyList_SetSlice(list, list_len, list_len, slice);
                if ( --(slice)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(slice))))->tp_dealloc)((PyObject *)((PyObject *)(slice))));
                return i;
        }
        else {

                if (!( append_method = PyObject_GetAttr(list, append_str)))
                        return -1;

                for (i = x; i < len; i++) {
                        PyObject *junk;

                        value=self->stack->data[i];
                        junk=0;
                        { if (self->arg || (self->arg=PyTuple_New(1))) { if (((((PyTupleObject *)(self->arg))->ob_item[0])) == ((void *)0)) ; else if ( --((((PyTupleObject *)(self->arg))->ob_item[0]))->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)((((PyTupleObject *)(self->arg))->ob_item[0])))))->tp_dealloc)((PyObject *)((PyObject *)((((PyTupleObject *)(self->arg))->ob_item[0]))))); (((PyTupleObject *)(self->arg))->ob_item[0] = value); } else { if ( --(value)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(value))))->tp_dealloc)((PyObject *)((PyObject *)(value)))); } };
                        if (self->arg) {
                                junk = PyObject_Call(append_method, self->arg,
                                                     ((void *)0));
                                { if (self->arg->ob_refcnt > 1) { if ( --(self->arg)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(self->arg))))->tp_dealloc)((PyObject *)((PyObject *)(self->arg)))); self->arg=((void *)0); } };
                        }
                        if (! junk) {
                                Pdata_clear(self->stack, i+1);
                                self->stack->length=x;
                                if ( --(append_method)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(append_method))))->tp_dealloc)((PyObject *)((PyObject *)(append_method))));
                                return -1;
                        }
                        if ( --(junk)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(junk))))->tp_dealloc)((PyObject *)((PyObject *)(junk))));
                }
                self->stack->length=x;
                if ( --(append_method)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(append_method))))->tp_dealloc)((PyObject *)((PyObject *)(append_method))));
        }

        return 0;
}


static int
load_append(Unpicklerobject *self)
{
        return do_append(self, self->stack->length - 1);
}


static int
load_appends(Unpicklerobject *self)
{
        return do_append(self, marker(self));
}


static int
do_setitems(Unpicklerobject *self, int x)
{
        PyObject *value = 0, *key = 0, *dict = 0;
        int len, i, r=0;

        if (!( (len=self->stack->length) >= x
               && x > 0 )) return stackUnderflow();

        dict=self->stack->data[x-1];

        for (i = x+1; i < len; i += 2) {
                key =self->stack->data[i-1];
                value=self->stack->data[i ];
                if (PyObject_SetItem(dict, key, value) < 0) {
                        r=-1;
                        break;
                }
        }

        Pdata_clear(self->stack, x);

        return r;
}


static int
load_setitem(Unpicklerobject *self)
{
        return do_setitems(self, self->stack->length - 2);
}

static int
load_setitems(Unpicklerobject *self)
{
        return do_setitems(self, marker(self));
}


static int
load_build(Unpicklerobject *self)
{
        PyObject *state, *inst, *slotstate;
        PyObject *__setstate__;
        PyObject *d_key, *d_value;
        int i;
        int res = -1;




        if (self->stack->length < 2)
                return stackUnderflow();
        { if ((self->stack)->length) (state) = (self->stack)->data[--((self->stack)->length)]; else { PyErr_SetString(UnpicklingError, "bad pickle data"); (state) = ((void *)0); } };
        if (state == ((void *)0))
                return -1;
        inst = self->stack->data[self->stack->length - 1];

        __setstate__ = PyObject_GetAttr(inst, __setstate___str);
        if (__setstate__ != ((void *)0)) {
                PyObject *junk = ((void *)0);


                { if (self->arg || (self->arg=PyTuple_New(1))) { if (((((PyTupleObject *)(self->arg))->ob_item[0])) == ((void *)0)) ; else if ( --((((PyTupleObject *)(self->arg))->ob_item[0]))->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)((((PyTupleObject *)(self->arg))->ob_item[0])))))->tp_dealloc)((PyObject *)((PyObject *)((((PyTupleObject *)(self->arg))->ob_item[0]))))); (((PyTupleObject *)(self->arg))->ob_item[0] = state); } else { if ( --(state)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(state))))->tp_dealloc)((PyObject *)((PyObject *)(state)))); } };
                if (self->arg) {
                        junk = PyObject_Call(__setstate__, self->arg, ((void *)0));
                        { if (self->arg->ob_refcnt > 1) { if ( --(self->arg)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(self->arg))))->tp_dealloc)((PyObject *)((PyObject *)(self->arg)))); self->arg=((void *)0); } };
                }
                if ( --(__setstate__)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(__setstate__))))->tp_dealloc)((PyObject *)((PyObject *)(__setstate__))));
                if (junk == ((void *)0))
                        return -1;
                if ( --(junk)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(junk))))->tp_dealloc)((PyObject *)((PyObject *)(junk))));
                return 0;
        }
        if (!PyErr_ExceptionMatches(PyExc_AttributeError))
                return -1;
        PyErr_Clear();




        if ((_PyExt_GetObjType((PyObject *)((state))) == (&PyTuple_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((state))), (&PyTuple_Type))) && PyTuple_Size(state) == 2) {
                PyObject *temp = state;
                state = (((PyTupleObject *)(temp))->ob_item[0]);
                slotstate = (((PyTupleObject *)(temp))->ob_item[1]);
                ( (state)->ob_refcnt++);
                ( (slotstate)->ob_refcnt++);
                if ( --(temp)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(temp))))->tp_dealloc)((PyObject *)((PyObject *)(temp))));
        }
        else
                slotstate = ((void *)0);


        if (state != (&_Py_NoneStruct)) {
                PyObject *dict;
                if (! (_PyExt_GetObjType((PyObject *)((state))) == (&PyDict_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((state))), (&PyDict_Type)))) {
                        PyErr_SetString(UnpicklingError, "state is not a "
                                        "dictionary");
                        goto finally;
                }
                dict = PyObject_GetAttr(inst, __dict___str);
                if (dict == ((void *)0))
                        goto finally;

                i = 0;
                while (PyDict_Next(state, &i, &d_key, &d_value)) {
                        if (PyObject_SetItem(dict, d_key, d_value) < 0)
                                goto finally;
                }
                if ( --(dict)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(dict))))->tp_dealloc)((PyObject *)((PyObject *)(dict))));
        }


        if (slotstate != ((void *)0)) {
                if (! (_PyExt_GetObjType((PyObject *)((slotstate))) == (&PyDict_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((slotstate))), (&PyDict_Type)))) {
                        PyErr_SetString(UnpicklingError, "slot state is not "
                                        "a dictionary");
                        goto finally;
                }
                i = 0;
                while (PyDict_Next(slotstate, &i, &d_key, &d_value)) {
                        if (PyObject_SetAttr(inst, d_key, d_value) < 0)
                                goto finally;
                }
        }
        res = 0;

  finally:
        if ( --(state)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(state))))->tp_dealloc)((PyObject *)((PyObject *)(state))));
        if ((slotstate) == ((void *)0)) ; else if ( --(slotstate)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(slotstate))))->tp_dealloc)((PyObject *)((PyObject *)(slotstate))));
        return res;
}


static int
load_mark(Unpicklerobject *self)
{
        int s;






        if ((self->num_marks + 1) >= self->marks_size) {
                s=self->marks_size+20;
                if (s <= self->num_marks) s=self->num_marks + 1;
                if (self->marks == ((void *)0))
                        self->marks=(int *)malloc(s * sizeof(int));
                else
                        self->marks=(int *)realloc(self->marks,
                                                   s * sizeof(int));
                if (! self->marks) {
                        PyErr_NoMemory();
                        return -1;
                }
                self->marks_size = s;
        }

        self->marks[self->num_marks++] = self->stack->length;

        return 0;
}

static int
load_reduce(Unpicklerobject *self)
{
        PyObject *callable = 0, *arg_tup = 0, *ob = 0;

        { if ((self->stack)->length) (arg_tup) = (self->stack)->data[--((self->stack)->length)]; else { PyErr_SetString(UnpicklingError, "bad pickle data"); (arg_tup) = ((void *)0); } };
        if (! arg_tup) return -1;
        { if ((self->stack)->length) (callable) = (self->stack)->data[--((self->stack)->length)]; else { PyErr_SetString(UnpicklingError, "bad pickle data"); (callable) = ((void *)0); } };
        if (callable) {
                ob = Instance_New(callable, arg_tup);
                if ( --(callable)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(callable))))->tp_dealloc)((PyObject *)((PyObject *)(callable))));
        }
        if ( --(arg_tup)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(arg_tup))))->tp_dealloc)((PyObject *)((PyObject *)(arg_tup))));

        if (! ob) return -1;

        { if (((Pdata*)(self->stack))->length == ((Pdata*)(self->stack))->size && Pdata_grow((Pdata*)(self->stack)) < 0) { if ( --(ob)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(ob))))->tp_dealloc)((PyObject *)((PyObject *)(ob)))); return -1; } ((Pdata*)(self->stack))->data[((Pdata*)(self->stack))->length++] = (ob); };
        return 0;
}




static int
load_proto(Unpicklerobject *self)
{
        int i;
        char *protobyte;

        i = self->read_func(self, &protobyte, 1);
        if (i < 0)
                return -1;

        i = calc_binint(protobyte, 1);



        ((void)0);
        if (i <= 2)
                return 0;

        PyErr_Format(PyExc_ValueError, "unsupported pickle protocol: %d", i);
        return -1;
}

static PyObject *
load(Unpicklerobject *self)
{
        PyObject *err = 0, *val = 0;
        char *s;

        self->num_marks = 0;
        if (self->stack->length) Pdata_clear(self->stack, 0);

        while (1) {
                if (self->read_func(self, &s, 1) < 0)
                        break;

                switch (s[0]) {
                case 'N':
                        if (load_none(self) < 0)
                                break;
                        continue;

                case 'J':
                        if (load_binint(self) < 0)
                                break;
                        continue;

                case 'K':
                        if (load_binint1(self) < 0)
                                break;
                        continue;

                case 'M':
                        if (load_binint2(self) < 0)
                                break;
                        continue;

                case 'I':
                        if (load_int(self) < 0)
                                break;
                        continue;

                case 'L':
                        if (load_long(self) < 0)
                                break;
                        continue;

                case '\x8a':
                        if (load_counted_long(self, 1) < 0)
                                break;
                        continue;

                case '\x8b':
                        if (load_counted_long(self, 4) < 0)
                                break;
                        continue;

                case 'F':
                        if (load_float(self) < 0)
                                break;
                        continue;

                case 'G':
                        if (load_binfloat(self) < 0)
                                break;
                        continue;

                case 'T':
                        if (load_binstring(self) < 0)
                                break;
                        continue;

                case 'U':
                        if (load_short_binstring(self) < 0)
                                break;
                        continue;

                case 'S':
                        if (load_string(self) < 0)
                                break;
                        continue;


                case 'V':
                        if (load_unicode(self) < 0)
                                break;
                        continue;

                case 'X':
                        if (load_binunicode(self) < 0)
                                break;
                        continue;


                case ')':
                        if (load_counted_tuple(self, 0) < 0)
                                break;
                        continue;

                case '\x85':
                        if (load_counted_tuple(self, 1) < 0)
                                break;
                        continue;

                case '\x86':
                        if (load_counted_tuple(self, 2) < 0)
                                break;
                        continue;

                case '\x87':
                        if (load_counted_tuple(self, 3) < 0)
                                break;
                        continue;

                case 't':
                        if (load_tuple(self) < 0)
                                break;
                        continue;

                case ']':
                        if (load_empty_list(self) < 0)
                                break;
                        continue;

                case 'l':
                        if (load_list(self) < 0)
                                break;
                        continue;

                case '}':
                        if (load_empty_dict(self) < 0)
                                break;
                        continue;

                case 'd':
                        if (load_dict(self) < 0)
                                break;
                        continue;

                case 'o':
                        if (load_obj(self) < 0)
                                break;
                        continue;

                case 'i':
                        if (load_inst(self) < 0)
                                break;
                        continue;

                case '\x81':
                        if (load_newobj(self) < 0)
                                break;
                        continue;

                case 'c':
                        if (load_global(self) < 0)
                                break;
                        continue;

                case 'a':
                        if (load_append(self) < 0)
                                break;
                        continue;

                case 'e':
                        if (load_appends(self) < 0)
                                break;
                        continue;

                case 'b':
                        if (load_build(self) < 0)
                                break;
                        continue;

                case '2':
                        if (load_dup(self) < 0)
                                break;
                        continue;

                case 'h':
                        if (load_binget(self) < 0)
                                break;
                        continue;

                case 'j':
                        if (load_long_binget(self) < 0)
                                break;
                        continue;

                case 'g':
                        if (load_get(self) < 0)
                                break;
                        continue;

                case '\x82':
                        if (load_extension(self, 1) < 0)
                                break;
                        continue;

                case '\x83':
                        if (load_extension(self, 2) < 0)
                                break;
                        continue;

                case '\x84':
                        if (load_extension(self, 4) < 0)
                                break;
                        continue;
                case '(':
                        if (load_mark(self) < 0)
                                break;
                        continue;

                case 'q':
                        if (load_binput(self) < 0)
                                break;
                        continue;

                case 'r':
                        if (load_long_binput(self) < 0)
                                break;
                        continue;

                case 'p':
                        if (load_put(self) < 0)
                                break;
                        continue;

                case '0':
                        if (load_pop(self) < 0)
                                break;
                        continue;

                case '1':
                        if (load_pop_mark(self) < 0)
                                break;
                        continue;

                case 's':
                        if (load_setitem(self) < 0)
                                break;
                        continue;

                case 'u':
                        if (load_setitems(self) < 0)
                                break;
                        continue;

                case '.':
                        break;

                case 'P':
                        if (load_persid(self) < 0)
                                break;
                        continue;

                case 'Q':
                        if (load_binpersid(self) < 0)
                                break;
                        continue;

                case 'R':
                        if (load_reduce(self) < 0)
                                break;
                        continue;

                case '\x80':
                        if (load_proto(self) < 0)
                                break;
                        continue;

                case '\x88':
                        if (load_bool(self, ((PyObject *) &_Py_TrueStruct)) < 0)
                                break;
                        continue;

                case '\x89':
                        if (load_bool(self, ((PyObject *) &_Py_ZeroStruct)) < 0)
                                break;
                        continue;

                case '\0':

                        PyErr_SetNone(PyExc_EOFError);
                        break;

                default:
                        cPickle_ErrFormat(UnpicklingError,
                                          "invalid load key, '%s'.",
                                          "c", s[0]);
                        return ((void *)0);
                }

                break;
        }

        if ((err = PyErr_Occurred())) {
                if (err == PyExc_EOFError) {
                        PyErr_SetNone(PyExc_EOFError);
                }
                return ((void *)0);
        }

        { if ((self->stack)->length) (val) = (self->stack)->data[--((self->stack)->length)]; else { PyErr_SetString(UnpicklingError, "bad pickle data"); (val) = ((void *)0); } };
        return val;
}





static int
noload_obj(Unpicklerobject *self)
{
        int i;

        if ((i = marker(self)) < 0) return -1;
        return Pdata_clear(self->stack, i+1);
}


static int
noload_inst(Unpicklerobject *self)
{
        int i;
        char *s;

        if ((i = marker(self)) < 0) return -1;
        Pdata_clear(self->stack, i);
        if (self->readline_func(self, &s) < 0) return -1;
        if (self->readline_func(self, &s) < 0) return -1;
        { if (((Pdata*)(self->stack))->length == ((Pdata*)(self->stack))->size && Pdata_grow((Pdata*)(self->stack)) < 0) return -1; ( ((&_Py_NoneStruct))->ob_refcnt++); ((Pdata*)(self->stack))->data[((Pdata*)(self->stack))->length++] = ((&_Py_NoneStruct)); };
        return 0;
}

static int
noload_newobj(Unpicklerobject *self)
{
        PyObject *obj;

        { if ((self->stack)->length) (obj) = (self->stack)->data[--((self->stack)->length)]; else { PyErr_SetString(UnpicklingError, "bad pickle data"); (obj) = ((void *)0); } };
        if (obj == ((void *)0)) return -1;
        if ( --(obj)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(obj))))->tp_dealloc)((PyObject *)((PyObject *)(obj))));

        { if ((self->stack)->length) (obj) = (self->stack)->data[--((self->stack)->length)]; else { PyErr_SetString(UnpicklingError, "bad pickle data"); (obj) = ((void *)0); } };
        if (obj == ((void *)0)) return -1;
        if ( --(obj)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(obj))))->tp_dealloc)((PyObject *)((PyObject *)(obj))));

        { if (((Pdata*)(self->stack))->length == ((Pdata*)(self->stack))->size && Pdata_grow((Pdata*)(self->stack)) < 0) return -1; ( ((&_Py_NoneStruct))->ob_refcnt++); ((Pdata*)(self->stack))->data[((Pdata*)(self->stack))->length++] = ((&_Py_NoneStruct)); };
        return 0;
}

static int
noload_global(Unpicklerobject *self)
{
        char *s;

        if (self->readline_func(self, &s) < 0) return -1;
        if (self->readline_func(self, &s) < 0) return -1;
        { if (((Pdata*)(self->stack))->length == ((Pdata*)(self->stack))->size && Pdata_grow((Pdata*)(self->stack)) < 0) return -1; ( ((&_Py_NoneStruct))->ob_refcnt++); ((Pdata*)(self->stack))->data[((Pdata*)(self->stack))->length++] = ((&_Py_NoneStruct)); };
        return 0;
}

static int
noload_reduce(Unpicklerobject *self)
{

        if (self->stack->length < 2) return stackUnderflow();
        Pdata_clear(self->stack, self->stack->length-2);
        { if (((Pdata*)(self->stack))->length == ((Pdata*)(self->stack))->size && Pdata_grow((Pdata*)(self->stack)) < 0) return -1; ( ((&_Py_NoneStruct))->ob_refcnt++); ((Pdata*)(self->stack))->data[((Pdata*)(self->stack))->length++] = ((&_Py_NoneStruct)); };
        return 0;
}

static int
noload_build(Unpicklerobject *self) {

  if (self->stack->length < 1) return stackUnderflow();
  Pdata_clear(self->stack, self->stack->length-1);
  return 0;
}

static int
noload_extension(Unpicklerobject *self, int nbytes)
{
        char *codebytes;

        ((void)0);
        if (self->read_func(self, &codebytes, nbytes) < 0) return -1;
        { if (((Pdata*)(self->stack))->length == ((Pdata*)(self->stack))->size && Pdata_grow((Pdata*)(self->stack)) < 0) return -1; ( ((&_Py_NoneStruct))->ob_refcnt++); ((Pdata*)(self->stack))->data[((Pdata*)(self->stack))->length++] = ((&_Py_NoneStruct)); };
        return 0;
}


static PyObject *
noload(Unpicklerobject *self)
{
        PyObject *err = 0, *val = 0;
        char *s;

        self->num_marks = 0;
        Pdata_clear(self->stack, 0);

        while (1) {
                if (self->read_func(self, &s, 1) < 0)
                        break;

                switch (s[0]) {
                case 'N':
                        if (load_none(self) < 0)
                                break;
                        continue;

                case 'J':
                        if (load_binint(self) < 0)
                                break;
                        continue;

                case 'K':
                        if (load_binint1(self) < 0)
                                break;
                        continue;

                case 'M':
                        if (load_binint2(self) < 0)
                                break;
                        continue;

                case 'I':
                        if (load_int(self) < 0)
                                break;
                        continue;

                case 'L':
                        if (load_long(self) < 0)
                                break;
                        continue;

                case '\x8a':
                        if (load_counted_long(self, 1) < 0)
                                break;
                        continue;

                case '\x8b':
                        if (load_counted_long(self, 4) < 0)
                                break;
                        continue;

                case 'F':
                        if (load_float(self) < 0)
                                break;
                        continue;

                case 'G':
                        if (load_binfloat(self) < 0)
                                break;
                        continue;

                case 'T':
                        if (load_binstring(self) < 0)
                                break;
                        continue;

                case 'U':
                        if (load_short_binstring(self) < 0)
                                break;
                        continue;

                case 'S':
                        if (load_string(self) < 0)
                                break;
                        continue;


                case 'V':
                        if (load_unicode(self) < 0)
                                break;
                        continue;

                case 'X':
                        if (load_binunicode(self) < 0)
                                break;
                        continue;


                case ')':
                        if (load_counted_tuple(self, 0) < 0)
                                break;
                        continue;

                case '\x85':
                        if (load_counted_tuple(self, 1) < 0)
                                break;
                        continue;

                case '\x86':
                        if (load_counted_tuple(self, 2) < 0)
                                break;
                        continue;

                case '\x87':
                        if (load_counted_tuple(self, 3) < 0)
                                break;
                        continue;

                case 't':
                        if (load_tuple(self) < 0)
                                break;
                        continue;

                case ']':
                        if (load_empty_list(self) < 0)
                                break;
                        continue;

                case 'l':
                        if (load_list(self) < 0)
                                break;
                        continue;

                case '}':
                        if (load_empty_dict(self) < 0)
                                break;
                        continue;

                case 'd':
                        if (load_dict(self) < 0)
                                break;
                        continue;

                case 'o':
                        if (noload_obj(self) < 0)
                                break;
                        continue;

                case 'i':
                        if (noload_inst(self) < 0)
                                break;
                        continue;

                case '\x81':
                        if (noload_newobj(self) < 0)
                                break;
                        continue;

                case 'c':
                        if (noload_global(self) < 0)
                                break;
                        continue;

                case 'a':
                        if (load_append(self) < 0)
                                break;
                        continue;

                case 'e':
                        if (load_appends(self) < 0)
                                break;
                        continue;

                case 'b':
                        if (noload_build(self) < 0)
                                break;
                        continue;

                case '2':
                        if (load_dup(self) < 0)
                                break;
                        continue;

                case 'h':
                        if (load_binget(self) < 0)
                                break;
                        continue;

                case 'j':
                        if (load_long_binget(self) < 0)
                                break;
                        continue;

                case 'g':
                        if (load_get(self) < 0)
                                break;
                        continue;

                case '\x82':
                        if (noload_extension(self, 1) < 0)
                                break;
                        continue;

                case '\x83':
                        if (noload_extension(self, 2) < 0)
                                break;
                        continue;

                case '\x84':
                        if (noload_extension(self, 4) < 0)
                                break;
                        continue;

                case '(':
                        if (load_mark(self) < 0)
                                break;
                        continue;

                case 'q':
                        if (load_binput(self) < 0)
                                break;
                        continue;

                case 'r':
                        if (load_long_binput(self) < 0)
                                break;
                        continue;

                case 'p':
                        if (load_put(self) < 0)
                                break;
                        continue;

                case '0':
                        if (load_pop(self) < 0)
                                break;
                        continue;

                case '1':
                        if (load_pop_mark(self) < 0)
                                break;
                        continue;

                case 's':
                        if (load_setitem(self) < 0)
                                break;
                        continue;

                case 'u':
                        if (load_setitems(self) < 0)
                                break;
                        continue;

                case '.':
                        break;

                case 'P':
                        if (load_persid(self) < 0)
                                break;
                        continue;

                case 'Q':
                        if (load_binpersid(self) < 0)
                                break;
                        continue;

                case 'R':
                        if (noload_reduce(self) < 0)
                                break;
                        continue;

                case '\x80':
                        if (load_proto(self) < 0)
                                break;
                        continue;

                case '\x88':
                        if (load_bool(self, ((PyObject *) &_Py_TrueStruct)) < 0)
                                break;
                        continue;

                case '\x89':
                        if (load_bool(self, ((PyObject *) &_Py_ZeroStruct)) < 0)
                                break;
                        continue;
                default:
                        cPickle_ErrFormat(UnpicklingError,
                                          "invalid load key, '%s'.",
                                          "c", s[0]);
                        return ((void *)0);
                }

                break;
        }

        if ((err = PyErr_Occurred())) {
                if (err == PyExc_EOFError) {
                        PyErr_SetNone(PyExc_EOFError);
                }
                return ((void *)0);
        }

        { if ((self->stack)->length) (val) = (self->stack)->data[--((self->stack)->length)]; else { PyErr_SetString(UnpicklingError, "bad pickle data"); (val) = ((void *)0); } };
        return val;
}


static PyObject *
Unpickler_load(Unpicklerobject *self, PyObject *args)
{
        if (!( PyArg_ParseTuple(args, ":load")))
                return ((void *)0);

        return load(self);
}

static PyObject *
Unpickler_noload(Unpicklerobject *self, PyObject *args)
{
        if (!( PyArg_ParseTuple(args, ":noload")))
                return ((void *)0);

        return noload(self);
}


static struct PyMethodDef Unpickler_methods__data[] __attribute__((section(".discard.data"), used)) = {
  {"load", (PyCFunction)Unpickler_load, 0x0001,
   "load() -- Load a pickle"
  },
  {"noload", (PyCFunction)Unpickler_noload, 0x0001,
   "noload() -- not load a pickle, but go through most of the motions\n" "\n" "This function can be used to read past a pickle without instantiating\n" "any objects or importing any modules.  It can also be used to find all\n" "persistent references without instantiating any objects or importing\n" "any modules.\n"






  },
  {((void *)0), ((void *)0)}
};
extern struct PyMethodDef Unpickler_methods[sizeof Unpickler_methods__data / sizeof Unpickler_methods__data[0]];


static Unpicklerobject *
newUnpicklerobject(PyObject *f)
{
        Unpicklerobject *self;

        if (!( self = ( (Unpicklerobject *) _PyObject_GC_New(&Unpicklertype) )))
                return ((void *)0);

        self->file = ((void *)0);
        self->arg = ((void *)0);
        self->stack = (Pdata*)Pdata_New();
        self->pers_func = ((void *)0);
        self->last_string = ((void *)0);
        self->marks = ((void *)0);
        self->num_marks = 0;
        self->marks_size = 0;
        self->buf_size = 0;
        self->read = ((void *)0);
        self->readline = ((void *)0);
        self->find_class = ((void *)0);

        if (!( self->memo = PyDict_New()))
                goto err;

        ( (f)->ob_refcnt++);
        self->file = f;


        if ((_PyExt_GetObjType((PyObject *)((f))) == (&PyFile_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((f))), (&PyFile_Type)))) {
                self->fp = PyFile_AsFile(f);
                if (self->fp == ((void *)0)) {
                        PyErr_SetString(PyExc_ValueError,
                                        "I/O operation on closed file");
                        goto err;
                }
                self->read_func = read_file;
                self->readline_func = readline_file;
        }
        else if ((_PyExt_GetObjType((PyObject *)((f)))==PycStringIO->InputType)) {
                self->fp = ((void *)0);
                self->read_func = read_cStringIO;
                self->readline_func = readline_cStringIO;
        }
        else {

                self->fp = ((void *)0);
                self->read_func = read_other;
                self->readline_func = readline_other;

                if (!( (self->readline = PyObject_GetAttr(f, readline_str)) &&
                       (self->read = PyObject_GetAttr(f, read_str)))) {
                        PyErr_Clear();
                        PyErr_SetString( PyExc_TypeError,
                                         "argument must have 'read' and "
                                         "'readline' attributes" );
                        goto err;
                }
        }
        PyObject_GC_Track(self);

        return self;

  err:
        if ( --((PyObject *)self)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)((PyObject *)self))))->tp_dealloc)((PyObject *)((PyObject *)((PyObject *)self))));
        return ((void *)0);
}


static PyObject *
get_Unpickler(PyObject *self, PyObject *args)
{
        PyObject *file;

        if (!( PyArg_ParseTuple(args, "O:Unpickler", &file)))
                return ((void *)0);
        return (PyObject *)newUnpicklerobject(file);
}


static void
Unpickler_dealloc(Unpicklerobject *self)
{
        PyObject_GC_UnTrack((PyObject *)self);
        if ((self->readline) == ((void *)0)) ; else if ( --(self->readline)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(self->readline))))->tp_dealloc)((PyObject *)((PyObject *)(self->readline))));
        if ((self->read) == ((void *)0)) ; else if ( --(self->read)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(self->read))))->tp_dealloc)((PyObject *)((PyObject *)(self->read))));
        if ((self->file) == ((void *)0)) ; else if ( --(self->file)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(self->file))))->tp_dealloc)((PyObject *)((PyObject *)(self->file))));
        if ((self->memo) == ((void *)0)) ; else if ( --(self->memo)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(self->memo))))->tp_dealloc)((PyObject *)((PyObject *)(self->memo))));
        if ((self->stack) == ((void *)0)) ; else if ( --(self->stack)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(self->stack))))->tp_dealloc)((PyObject *)((PyObject *)(self->stack))));
        if ((self->pers_func) == ((void *)0)) ; else if ( --(self->pers_func)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(self->pers_func))))->tp_dealloc)((PyObject *)((PyObject *)(self->pers_func))));
        if ((self->arg) == ((void *)0)) ; else if ( --(self->arg)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(self->arg))))->tp_dealloc)((PyObject *)((PyObject *)(self->arg))));
        if ((self->last_string) == ((void *)0)) ; else if ( --(self->last_string)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(self->last_string))))->tp_dealloc)((PyObject *)((PyObject *)(self->last_string))));
        if ((self->find_class) == ((void *)0)) ; else if ( --(self->find_class)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(self->find_class))))->tp_dealloc)((PyObject *)((PyObject *)(self->find_class))));

        if (self->marks) {
                free(self->marks);
        }

        if (self->buf_size) {
                free(self->buf);
        }

        _PyExt_GetObjType((PyObject *)(self))->tp_free((PyObject *)self);
}

static int
Unpickler_traverse(Unpicklerobject *self, visitproc visit, void *arg)
{
        int err;







        if (self->readline) { err = visit((PyObject *)(self->readline), arg); if (err) return err; };
        if (self->read) { err = visit((PyObject *)(self->read), arg); if (err) return err; };
        if (self->file) { err = visit((PyObject *)(self->file), arg); if (err) return err; };
        if (self->memo) { err = visit((PyObject *)(self->memo), arg); if (err) return err; };
        if (self->stack) { err = visit((PyObject *)(self->stack), arg); if (err) return err; };
        if (self->pers_func) { err = visit((PyObject *)(self->pers_func), arg); if (err) return err; };
        if (self->arg) { err = visit((PyObject *)(self->arg), arg); if (err) return err; };
        if (self->last_string) { err = visit((PyObject *)(self->last_string), arg); if (err) return err; };
        if (self->find_class) { err = visit((PyObject *)(self->find_class), arg); if (err) return err; };

        return 0;
}

static int
Unpickler_clear(Unpicklerobject *self)
{

        if ((self->readline) == ((void *)0)) ; else if ( --(self->readline)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(self->readline))))->tp_dealloc)((PyObject *)((PyObject *)(self->readline)))); self->readline = ((void *)0);
        if ((self->read) == ((void *)0)) ; else if ( --(self->read)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(self->read))))->tp_dealloc)((PyObject *)((PyObject *)(self->read)))); self->read = ((void *)0);
        if ((self->file) == ((void *)0)) ; else if ( --(self->file)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(self->file))))->tp_dealloc)((PyObject *)((PyObject *)(self->file)))); self->file = ((void *)0);
        if ((self->memo) == ((void *)0)) ; else if ( --(self->memo)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(self->memo))))->tp_dealloc)((PyObject *)((PyObject *)(self->memo)))); self->memo = ((void *)0);
        if ((self->stack) == ((void *)0)) ; else if ( --(self->stack)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(self->stack))))->tp_dealloc)((PyObject *)((PyObject *)(self->stack)))); self->stack = ((void *)0);
        if ((self->pers_func) == ((void *)0)) ; else if ( --(self->pers_func)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(self->pers_func))))->tp_dealloc)((PyObject *)((PyObject *)(self->pers_func)))); self->pers_func = ((void *)0);
        if ((self->arg) == ((void *)0)) ; else if ( --(self->arg)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(self->arg))))->tp_dealloc)((PyObject *)((PyObject *)(self->arg)))); self->arg = ((void *)0);
        if ((self->last_string) == ((void *)0)) ; else if ( --(self->last_string)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(self->last_string))))->tp_dealloc)((PyObject *)((PyObject *)(self->last_string)))); self->last_string = ((void *)0);
        if ((self->find_class) == ((void *)0)) ; else if ( --(self->find_class)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(self->find_class))))->tp_dealloc)((PyObject *)((PyObject *)(self->find_class)))); self->find_class = ((void *)0);

        return 0;
}

static PyObject *
Unpickler_getattr(Unpicklerobject *self, char *name)
{
        if (!strcmp(name, "persistent_load")) {
                if (!self->pers_func) {
                        PyErr_SetString(PyExc_AttributeError, name);
                        return ((void *)0);
                }

                ( (self->pers_func)->ob_refcnt++);
                return self->pers_func;
        }

        if (!strcmp(name, "find_global")) {
                if (!self->find_class) {
                        PyErr_SetString(PyExc_AttributeError, name);
                        return ((void *)0);
                }

                ( (self->find_class)->ob_refcnt++);
                return self->find_class;
        }

        if (!strcmp(name, "memo")) {
                if (!self->memo) {
                        PyErr_SetString(PyExc_AttributeError, name);
                        return ((void *)0);
                }

                ( (self->memo)->ob_refcnt++);
                return self->memo;
        }

        if (!strcmp(name, "UnpicklingError")) {
                ( (UnpicklingError)->ob_refcnt++);
                return UnpicklingError;
        }

        return Py_FindMethod(Unpickler_methods, (PyObject *)self, name);
}


static int
Unpickler_setattr(Unpicklerobject *self, char *name, PyObject *value)
{

        if (!strcmp(name, "persistent_load")) {
                if ((self->pers_func) == ((void *)0)) ; else if ( --(self->pers_func)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(self->pers_func))))->tp_dealloc)((PyObject *)((PyObject *)(self->pers_func))));
                self->pers_func = value;
                if ((value) == ((void *)0)) ; else ( (value)->ob_refcnt++);
                return 0;
        }

        if (!strcmp(name, "find_global")) {
                if ((self->find_class) == ((void *)0)) ; else if ( --(self->find_class)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(self->find_class))))->tp_dealloc)((PyObject *)((PyObject *)(self->find_class))));
                self->find_class = value;
                if ((value) == ((void *)0)) ; else ( (value)->ob_refcnt++);
                return 0;
        }

        if (! value) {
                PyErr_SetString(PyExc_TypeError,
                                "attribute deletion is not supported");
                return -1;
        }

        if (strcmp(name, "memo") == 0) {
                if (!(_PyExt_GetObjType((PyObject *)((value))) == (&PyDict_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((value))), (&PyDict_Type)))) {
                        PyErr_SetString(PyExc_TypeError,
                                        "memo must be a dictionary");
                        return -1;
                }
                if ((self->memo) == ((void *)0)) ; else if ( --(self->memo)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(self->memo))))->tp_dealloc)((PyObject *)((PyObject *)(self->memo))));
                self->memo = value;
                ( (value)->ob_refcnt++);
                return 0;
        }

        PyErr_SetString(PyExc_AttributeError, name);
        return -1;
}






static PyObject *
cpm_dump(PyObject *self, PyObject *args, PyObject *kwds)
{
        static char * kwlist__data[] __attribute__((section(".discard.data"), used)) = {"obj", "file", "protocol", ((void *)0)};
        extern char * kwlist[sizeof kwlist__data / sizeof kwlist__data[0]] __asm__("D_003EC9D0");
        PyObject *ob, *file, *res = ((void *)0);
        Picklerobject *pickler = 0;
        int proto = 0;

        if (!( PyArg_ParseTupleAndKeywords(args, kwds, "OO|i", kwlist,
                   &ob, &file, &proto)))
                goto finally;

        if (!( pickler = newPicklerobject(file, proto)))
                goto finally;

        if (dump(pickler, ob) < 0)
                goto finally;

        ( ((&_Py_NoneStruct))->ob_refcnt++);
        res = (&_Py_NoneStruct);

  finally:
        if ((pickler) == ((void *)0)) ; else if ( --(pickler)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(pickler))))->tp_dealloc)((PyObject *)((PyObject *)(pickler))));

        return res;
}



static PyObject *
cpm_dumps(PyObject *self, PyObject *args, PyObject *kwds)
{
        static char * kwlist__data[] __attribute__((section(".discard.data"), used)) = {"obj", "protocol", ((void *)0)};
        extern char * kwlist[sizeof kwlist__data / sizeof kwlist__data[0]] __asm__("D_003EC9E0");
        PyObject *ob, *file = 0, *res = ((void *)0);
        Picklerobject *pickler = 0;
        int proto = 0;

        if (!( PyArg_ParseTupleAndKeywords(args, kwds, "O|i:dumps", kwlist,
                   &ob, &proto)))
                goto finally;

        if (!( file = PycStringIO->NewOutput(128)))
                goto finally;

        if (!( pickler = newPicklerobject(file, proto)))
                goto finally;

        if (dump(pickler, ob) < 0)
                goto finally;

        res = PycStringIO->cgetvalue(file);

  finally:
        if ((pickler) == ((void *)0)) ; else if ( --(pickler)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(pickler))))->tp_dealloc)((PyObject *)((PyObject *)(pickler))));
        if ((file) == ((void *)0)) ; else if ( --(file)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(file))))->tp_dealloc)((PyObject *)((PyObject *)(file))));

        return res;
}



static PyObject *
cpm_load(PyObject *self, PyObject *args)
{
        Unpicklerobject *unpickler = 0;
        PyObject *ob, *res = ((void *)0);

        if (!( PyArg_ParseTuple(args, "O:load", &ob)))
                goto finally;

        if (!( unpickler = newUnpicklerobject(ob)))
                goto finally;

        res = load(unpickler);

  finally:
        if ((unpickler) == ((void *)0)) ; else if ( --(unpickler)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(unpickler))))->tp_dealloc)((PyObject *)((PyObject *)(unpickler))));

        return res;
}



static PyObject *
cpm_loads(PyObject *self, PyObject *args)
{
        PyObject *ob, *file = 0, *res = ((void *)0);
        Unpicklerobject *unpickler = 0;

        if (!( PyArg_ParseTuple(args, "S:loads", &ob)))
                goto finally;

        if (!( file = PycStringIO->NewInput(ob)))
                goto finally;

        if (!( unpickler = newUnpicklerobject(file)))
                goto finally;

        res = load(unpickler);

  finally:
        if ((file) == ((void *)0)) ; else if ( --(file)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(file))))->tp_dealloc)((PyObject *)((PyObject *)(file))));
        if ((unpickler) == ((void *)0)) ; else if ( --(unpickler)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(unpickler))))->tp_dealloc)((PyObject *)((PyObject *)(unpickler))));

        return res;
}


static char Unpicklertype__doc____data[] __attribute__((section(".discard.data"), used)) = "Objects that know how to unpickle";
extern char Unpicklertype__doc__[sizeof Unpicklertype__doc____data / sizeof Unpicklertype__doc____data[0]];


extern PyTypeObject Unpicklertype;
static PyTypeObject Unpicklertype__data __attribute__((section(".discard.data"), used)) = {
    1, ((void *)0),
    0,
    "cPickle.Unpickler",
    sizeof(Unpicklerobject),
    0,
    (destructor)Unpickler_dealloc,
    0,
    (getattrfunc)Unpickler_getattr,
    (setattrfunc)Unpickler_setattr,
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
    ( (1L<<0) | (1L<<1) | (1L<<3) | (1L<<5) | (1L<<6) | (1L<<7) | (1L<<8) | 0 | 0) | (1L<<10) | (1L<<14),
    Unpicklertype__doc__,
    (traverseproc)Unpickler_traverse,
    (inquiry)Unpickler_clear,
};

static struct PyMethodDef cPickle_methods__data[] __attribute__((section(".discard.data"), used)) = {
  {"dump", (PyCFunction)cpm_dump, 0x0001 | 0x0002,
   "dump(obj, file, protocol=0) -- " "Write an object in pickle format to the given file.\n" "\n" "See the Pickler docstring for the meaning of optional argument proto."



  },

  {"dumps", (PyCFunction)cpm_dumps, 0x0001 | 0x0002,
   "dumps(obj, protocol=0) -- " "Return a string containing an object in pickle format.\n" "\n" "See the Pickler docstring for the meaning of optional argument proto."



  },

  {"load", (PyCFunction)cpm_load, 0x0001,
   "load(file) -- Load a pickle from the given file"},

  {"loads", (PyCFunction)cpm_loads, 0x0001,
   "loads(string) -- Load a pickle from the given string"},

  {"Pickler", (PyCFunction)get_Pickler, 0x0001 | 0x0002,
   "Pickler(file, protocol=0) -- Create a pickler.\n" "\n" "This takes a file-like object for writing a pickle data stream.\n" "The optional proto argument tells the pickler to use the given\n" "protocol; supported protocols are 0, 1, 2.  The default\n" "protocol is 0, to be backwards compatible.  (Protocol 0 is the\n" "only protocol that can be written to a file opened in text\n" "mode and read back successfully.  When using a protocol higher\n" "than 0, make sure the file is opened in binary mode, both when\n" "pickling and unpickling.)\n" "\n" "Protocol 1 is more efficient than protocol 0; protocol 2 is\n" "more efficient than protocol 1.\n" "\n" "Specifying a negative protocol version selects the highest\n" "protocol version supported.  The higher the protocol used, the\n" "more recent the version of Python needed to read the pickle\n" "produced.\n" "\n" "The file parameter must have a write() method that accepts a single\n" "string argument.  It can thus be an open file object, a StringIO\n" "object, or any other custom object that meets this interface.\n"
  },

  {"Unpickler", (PyCFunction)get_Unpickler, 0x0001,
   "Unpickler(file) -- Create an unpickler."},

  { ((void *)0), ((void *)0) }
};
extern struct PyMethodDef cPickle_methods[sizeof cPickle_methods__data / sizeof cPickle_methods__data[0]];

static int
init_stuff(PyObject *module_dict)
{
        PyObject *copy_reg, *t, *r;



        if (PyType_Ready(&Unpicklertype) < 0)
                return -1;
        if (PyType_Ready(&Picklertype) < 0)
                return -1;

        if (!( __class___str=PyString_InternFromString("__class__"))) return -1;;
        if (!( __getinitargs___str=PyString_InternFromString("__getinitargs__"))) return -1;;
        if (!( __dict___str=PyString_InternFromString("__dict__"))) return -1;;
        if (!( __getstate___str=PyString_InternFromString("__getstate__"))) return -1;;
        if (!( __setstate___str=PyString_InternFromString("__setstate__"))) return -1;;
        if (!( __name___str=PyString_InternFromString("__name__"))) return -1;;
        if (!( __main___str=PyString_InternFromString("__main__"))) return -1;;
        if (!( __reduce___str=PyString_InternFromString("__reduce__"))) return -1;;
        if (!( __reduce_ex___str=PyString_InternFromString("__reduce_ex__"))) return -1;;
        if (!( write_str=PyString_InternFromString("write"))) return -1;;
        if (!( append_str=PyString_InternFromString("append"))) return -1;;
        if (!( read_str=PyString_InternFromString("read"))) return -1;;
        if (!( readline_str=PyString_InternFromString("readline"))) return -1;;
        if (!( copy_reg_str=PyString_InternFromString("copy_reg"))) return -1;;
        if (!( dispatch_table_str=PyString_InternFromString("dispatch_table"))) return -1;;
        if (!( __basicnew___str=PyString_InternFromString("__basicnew__"))) return -1;;

        if (!( copy_reg = PyImport_ImportModule("copy_reg")))
                return -1;



        dispatch_table = PyObject_GetAttr(copy_reg, dispatch_table_str);
        if (!dispatch_table) return -1;

        extension_registry = PyObject_GetAttrString(copy_reg,
                                "_extension_registry");
        if (!extension_registry) return -1;

        inverted_registry = PyObject_GetAttrString(copy_reg,
                                "_inverted_registry");
        if (!inverted_registry) return -1;

        extension_cache = PyObject_GetAttrString(copy_reg,
                                "_extension_cache");
        if (!extension_cache) return -1;

        if ( --(copy_reg)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(copy_reg))))->tp_dealloc)((PyObject *)((PyObject *)(copy_reg))));

        if (!(empty_tuple = PyTuple_New(0)))
                return -1;

        two_tuple = PyTuple_New(2);
        if (two_tuple == ((void *)0))
                return -1;




        PyObject_GC_UnTrack(two_tuple);


        if (!( t=PyImport_ImportModule("__builtin__"))) return -1;
        if (PyDict_SetItemString(module_dict, "__builtins__", t) < 0)
                return -1;

        if (!( t=PyDict_New())) return -1;
        if (!( r=PyRun_String(
                       "def __init__(self, *args): self.args=args\n\n"
                       "def __str__(self):\n"
                       "  return self.args and ('%s' % self.args[0]) or '(what)'\n",
                       257,
                       module_dict, t) )) return -1;
        if ( --(r)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(r))))->tp_dealloc)((PyObject *)((PyObject *)(r))));

        PickleError = PyErr_NewException("cPickle.PickleError", ((void *)0), t);
        if (!PickleError)
                return -1;

        if ( --(t)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(t))))->tp_dealloc)((PyObject *)((PyObject *)(t))));

        PicklingError = PyErr_NewException("cPickle.PicklingError",
                                           PickleError, ((void *)0));
        if (!PicklingError)
                return -1;

        if (!( t=PyDict_New())) return -1;
        if (!( r=PyRun_String(
                       "def __init__(self, *args): self.args=args\n\n"
                       "def __str__(self):\n"
                       "  a=self.args\n"
                       "  a=a and type(a[0]) or '(what)'\n"
                       "  return 'Cannot pickle %s objects' % a\n"
                       , 257,
                       module_dict, t) )) return -1;
        if ( --(r)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(r))))->tp_dealloc)((PyObject *)((PyObject *)(r))));

        if (!( UnpickleableError = PyErr_NewException(
                       "cPickle.UnpickleableError", PicklingError, t)))
                return -1;

        if ( --(t)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(t))))->tp_dealloc)((PyObject *)((PyObject *)(t))));

        if (!( UnpicklingError = PyErr_NewException("cPickle.UnpicklingError",
                                                    PickleError, ((void *)0))))
                return -1;

        if (!( BadPickleGet = PyErr_NewException("cPickle.BadPickleGet",
                                                 UnpicklingError, ((void *)0))))
                return -1;

        if (PyDict_SetItemString(module_dict, "PickleError",
                                 PickleError) < 0)
                return -1;

        if (PyDict_SetItemString(module_dict, "PicklingError",
                                 PicklingError) < 0)
                return -1;

        if (PyDict_SetItemString(module_dict, "UnpicklingError",
                                 UnpicklingError) < 0)
                return -1;

        if (PyDict_SetItemString(module_dict, "UnpickleableError",
                                 UnpickleableError) < 0)
                return -1;

        if (PyDict_SetItemString(module_dict, "BadPickleGet",
                                 BadPickleGet) < 0)
                return -1;

        PycStringIO = (struct PycStringIO_CAPI*)PyCObject_Import("cStringIO", "cStringIO_CAPI");

        return 0;
}
void
initcPickle(void);
void
initcPickle__c(void) __attribute__((section(".discard.text")));





void
initcPickle__c(void)
{
        PyObject *m, *d, *di, *v, *k;
        int i;
        char *rev = "1.71";
        PyObject *format_version;
        PyObject *compatible_formats;

        Picklertype.ob_type = &PyType_Type;
        Unpicklertype.ob_type = &PyType_Type;
        PdataType.ob_type = &PyType_Type;




        di = PyDict_New();
        if (!di) return;
        if (init_stuff(di) < 0) return;


        m = Py_InitModule4("cPickle", cPickle_methods,
                           cPickle_module_documentation,
                           (PyObject*)((void *)0),1012);


        d = PyModule_GetDict(m);
        v = PyString_FromString(rev);
        PyDict_SetItemString(d, "__version__", v);
        if ((v) == ((void *)0)) ; else if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));


        for (i=0; PyDict_Next(di, &i, &k, &v); ) {
                if (PyObject_SetItem(d, k, v) < 0) {
                        if ( --(di)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(di))))->tp_dealloc)((PyObject *)((PyObject *)(di))));
                        return;
                }
        }
        if ( --(di)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(di))))->tp_dealloc)((PyObject *)((PyObject *)(di))));

        i = PyModule_AddIntConstant(m, "HIGHEST_PROTOCOL", 2);
        if (i < 0)
                return;



        format_version = PyString_FromString("2.0");

        compatible_formats = Py_BuildValue("[sssss]",
                "1.0",
                "1.1",
                "1.2",
                "1.3",
                "2.0");
        PyDict_SetItemString(d, "format_version", format_version);
        PyDict_SetItemString(d, "compatible_formats", compatible_formats);
        if ((format_version) == ((void *)0)) ; else if ( --(format_version)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(format_version))))->tp_dealloc)((PyObject *)((PyObject *)(format_version))));
        if ((compatible_formats) == ((void *)0)) ; else if ( --(compatible_formats)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(compatible_formats))))->tp_dealloc)((PyObject *)((PyObject *)(compatible_formats))));
}
INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Modules/cPickle", initcPickle);



void Modules_cPickle__keep(void) __attribute__((section(".discard.asm"), noinline));
void Modules_cPickle__keep(void)
{
    __asm__ volatile ("# %0" : : "i"(init_stuff));
}

/* names the asm (data blob, other units) uses for this unit's static functions and strings:
   from a discarded function output last, after the string labels (psp-as resolves no forward .set) */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl Instance_New\n"
            ".globl Pdata_dealloc\n"
            ".globl Pickle_clear_memo\n"
            ".globl Pickle_getvalue\n"
            ".globl Pickler_clear\n"
            ".globl Pickler_dealloc\n"
            ".globl Pickler_dump\n"
            ".globl Pickler_get_error\n"
            ".globl Pickler_get_memo\n"
            ".globl Pickler_get_pers_func\n"
            ".globl Pickler_set_inst_pers_func\n"
            ".globl Pickler_set_memo\n"
            ".globl Pickler_set_pers_func\n"
            ".globl Pickler_traverse\n"
            ".globl Unpickler_clear\n"
            ".globl Unpickler_dealloc\n"
            ".globl Unpickler_getattr\n"
            ".globl Unpickler_load\n"
            ".globl Unpickler_noload\n"
            ".globl Unpickler_setattr\n"
            ".globl Unpickler_traverse\n"
            ".globl batch_dict\n"
            ".globl batch_list\n"
            ".globl cPickle_ErrFormat\n"
            ".globl cpm_dump\n"
            ".globl cpm_dumps\n"
            ".globl cpm_load\n"
            ".globl cpm_loads\n"
            ".globl do_append\n"
            ".globl fast_save_enter\n"
            ".globl find_class\n"
            ".globl get\n"
            ".globl get_Pickler\n"
            ".globl get_Unpickler\n"
            ".globl init_stuff\n"
            ".globl load\n"
            ".globl load_binget\n"
            ".globl load_binpersid\n"
            ".globl load_build\n"
            ".globl load_counted_long\n"
            ".globl load_counted_tuple\n"
            ".globl load_dict\n"
            ".globl load_extension\n"
            ".globl load_float\n"
            ".globl load_get\n"
            ".globl load_global\n"
            ".globl load_inst\n"
            ".globl load_int\n"
            ".globl load_long\n"
            ".globl load_long_binget\n"
            ".globl load_newobj\n"
            ".globl load_obj\n"
            ".globl load_persid\n"
            ".globl load_reduce\n"
            ".globl load_string\n"
            ".globl modified_EncodeRawUnicodeEscape\n"
            ".globl newPicklerobject\n"
            ".globl newUnpicklerobject\n"
            ".globl noload\n"
            ".globl noload_newobj\n"
            ".globl put2\n"
            ".globl read_cStringIO\n"
            ".globl read_file\n"
            ".globl read_other\n"
            ".globl readline_cStringIO\n"
            ".globl readline_file\n"
            ".globl readline_other\n"
            ".globl save\n"
            ".globl save_dict\n"
            ".globl save_global\n"
            ".globl save_inst\n"
            ".globl save_int\n"
            ".globl save_list\n"
            ".globl save_long\n"
            ".globl save_pers\n"
            ".globl save_reduce\n"
            ".globl save_string\n"
            ".globl save_tuple\n"
            ".globl save_unicode\n"
            ".globl whichmodule\n"
            ".globl write_cStringIO\n"
            ".globl write_file\n"
            ".globl write_none\n"
            ".globl write_other\n"
            ".globl D_003011A0\nD_003011A0 = $LC0\n"
            ".globl D_003011B0\nD_003011B0 = $LC1\n"
            ".globl D_003011B4\nD_003011B4 = $LC10\n"
            ".globl D_003011C8\nD_003011C8 = $LC32\n"
            ".globl D_003011D0\nD_003011D0 = $LC33\n"
            ".globl D_003011D8\nD_003011D8 = $LC38\n"
            ".globl D_00301210\nD_00301210 = $LC36\n"
            ".globl D_00301214\nD_00301214 = $LC37\n"
            ".globl D_0030124C\nD_0030124C = $LC35\n"
            ".globl D_0030127C\nD_0030127C = $LC34\n"
            ".globl D_00301284\nD_00301284 = $LC31\n"
            ".globl D_00301348\nD_00301348 = $LC44\n"
            ".globl D_00301350\nD_00301350 = $LC45\n"
            ".globl D_003013A0\nD_003013A0 = $LC46\n"
            ".globl D_003013AC\nD_003013AC = $LC47\n"
            ".globl D_003013D4\nD_003013D4 = $LC48\n"
            ".globl D_003013E0\nD_003013E0 = $LC49\n"
            ".globl D_00301414\nD_00301414 = $LC53\n"
            ".globl D_0030141C\nD_0030141C = $LC54\n"
            ".globl D_00301424\nD_00301424 = $LC55\n"
            ".globl D_00301434\nD_00301434 = $LC56\n"
            ".globl D_00301448\nD_00301448 = $LC57\n"
            ".globl D_00301450\nD_00301450 = $LC58\n"
            ".globl D_00301460\nD_00301460 = $LC59\n"
            ".globl D_00301470\nD_00301470 = $LC82\n"
            ".globl D_00301478\nD_00301478 = $LC83\n"
            ".globl D_00301490\nD_00301490 = $LC84\n"
            ".globl D_00301498\nD_00301498 = $LC85\n"
            ".globl D_003015BC\nD_003015BC = $LC92\n"
            ".globl D_003015D0\nD_003015D0 = $LC93\n"
            ".globl D_0030166C\nD_0030166C = $LC94\n"
            ".globl D_00301674\nD_00301674 = $LC95\n"
            ".globl D_0030170C\nD_0030170C = $LC96\n"
            ".globl D_0030173C\nD_0030173C = $LC97\n"
            ".globl D_00301744\nD_00301744 = $LC98\n"
            ".globl D_0030177C\nD_0030177C = $LC99\n"
            ".globl D_00301784\nD_00301784 = $LC100\n"
            ".globl D_00301B60\nD_00301B60 = $LC101\n"
            ".globl D_00301B6C\nD_00301B6C = $LC102\n"
            ".globl D_00301B94\nD_00301B94 = $LC137\n"
            ".globl D_00301B9C\nD_00301B9C = $LC136\n"
            ".globl D_00301BA4\nD_00301BA4 = $LC138\n"
            ".globl D_00301BB0\nD_00301BB0 = $LC139\n"
            ".globl D_00301BC4\nD_00301BC4 = $LC140\n"
            ".globl D_00301BC8\nD_00301BC8 = $LC144\n"
            ".globl D_00301BCC\nD_00301BCC = $LC141\n"
            ".globl D_00301BD4\nD_00301BD4 = $LC142\n"
            ".globl D_00301BD8\nD_00301BD8 = $LC143\n"
            ".globl D_00301BDC\nD_00301BDC = $LC145\n"
            ".globl D_00301BE0\nD_00301BE0 = $LC146\n"
            ".globl D_00301BF0\nD_00301BF0 = $LC147\n"
            ".globl D_00301C04\nD_00301C04 = $LC149\n"
            ".globl D_00301C0C\nD_00301C0C = $LC150\n"
            ".globl D_00301C18\nD_00301C18 = $LC157\n"
            ".globl D_00301C1C\nD_00301C1C = $LC3\n"
            ".globl D_00301C24\nD_00301C24 = $LC2\n"
            ".globl D_00301C48\nD_00301C48 = $LC8\n"
            ".globl D_00301C64\nD_00301C64 = $LC9\n"
            ".globl D_00301C68\nD_00301C68 = $LC12\n"
            ".globl D_00301C74\nD_00301C74 = $LC13\n"
            ".globl D_00301C78\nD_00301C78 = $LC14\n"
            ".globl D_00301C8C\nD_00301C8C = $LC19\n"
            ".globl D_00301CC0\nD_00301CC0 = $LC18\n"
            ".globl D_00301CC4\nD_00301CC4 = $LC22\n"
            ".globl D_00301CF8\nD_00301CF8 = $LC23\n"
            ".globl D_00301CFC\nD_00301CFC = $LC20\n"
            ".globl D_00301D30\nD_00301D30 = $LC21\n"
            ".globl D_00301D34\nD_00301D34 = $LC17\n"
            ".globl D_00301D64\nD_00301D64 = $LC15\n"
            ".globl D_00301D90\nD_00301D90 = $LC16\n"
            ".globl D_00301D94\nD_00301D94 = $LC24\n"
            ".globl D_00301DB4\nD_00301DB4 = $LC25\n"
            ".globl D_00301DC0\nD_00301DC0 = $LC26\n"
            ".globl D_00301DCC\nD_00301DCC = $LC28\n"
            ".globl D_00301DD4\nD_00301DD4 = $LC30\n"
            ".globl D_00301E08\nD_00301E08 = $LC29\n"
            ".globl D_00301E34\nD_00301E34 = $LC27\n"
            ".globl D_00301E50\nD_00301E50 = $LC39\n"
            ".globl D_00301E5C\nD_00301E5C = $LC41\n"
            ".globl D_00301E70\nD_00301E70 = $LC42\n"
            ".globl D_00301E94\nD_00301E94 = $LC40\n"
            ".globl D_00301EC4\nD_00301EC4 = $LC148\n"
            ".globl D_00301ED0\nD_00301ED0 = $LC151\n"
            ".globl D_00301EDC\nD_00301EDC = $LC152\n"
            ".globl D_00301EE8\nD_00301EE8 = $LC90\n"
            ".globl D_00301F0C\nD_00301F0C = $LC91\n"
            ".globl D_00301F28\nD_00301F28 = $LC154\n"
            ".globl D_00301F30\nD_00301F30 = $LC155\n"
            ".globl D_00301F38\nD_00301F38 = $LC156\n"
            ".globl D_00301F44\nD_00301F44 = $LC87\n"
            ".globl D_00301F54\nD_00301F54 = $LC88\n"
            ".globl D_00301F60\nD_00301F60 = $LC89\n"
            ".globl D_00301F70\nD_00301F70 = $LC158\n"
            ".globl D_00301F78\nD_00301F78 = $LC159\n"
            ".globl D_00301F84\nD_00301F84 = $LC160\n"
            ".globl D_00301F8C\nD_00301F8C = $LC161\n"
            ".globl D_00301F94\nD_00301F94 = $LC103\n"
            ".globl D_00301FA0\nD_00301FA0 = $LC104\n"
            ".globl D_00301FB0\nD_00301FB0 = $LC105\n"
            ".globl D_00301FBC\nD_00301FBC = $LC106\n"
            ".globl D_00301FCC\nD_00301FCC = $LC107\n"
            ".globl D_00301FDC\nD_00301FDC = $LC108\n"
            ".globl D_00301FE8\nD_00301FE8 = $LC109\n"
            ".globl D_00301FF4\nD_00301FF4 = $LC110\n"
            ".globl D_00302000\nD_00302000 = $LC111\n"
            ".globl D_00302010\nD_00302010 = $LC112\n"
            ".globl D_00302018\nD_00302018 = $LC113\n"
            ".globl D_00302020\nD_00302020 = $LC114\n"
            ".globl D_00302028\nD_00302028 = $LC115\n"
            ".globl D_00302034\nD_00302034 = $LC116\n"
            ".globl D_00302040\nD_00302040 = $LC117\n"
            ".globl D_00302050\nD_00302050 = $LC118\n"
            ".globl D_00302060\nD_00302060 = $LC119\n"
            ".globl D_00302074\nD_00302074 = $LC120\n"
            ".globl D_00302088\nD_00302088 = $LC121\n"
            ".globl D_0030209C\nD_0030209C = $LC122\n"
            ".globl D_003020A8\nD_003020A8 = $LC123\n"
            ".globl D_003020B8\nD_003020B8 = $LC124\n"
            ".globl D_00302130\nD_00302130 = $LC125\n"
            ".globl D_00302144\nD_00302144 = $LC126\n"
            ".globl D_0030215C\nD_0030215C = $LC127\n"
            ".globl D_003021F4\nD_003021F4 = $LC128\n"
            ".globl D_00302210\nD_00302210 = $LC129\n"
            ".globl D_00302228\nD_00302228 = $LC130\n"
            ".globl D_00302240\nD_00302240 = $LC131\n"
            ".globl D_0030224C\nD_0030224C = $LC132\n"
            ".globl D_00302260\nD_00302260 = $LC133\n"
            ".globl D_00302270\nD_00302270 = $LC134\n"
            ".globl D_0030227C\nD_0030227C = $LC135\n"
            ".globl D_0030228C\nD_0030228C = $LC4\n"
            ".globl D_00302290\nD_00302290 = $LC5\n"
            ".globl D_0030229C\nD_0030229C = $LC6\n"
            ".globl D_003022A4\nD_003022A4 = $LC7\n"
            ".globl D_003022EC\nD_003022EC = $LC11\n"
            ".globl D_00302318\nD_00302318 = $LC51\n"
            ".globl D_00302338\nD_00302338 = $LC52\n"
            ".globl D_00302360\nD_00302360 = $LC50\n"
            ".globl D_003023A4\nD_003023A4 = $LC66\n"
            ".globl D_003023B4\nD_003023B4 = $LC78\n"
            ".globl D_003023D4\nD_003023D4 = $LC43\n"
            ".globl D_003023F0\nD_003023F0 = $LC67\n"
            ".globl D_00302404\nD_00302404 = $LC61\n"
            ".globl D_00302420\nD_00302420 = $LC79\n"
            ".globl D_00302438\nD_00302438 = $LC80\n"
            ".globl D_00302C2C\nD_00302C2C = $LC86\n"
            ".globl D_00302C60\nD_00302C60 = $LC62\n"
            ".globl D_00302C80\nD_00302C80 = $LC63\n"
            ".globl D_00302CA4\nD_00302CA4 = $LC64\n"
            ".globl D_00302CC8\nD_00302CC8 = $LC65\n"
            ".globl D_00302CE0\nD_00302CE0 = $LC70\n"
            ".globl D_00302D08\nD_00302D08 = $LC69\n"
            ".globl D_00302D34\nD_00302D34 = $LC68\n"
            ".globl D_00302D54\nD_00302D54 = $LC71\n"
            ".globl D_00302DB8\nD_00302DB8 = $LC74\n"
            ".globl D_00302DEC\nD_00302DEC = $LC73\n"
            ".globl D_00302E0C\nD_00302E0C = $LC72\n"
            ".globl D_00302E24\nD_00302E24 = $LC76\n"
            ".globl D_00302E44\nD_00302E44 = $LC75\n"
            ".globl D_00302E60\nD_00302E60 = $LC60\n"
            ".globl D_003012A8\nD_003012A8 = $LC31 + 36\n"
            ".globl D_003012F8\nD_003012F8 = $LC31 + 116\n"
            ".globl D_0030243C\nD_0030243C = $LC80 + 4\n"
            ".globl D_00302834\nD_00302834 = $LC80 + 1020\n"
            ".globl D_00302E90\nD_00302E90 = $LC60 + 48\n"
            ".globl D_00302E94\nD_00302E94 = $LC60 + 52\n"
            ".globl D_00302E98\nD_00302E98 = $LC60 + 56\n"
            ".globl D_00302E9C\nD_00302E9C = $LC60 + 60\n");
}
