/* Objects/floatobject.c: Python 2.4.1's Objects/floatobject.c, preprocessed (tmp/hotpixel/ppy.sh: psp newlib headers, the module's
   pyconfig.h, -DNDEBUG -D__DYNAMIC_REENT__) with zslide's _PyExt_GetObjType/_PyExt_SetObjType accessors for ob_type (and
   _PyExt_Get/SetInstanceClass for in_class)
   and single precision (every `double` of Python's sources/headers is `float`, DWARF).  File-scope data stays in the asm data blob (extern); the
   initializers are kept in .discard.data copies for the order of the strings they point to. */
/* cflags: -O3 -fno-strict-aliasing */
/* zslide's source changes (reconstructed from the strings, DWARF lines/variables and the code):
   float statistics: BLOCK_SIZE 50000, fill_free_list memsets the new block, PyFloatExt_GetFreeLists(FloatFreeListInfo *)
   (the typedef is in zslide's object.h, lines 16-22); modf is modff (pyconfig.h).  float_print/float_repr/float_str
   (format_float's loop) and float_richcompare: not reproduced (asm). */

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
struct _floatblock {
        struct _floatblock *next;
        PyFloatObject objects[((50000 - 8) / sizeof(PyFloatObject))];
};

typedef struct _floatblock PyFloatBlock;

static PyFloatBlock *block_list__data __attribute__((section(".discard.data"), used)) = ((void *)0);
extern PyFloatBlock *block_list __asm__("block_list_42C414");
static PyFloatObject *free_list__data __attribute__((section(".discard.data"), used)) = ((void *)0);
extern PyFloatObject *free_list __asm__("free_list_42C418");

static PyFloatObject *
fill_free_list(void)
{
        PyFloatObject *p, *q;

        p = (PyFloatObject *) malloc((sizeof(PyFloatBlock)) ? (sizeof(PyFloatBlock)) : 1);
        if (p == ((void *)0))
                return (PyFloatObject *) PyErr_NoMemory();
        memset(p, 0, sizeof(PyFloatBlock));
        ((PyFloatBlock *)p)->next = block_list;
        block_list = (PyFloatBlock *)p;
        p = &((PyFloatBlock *)p)->objects[0];
        q = p + ((50000 - 8) / sizeof(PyFloatObject));
        while (--q > p)
                _PyExt_SetObjType((PyObject *)(q), (struct _typeobject *)(q-1));
        _PyExt_SetObjType((PyObject *)(q), ((void *)0));
        return p + ((50000 - 8) / sizeof(PyFloatObject)) - 1;
}
void PyFloatExt_GetFreeLists(FloatFreeListInfo *info)
{
        PyFloatBlock *curBlock;
        int nbFreeFloats;
        int i;
        int nbBlocks;
        int nbBlocksTotallyFree;
        int previousNbFreeFloats;
        extern unsigned char freeBlocksStatus[1024] __asm__("D_0042C41C");

        curBlock = block_list;
        nbFreeFloats = 0;
        nbBlocks = 0;
        nbBlocksTotallyFree = 0;
        memset(freeBlocksStatus, 0, sizeof(freeBlocksStatus));




        while (curBlock != ((void *)0)) {
                PyFloatObject *curObject;
                previousNbFreeFloats = nbFreeFloats;
                for (i = 0, curObject = curBlock->objects; i < ((50000 - 8) / sizeof(PyFloatObject)); i++, curObject++) {
                        if (curObject->ob_refcnt == 0)
                                nbFreeFloats++;
                }
                if (nbFreeFloats - previousNbFreeFloats == ((50000 - 8) / sizeof(PyFloatObject))) {
                        freeBlocksStatus[nbBlocks] = 1;
                        nbBlocksTotallyFree++;
                }
                curBlock = curBlock->next;
                nbBlocks++;
        }
        info->nbBlocksTotallyFree = nbBlocksTotallyFree;
        info->nbFloats = nbBlocks * ((50000 - 8) / sizeof(PyFloatObject)) - nbFreeFloats;
        info->nbFreeFloats = nbFreeFloats;
        info->nbBlocks = nbBlocks;
        info->blockSize = 50000;
}


PyObject *
PyFloat_FromDouble(float fval)
{
        register PyFloatObject *op;
        if (free_list == ((void *)0)) {
                if ((free_list = fill_free_list()) == ((void *)0))
                        return ((void *)0);
        }

        op = free_list;
        free_list = (PyFloatObject *)_PyExt_GetObjType((PyObject *)(op));
        ( _PyExt_SetObjType((PyObject *)((op)), (&PyFloat_Type)), ( ((PyObject *)(op))->ob_refcnt = 1), (op) );
        op->ob_fval = fval;
        return (PyObject *) op;
}
PyObject *
PyFloat_FromString(PyObject *v, char **pend)
{
        const char *s, *last, *end;
        float x;
        char buffer[256];

        char s_buffer[256];

        int len;

        if (pend)
                *pend = ((void *)0);
        if ((_PyExt_GetObjType((PyObject *)((v))) == (&PyString_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((v))), (&PyString_Type)))) {
                s = (((PyStringObject *)(v))->ob_sval);
                len = (((PyStringObject *)(v))->ob_size);
        }

        else if ((_PyExt_GetObjType((PyObject *)((v))) == (&PyUnicode_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((v))), (&PyUnicode_Type)))) {
                if ((((PyUnicodeObject *)(v))->length) >= sizeof(s_buffer)) {
                        PyErr_SetString(PyExc_ValueError,
                                "Unicode float() literal too long to convert");
                        return ((void *)0);
                }
                if (PyUnicodeUCS2_EncodeDecimal((((PyUnicodeObject *)(v))->str),
                                            (((PyUnicodeObject *)(v))->length),
                                            s_buffer,
                                            ((void *)0)))
                        return ((void *)0);
                s = s_buffer;
                len = (int)strlen(s);
        }

        else if (PyObject_AsCharBuffer(v, &s, &len)) {
                PyErr_SetString(PyExc_TypeError,
                                "float() argument must be a string or a number");
                return ((void *)0);
        }

        last = s + len;
        while (*s && ((_ctype_+1)[(unsigned)(((*s) & 0xff))]&010))
                s++;
        if (*s == '\0') {
                PyErr_SetString(PyExc_ValueError, "empty string for float()");
                return ((void *)0);
        }







       
        x = PyOS_ascii_strtod(s, (char **)&end);
       
        (*__errno()) = 0;


        if (end > last)
                end = last;
        if (end == s) {
                PyOS_snprintf(buffer, sizeof(buffer),
                              "invalid literal for float(): %.200s", s);
                PyErr_SetString(PyExc_ValueError, buffer);
                return ((void *)0);
        }


        while (*end && ((_ctype_+1)[(unsigned)(((*end) & 0xff))]&010))
                end++;
        if (*end != '\0') {
                PyOS_snprintf(buffer, sizeof(buffer),
                              "invalid literal for float(): %.200s", s);
                PyErr_SetString(PyExc_ValueError, buffer);
                return ((void *)0);
        }
        else if (end != last) {
                PyErr_SetString(PyExc_ValueError,
                                "null byte in argument for float()");
                return ((void *)0);
        }
        if (x == 0.0) {


               
                x = PyOS_ascii_atof(s);
               
                (*__errno()) = 0;
        }
        return PyFloat_FromDouble(x);
}

static void
float_dealloc(PyFloatObject *op)
{
        if ((_PyExt_GetObjType((PyObject *)((op))) == &PyFloat_Type)) {
                _PyExt_SetObjType((PyObject *)(op), (struct _typeobject *)free_list);
                free_list = op;
        }
        else
                _PyExt_GetObjType((PyObject *)(op))->tp_free((PyObject *)op);
}

float
PyFloat_AsDouble(PyObject *op)
{
        PyNumberMethods *nb;
        PyFloatObject *fo;
        float val;

        if (op && (_PyExt_GetObjType((PyObject *)((op))) == (&PyFloat_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((op))), (&PyFloat_Type))))
                return (((PyFloatObject *)((PyFloatObject*) op))->ob_fval);

        if (op == ((void *)0)) {
                PyErr_BadArgument();
                return -1;
        }

        if ((nb = _PyExt_GetObjType((PyObject *)(op))->tp_as_number) == ((void *)0) || nb->nb_float == ((void *)0)) {
                PyErr_SetString(PyExc_TypeError, "a float is required");
                return -1;
        }

        fo = (PyFloatObject*) (*nb->nb_float) (op);
        if (fo == ((void *)0))
                return -1;
        if (!(_PyExt_GetObjType((PyObject *)((fo))) == (&PyFloat_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((fo))), (&PyFloat_Type)))) {
                PyErr_SetString(PyExc_TypeError,
                                "nb_float should return float object");
                return -1;
        }

        val = (((PyFloatObject *)(fo))->ob_fval);
        if ( --(fo)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(fo))))->tp_dealloc)((PyObject *)((PyObject *)(fo))));

        return val;
}



static void
format_float(char *buf, size_t buflen, PyFloatObject *v, int precision)
{
        register char *cp;
        char format[32];






        ((void)0);
        PyOS_snprintf(format, 32, "%%.%ig", precision);
        PyOS_ascii_formatd(buf, buflen, format, v->ob_fval);
        cp = buf;
        if (*cp == '-')
                cp++;
        for (; *cp != '\0'; cp++) {


                if (!((_ctype_+1)[(unsigned)(((*cp) & 0xff))]&04))
                        break;
        }
        if (*cp == '\0') {
                *cp++ = '.';
                *cp++ = '0';
                *cp++ = '\0';
        }
}





void
PyFloat_AsStringEx(char *buf, PyFloatObject *v, int precision)
{
        format_float(buf, 100, v, precision);
}
static int
convert_to_double(PyObject **v, float *dbl)
{
        register PyObject *obj = *v;

        if ((_PyExt_GetObjType((PyObject *)((obj))) == (&PyInt_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((obj))), (&PyInt_Type)))) {
                *dbl = (float)(((PyIntObject *)(obj))->ob_ival);
        }
        else if ((_PyExt_GetObjType((PyObject *)((obj))) == (&PyLong_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((obj))), (&PyLong_Type)))) {
                *dbl = PyLong_AsDouble(obj);
                if (*dbl == -1.0 && PyErr_Occurred()) {
                        *v = ((void *)0);
                        return -1;
                }
        }
        else {
                ( ((&_Py_NotImplementedStruct))->ob_refcnt++);
                *v = (&_Py_NotImplementedStruct);
                return -1;
        }
        return 0;
}
void
PyFloat_AsString(char *buf, PyFloatObject *v)
{
        format_float(buf, 100, v, 12);
}

void
PyFloat_AsReprString(char *buf, PyFloatObject *v)
{
        format_float(buf, 100, v, 17);
}
static int
float_print(PyFloatObject *v, FILE *fp, int flags);
static int
float_print__c(PyFloatObject *v, FILE *fp, int flags) __attribute__((section(".discard.text")));
static void float_print__asm(void) __attribute__((section(".discard.asm")));



static int
float_print__c(PyFloatObject *v, FILE *fp, int flags)
{
        char buf[100];
        format_float(buf, sizeof(buf), v,
                     (flags & 1) ? 12 : 17);
        fputs(buf, fp);
        return 0;
}
static void float_print__asm(void)
{
    DEFER_INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Objects/floatobject", float_print);
}

static PyObject *
float_repr(PyFloatObject *v);
static PyObject *
float_repr__c(PyFloatObject *v) __attribute__((section(".discard.text")));
static void float_repr__asm(void) __attribute__((section(".discard.asm")));


static PyObject *
float_repr__c(PyFloatObject *v)
{
        char buf[100];
        format_float(buf, sizeof(buf), v, 17);
        return PyString_FromString(buf);
}
static void float_repr__asm(void)
{
    DEFER_INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Objects/floatobject", float_repr);
}

static PyObject *
float_str(PyFloatObject *v);
static PyObject *
float_str__c(PyFloatObject *v) __attribute__((section(".discard.text")));
static void float_str__asm(void) __attribute__((section(".discard.asm")));


static PyObject *
float_str__c(PyFloatObject *v)
{
        char buf[100];
        format_float(buf, sizeof(buf), v, 12);
        return PyString_FromString(buf);
}
static void float_str__asm(void)
{
    DEFER_INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Objects/floatobject", float_str);
}

static PyObject*
float_richcompare(PyObject *v, PyObject *w, int op)
{
        float i, j;
        int r = 0;

        ((void)0);
        i = (((PyFloatObject *)(v))->ob_fval);




        if ((_PyExt_GetObjType((PyObject *)((w))) == (&PyFloat_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((w))), (&PyFloat_Type))))
                j = (((PyFloatObject *)(w))->ob_fval);

        else if (((i) && (i)*0.5 == (i)) || ((i) != (i))) {
                if ((_PyExt_GetObjType((PyObject *)((w))) == (&PyInt_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((w))), (&PyInt_Type))) || (_PyExt_GetObjType((PyObject *)((w))) == (&PyLong_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((w))), (&PyLong_Type))))




                        j = 0.0;
                else
                        goto Unimplemented;
        }

        else if ((_PyExt_GetObjType((PyObject *)((w))) == (&PyInt_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((w))), (&PyInt_Type)))) {
                long jj = (((PyIntObject *)(w))->ob_ival);
                j = (float)jj;
                ((void)0);
        }

        else if ((_PyExt_GetObjType((PyObject *)((w))) == (&PyLong_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((w))), (&PyLong_Type)))) {
                int vsign = i == 0.0 ? 0 : i < 0.0 ? -1 : 1;
                int wsign = _PyLong_Sign(w);
                size_t nbits;
                float mant;
                int exponent;

                if (vsign != wsign) {



                        i = (float)vsign;
                        j = (float)wsign;
                        goto Compare;
                }


                nbits = _PyLong_NumBits(w);
                if (nbits == (size_t)-1 && PyErr_Occurred()) {






                        PyErr_Clear();
                        i = (float)vsign;
                        ((void)0);
                        j = wsign * 2.0;
                        goto Compare;
                }
                if (nbits <= 48) {
                        j = PyLong_AsDouble(w);

                        ((void)0);
                        goto Compare;
                }
                ((void)0);
                ((void)0);



                if (vsign < 0) {



                        i = -i;
                        op = _Py_SwappedOp[op];
                }
                ((void)0);
                mant = frexp(i, &exponent);



                if (exponent < 0 || (size_t)exponent < nbits) {
                        i = 1.0;
                        j = 2.0;
                        goto Compare;
                }
                if ((size_t)exponent > nbits) {
                        i = 2.0;
                        j = 1.0;
                        goto Compare;
                }




                {
                        float fracpart;
                        float intpart;
                        PyObject *result = ((void *)0);
                        PyObject *one = ((void *)0);
                        PyObject *vv = ((void *)0);
                        PyObject *ww = w;

                        if (wsign < 0) {
                                ww = PyNumber_Negative(w);
                                if (ww == ((void *)0))
                                        goto Error;
                        }
                        else
                                ( (ww)->ob_refcnt++);

                        fracpart = modff(i, &intpart);
                        vv = PyLong_FromDouble(intpart);
                        if (vv == ((void *)0))
                                goto Error;

                        if (fracpart != 0.0) {



                                PyObject *temp;

                                one = PyInt_FromLong(1);
                                if (one == ((void *)0))
                                        goto Error;

                                temp = PyNumber_Lshift(ww, one);
                                if (temp == ((void *)0))
                                        goto Error;
                                if ( --(ww)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(ww))))->tp_dealloc)((PyObject *)((PyObject *)(ww))));
                                ww = temp;

                                temp = PyNumber_Lshift(vv, one);
                                if (temp == ((void *)0))
                                        goto Error;
                                if ( --(vv)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(vv))))->tp_dealloc)((PyObject *)((PyObject *)(vv))));
                                vv = temp;

                                temp = PyNumber_Or(vv, one);
                                if (temp == ((void *)0))
                                        goto Error;
                                if ( --(vv)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(vv))))->tp_dealloc)((PyObject *)((PyObject *)(vv))));
                                vv = temp;
                        }

                        r = PyObject_RichCompareBool(vv, ww, op);
                        if (r < 0)
                                goto Error;
                        result = PyBool_FromLong(r);
                 Error:
                        if ((vv) == ((void *)0)) ; else if ( --(vv)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(vv))))->tp_dealloc)((PyObject *)((PyObject *)(vv))));
                        if ((ww) == ((void *)0)) ; else if ( --(ww)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(ww))))->tp_dealloc)((PyObject *)((PyObject *)(ww))));
                        if ((one) == ((void *)0)) ; else if ( --(one)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(one))))->tp_dealloc)((PyObject *)((PyObject *)(one))));
                        return result;
                }
        }

        else
                goto Unimplemented;

 Compare:
       
        switch (op) {
        case 2:
                r = i == j;
                break;
        case 3:
                r = i != j;
                break;
        case 1:
                r = i <= j;
                break;
        case 5:
                r = i >= j;
                break;
        case 0:
                r = i < j;
                break;
        case 4:
                r = i > j;
                break;
        }
       
        return PyBool_FromLong(r);

 Unimplemented:
        ( ((&_Py_NotImplementedStruct))->ob_refcnt++);
        return (&_Py_NotImplementedStruct);
}

static long
float_hash(PyFloatObject *v)
{
        return _Py_HashDouble(v->ob_fval);
}

static PyObject *
float_add(PyObject *v, PyObject *w)
{
        float a,b;
        if ((_PyExt_GetObjType((PyObject *)((v))) == (&PyFloat_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((v))), (&PyFloat_Type)))) a = (((PyFloatObject *)(v))->ob_fval); else if (convert_to_double(&(v), &(a)) < 0) return v;;
        if ((_PyExt_GetObjType((PyObject *)((w))) == (&PyFloat_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((w))), (&PyFloat_Type)))) b = (((PyFloatObject *)(w))->ob_fval); else if (convert_to_double(&(w), &(b)) < 0) return w;;
       
        a = a + b;
       
        return PyFloat_FromDouble(a);
}

static PyObject *
float_sub(PyObject *v, PyObject *w)
{
        float a,b;
        if ((_PyExt_GetObjType((PyObject *)((v))) == (&PyFloat_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((v))), (&PyFloat_Type)))) a = (((PyFloatObject *)(v))->ob_fval); else if (convert_to_double(&(v), &(a)) < 0) return v;;
        if ((_PyExt_GetObjType((PyObject *)((w))) == (&PyFloat_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((w))), (&PyFloat_Type)))) b = (((PyFloatObject *)(w))->ob_fval); else if (convert_to_double(&(w), &(b)) < 0) return w;;
       
        a = a - b;
       
        return PyFloat_FromDouble(a);
}

static PyObject *
float_mul(PyObject *v, PyObject *w)
{
        float a,b;
        if ((_PyExt_GetObjType((PyObject *)((v))) == (&PyFloat_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((v))), (&PyFloat_Type)))) a = (((PyFloatObject *)(v))->ob_fval); else if (convert_to_double(&(v), &(a)) < 0) return v;;
        if ((_PyExt_GetObjType((PyObject *)((w))) == (&PyFloat_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((w))), (&PyFloat_Type)))) b = (((PyFloatObject *)(w))->ob_fval); else if (convert_to_double(&(w), &(b)) < 0) return w;;
       
        a = a * b;
       
        return PyFloat_FromDouble(a);
}

static PyObject *
float_div(PyObject *v, PyObject *w)
{
        float a,b;
        if ((_PyExt_GetObjType((PyObject *)((v))) == (&PyFloat_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((v))), (&PyFloat_Type)))) a = (((PyFloatObject *)(v))->ob_fval); else if (convert_to_double(&(v), &(a)) < 0) return v;;
        if ((_PyExt_GetObjType((PyObject *)((w))) == (&PyFloat_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((w))), (&PyFloat_Type)))) b = (((PyFloatObject *)(w))->ob_fval); else if (convert_to_double(&(w), &(b)) < 0) return w;;
        if (b == 0.0) {
                PyErr_SetString(PyExc_ZeroDivisionError, "float division");
                return ((void *)0);
        }
       
        a = a / b;
       
        return PyFloat_FromDouble(a);
}

static PyObject *
float_classic_div(PyObject *v, PyObject *w)
{
        float a,b;
        if ((_PyExt_GetObjType((PyObject *)((v))) == (&PyFloat_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((v))), (&PyFloat_Type)))) a = (((PyFloatObject *)(v))->ob_fval); else if (convert_to_double(&(v), &(a)) < 0) return v;;
        if ((_PyExt_GetObjType((PyObject *)((w))) == (&PyFloat_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((w))), (&PyFloat_Type)))) b = (((PyFloatObject *)(w))->ob_fval); else if (convert_to_double(&(w), &(b)) < 0) return w;;
        if (Py_DivisionWarningFlag >= 2 &&
            PyErr_Warn(PyExc_DeprecationWarning, "classic float division") < 0)
                return ((void *)0);
        if (b == 0.0) {
                PyErr_SetString(PyExc_ZeroDivisionError, "float division");
                return ((void *)0);
        }
       
        a = a / b;
       
        return PyFloat_FromDouble(a);
}

static PyObject *
float_rem(PyObject *v, PyObject *w)
{
        float vx, wx;
        float mod;
        if ((_PyExt_GetObjType((PyObject *)((v))) == (&PyFloat_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((v))), (&PyFloat_Type)))) vx = (((PyFloatObject *)(v))->ob_fval); else if (convert_to_double(&(v), &(vx)) < 0) return v;;
        if ((_PyExt_GetObjType((PyObject *)((w))) == (&PyFloat_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((w))), (&PyFloat_Type)))) wx = (((PyFloatObject *)(w))->ob_fval); else if (convert_to_double(&(w), &(wx)) < 0) return w;;
        if (wx == 0.0) {
                PyErr_SetString(PyExc_ZeroDivisionError, "float modulo");
                return ((void *)0);
        }
       
        mod = fmod(vx, wx);


        if (mod && ((wx < 0) != (mod < 0))) {
                mod += wx;
        }
       
        return PyFloat_FromDouble(mod);
}

static PyObject *
float_divmod(PyObject *v, PyObject *w)
{
        float vx, wx;
        float div, mod, floordiv;
        if ((_PyExt_GetObjType((PyObject *)((v))) == (&PyFloat_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((v))), (&PyFloat_Type)))) vx = (((PyFloatObject *)(v))->ob_fval); else if (convert_to_double(&(v), &(vx)) < 0) return v;;
        if ((_PyExt_GetObjType((PyObject *)((w))) == (&PyFloat_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((w))), (&PyFloat_Type)))) wx = (((PyFloatObject *)(w))->ob_fval); else if (convert_to_double(&(w), &(wx)) < 0) return w;;
        if (wx == 0.0) {
                PyErr_SetString(PyExc_ZeroDivisionError, "float divmod()");
                return ((void *)0);
        }
       
        mod = fmod(vx, wx);






        div = (vx - mod) / wx;
        if (mod) {

                if ((wx < 0) != (mod < 0)) {
                        mod += wx;
                        div -= 1.0;
                }
        }
        else {




                mod *= mod;
                if (wx < 0.0)
                        mod = -mod;
        }

        if (div) {
                floordiv = floor(div);
                if (div - floordiv > 0.5)
                        floordiv += 1.0;
        }
        else {

                div *= div;
                floordiv = div * vx / wx;
        }
       
        return Py_BuildValue("(dd)", floordiv, mod);
}

static PyObject *
float_floor_div(PyObject *v, PyObject *w)
{
        PyObject *t, *r;

        t = float_divmod(v, w);
        if (t == ((void *)0) || t == (&_Py_NotImplementedStruct))
                return t;
        ((void)0);
        r = (((PyTupleObject *)(t))->ob_item[0]);
        ( (r)->ob_refcnt++);
        if ( --(t)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(t))))->tp_dealloc)((PyObject *)((PyObject *)(t))));
        return r;
}

static PyObject *
float_pow(PyObject *v, PyObject *w, PyObject *z)
{
        float iv, iw, ix;

        if ((PyObject *)z != (&_Py_NoneStruct)) {
                PyErr_SetString(PyExc_TypeError, "pow() 3rd argument not "
                        "allowed unless all arguments are integers");
                return ((void *)0);
        }

        if ((_PyExt_GetObjType((PyObject *)((v))) == (&PyFloat_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((v))), (&PyFloat_Type)))) iv = (((PyFloatObject *)(v))->ob_fval); else if (convert_to_double(&(v), &(iv)) < 0) return v;;
        if ((_PyExt_GetObjType((PyObject *)((w))) == (&PyFloat_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((w))), (&PyFloat_Type)))) iw = (((PyFloatObject *)(w))->ob_fval); else if (convert_to_double(&(w), &(iw)) < 0) return w;;


        if (iw == 0) {
               
                if ((PyObject *)z != (&_Py_NoneStruct)) {
                        float iz;
                        if ((_PyExt_GetObjType((PyObject *)((z))) == (&PyFloat_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((z))), (&PyFloat_Type)))) iz = (((PyFloatObject *)(z))->ob_fval); else if (convert_to_double(&(z), &(iz)) < 0) return z;;
                        ix = fmod(1.0, iz);
                        if (ix != 0 && iz < 0)
                                ix += iz;
                }
                else
                        ix = 1.0;
               
                return PyFloat_FromDouble(ix);
        }
        if (iv == 0.0) {
                if (iw < 0.0) {
                        PyErr_SetString(PyExc_ZeroDivisionError,
                                        "0.0 cannot be raised to a negative power");
                        return ((void *)0);
                }
                return PyFloat_FromDouble(0.0);
        }
        if (iv < 0.0) {



                if (iw != floor(iw)) {
                        PyErr_SetString(PyExc_ValueError, "negative number "
                                "cannot be raised to a fractional power");
                        return ((void *)0);
                }
                 if (iv == -1.0 && !((iw) && (iw)*0.5 == (iw)) && iw == iw) {
                        ix = floor(iw * 0.5) * 2.0;
                        return PyFloat_FromDouble(ix == iw ? 1.0 : -1.0);
                }




        }
        (*__errno()) = 0;
       
        ix = pow(iv, iw);
       
        do { if ((*__errno()) == 0) { if ((ix) == (__infinity[0].d) || (ix) == -(__infinity[0].d)) (*__errno()) = 34; } else if ((*__errno()) == 34 && (ix) == 0.0) (*__errno()) = 0; } while(0);
        if ((*__errno()) != 0) {



                PyErr_SetFromErrno((*__errno()) == 34 ? PyExc_OverflowError :
                                                     PyExc_ValueError);
                return ((void *)0);
        }
        return PyFloat_FromDouble(ix);
}

static PyObject *
float_neg(PyFloatObject *v)
{
        return PyFloat_FromDouble(-v->ob_fval);
}

static PyObject *
float_pos(PyFloatObject *v)
{
        if ((_PyExt_GetObjType((PyObject *)((v))) == &PyFloat_Type)) {
                ( (v)->ob_refcnt++);
                return (PyObject *)v;
        }
        else
                return PyFloat_FromDouble(v->ob_fval);
}

static PyObject *
float_abs(PyFloatObject *v)
{
        return PyFloat_FromDouble(fabs(v->ob_fval));
}

static int
float_nonzero(PyFloatObject *v)
{
        return v->ob_fval != 0.0;
}

static int
float_coerce(PyObject **pv, PyObject **pw)
{
        if ((_PyExt_GetObjType((PyObject *)((*pw))) == (&PyInt_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((*pw))), (&PyInt_Type)))) {
                long x = PyInt_AsLong(*pw);
                *pw = PyFloat_FromDouble((float)x);
                ( (*pv)->ob_refcnt++);
                return 0;
        }
        else if ((_PyExt_GetObjType((PyObject *)((*pw))) == (&PyLong_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((*pw))), (&PyLong_Type)))) {
                float x = PyLong_AsDouble(*pw);
                if (x == -1.0 && PyErr_Occurred())
                        return -1;
                *pw = PyFloat_FromDouble(x);
                ( (*pv)->ob_refcnt++);
                return 0;
        }
        else if ((_PyExt_GetObjType((PyObject *)((*pw))) == (&PyFloat_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((*pw))), (&PyFloat_Type)))) {
                ( (*pv)->ob_refcnt++);
                ( (*pw)->ob_refcnt++);
                return 0;
        }
        return 1;
}

static PyObject *
float_long(PyObject *v)
{
        float x = PyFloat_AsDouble(v);
        return PyLong_FromDouble(x);
}

static PyObject *
float_int(PyObject *v)
{
        float x = PyFloat_AsDouble(v);
        float wholepart;

        (void)modff(x, &wholepart);
        if ((-2147483647L - 1L) < wholepart && wholepart < 2147483647L) {
                const long aslong = (long)wholepart;
                return PyInt_FromLong(aslong);
        }
        return PyLong_FromDouble(wholepart);
}

static PyObject *
float_float(PyObject *v)
{
        ( (v)->ob_refcnt++);
        return v;
}


static PyObject *
float_subtype_new(PyTypeObject *type, PyObject *args, PyObject *kwds);

static PyObject *
float_new(PyTypeObject *type, PyObject *args, PyObject *kwds)
{
        PyObject *x = ((PyObject *) &_Py_ZeroStruct);
        static char * kwlist__data[] __attribute__((section(".discard.data"), used)) = {"x", 0};
        extern char * kwlist[sizeof kwlist__data / sizeof kwlist__data[0]] __asm__("D_0036F560");

        if (type != &PyFloat_Type)
                return float_subtype_new(type, args, kwds);
        if (!PyArg_ParseTupleAndKeywords(args, kwds, "|O:float", kwlist, &x))
                return ((void *)0);
        if ((_PyExt_GetObjType((PyObject *)((x))) == (&PyString_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((x))), (&PyString_Type))))
                return PyFloat_FromString(x, ((void *)0));
        return PyNumber_Float(x);
}






static PyObject *
float_subtype_new(PyTypeObject *type, PyObject *args, PyObject *kwds)
{
        PyObject *tmp, *new;

        ((void)0);
        tmp = float_new(&PyFloat_Type, args, kwds);
        if (tmp == ((void *)0))
                return ((void *)0);
        ((void)0);
        new = type->tp_alloc(type, 0);
        if (new == ((void *)0)) {
                if ( --(tmp)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(tmp))))->tp_dealloc)((PyObject *)((PyObject *)(tmp))));
                return ((void *)0);
        }
        ((PyFloatObject *)new)->ob_fval = ((PyFloatObject *)tmp)->ob_fval;
        if ( --(tmp)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(tmp))))->tp_dealloc)((PyObject *)((PyObject *)(tmp))));
        return new;
}

static PyObject *
float_getnewargs(PyFloatObject *v)
{
        return Py_BuildValue("(d)", v->ob_fval);
}

static PyMethodDef float_methods__data[] __attribute__((section(".discard.data"), used)) = {
        {"__getnewargs__", (PyCFunction)float_getnewargs, 0x0004},
        {((void *)0), ((void *)0)}
};
extern PyMethodDef float_methods[sizeof float_methods__data / sizeof float_methods__data[0]];

static char float_doc__data[] __attribute__((section(".discard.data"), used)) = "float(x) -> floating point number\n\nConvert a string or number to a floating point number, if possible.";
extern char float_doc[sizeof float_doc__data / sizeof float_doc__data[0]];





static PyNumberMethods float_as_number__data __attribute__((section(".discard.data"), used)) = {
        (binaryfunc)float_add,
        (binaryfunc)float_sub,
        (binaryfunc)float_mul,
        (binaryfunc)float_classic_div,
        (binaryfunc)float_rem,
        (binaryfunc)float_divmod,
        (ternaryfunc)float_pow,
        (unaryfunc)float_neg,
        (unaryfunc)float_pos,
        (unaryfunc)float_abs,
        (inquiry)float_nonzero,
        0,
        0,
        0,
        0,
        0,
        0,
        (coercion)float_coerce,
        (unaryfunc)float_int,
        (unaryfunc)float_long,
        (unaryfunc)float_float,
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
        float_floor_div,
        float_div,
        0,
        0,
};
extern PyNumberMethods float_as_number;

static PyTypeObject PyFloat_Type__data __attribute__((section(".discard.data"), used)) = {
        1, &PyType_Type,
        0,
        "float",
        sizeof(PyFloatObject),
        0,
        (destructor)float_dealloc,
        (printfunc)float_print,
        0,
        0,
        0,
        (reprfunc)float_repr,
        &float_as_number,
        0,
        0,
        (hashfunc)float_hash,
        0,
        (reprfunc)float_str,
        PyObject_GenericGetAttr,
        0,
        0,
        ( (1L<<0) | (1L<<1) | (1L<<3) | (1L<<5) | (1L<<6) | (1L<<7) | (1L<<8) | 0 | 0) | (1L<<4) |
                (1L<<10),
        float_doc,
        0,
        0,
        (richcmpfunc)float_richcompare,
        0,
        0,
        0,
        float_methods,
        0,
        0,
        0,
        0,
        0,
        0,
        0,
        0,
        0,
        float_new,
};
extern PyTypeObject PyFloat_Type;

void
PyFloat_Fini(void)
{
        PyFloatObject *p;
        PyFloatBlock *list, *next;
        unsigned i;
        int bc, bf;
        int frem, fsum;

        bc = 0;
        bf = 0;
        fsum = 0;
        list = block_list;
        block_list = ((void *)0);
        free_list = ((void *)0);
        while (list != ((void *)0)) {
                bc++;
                frem = 0;
                for (i = 0, p = &list->objects[0];
                     i < ((50000 - 8) / sizeof(PyFloatObject));
                     i++, p++) {
                        if ((_PyExt_GetObjType((PyObject *)((p))) == &PyFloat_Type) && p->ob_refcnt != 0)
                                frem++;
                }
                next = list->next;
                if (frem) {
                        list->next = block_list;
                        block_list = list;
                        for (i = 0, p = &list->objects[0];
                             i < ((50000 - 8) / sizeof(PyFloatObject));
                             i++, p++) {
                                if (!(_PyExt_GetObjType((PyObject *)((p))) == &PyFloat_Type) ||
                                    p->ob_refcnt == 0) {
                                        _PyExt_SetObjType((PyObject *)(p), (struct _typeobject *)
                                                free_list);
                                        free_list = p;
                                }
                        }
                }
                else {
                        PyObject_Free(list);
                        bf++;
                }
                fsum += frem;
                list = next;
        }
        if (!Py_VerboseFlag)
                return;
        fprintf(((__getreent())->_stderr), "# cleanup floats");
        if (!fsum) {
                fprintf(((__getreent())->_stderr), "\n");
        }
        else {
                fprintf(((__getreent())->_stderr),
                        ": %d unfreed float%s in %d out of %d block%s\n",
                        fsum, fsum == 1 ? "" : "s",
                        bc - bf, bc, bc == 1 ? "" : "s");
        }
        if (Py_VerboseFlag > 1) {
                list = block_list;
                while (list != ((void *)0)) {
                        for (i = 0, p = &list->objects[0];
                             i < ((50000 - 8) / sizeof(PyFloatObject));
                             i++, p++) {
                                if ((_PyExt_GetObjType((PyObject *)((p))) == &PyFloat_Type) &&
                                    p->ob_refcnt != 0) {
                                        char buf[100];
                                        PyFloat_AsString(buf, p);
                                        fprintf(((__getreent())->_stderr),
                             "#   <float at %p, refcnt=%d, val=%s>\n",
                                                p, p->ob_refcnt, buf);
                                }
                        }
                        list = list->next;
                }
        }
}







int
_PyFloat_Pack4(float x, unsigned char *p, int le)
{
        unsigned char sign;
        int e;
        float f;
        unsigned int fbits;
        int incr = 1;

        if (le) {
                p += 3;
                incr = -1;
        }

        if (x < 0) {
                sign = 1;
                x = -x;
        }
        else
                sign = 0;

        f = frexp(x, &e);


        if (0.5 <= f && f < 1.0) {
                f *= 2.0;
                e--;
        }
        else if (f == 0.0)
                e = 0;
        else {
                PyErr_SetString(PyExc_SystemError,
                                "frexp() result out of range");
                return -1;
        }

        if (e >= 128)
                goto Overflow;
        else if (e < -126) {

                f = ldexp(f, 126 + e);
                e = 0;
        }
        else if (!(e == 0 && f == 0.0)) {
                e += 127;
                f -= 1.0;
        }

        f *= 8388608.0;
        fbits = (unsigned int)(f + 0.5);
        ((void)0);
        if (fbits >> 23) {

                fbits = 0;
                ++e;
                if (e >= 255)
                        goto Overflow;
        }


        *p = (sign << 7) | (e >> 1);
        p += incr;


        *p = (char) (((e & 1) << 7) | (fbits >> 16));
        p += incr;


        *p = (fbits >> 8) & 0xFF;
        p += incr;


        *p = fbits & 0xFF;


        return 0;

 Overflow:
        PyErr_SetString(PyExc_OverflowError,
                        "float too large to pack with f format");
        return -1;
}

int
_PyFloat_Pack8(float x, unsigned char *p, int le)
{
        unsigned char sign;
        int e;
        float f;
        unsigned int fhi, flo;
        int incr = 1;

        if (le) {
                p += 7;
                incr = -1;
        }

        if (x < 0) {
                sign = 1;
                x = -x;
        }
        else
                sign = 0;

        f = frexp(x, &e);


        if (0.5 <= f && f < 1.0) {
                f *= 2.0;
                e--;
        }
        else if (f == 0.0)
                e = 0;
        else {
                PyErr_SetString(PyExc_SystemError,
                                "frexp() result out of range");
                return -1;
        }

        if (e >= 1024)
                goto Overflow;
        else if (e < -1022) {

                f = ldexp(f, 1022 + e);
                e = 0;
        }
        else if (!(e == 0 && f == 0.0)) {
                e += 1023;
                f -= 1.0;
        }


        f *= 268435456.0;
        fhi = (unsigned int)f;
        ((void)0);

        f -= (float)fhi;
        f *= 16777216.0;
        flo = (unsigned int)(f + 0.5);
        ((void)0);
        if (flo >> 24) {

                flo = 0;
                ++fhi;
                if (fhi >> 28) {

                        fhi = 0;
                        ++e;
                        if (e >= 2047)
                                goto Overflow;
                }
        }


        *p = (sign << 7) | (e >> 4);
        p += incr;


        *p = (unsigned char) (((e & 0xF) << 4) | (fhi >> 24));
        p += incr;


        *p = (fhi >> 16) & 0xFF;
        p += incr;


        *p = (fhi >> 8) & 0xFF;
        p += incr;


        *p = fhi & 0xFF;
        p += incr;


        *p = (flo >> 16) & 0xFF;
        p += incr;


        *p = (flo >> 8) & 0xFF;
        p += incr;


        *p = flo & 0xFF;
        p += incr;


        return 0;

 Overflow:
        PyErr_SetString(PyExc_OverflowError,
                        "float too large to pack with d format");
        return -1;
}

float
_PyFloat_Unpack4(const unsigned char *p, int le)
{
        unsigned char sign;
        int e;
        unsigned int f;
        float x;
        int incr = 1;

        if (le) {
                p += 3;
                incr = -1;
        }


        sign = (*p >> 7) & 1;
        e = (*p & 0x7F) << 1;
        p += incr;


        e |= (*p >> 7) & 1;
        f = (*p & 0x7F) << 16;
        p += incr;


        f |= *p << 8;
        p += incr;


        f |= *p;

        x = (float)f / 8388608.0;


        if (e == 0)
                e = -126;
        else {
                x += 1.0;
                e -= 127;
        }
        x = ldexp(x, e);

        if (sign)
                x = -x;

        return x;
}

float
_PyFloat_Unpack8(const unsigned char *p, int le)
{
        unsigned char sign;
        int e;
        unsigned int fhi, flo;
        float x;
        int incr = 1;

        if (le) {
                p += 7;
                incr = -1;
        }


        sign = (*p >> 7) & 1;
        e = (*p & 0x7F) << 4;
        p += incr;


        e |= (*p >> 4) & 0xF;
        fhi = (*p & 0xF) << 24;
        p += incr;


        fhi |= *p << 16;
        p += incr;


        fhi |= *p << 8;
        p += incr;


        fhi |= *p;
        p += incr;


        flo = *p << 16;
        p += incr;


        flo |= *p << 8;
        p += incr;


        flo |= *p;

        x = (float)fhi + (float)flo / 16777216.0;
        x /= 268435456.0;


        if (e == 0)
                e = -1022;
        else {
                x += 1.0;
                e -= 1023;
        }
        x = ldexp(x, e);

        if (sign)
                x = -x;

        return x;
}

void Objects_floatobject__keep(void) __attribute__((section(".discard.asm"), noinline));
void Objects_floatobject__keep(void)
{
    __asm__ volatile ("# %0 %1 %2 %3 %4 %5" : : "i"(float_print__asm), "i"(float_print__c), "i"(float_repr__asm), "i"(float_repr__c), "i"(float_str__asm), "i"(float_str__c));
}

/* names the asm (data blob, other units) uses for this unit's static functions and strings:
   from a discarded function output last, after the string labels (psp-as resolves no forward .set) */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl float_abs\n"
            ".globl float_add\n"
            ".globl float_classic_div\n"
            ".globl float_coerce\n"
            ".globl float_dealloc\n"
            ".globl float_div\n"
            ".globl float_divmod\n"
            ".globl float_float\n"
            ".globl float_floor_div\n"
            ".globl float_getnewargs\n"
            ".globl float_hash\n"
            ".globl float_int\n"
            ".globl float_long\n"
            ".globl float_mul\n"
            ".globl float_neg\n"
            ".globl float_new\n"
            ".globl float_nonzero\n"
            ".globl float_pos\n"
            ".globl float_pow\n"
            ".globl float_rem\n"
            ".globl float_richcompare\n"
            ".globl float_sub\n"
            ".globl D_002ED980\nD_002ED980 = $LC3\n"
            ".globl D_002ED9A4\nD_002ED9A4 = $LC4\n"
            ".globl D_002ED9C8\nD_002ED9C8 = $LC2\n"
            ".globl D_002ED9E4\nD_002ED9E4 = $LC0\n"
            ".globl D_002EDA10\nD_002EDA10 = $LC1\n"
            ".globl D_002EDA40\nD_002EDA40 = $LC6\n"
            ".globl D_002EDA54\nD_002EDA54 = $LC7\n"
            ".globl D_002EDA78\nD_002EDA78 = $LC29\n"
            ".globl D_002EDA88\nD_002EDA88 = $LC30\n"
            ".globl D_002EDA90\nD_002EDA90 = $LC31\n"
            ".globl D_002EDAA4\nD_002EDAA4 = $LC35\n"
            ".globl D_002EDAAC\nD_002EDAAC = $LC36\n"
            ".globl D_002EDAD4\nD_002EDAD4 = $LC33\n"
            ".globl D_002EDAD8\nD_002EDAD8 = $LC34\n"
            ".globl D_002EDADC\nD_002EDADC = $LC32\n"
            ".globl D_002EDB0C\nD_002EDB0C = $LC41\n"
            ".globl D_002EDB34\nD_002EDB34 = $LC39\n"
            ".globl D_002EDB50\nD_002EDB50 = $LC51\n"
            ".globl D_002EDB78\nD_002EDB78 = $LC75\n"
            ".globl D_002EDB94\nD_002EDB94 = $LC67\n"
            ".globl D_002EDBA4\nD_002EDBA4 = $LC69\n"
            ".globl D_002EDBBC\nD_002EDBBC = $LC71\n"
            ".globl D_002EDBCC\nD_002EDBCC = $LC20\n"
            ".globl D_002EDBD4\nD_002EDBD4 = $LC17\n"
            ".globl D_002EDBE4\nD_002EDBE4 = $LC25\n"
            ".globl D_002EDC10\nD_002EDC10 = $LC26\n"
            ".globl D_002EDC48\nD_002EDC48 = $LC21\n"
            ".globl D_002EDC8C\nD_002EDC8C = $LC76\n"
            ".globl D_002EDC98\nD_002EDC98 = $LC77\n"
            ".globl D_002EDB7C\nD_002EDB7C = $LC75 + 4\n"
            ".globl D_002EDC9C\nD_002EDC9C = $LC77 + 4\n"
            ".globl D_002EDCA0\nD_002EDCA0 = $LC77 + 8\n"
            ".globl D_002EDCA4\nD_002EDCA4 = $LC77 + 12\n"
            ".globl D_002EDCA8\nD_002EDCA8 = $LC77 + 16\n"
            ".globl D_002EDCAC\nD_002EDCAC = $LC77 + 20\n"
            ".globl D_002EDCB0\nD_002EDCB0 = $LC77 + 24\n"
            ".globl D_002EDCB4\nD_002EDCB4 = $LC77 + 28\n"
            ".globl D_002EDCB8\nD_002EDCB8 = $LC77 + 32\n"
            ".globl D_002EDCC0\nD_002EDCC0 = $LC77 + 40\n"
            ".globl D_002EDCC4\nD_002EDCC4 = $LC77 + 44\n"
            ".globl D_002EDCC8\nD_002EDCC8 = $LC77 + 48\n"
            ".globl D_002EDCCC\nD_002EDCCC = $LC77 + 52\n"
            ".globl D_002EDCD0\nD_002EDCD0 = $LC77 + 56\n"
            ".globl D_002EDCD4\nD_002EDCD4 = $LC77 + 60\n"
            ".globl D_002EDCD8\nD_002EDCD8 = $LC77 + 64\n"
            ".globl D_002EDCDC\nD_002EDCDC = $LC77 + 68\n"
            ".globl D_002EDCE0\nD_002EDCE0 = $LC77 + 72\n"
            ".globl D_002EDCE4\nD_002EDCE4 = $LC77 + 76\n"
            ".globl D_002EDCE8\nD_002EDCE8 = $LC77 + 80\n"
            ".globl D_002EDCEC\nD_002EDCEC = $LC77 + 84\n"
            ".globl D_002EDCF0\nD_002EDCF0 = $LC77 + 88\n"
            ".globl D_002EDCF4\nD_002EDCF4 = $LC77 + 92\n"
            ".globl D_002EDCF8\nD_002EDCF8 = $LC77 + 96\n"
            ".globl D_002EDCFC\nD_002EDCFC = $LC77 + 100\n"
            ".globl D_002EDD00\nD_002EDD00 = $LC77 + 104\n"
            ".globl D_002EDD04\nD_002EDD04 = $LC77 + 108\n"
            ".globl D_002EDD08\nD_002EDD08 = $LC77 + 112\n"
            ".globl D_002EDD0C\nD_002EDD0C = $LC77 + 116\n"
            ".globl D_002EDD10\nD_002EDD10 = $LC77 + 120\n"
            ".globl D_002EDD14\nD_002EDD14 = $LC77 + 124\n"
            ".globl D_002EDD18\nD_002EDD18 = $LC77 + 128\n"
            ".globl D_002EDD1C\nD_002EDD1C = $LC77 + 132\n"
            ".globl D_002EDD20\nD_002EDD20 = $LC77 + 136\n"
            ".globl D_002EDD24\nD_002EDD24 = $LC77 + 140\n"
            ".globl D_002EDD28\nD_002EDD28 = $LC77 + 144\n"
            ".globl D_002EDD2C\nD_002EDD2C = $LC77 + 148\n"
            ".globl D_002EDD30\nD_002EDD30 = $LC77 + 152\n"
            ".globl D_002EDD34\nD_002EDD34 = $LC77 + 156\n"
            ".globl D_002EDD38\nD_002EDD38 = $LC77 + 160\n"
            ".globl D_002EDD3C\nD_002EDD3C = $LC77 + 164\n"
            ".globl D_002EDD40\nD_002EDD40 = $LC77 + 168\n"
            ".globl D_002EDD44\nD_002EDD44 = $LC77 + 172\n"
            ".globl D_002EDD48\nD_002EDD48 = $LC77 + 176\n"
            ".globl D_002EDD4C\nD_002EDD4C = $LC77 + 180\n"
            ".globl D_002EDD50\nD_002EDD50 = $LC77 + 184\n"
            ".globl D_002EDD54\nD_002EDD54 = $LC77 + 188\n"
            ".globl D_002EDD58\nD_002EDD58 = $LC77 + 192\n"
            ".globl D_002EDD5C\nD_002EDD5C = $LC77 + 196\n"
            ".globl D_002EDD60\nD_002EDD60 = $LC77 + 200\n"
            ".globl D_002EDD64\nD_002EDD64 = $LC77 + 204\n"
            ".globl D_002EDD68\nD_002EDD68 = $LC77 + 208\n"
            ".globl D_002EDD6C\nD_002EDD6C = $LC77 + 212\n"
            ".globl D_002EDD70\nD_002EDD70 = $LC77 + 216\n"
            ".globl D_002EDD74\nD_002EDD74 = $LC77 + 220\n"
            ".globl D_002EDD78\nD_002EDD78 = $LC77 + 224\n"
            ".globl D_002EDD7C\nD_002EDD7C = $LC77 + 228\n"
            ".globl D_002EDD80\nD_002EDD80 = $LC77 + 232\n"
            ".globl D_002EDD84\nD_002EDD84 = $LC77 + 236\n"
            ".globl D_002EDD88\nD_002EDD88 = $LC77 + 240\n"
            ".globl D_002EDD8C\nD_002EDD8C = $LC77 + 244\n");
}
