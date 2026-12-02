/* Objects/dictobject.c: Python 2.4.1's Objects/dictobject.c, preprocessed (tmp/hotpixel/ppy.sh: psp newlib headers, the module's
   pyconfig.h, -DNDEBUG -D__DYNAMIC_REENT__) with zslide's _PyExt_GetObjType/_PyExt_SetObjType accessors for ob_type (and
   _PyExt_Get/SetInstanceClass for in_class).  File-scope data stays in the asm data blob (extern); the
   initializers are kept in .discard.data copies for the order of the strings they point to. */
/* cflags: -O3 -fno-strict-aliasing */
/* zslide's source changes (reconstructed from the strings, DWARF lines/variables and the code):
   dict statistics: MAXFREEDICTS 0 with free_dicts a PyDictObject ** (= NULL), static int num_max_allocs,
   num_max_freeDicts, num_current_allocs, current_tables_byte_size = 0 (DWARF), counted in PyDict_New/dict_dealloc
   (and the table bytes in dictresize/PyDict_Clear/dict_dealloc), printed by PyDictExt_PrintFreeLists().
   Blank lines keep the DWARF line numbers (__LINE__).  dict_popitem: not reproduced (asm). */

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


long _Py_HashDouble(double);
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

double _PyUnicodeUCS2_ToNumeric(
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
PyObject * PyLong_FromDouble(double);
long PyLong_AsLong(PyObject *);
unsigned long PyLong_AsUnsignedLong(PyObject *);
unsigned long PyLong_AsUnsignedLongMask(PyObject *);







double _PyLong_AsScaledDouble(PyObject *vv, int *e);

double PyLong_AsDouble(PyObject *);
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


PyObject * PyFloat_FromDouble(double);



double PyFloat_AsDouble(PyObject *);






void PyFloat_AsReprString(char*, PyFloatObject *v);






void PyFloat_AsString(char*, PyFloatObject *v);
int _PyFloat_Pack4(double x, unsigned char *p, int le);
int _PyFloat_Pack8(double x, unsigned char *p, int le);
double _PyFloat_Unpack4(const unsigned char *p, int le);
double _PyFloat_Unpack8(const unsigned char *p, int le);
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
PyObject * PyComplex_FromDoubles(double real, double imag);

double PyComplex_RealAsDouble(PyObject *op);
double PyComplex_ImagAsDouble(PyObject *op);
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
double PyOS_ascii_strtod(const char *str, char **ptr);
double PyOS_ascii_atof(const char *str);
char * PyOS_ascii_formatd(char *buffer, int buf_len, const char *format, double d);
int _Py_Mangle(char *p, char *name, char *buffer, size_t maxlen);
typedef PyDictEntry dictentry;
typedef PyDictObject dictobject;
extern PyObject *dummy;


static dictentry *
lookdict_string(dictobject *mp, PyObject *key, long hash);
static PyDictObject **free_dicts__data __attribute__((section(".discard.data"), used)) = ((void *)0);
extern PyDictObject **free_dicts;
static int num_free_dicts__data __attribute__((section(".discard.data"), used)) = 0;
extern int num_free_dicts;


static int num_max_allocs__data __attribute__((section(".discard.data"), used)) = 0;
extern int num_max_allocs __asm__("num_max_allocs_42CDE8");
static int num_max_freeDicts__data __attribute__((section(".discard.data"), used)) = 0;
extern int num_max_freeDicts;
static int num_current_allocs__data __attribute__((section(".discard.data"), used)) = 0;
extern int num_current_allocs __asm__("num_current_allocs_42CDF0");
static int current_tables_byte_size__data __attribute__((section(".discard.data"), used)) = 0;
extern int current_tables_byte_size;

void PyDictExt_PrintFreeLists(void)
{
        fprintf(((__getreent())->_stderr), "Number of free dicts : %d \n", num_free_dicts);
        fprintf(((__getreent())->_stderr), "Number of current allocs : %d \n", num_current_allocs);
        fprintf(((__getreent())->_stderr), "Number of max current allocs : %d \n", num_max_allocs);
        fprintf(((__getreent())->_stderr), "Number of max free dicts : %d \n", num_max_freeDicts);
        fprintf(((__getreent())->_stderr), "Size of free dicts : %d \n", num_free_dicts * sizeof(dictobject));
        fprintf(((__getreent())->_stderr), "Size of max free dicts : %d \n", num_max_freeDicts * sizeof(dictobject));
        fprintf(((__getreent())->_stderr), "Size of current dicts : %d \n", num_current_allocs * sizeof(dictobject));
        fprintf(((__getreent())->_stderr), "Size of max dicts : %d \n", num_max_allocs * sizeof(dictobject));
        fprintf(((__getreent())->_stderr), "Total size of dicts content : %d\n", current_tables_byte_size);
}


PyObject *
PyDict_New(void)
{
        register dictobject *mp;
        if (dummy == ((void *)0)) {
                dummy = PyString_FromString("<dummy key>");
                if (dummy == ((void *)0))
                        return ((void *)0);



        }
        if (num_free_dicts) {
                mp = free_dicts[--num_free_dicts];
                ((void)0);
                ((void)0);
                ( ((PyObject *)mp)->ob_refcnt = 1);
                if (mp->ma_fill) {
                        do { memset((mp)->ma_smalltable, 0, sizeof((mp)->ma_smalltable)); (mp)->ma_used = (mp)->ma_fill = 0; do { (mp)->ma_table = (mp)->ma_smalltable; (mp)->ma_mask = 8 - 1; } while(0); } while(0);
                }
                ((void)0);
                ((void)0);
                ((void)0);
        } else {
                mp = ( (dictobject *) _PyObject_GC_New(&PyDict_Type) );
                if (mp == ((void *)0))
                        return ((void *)0);
                num_current_allocs++;
                if (num_current_allocs > num_max_allocs)
                        num_max_allocs = num_current_allocs;







                do { memset((mp)->ma_smalltable, 0, sizeof((mp)->ma_smalltable)); (mp)->ma_used = (mp)->ma_fill = 0; do { (mp)->ma_table = (mp)->ma_smalltable; (mp)->ma_mask = 8 - 1; } while(0); } while(0);
        }
        mp->ma_lookup = lookdict_string;



        do { PyGC_Head *g = ((PyGC_Head *)(mp)-1); if (g->gc.gc_refs != (-2)) Py_FatalError("GC object already tracked"); g->gc.gc_refs = (-3); g->gc.gc_next = _PyGC_generation0; g->gc.gc_prev = _PyGC_generation0->gc.gc_prev; g->gc.gc_prev->gc.gc_next = g; _PyGC_generation0->gc.gc_prev = g; } while (0);;
        return (PyObject *)mp;
}
static dictentry *
lookdict(dictobject *mp, PyObject *key, register long hash)
{
        register int i;
        register unsigned int perturb;
        register dictentry *freeslot;
        register unsigned int mask = mp->ma_mask;
        dictentry *ep0 = mp->ma_table;
        register dictentry *ep;
        register int restore_error;
        register int checked_error;
        register int cmp;
        PyObject *err_type, *err_value, *err_tb;
        PyObject *startkey;

        i = hash & mask;
        ep = &ep0[i];
        if (ep->me_key == ((void *)0) || ep->me_key == key)
                return ep;

        restore_error = checked_error = 0;
        if (ep->me_key == dummy)
                freeslot = ep;
        else {
                if (ep->me_hash == hash) {

                        checked_error = 1;
                        if (PyErr_Occurred()) {
                                restore_error = 1;
                                PyErr_Fetch(&err_type, &err_value, &err_tb);
                        }
                        startkey = ep->me_key;
                        cmp = PyObject_RichCompareBool(startkey, key, 2);
                        if (cmp < 0)
                                PyErr_Clear();
                        if (ep0 == mp->ma_table && ep->me_key == startkey) {
                                if (cmp > 0)
                                        goto Done;
                        }
                        else {





                                ep = lookdict(mp, key, hash);
                                goto Done;
                        }
                }
                freeslot = ((void *)0);
        }



        for (perturb = hash; ; perturb >>= 5) {
                i = (i << 2) + i + perturb + 1;
                ep = &ep0[i & mask];
                if (ep->me_key == ((void *)0)) {
                        if (freeslot != ((void *)0))
                                ep = freeslot;
                        break;
                }
                if (ep->me_key == key)
                        break;
                if (ep->me_hash == hash && ep->me_key != dummy) {
                        if (!checked_error) {
                                checked_error = 1;
                                if (PyErr_Occurred()) {
                                        restore_error = 1;
                                        PyErr_Fetch(&err_type, &err_value,
                                                    &err_tb);
                                }
                        }
                        startkey = ep->me_key;
                        cmp = PyObject_RichCompareBool(startkey, key, 2);
                        if (cmp < 0)
                                PyErr_Clear();
                        if (ep0 == mp->ma_table && ep->me_key == startkey) {
                                if (cmp > 0)
                                        break;
                        }
                        else {





                                ep = lookdict(mp, key, hash);
                                break;
                        }
                }
                else if (ep->me_key == dummy && freeslot == ((void *)0))
                        freeslot = ep;
        }

Done:
        if (restore_error)
                PyErr_Restore(err_type, err_value, err_tb);
        return ep;
}
static dictentry *
lookdict_string(dictobject *mp, PyObject *key, register long hash)
{
        register int i;
        register unsigned int perturb;
        register dictentry *freeslot;
        register unsigned int mask = mp->ma_mask;
        dictentry *ep0 = mp->ma_table;
        register dictentry *ep;





        if (!(_PyExt_GetObjType((PyObject *)((key))) == &PyString_Type)) {



                mp->ma_lookup = lookdict;
                return lookdict(mp, key, hash);
        }
        i = hash & mask;
        ep = &ep0[i];
        if (ep->me_key == ((void *)0) || ep->me_key == key)
                return ep;
        if (ep->me_key == dummy)
                freeslot = ep;
        else {
                if (ep->me_hash == hash
                    && _PyString_Eq(ep->me_key, key)) {
                        return ep;
                }
                freeslot = ((void *)0);
        }



        for (perturb = hash; ; perturb >>= 5) {
                i = (i << 2) + i + perturb + 1;
                ep = &ep0[i & mask];
                if (ep->me_key == ((void *)0))
                        return freeslot == ((void *)0) ? ep : freeslot;
                if (ep->me_key == key
                    || (ep->me_hash == hash
                        && ep->me_key != dummy
                        && _PyString_Eq(ep->me_key, key)))
                        return ep;
                if (ep->me_key == dummy && freeslot == ((void *)0))
                        freeslot = ep;
        }
}






static void
insertdict(register dictobject *mp, PyObject *key, long hash, PyObject *value)
{
        PyObject *old_value;
        register dictentry *ep;
        typedef PyDictEntry *(*lookupfunc)(PyDictObject *, PyObject *, long);

        ((void)0);
        ep = mp->ma_lookup(mp, key, hash);
        if (ep->me_value != ((void *)0)) {
                old_value = ep->me_value;
                ep->me_value = value;
                if ( --(old_value)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(old_value))))->tp_dealloc)((PyObject *)((PyObject *)(old_value))));
                if ( --(key)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(key))))->tp_dealloc)((PyObject *)((PyObject *)(key))));
        }
        else {
                if (ep->me_key == ((void *)0))
                        mp->ma_fill++;
                else
                        if ( --(ep->me_key)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(ep->me_key))))->tp_dealloc)((PyObject *)((PyObject *)(ep->me_key))));
                ep->me_key = key;
                ep->me_hash = hash;
                ep->me_value = value;
                mp->ma_used++;
        }
}






static int
dictresize(dictobject *mp, int minused)
{
        int newsize;
        dictentry *oldtable, *newtable, *ep;
        int i;
        int is_oldtable_malloced;
        dictentry small_copy[8];

        ((void)0);


        for (newsize = 8;
             newsize <= minused && newsize > 0;
             newsize <<= 1)
                ;
        if (newsize <= 0) {
                PyErr_NoMemory();
                return -1;
        }


        oldtable = mp->ma_table;
        ((void)0);
        is_oldtable_malloced = oldtable != mp->ma_smalltable;

        if (newsize == 8) {

                newtable = mp->ma_smalltable;
                if (newtable == oldtable) {
                        if (mp->ma_fill == mp->ma_used) {

                                return 0;
                        }






                        ((void)0);
                        memcpy(small_copy, oldtable, sizeof(small_copy));
                        oldtable = small_copy;
                }
        }
        else {
                newtable = ( (dictentry *) malloc(((newsize) * sizeof(dictentry)) ? ((newsize) * sizeof(dictentry)) : 1) );
                if (newtable == ((void *)0)) {
                        PyErr_NoMemory();
                        return -1;
                }
        }

        if (is_oldtable_malloced)
                current_tables_byte_size -= (mp->ma_mask + 1) * sizeof(dictentry);
        if (newsize != 8)
                current_tables_byte_size += newsize * sizeof(dictentry);
        ((void)0);
        mp->ma_table = newtable;
        mp->ma_mask = newsize - 1;
        memset(newtable, 0, sizeof(dictentry) * newsize);
        mp->ma_used = 0;
        i = mp->ma_fill;
        mp->ma_fill = 0;



        for (ep = oldtable; i > 0; ep++) {
                if (ep->me_value != ((void *)0)) {
                        --i;
                        insertdict(mp, ep->me_key, ep->me_hash, ep->me_value);
                }
                else if (ep->me_key != ((void *)0)) {
                        --i;
                        ((void)0);
                        if ( --(ep->me_key)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(ep->me_key))))->tp_dealloc)((PyObject *)((PyObject *)(ep->me_key))));
                }

        }

        if (is_oldtable_malloced)
                PyObject_Free(oldtable);
        return 0;
}

PyObject *
PyDict_GetItem(PyObject *op, PyObject *key)
{
        long hash;
        dictobject *mp = (dictobject *)op;
        if (!(_PyExt_GetObjType((PyObject *)((op))) == (&PyDict_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((op))), (&PyDict_Type)))) {
                return ((void *)0);
        }
        if (!(_PyExt_GetObjType((PyObject *)((key))) == &PyString_Type) ||
            (hash = ((PyStringObject *) key)->ob_shash) == -1)
        {
                hash = PyObject_Hash(key);
                if (hash == -1) {
                        PyErr_Clear();
                        return ((void *)0);
                }
        }
        return (mp->ma_lookup)(mp, key, hash)->me_value;
}







int
PyDict_SetItem(register PyObject *op, PyObject *key, PyObject *value)
{
        register dictobject *mp;
        register long hash;
        register int n_used;

        if (!(_PyExt_GetObjType((PyObject *)((op))) == (&PyDict_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((op))), (&PyDict_Type)))) {
                _PyErr_BadInternalCall("Objects/dictobject.c", 578);
                return -1;
        }
        mp = (dictobject *)op;
        if ((_PyExt_GetObjType((PyObject *)((key))) == &PyString_Type)) {
                hash = ((PyStringObject *)key)->ob_shash;
                if (hash == -1)
                        hash = PyObject_Hash(key);
        }
        else {
                hash = PyObject_Hash(key);
                if (hash == -1)
                        return -1;
        }
        ((void)0);
        n_used = mp->ma_used;
        ( (value)->ob_refcnt++);
        ( (key)->ob_refcnt++);
        insertdict(mp, key, hash, value);
        if (!(mp->ma_used > n_used && mp->ma_fill*3 >= (mp->ma_mask+1)*2))
                return 0;
        return dictresize(mp, mp->ma_used*(mp->ma_used>50000 ? 2 : 4));
}

int
PyDict_DelItem(PyObject *op, PyObject *key)
{
        register dictobject *mp;
        register long hash;
        register dictentry *ep;
        PyObject *old_value, *old_key;

        if (!(_PyExt_GetObjType((PyObject *)((op))) == (&PyDict_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((op))), (&PyDict_Type)))) {
                _PyErr_BadInternalCall("Objects/dictobject.c", 625);
                return -1;
        }
        if (!(_PyExt_GetObjType((PyObject *)((key))) == &PyString_Type) ||
            (hash = ((PyStringObject *) key)->ob_shash) == -1) {
                hash = PyObject_Hash(key);
                if (hash == -1)
                        return -1;
        }
        mp = (dictobject *)op;
        ep = (mp->ma_lookup)(mp, key, hash);
        if (ep->me_value == ((void *)0)) {
                PyErr_SetObject(PyExc_KeyError, key);
                return -1;
        }
        old_key = ep->me_key;
        ( (dummy)->ob_refcnt++);
        ep->me_key = dummy;
        old_value = ep->me_value;
        ep->me_value = ((void *)0);
        mp->ma_used--;
        if ( --(old_value)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(old_value))))->tp_dealloc)((PyObject *)((PyObject *)(old_value))));
        if ( --(old_key)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(old_key))))->tp_dealloc)((PyObject *)((PyObject *)(old_key))));
        return 0;
}

void
PyDict_Clear(PyObject *op)
{
        dictobject *mp;
        dictentry *ep, *table;
        int table_is_malloced;
        int fill;
        dictentry small_copy[8];




        if (!(_PyExt_GetObjType((PyObject *)((op))) == (&PyDict_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((op))), (&PyDict_Type))))
                return;
        mp = (dictobject *)op;





        table = mp->ma_table;
        ((void)0);
        table_is_malloced = table != mp->ma_smalltable;







        fill = mp->ma_fill;
        if (table_is_malloced)
                do { memset((mp)->ma_smalltable, 0, sizeof((mp)->ma_smalltable)); (mp)->ma_used = (mp)->ma_fill = 0; do { (mp)->ma_table = (mp)->ma_smalltable; (mp)->ma_mask = 8 - 1; } while(0); } while(0);

        else if (fill > 0) {




                memcpy(small_copy, table, sizeof(small_copy));
                table = small_copy;
                do { memset((mp)->ma_smalltable, 0, sizeof((mp)->ma_smalltable)); (mp)->ma_used = (mp)->ma_fill = 0; do { (mp)->ma_table = (mp)->ma_smalltable; (mp)->ma_mask = 8 - 1; } while(0); } while(0);
        }






        for (ep = table; fill > 0; ++ep) {




                if (ep->me_key) {
                        --fill;
                        if ( --(ep->me_key)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(ep->me_key))))->tp_dealloc)((PyObject *)((PyObject *)(ep->me_key))));
                        if ((ep->me_value) == ((void *)0)) ; else if ( --(ep->me_value)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(ep->me_value))))->tp_dealloc)((PyObject *)((PyObject *)(ep->me_value))));
                }




        }

        if (table_is_malloced) {
                current_tables_byte_size -= (mp->ma_mask + 1) * sizeof(dictentry);
                PyObject_Free(table);
        }




}
int
PyDict_Next(PyObject *op, int *ppos, PyObject **pkey, PyObject **pvalue)
{
        register int i, mask;
        register dictentry *ep;

        if (!(_PyExt_GetObjType((PyObject *)((op))) == (&PyDict_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((op))), (&PyDict_Type))))
                return 0;
        i = *ppos;
        if (i < 0)
                return 0;
        ep = ((dictobject *)op)->ma_table;
        mask = ((dictobject *)op)->ma_mask;
        while (i <= mask && ep[i].me_value == ((void *)0))
                i++;
        *ppos = i+1;
        if (i > mask)
                return 0;
        if (pkey)
                *pkey = ep[i].me_key;
        if (pvalue)
                *pvalue = ep[i].me_value;
        return 1;
}



static void
dict_dealloc(register dictobject *mp)
{
        register dictentry *ep;
        int fill = mp->ma_fill;
        PyObject_GC_UnTrack(mp);
        if (_PyTrash_delete_nesting < 50) { ++_PyTrash_delete_nesting;
        for (ep = mp->ma_table; fill > 0; ep++) {
                if (ep->me_key) {
                        --fill;
                        if ( --(ep->me_key)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(ep->me_key))))->tp_dealloc)((PyObject *)((PyObject *)(ep->me_key))));
                        if ((ep->me_value) == ((void *)0)) ; else if ( --(ep->me_value)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(ep->me_value))))->tp_dealloc)((PyObject *)((PyObject *)(ep->me_value))));
                }
        }
        if (mp->ma_table != mp->ma_smalltable) {
                current_tables_byte_size -= (mp->ma_mask + 1) * sizeof(dictentry);
                PyObject_Free(mp->ma_table);
        }
        if (num_free_dicts < 0 && _PyExt_GetObjType((PyObject *)(mp)) == &PyDict_Type) {
                free_dicts[num_free_dicts++] = mp;
                if (num_free_dicts > num_max_freeDicts)
                        num_max_freeDicts = num_free_dicts;
        }
        else {
                if (_PyExt_GetObjType((PyObject *)(mp)) == &PyDict_Type)
                        num_current_allocs--;
                _PyExt_GetObjType((PyObject *)(mp))->tp_free((PyObject *)mp);
        }
        --_PyTrash_delete_nesting; if (_PyTrash_delete_later && _PyTrash_delete_nesting <= 0) _PyTrash_destroy_chain(); } else _PyTrash_deposit_object((PyObject*)mp);
}

static int
dict_print(register dictobject *mp, register FILE *fp, register int flags)
{
        register int i;
        register int any;

        i = Py_ReprEnter((PyObject*)mp);
        if (i != 0) {
                if (i < 0)
                        return i;
                fprintf(fp, "{...}");
                return 0;
        }

        fprintf(fp, "{");
        any = 0;
        for (i = 0; i <= mp->ma_mask; i++) {
                dictentry *ep = mp->ma_table + i;
                PyObject *pvalue = ep->me_value;
                if (pvalue != ((void *)0)) {


                        ( (pvalue)->ob_refcnt++);
                        if (any++ > 0)
                                fprintf(fp, ", ");
                        if (PyObject_Print((PyObject *)ep->me_key, fp, 0)!=0) {
                                if ( --(pvalue)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(pvalue))))->tp_dealloc)((PyObject *)((PyObject *)(pvalue))));
                                Py_ReprLeave((PyObject*)mp);
                                return -1;
                        }
                        fprintf(fp, ": ");
                        if (PyObject_Print(pvalue, fp, 0) != 0) {
                                if ( --(pvalue)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(pvalue))))->tp_dealloc)((PyObject *)((PyObject *)(pvalue))));
                                Py_ReprLeave((PyObject*)mp);
                                return -1;
                        }
                        if ( --(pvalue)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(pvalue))))->tp_dealloc)((PyObject *)((PyObject *)(pvalue))));
                }
        }
        fprintf(fp, "}");
        Py_ReprLeave((PyObject*)mp);
        return 0;
}

static PyObject *
dict_repr(dictobject *mp)
{
        int i;
        PyObject *s, *temp, *colon = ((void *)0);
        PyObject *pieces = ((void *)0), *result = ((void *)0);
        PyObject *key, *value;

        i = Py_ReprEnter((PyObject *)mp);
        if (i != 0) {
                return i > 0 ? PyString_FromString("{...}") : ((void *)0);
        }

        if (mp->ma_used == 0) {
                result = PyString_FromString("{}");
                goto Done;
        }

        pieces = PyList_New(0);
        if (pieces == ((void *)0))
                goto Done;

        colon = PyString_FromString(": ");
        if (colon == ((void *)0))
                goto Done;



        i = 0;
        while (PyDict_Next((PyObject *)mp, &i, &key, &value)) {
                int status;

                ( (value)->ob_refcnt++);
                s = PyObject_Repr(key);
                PyString_Concat(&s, colon);
                PyString_ConcatAndDel(&s, PyObject_Repr(value));
                if ( --(value)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(value))))->tp_dealloc)((PyObject *)((PyObject *)(value))));
                if (s == ((void *)0))
                        goto Done;
                status = PyList_Append(pieces, s);
                if ( --(s)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(s))))->tp_dealloc)((PyObject *)((PyObject *)(s))));
                if (status < 0)
                        goto Done;
        }


        ((void)0);
        s = PyString_FromString("{");
        if (s == ((void *)0))
                goto Done;
        temp = (((PyListObject *)(pieces))->ob_item[0]);
        PyString_ConcatAndDel(&s, temp);
        (((PyListObject *)(pieces))->ob_item[0] = (s));
        if (s == ((void *)0))
                goto Done;

        s = PyString_FromString("}");
        if (s == ((void *)0))
                goto Done;
        temp = (((PyListObject *)(pieces))->ob_item[(((PyListObject *)(pieces))->ob_size) - 1]);
        PyString_ConcatAndDel(&temp, s);
        (((PyListObject *)(pieces))->ob_item[(((PyListObject *)(pieces))->ob_size) - 1] = (temp));
        if (temp == ((void *)0))
                goto Done;


        s = PyString_FromString(", ");
        if (s == ((void *)0))
                goto Done;
        result = _PyString_Join(s, pieces);
        if ( --(s)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(s))))->tp_dealloc)((PyObject *)((PyObject *)(s))));

Done:
        if ((pieces) == ((void *)0)) ; else if ( --(pieces)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(pieces))))->tp_dealloc)((PyObject *)((PyObject *)(pieces))));
        if ((colon) == ((void *)0)) ; else if ( --(colon)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(colon))))->tp_dealloc)((PyObject *)((PyObject *)(colon))));
        Py_ReprLeave((PyObject *)mp);
        return result;
}

static int
dict_length(dictobject *mp)
{
        return mp->ma_used;
}

static PyObject *
dict_subscript(dictobject *mp, register PyObject *key)
{
        PyObject *v;
        long hash;
        ((void)0);
        if (!(_PyExt_GetObjType((PyObject *)((key))) == &PyString_Type) ||
            (hash = ((PyStringObject *) key)->ob_shash) == -1) {
                hash = PyObject_Hash(key);
                if (hash == -1)
                        return ((void *)0);
        }
        v = (mp->ma_lookup)(mp, key, hash) -> me_value;
        if (v == ((void *)0))
                PyErr_SetObject(PyExc_KeyError, key);
        else
                ( (v)->ob_refcnt++);
        return v;
}

static int
dict_ass_sub(dictobject *mp, PyObject *v, PyObject *w)
{
        if (w == ((void *)0))
                return PyDict_DelItem((PyObject *)mp, v);
        else
                return PyDict_SetItem((PyObject *)mp, v, w);
}

static PyMappingMethods dict_as_mapping__data __attribute__((section(".discard.data"), used)) = {
        (inquiry)dict_length,
        (binaryfunc)dict_subscript,
        (objobjargproc)dict_ass_sub,
};
extern PyMappingMethods dict_as_mapping;

static PyObject *
dict_keys(register dictobject *mp)
{
        register PyObject *v;
        register int i, j;
        dictentry *ep;
        int mask, n;

  again:
        n = mp->ma_used;
        v = PyList_New(n);
        if (v == ((void *)0))
                return ((void *)0);
        if (n != mp->ma_used) {



                if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
                goto again;
        }
        ep = mp->ma_table;
        mask = mp->ma_mask;
        for (i = 0, j = 0; i <= mask; i++) {
                if (ep[i].me_value != ((void *)0)) {
                        PyObject *key = ep[i].me_key;
                        ( (key)->ob_refcnt++);
                        (((PyListObject *)(v))->ob_item[j] = (key));
                        j++;
                }
        }
        ((void)0);
        return v;
}

static PyObject *
dict_values(register dictobject *mp)
{
        register PyObject *v;
        register int i, j;
        dictentry *ep;
        int mask, n;

  again:
        n = mp->ma_used;
        v = PyList_New(n);
        if (v == ((void *)0))
                return ((void *)0);
        if (n != mp->ma_used) {



                if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
                goto again;
        }
        ep = mp->ma_table;
        mask = mp->ma_mask;
        for (i = 0, j = 0; i <= mask; i++) {
                if (ep[i].me_value != ((void *)0)) {
                        PyObject *value = ep[i].me_value;
                        ( (value)->ob_refcnt++);
                        (((PyListObject *)(v))->ob_item[j] = (value));
                        j++;
                }
        }
        ((void)0);
        return v;
}

static PyObject *
dict_items(register dictobject *mp)
{
        register PyObject *v;
        register int i, j, n;
        int mask;
        PyObject *item, *key, *value;
        dictentry *ep;





  again:
        n = mp->ma_used;
        v = PyList_New(n);
        if (v == ((void *)0))
                return ((void *)0);
        for (i = 0; i < n; i++) {
                item = PyTuple_New(2);
                if (item == ((void *)0)) {
                        if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
                        return ((void *)0);
                }
                (((PyListObject *)(v))->ob_item[i] = (item));
        }
        if (n != mp->ma_used) {



                if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
                goto again;
        }

        ep = mp->ma_table;
        mask = mp->ma_mask;
        for (i = 0, j = 0; i <= mask; i++) {
                if ((value=ep[i].me_value) != ((void *)0)) {
                        key = ep[i].me_key;
                        item = (((PyListObject *)(v))->ob_item[j]);
                        ( (key)->ob_refcnt++);
                        (((PyTupleObject *)(item))->ob_item[0] = key);
                        ( (value)->ob_refcnt++);
                        (((PyTupleObject *)(item))->ob_item[1] = value);
                        j++;
                }
        }
        ((void)0);
        return v;
}

static PyObject *
dict_fromkeys(PyObject *cls, PyObject *args)
{
        PyObject *seq;
        PyObject *value = (&_Py_NoneStruct);
        PyObject *it;
        PyObject *key;
        PyObject *d;
        int status;

        if (!PyArg_UnpackTuple(args, "fromkeys", 1, 2, &seq, &value))
                return ((void *)0);

        d = PyObject_CallObject(cls, ((void *)0));
        if (d == ((void *)0))
                return ((void *)0);

        it = PyObject_GetIter(seq);
        if (it == ((void *)0)){
                if ( --(d)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(d))))->tp_dealloc)((PyObject *)((PyObject *)(d))));
                return ((void *)0);
        }

        for (;;) {
                key = PyIter_Next(it);
                if (key == ((void *)0)) {
                        if (PyErr_Occurred())
                                goto Fail;
                        break;
                }
                status = PyObject_SetItem(d, key, value);
                if ( --(key)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(key))))->tp_dealloc)((PyObject *)((PyObject *)(key))));
                if (status < 0)
                        goto Fail;
        }

        if ( --(it)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(it))))->tp_dealloc)((PyObject *)((PyObject *)(it))));
        return d;

Fail:
        if ( --(it)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(it))))->tp_dealloc)((PyObject *)((PyObject *)(it))));
        if ( --(d)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(d))))->tp_dealloc)((PyObject *)((PyObject *)(d))));
        return ((void *)0);
}

static int
dict_update_common(PyObject *self, PyObject *args, PyObject *kwds, char *methname)
{
        PyObject *arg = ((void *)0);
        int result = 0;

        if (!PyArg_UnpackTuple(args, methname, 0, 1, &arg))
                result = -1;

        else if (arg != ((void *)0)) {
                if (PyObject_HasAttrString(arg, "keys"))
                        result = PyDict_Merge(self, arg, 1);
                else
                        result = PyDict_MergeFromSeq2(self, arg, 1);
        }
        if (result == 0 && kwds != ((void *)0))
                result = PyDict_Merge(self, kwds, 1);
        return result;
}

static PyObject *
dict_update(PyObject *self, PyObject *args, PyObject *kwds)
{
        if (dict_update_common(self, args, kwds, "update") != -1)
                return ( ((&_Py_NoneStruct))->ob_refcnt++), (&_Py_NoneStruct);
        return ((void *)0);
}
int
PyDict_MergeFromSeq2(PyObject *d, PyObject *seq2, int override)
{
        PyObject *it;
        int i;
        PyObject *item;
        PyObject *fast;

        ((void)0);
        ((void)0);
        ((void)0);

        it = PyObject_GetIter(seq2);
        if (it == ((void *)0))
                return -1;

        for (i = 0; ; ++i) {
                PyObject *key, *value;
                int n;

                fast = ((void *)0);
                item = PyIter_Next(it);
                if (item == ((void *)0)) {
                        if (PyErr_Occurred())
                                goto Fail;
                        break;
                }


                fast = PySequence_Fast(item, "");
                if (fast == ((void *)0)) {
                        if (PyErr_ExceptionMatches(PyExc_TypeError))
                                PyErr_Format(PyExc_TypeError,
                                        "cannot convert dictionary update "
                                        "sequence element #%d to a sequence",
                                        i);
                        goto Fail;
                }
                n = ((_PyExt_GetObjType((PyObject *)((fast))) == (&PyList_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((fast))), (&PyList_Type))) ? (((PyListObject *)(fast))->ob_size) : (((PyTupleObject *)(fast))->ob_size));
                if (n != 2) {
                        PyErr_Format(PyExc_ValueError,
                                     "dictionary update sequence element #%d "
                                     "has length %d; 2 is required",
                                     i, n);
                        goto Fail;
                }


                key = ((_PyExt_GetObjType((PyObject *)((fast))) == (&PyList_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((fast))), (&PyList_Type))) ? (((PyListObject *)(fast))->ob_item[0]) : (((PyTupleObject *)(fast))->ob_item[0]));
                value = ((_PyExt_GetObjType((PyObject *)((fast))) == (&PyList_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((fast))), (&PyList_Type))) ? (((PyListObject *)(fast))->ob_item[1]) : (((PyTupleObject *)(fast))->ob_item[1]));
                if (override || PyDict_GetItem(d, key) == ((void *)0)) {
                        int status = PyDict_SetItem(d, key, value);
                        if (status < 0)
                                goto Fail;
                }
                if ( --(fast)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(fast))))->tp_dealloc)((PyObject *)((PyObject *)(fast))));
                if ( --(item)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(item))))->tp_dealloc)((PyObject *)((PyObject *)(item))));
        }

        i = 0;
        goto Return;
Fail:
        if ((item) == ((void *)0)) ; else if ( --(item)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(item))))->tp_dealloc)((PyObject *)((PyObject *)(item))));
        if ((fast) == ((void *)0)) ; else if ( --(fast)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(fast))))->tp_dealloc)((PyObject *)((PyObject *)(fast))));
        i = -1;
Return:
        if ( --(it)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(it))))->tp_dealloc)((PyObject *)((PyObject *)(it))));
        return i;
}

int
PyDict_Update(PyObject *a, PyObject *b)
{
        return PyDict_Merge(a, b, 1);
}

int
PyDict_Merge(PyObject *a, PyObject *b, int override)
{
        register PyDictObject *mp, *other;
        register int i;
        dictentry *entry;






        if (a == ((void *)0) || !(_PyExt_GetObjType((PyObject *)((a))) == (&PyDict_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((a))), (&PyDict_Type))) || b == ((void *)0)) {
                _PyErr_BadInternalCall("Objects/dictobject.c", 1271);
                return -1;
        }
        mp = (dictobject*)a;
        if ((_PyExt_GetObjType((PyObject *)((b))) == (&PyDict_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((b))), (&PyDict_Type)))) {
                other = (dictobject*)b;
                if (other == mp || other->ma_used == 0)

                        return 0;




                if ((mp->ma_fill + other->ma_used)*3 >= (mp->ma_mask+1)*2) {
                   if (dictresize(mp, (mp->ma_used + other->ma_used)*2) != 0)
                           return -1;
                }
                for (i = 0; i <= other->ma_mask; i++) {
                        entry = &other->ma_table[i];
                        if (entry->me_value != ((void *)0) &&
                            (override ||
                             PyDict_GetItem(a, entry->me_key) == ((void *)0))) {
                                ( (entry->me_key)->ob_refcnt++);
                                ( (entry->me_value)->ob_refcnt++);
                                insertdict(mp, entry->me_key, entry->me_hash,
                                           entry->me_value);
                        }
                }
        }
        else {

                PyObject *keys = PyObject_CallMethod(b,"keys",((void *)0));
                PyObject *iter;
                PyObject *key, *value;
                int status;

                if (keys == ((void *)0))





                        return -1;

                iter = PyObject_GetIter(keys);
                if ( --(keys)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(keys))))->tp_dealloc)((PyObject *)((PyObject *)(keys))));
                if (iter == ((void *)0))
                        return -1;

                for (key = PyIter_Next(iter); key; key = PyIter_Next(iter)) {
                        if (!override && PyDict_GetItem(a, key) != ((void *)0)) {
                                if ( --(key)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(key))))->tp_dealloc)((PyObject *)((PyObject *)(key))));
                                continue;
                        }
                        value = PyObject_GetItem(b, key);
                        if (value == ((void *)0)) {
                                if ( --(iter)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(iter))))->tp_dealloc)((PyObject *)((PyObject *)(iter))));
                                if ( --(key)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(key))))->tp_dealloc)((PyObject *)((PyObject *)(key))));
                                return -1;
                        }
                        status = PyDict_SetItem(a, key, value);
                        if ( --(key)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(key))))->tp_dealloc)((PyObject *)((PyObject *)(key))));
                        if ( --(value)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(value))))->tp_dealloc)((PyObject *)((PyObject *)(value))));
                        if (status < 0) {
                                if ( --(iter)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(iter))))->tp_dealloc)((PyObject *)((PyObject *)(iter))));
                                return -1;
                        }
                }
                if ( --(iter)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(iter))))->tp_dealloc)((PyObject *)((PyObject *)(iter))));
                if (PyErr_Occurred())

                        return -1;
        }
        return 0;
}

static PyObject *
dict_copy(register dictobject *mp)
{
        return PyDict_Copy((PyObject*)mp);
}

PyObject *
PyDict_Copy(PyObject *o)
{
        PyObject *copy;

        if (o == ((void *)0) || !(_PyExt_GetObjType((PyObject *)((o))) == (&PyDict_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((o))), (&PyDict_Type)))) {
                _PyErr_BadInternalCall("Objects/dictobject.c", 1359);
                return ((void *)0);
        }
        copy = PyDict_New();
        if (copy == ((void *)0))
                return ((void *)0);
        if (PyDict_Merge(copy, o, 1) == 0)
                return copy;
        if ( --(copy)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(copy))))->tp_dealloc)((PyObject *)((PyObject *)(copy))));
        return copy;
}

int
PyDict_Size(PyObject *mp)
{
        if (mp == ((void *)0) || !(_PyExt_GetObjType((PyObject *)((mp))) == (&PyDict_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((mp))), (&PyDict_Type)))) {
                _PyErr_BadInternalCall("Objects/dictobject.c", 1375);
                return -1;
        }
        return ((dictobject *)mp)->ma_used;
}

PyObject *
PyDict_Keys(PyObject *mp)
{
        if (mp == ((void *)0) || !(_PyExt_GetObjType((PyObject *)((mp))) == (&PyDict_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((mp))), (&PyDict_Type)))) {
                _PyErr_BadInternalCall("Objects/dictobject.c", 1385);
                return ((void *)0);
        }
        return dict_keys((dictobject *)mp);
}

PyObject *
PyDict_Values(PyObject *mp)
{
        if (mp == ((void *)0) || !(_PyExt_GetObjType((PyObject *)((mp))) == (&PyDict_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((mp))), (&PyDict_Type)))) {
                _PyErr_BadInternalCall("Objects/dictobject.c", 1395);
                return ((void *)0);
        }
        return dict_values((dictobject *)mp);
}

PyObject *
PyDict_Items(PyObject *mp)
{
        if (mp == ((void *)0) || !(_PyExt_GetObjType((PyObject *)((mp))) == (&PyDict_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((mp))), (&PyDict_Type)))) {
                _PyErr_BadInternalCall("Objects/dictobject.c", 1405);
                return ((void *)0);
        }
        return dict_items((dictobject *)mp);
}
static PyObject *
characterize(dictobject *a, dictobject *b, PyObject **pval)
{
        PyObject *akey = ((void *)0);
        PyObject *aval = ((void *)0);
        int i, cmp;

        for (i = 0; i <= a->ma_mask; i++) {
                PyObject *thiskey, *thisaval, *thisbval;
                if (a->ma_table[i].me_value == ((void *)0))
                        continue;
                thiskey = a->ma_table[i].me_key;
                ( (thiskey)->ob_refcnt++);
                if (akey != ((void *)0)) {
                        cmp = PyObject_RichCompareBool(akey, thiskey, 0);
                        if (cmp < 0) {
                                if ( --(thiskey)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(thiskey))))->tp_dealloc)((PyObject *)((PyObject *)(thiskey))));
                                goto Fail;
                        }
                        if (cmp > 0 ||
                            i > a->ma_mask ||
                            a->ma_table[i].me_value == ((void *)0))
                        {






                                if ( --(thiskey)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(thiskey))))->tp_dealloc)((PyObject *)((PyObject *)(thiskey))));
                                continue;
                        }
                }


                thisaval = a->ma_table[i].me_value;
                ((void)0);
                ( (thisaval)->ob_refcnt++);
                thisbval = PyDict_GetItem((PyObject *)b, thiskey);
                if (thisbval == ((void *)0))
                        cmp = 0;
                else {

                        cmp = PyObject_RichCompareBool(
                                                thisaval, thisbval, 2);
                        if (cmp < 0) {
                                if ( --(thiskey)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(thiskey))))->tp_dealloc)((PyObject *)((PyObject *)(thiskey))));
                                if ( --(thisaval)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(thisaval))))->tp_dealloc)((PyObject *)((PyObject *)(thisaval))));
                                goto Fail;
                        }
                }
                if (cmp == 0) {

                        if ((akey) == ((void *)0)) ; else if ( --(akey)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(akey))))->tp_dealloc)((PyObject *)((PyObject *)(akey))));
                        if ((aval) == ((void *)0)) ; else if ( --(aval)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(aval))))->tp_dealloc)((PyObject *)((PyObject *)(aval))));
                        akey = thiskey;
                        aval = thisaval;
                }
                else {
                        if ( --(thiskey)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(thiskey))))->tp_dealloc)((PyObject *)((PyObject *)(thiskey))));
                        if ( --(thisaval)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(thisaval))))->tp_dealloc)((PyObject *)((PyObject *)(thisaval))));
                }
        }
        *pval = aval;
        return akey;

Fail:
        if ((akey) == ((void *)0)) ; else if ( --(akey)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(akey))))->tp_dealloc)((PyObject *)((PyObject *)(akey))));
        if ((aval) == ((void *)0)) ; else if ( --(aval)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(aval))))->tp_dealloc)((PyObject *)((PyObject *)(aval))));
        *pval = ((void *)0);
        return ((void *)0);
}

static int
dict_compare(dictobject *a, dictobject *b)
{
        PyObject *adiff, *bdiff, *aval, *bval;
        int res;


        if (a->ma_used < b->ma_used)
                return -1;
        else if (a->ma_used > b->ma_used)
                return 1;


        bdiff = bval = ((void *)0);
        adiff = characterize(a, b, &aval);
        if (adiff == ((void *)0)) {
                ((void)0);



                res = PyErr_Occurred() ? -1 : 0;
                goto Finished;
        }
        bdiff = characterize(b, a, &bval);
        if (bdiff == ((void *)0) && PyErr_Occurred()) {
                ((void)0);
                res = -1;
                goto Finished;
        }
        res = 0;
        if (bdiff) {




                res = PyObject_Compare(adiff, bdiff);
        }
        if (res == 0 && bval != ((void *)0))
                res = PyObject_Compare(aval, bval);

Finished:
        if ((adiff) == ((void *)0)) ; else if ( --(adiff)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(adiff))))->tp_dealloc)((PyObject *)((PyObject *)(adiff))));
        if ((bdiff) == ((void *)0)) ; else if ( --(bdiff)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(bdiff))))->tp_dealloc)((PyObject *)((PyObject *)(bdiff))));
        if ((aval) == ((void *)0)) ; else if ( --(aval)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(aval))))->tp_dealloc)((PyObject *)((PyObject *)(aval))));
        if ((bval) == ((void *)0)) ; else if ( --(bval)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(bval))))->tp_dealloc)((PyObject *)((PyObject *)(bval))));
        return res;
}





static int
dict_equal(dictobject *a, dictobject *b)
{
        int i;

        if (a->ma_used != b->ma_used)

                return 0;


        for (i = 0; i <= a->ma_mask; i++) {
                PyObject *aval = a->ma_table[i].me_value;
                if (aval != ((void *)0)) {
                        int cmp;
                        PyObject *bval;
                        PyObject *key = a->ma_table[i].me_key;


                        ( (aval)->ob_refcnt++);
                        bval = PyDict_GetItem((PyObject *)b, key);
                        if (bval == ((void *)0)) {
                                if ( --(aval)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(aval))))->tp_dealloc)((PyObject *)((PyObject *)(aval))));
                                return 0;
                        }
                        cmp = PyObject_RichCompareBool(aval, bval, 2);
                        if ( --(aval)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(aval))))->tp_dealloc)((PyObject *)((PyObject *)(aval))));
                        if (cmp <= 0)
                                return cmp;
                }
        }
        return 1;
 }

static PyObject *
dict_richcompare(PyObject *v, PyObject *w, int op)
{
        int cmp;
        PyObject *res;

        if (!(_PyExt_GetObjType((PyObject *)((v))) == (&PyDict_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((v))), (&PyDict_Type))) || !(_PyExt_GetObjType((PyObject *)((w))) == (&PyDict_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((w))), (&PyDict_Type)))) {
                res = (&_Py_NotImplementedStruct);
        }
        else if (op == 2 || op == 3) {
                cmp = dict_equal((dictobject *)v, (dictobject *)w);
                if (cmp < 0)
                        return ((void *)0);
                res = (cmp == (op == 2)) ? ((PyObject *) &_Py_TrueStruct) : ((PyObject *) &_Py_ZeroStruct);
        }
        else
                res = (&_Py_NotImplementedStruct);
        ( (res)->ob_refcnt++);
        return res;
 }

static PyObject *
dict_has_key(register dictobject *mp, PyObject *key)
{
        long hash;
        register long ok;
        if (!(_PyExt_GetObjType((PyObject *)((key))) == &PyString_Type) ||
            (hash = ((PyStringObject *) key)->ob_shash) == -1) {
                hash = PyObject_Hash(key);
                if (hash == -1)
                        return ((void *)0);
        }
        ok = (mp->ma_lookup)(mp, key, hash)->me_value != ((void *)0);
        return PyBool_FromLong(ok);
}

static PyObject *
dict_get(register dictobject *mp, PyObject *args)
{
        PyObject *key;
        PyObject *failobj = (&_Py_NoneStruct);
        PyObject *val = ((void *)0);
        long hash;

        if (!PyArg_UnpackTuple(args, "get", 1, 2, &key, &failobj))
                return ((void *)0);

        if (!(_PyExt_GetObjType((PyObject *)((key))) == &PyString_Type) ||
            (hash = ((PyStringObject *) key)->ob_shash) == -1) {
                hash = PyObject_Hash(key);
                if (hash == -1)
                        return ((void *)0);
        }
        val = (mp->ma_lookup)(mp, key, hash)->me_value;

        if (val == ((void *)0))
                val = failobj;
        ( (val)->ob_refcnt++);
        return val;
}


static PyObject *
dict_setdefault(register dictobject *mp, PyObject *args)
{
        PyObject *key;
        PyObject *failobj = (&_Py_NoneStruct);
        PyObject *val = ((void *)0);
        long hash;

        if (!PyArg_UnpackTuple(args, "setdefault", 1, 2, &key, &failobj))
                return ((void *)0);

        if (!(_PyExt_GetObjType((PyObject *)((key))) == &PyString_Type) ||
            (hash = ((PyStringObject *) key)->ob_shash) == -1) {
                hash = PyObject_Hash(key);
                if (hash == -1)
                        return ((void *)0);
        }
        val = (mp->ma_lookup)(mp, key, hash)->me_value;
        if (val == ((void *)0)) {
                val = failobj;
                if (PyDict_SetItem((PyObject*)mp, key, failobj))
                        val = ((void *)0);
        }
        if ((val) == ((void *)0)) ; else ( (val)->ob_refcnt++);
        return val;
}


static PyObject *
dict_clear(register dictobject *mp)
{
        PyDict_Clear((PyObject *)mp);
        return ( ((&_Py_NoneStruct))->ob_refcnt++), (&_Py_NoneStruct);
}

static PyObject *
dict_pop(dictobject *mp, PyObject *args)
{
        long hash;
        dictentry *ep;
        PyObject *old_value, *old_key;
        PyObject *key, *deflt = ((void *)0);

        if(!PyArg_UnpackTuple(args, "pop", 1, 2, &key, &deflt))
                return ((void *)0);
        if (mp->ma_used == 0) {
                if (deflt) {
                        ( (deflt)->ob_refcnt++);
                        return deflt;
                }
                PyErr_SetString(PyExc_KeyError,
                                "pop(): dictionary is empty");
                return ((void *)0);
        }
        if (!(_PyExt_GetObjType((PyObject *)((key))) == &PyString_Type) ||
            (hash = ((PyStringObject *) key)->ob_shash) == -1) {
                hash = PyObject_Hash(key);
                if (hash == -1)
                        return ((void *)0);
        }
        ep = (mp->ma_lookup)(mp, key, hash);
        if (ep->me_value == ((void *)0)) {
                if (deflt) {
                        ( (deflt)->ob_refcnt++);
                        return deflt;
                }
                PyErr_SetObject(PyExc_KeyError, key);
                return ((void *)0);
        }
        old_key = ep->me_key;
        ( (dummy)->ob_refcnt++);
        ep->me_key = dummy;
        old_value = ep->me_value;
        ep->me_value = ((void *)0);
        mp->ma_used--;
        if ( --(old_key)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(old_key))))->tp_dealloc)((PyObject *)((PyObject *)(old_key))));
        return old_value;
}
static PyObject *
dict_popitem(dictobject *mp);
static PyObject *
dict_popitem__c(dictobject *mp) __attribute__((section(".discard.text")));
static void dict_popitem__asm(void) __attribute__((section(".discard.asm")));


static PyObject *
dict_popitem__c(dictobject *mp)
{
        int i = 0;
        dictentry *ep;
        PyObject *res;
        res = PyTuple_New(2);
        if (res == ((void *)0))
                return ((void *)0);
        if (mp->ma_used == 0) {
                if ( --(res)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(res))))->tp_dealloc)((PyObject *)((PyObject *)(res))));
                PyErr_SetString(PyExc_KeyError,
                                "popitem(): dictionary is empty");
                return ((void *)0);
        }






        ep = &mp->ma_table[0];
        if (ep->me_value == ((void *)0)) {
                i = (int)ep->me_hash;





                if (i > mp->ma_mask || i < 1)
                        i = 1;
                while ((ep = &mp->ma_table[i])->me_value == ((void *)0)) {
                        i++;
                        if (i > mp->ma_mask)
                                i = 1;
                }
        }
        (((PyTupleObject *)(res))->ob_item[0] = ep->me_key);
        (((PyTupleObject *)(res))->ob_item[1] = ep->me_value);
        ( (dummy)->ob_refcnt++);
        ep->me_key = dummy;
        ep->me_value = ((void *)0);
        mp->ma_used--;
        ((void)0);
        mp->ma_table[0].me_hash = i + 1;
        return res;
}
static void dict_popitem__asm(void)
{
    DEFER_INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Objects/dictobject", dict_popitem);
}


static int
dict_traverse(PyObject *op, visitproc visit, void *arg)
{
        int i = 0, err;
        PyObject *pk;
        PyObject *pv;

        while (PyDict_Next(op, &i, &pk, &pv)) {
                err = visit(pk, arg);
                if (err)
                        return err;
                err = visit(pv, arg);
                if (err)
                        return err;
        }
        return 0;
}

static int
dict_tp_clear(PyObject *op)
{
        PyDict_Clear(op);
        return 0;
}


extern PyTypeObject PyDictIterKey_Type;
extern PyTypeObject PyDictIterValue_Type;
extern PyTypeObject PyDictIterItem_Type;
static PyObject *dictiter_new(dictobject *, PyTypeObject *);

static PyObject *
dict_iterkeys(dictobject *dict)
{
        return dictiter_new(dict, &PyDictIterKey_Type);
}

static PyObject *
dict_itervalues(dictobject *dict)
{
        return dictiter_new(dict, &PyDictIterValue_Type);
}

static PyObject *
dict_iteritems(dictobject *dict)
{
        return dictiter_new(dict, &PyDictIterItem_Type);
}


static char has_key__doc____data[] __attribute__((section(".discard.data"), used)) = "D.has_key(k) -> True if D has a key k, else False";
extern char has_key__doc__[sizeof has_key__doc____data / sizeof has_key__doc____data[0]];


static char contains__doc____data[] __attribute__((section(".discard.data"), used)) = "D.__contains__(k) -> True if D has a key k, else False";
extern char contains__doc__[sizeof contains__doc____data / sizeof contains__doc____data[0]];


static char getitem__doc____data[] __attribute__((section(".discard.data"), used)) = "x.__getitem__(y) <==> x[y]";
extern char getitem__doc__[sizeof getitem__doc____data / sizeof getitem__doc____data[0]];

static char get__doc____data[] __attribute__((section(".discard.data"), used)) = "D.get(k[,d]) -> D[k] if k in D, else d.  d defaults to None.";
extern char get__doc__[sizeof get__doc____data / sizeof get__doc____data[0]];


static char setdefault_doc____data[] __attribute__((section(".discard.data"), used)) = "D.setdefault(k[,d]) -> D.get(k,d), also set D[k]=d if k not in D";
extern char setdefault_doc__[sizeof setdefault_doc____data / sizeof setdefault_doc____data[0]];


static char pop__doc____data[] __attribute__((section(".discard.data"), used)) = "D.pop(k[,d]) -> v, remove specified key and return the corresponding value\nIf key is not found, d is returned if given, otherwise KeyError is raised";
extern char pop__doc__[sizeof pop__doc____data / sizeof pop__doc____data[0]];



static char popitem__doc____data[] __attribute__((section(".discard.data"), used)) = "D.popitem() -> (k, v), remove and return some (key, value) pair as a\n2-tuple; but raise KeyError if D is empty";
extern char popitem__doc__[sizeof popitem__doc____data / sizeof popitem__doc____data[0]];



static char keys__doc____data[] __attribute__((section(".discard.data"), used)) = "D.keys() -> list of D's keys";
extern char keys__doc__[sizeof keys__doc____data / sizeof keys__doc____data[0]];


static char items__doc____data[] __attribute__((section(".discard.data"), used)) = "D.items() -> list of D's (key, value) pairs, as 2-tuples";
extern char items__doc__[sizeof items__doc____data / sizeof items__doc____data[0]];


static char values__doc____data[] __attribute__((section(".discard.data"), used)) = "D.values() -> list of D's values";
extern char values__doc__[sizeof values__doc____data / sizeof values__doc____data[0]];


static char update__doc____data[] __attribute__((section(".discard.data"), used)) = "D.update(E, **F) -> None.  Update D from E and F: for k in E: D[k] = E[k]\n(if E has keys else: for (k, v) in E: D[k] = v) then: for k in F: D[k] = F[k]";
extern char update__doc__[sizeof update__doc____data / sizeof update__doc____data[0]];



static char fromkeys__doc____data[] __attribute__((section(".discard.data"), used)) = "dict.fromkeys(S[,v]) -> New dict with keys from S and values equal to v.\nv defaults to None.";
extern char fromkeys__doc__[sizeof fromkeys__doc____data / sizeof fromkeys__doc____data[0]];



static char clear__doc____data[] __attribute__((section(".discard.data"), used)) = "D.clear() -> None.  Remove all items from D.";
extern char clear__doc__[sizeof clear__doc____data / sizeof clear__doc____data[0]];


static char copy__doc____data[] __attribute__((section(".discard.data"), used)) = "D.copy() -> a shallow copy of D";
extern char copy__doc__[sizeof copy__doc____data / sizeof copy__doc____data[0]];


static char iterkeys__doc____data[] __attribute__((section(".discard.data"), used)) = "D.iterkeys() -> an iterator over the keys of D";
extern char iterkeys__doc__[sizeof iterkeys__doc____data / sizeof iterkeys__doc____data[0]];


static char itervalues__doc____data[] __attribute__((section(".discard.data"), used)) = "D.itervalues() -> an iterator over the values of D";
extern char itervalues__doc__[sizeof itervalues__doc____data / sizeof itervalues__doc____data[0]];


static char iteritems__doc____data[] __attribute__((section(".discard.data"), used)) = "D.iteritems() -> an iterator over the (key, value) items of D";
extern char iteritems__doc__[sizeof iteritems__doc____data / sizeof iteritems__doc____data[0]];


static PyMethodDef mapp_methods__data[] __attribute__((section(".discard.data"), used)) = {
        {"__contains__",(PyCFunction)dict_has_key, 0x0008 | 0x0040,
         contains__doc__},
        {"__getitem__", (PyCFunction)dict_subscript, 0x0008 | 0x0040,
         getitem__doc__},
        {"has_key", (PyCFunction)dict_has_key, 0x0008,
         has_key__doc__},
        {"get", (PyCFunction)dict_get, 0x0001,
         get__doc__},
        {"setdefault", (PyCFunction)dict_setdefault, 0x0001,
         setdefault_doc__},
        {"pop", (PyCFunction)dict_pop, 0x0001,
         pop__doc__},
        {"popitem", (PyCFunction)dict_popitem, 0x0004,
         popitem__doc__},
        {"keys", (PyCFunction)dict_keys, 0x0004,
        keys__doc__},
        {"items", (PyCFunction)dict_items, 0x0004,
         items__doc__},
        {"values", (PyCFunction)dict_values, 0x0004,
         values__doc__},
        {"update", (PyCFunction)dict_update, 0x0001 | 0x0002,
         update__doc__},
        {"fromkeys", (PyCFunction)dict_fromkeys, 0x0001 | 0x0010,
         fromkeys__doc__},
        {"clear", (PyCFunction)dict_clear, 0x0004,
         clear__doc__},
        {"copy", (PyCFunction)dict_copy, 0x0004,
         copy__doc__},
        {"iterkeys", (PyCFunction)dict_iterkeys, 0x0004,
         iterkeys__doc__},
        {"itervalues", (PyCFunction)dict_itervalues, 0x0004,
         itervalues__doc__},
        {"iteritems", (PyCFunction)dict_iteritems, 0x0004,
         iteritems__doc__},
        {((void *)0), ((void *)0)}
};
extern PyMethodDef mapp_methods[sizeof mapp_methods__data / sizeof mapp_methods__data[0]];

int
PyDict_Contains(PyObject *op, PyObject *key)
{
        long hash;
        dictobject *mp = (dictobject *)op;

        if (!(_PyExt_GetObjType((PyObject *)((key))) == &PyString_Type) ||
            (hash = ((PyStringObject *) key)->ob_shash) == -1) {
                hash = PyObject_Hash(key);
                if (hash == -1)
                        return -1;
        }
        return (mp->ma_lookup)(mp, key, hash)->me_value != ((void *)0);
}


static PySequenceMethods dict_as_sequence__data __attribute__((section(".discard.data"), used)) = {
        0,
        0,
        0,
        0,
        0,
        0,
        0,
        (objobjproc)PyDict_Contains,
        0,
        0,
};
extern PySequenceMethods dict_as_sequence;

static PyObject *
dict_new(PyTypeObject *type, PyObject *args, PyObject *kwds)
{
        PyObject *self;

        ((void)0);
        self = type->tp_alloc(type, 0);
        if (self != ((void *)0)) {
                PyDictObject *d = (PyDictObject *)self;

                ((void)0);
                do { (d)->ma_table = (d)->ma_smalltable; (d)->ma_mask = 8 - 1; } while(0);
                d->ma_lookup = lookdict_string;



        }
        return self;
}

static int
dict_init(PyObject *self, PyObject *args, PyObject *kwds)
{
        return dict_update_common(self, args, kwds, "dict");
}

static long
dict_nohash(PyObject *self)
{
        PyErr_SetString(PyExc_TypeError, "dict objects are unhashable");
        return -1;
}

static PyObject *
dict_iter(dictobject *dict)
{
        return dictiter_new(dict, &PyDictIterKey_Type);
}

static char dictionary_doc__data[] __attribute__((section(".discard.data"), used)) = "dict() -> new empty dictionary.\n" "dict(mapping) -> new dictionary initialized from a mapping object's\n" "    (key, value) pairs.\n" "dict(seq) -> new dictionary initialized as if via:\n" "    d = {}\n" "    for k, v in seq:\n" "        d[k] = v\n" "dict(**kwargs) -> new dictionary initialized with the name=value pairs\n" "    in the keyword argument list.  For example:  dict(one=1, two=2)";
extern char dictionary_doc[sizeof dictionary_doc__data / sizeof dictionary_doc__data[0]];
static PyTypeObject PyDict_Type__data __attribute__((section(".discard.data"), used)) = {
        1, &PyType_Type,
        0,
        "dict",
        sizeof(dictobject),
        0,
        (destructor)dict_dealloc,
        (printfunc)dict_print,
        0,
        0,
        (cmpfunc)dict_compare,
        (reprfunc)dict_repr,
        0,
        &dict_as_sequence,
        &dict_as_mapping,
        dict_nohash,
        0,
        0,
        PyObject_GenericGetAttr,
        0,
        0,
        ( (1L<<0) | (1L<<1) | (1L<<3) | (1L<<5) | (1L<<6) | (1L<<7) | (1L<<8) | 0 | 0) | (1L<<14) |
                (1L<<10),
        dictionary_doc,
        (traverseproc)dict_traverse,
        (inquiry)dict_tp_clear,
        dict_richcompare,
        0,
        (getiterfunc)dict_iter,
        0,
        mapp_methods,
        0,
        0,
        0,
        0,
        0,
        0,
        0,
        (initproc)dict_init,
        PyType_GenericAlloc,
        dict_new,
        PyObject_GC_Del,
};
extern PyTypeObject PyDict_Type;



PyObject *
PyDict_GetItemString(PyObject *v, const char *key)
{
        PyObject *kv, *rv;
        kv = PyString_FromString(key);
        if (kv == ((void *)0))
                return ((void *)0);
        rv = PyDict_GetItem(v, kv);
        if ( --(kv)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(kv))))->tp_dealloc)((PyObject *)((PyObject *)(kv))));
        return rv;
}

int
PyDict_SetItemString(PyObject *v, const char *key, PyObject *item)
{
        PyObject *kv;
        int err;
        kv = PyString_FromString(key);
        if (kv == ((void *)0))
                return -1;
        PyString_InternInPlace(&kv);
        err = PyDict_SetItem(v, kv, item);
        if ( --(kv)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(kv))))->tp_dealloc)((PyObject *)((PyObject *)(kv))));
        return err;
}

int
PyDict_DelItemString(PyObject *v, const char *key)
{
        PyObject *kv;
        int err;
        kv = PyString_FromString(key);
        if (kv == ((void *)0))
                return -1;
        err = PyDict_DelItem(v, kv);
        if ( --(kv)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(kv))))->tp_dealloc)((PyObject *)((PyObject *)(kv))));
        return err;
}



typedef struct {
        int ob_refcnt; struct _typeobject *ob_type;
        dictobject *di_dict;
        int di_used;
        int di_pos;
        PyObject* di_result;
        long len;
} dictiterobject;

static PyObject *
dictiter_new(dictobject *dict, PyTypeObject *itertype)
{
        dictiterobject *di;
        di = ( (dictiterobject *) _PyObject_New(itertype) );
        if (di == ((void *)0))
                return ((void *)0);
        ( (dict)->ob_refcnt++);
        di->di_dict = dict;
        di->di_used = dict->ma_used;
        di->di_pos = 0;
        di->len = dict->ma_used;
        if (itertype == &PyDictIterItem_Type) {
                di->di_result = PyTuple_Pack(2, (&_Py_NoneStruct), (&_Py_NoneStruct));
                if (di->di_result == ((void *)0)) {
                        if ( --(di)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(di))))->tp_dealloc)((PyObject *)((PyObject *)(di))));
                        return ((void *)0);
                }
        }
        else
                di->di_result = ((void *)0);
        return (PyObject *)di;
}

static void
dictiter_dealloc(dictiterobject *di)
{
        if ((di->di_dict) == ((void *)0)) ; else if ( --(di->di_dict)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(di->di_dict))))->tp_dealloc)((PyObject *)((PyObject *)(di->di_dict))));
        if ((di->di_result) == ((void *)0)) ; else if ( --(di->di_result)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(di->di_result))))->tp_dealloc)((PyObject *)((PyObject *)(di->di_result))));
        PyObject_Free(di);
}

static int
dictiter_len(dictiterobject *di)
{
        if (di->di_dict != ((void *)0) && di->di_used == di->di_dict->ma_used)
                return di->len;
        return 0;
}

static PySequenceMethods dictiter_as_sequence__data __attribute__((section(".discard.data"), used)) = {
        (inquiry)dictiter_len,
        0,
};
extern PySequenceMethods dictiter_as_sequence;

static PyObject *dictiter_iternextkey(dictiterobject *di)
{
        PyObject *key;
        register int i, mask;
        register dictentry *ep;
        dictobject *d = di->di_dict;

        if (d == ((void *)0))
                return ((void *)0);
        ((void)0);

        if (di->di_used != d->ma_used) {
                PyErr_SetString(PyExc_RuntimeError,
                                "dictionary changed size during iteration");
                di->di_used = -1;
                return ((void *)0);
        }

        i = di->di_pos;
        if (i < 0)
                goto fail;
        ep = d->ma_table;
        mask = d->ma_mask;
        while (i <= mask && ep[i].me_value == ((void *)0))
                i++;
        di->di_pos = i+1;
        if (i > mask)
                goto fail;
        di->len--;
        key = ep[i].me_key;
        ( (key)->ob_refcnt++);
        return key;

fail:
        if ( --(d)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(d))))->tp_dealloc)((PyObject *)((PyObject *)(d))));
        di->di_dict = ((void *)0);
        return ((void *)0);
}

static PyTypeObject PyDictIterKey_Type__data __attribute__((section(".discard.data"), used)) = {
        1, &PyType_Type,
        0,
        "dictionary-keyiterator",
        sizeof(dictiterobject),
        0,

        (destructor)dictiter_dealloc,
        0,
        0,
        0,
        0,
        0,
        0,
        &dictiter_as_sequence,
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
        (iternextfunc)dictiter_iternextkey,
};
extern PyTypeObject PyDictIterKey_Type;

static PyObject *dictiter_iternextvalue(dictiterobject *di)
{
        PyObject *value;
        register int i, mask;
        register dictentry *ep;
        dictobject *d = di->di_dict;

        if (d == ((void *)0))
                return ((void *)0);
        ((void)0);

        if (di->di_used != d->ma_used) {
                PyErr_SetString(PyExc_RuntimeError,
                                "dictionary changed size during iteration");
                di->di_used = -1;
                return ((void *)0);
        }

        i = di->di_pos;
        mask = d->ma_mask;
        if (i < 0 || i > mask)
                goto fail;
        ep = d->ma_table;
        while ((value=ep[i].me_value) == ((void *)0)) {
                i++;
                if (i > mask)
                        goto fail;
        }
        di->di_pos = i+1;
        di->len--;
        ( (value)->ob_refcnt++);
        return value;

fail:
        if ( --(d)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(d))))->tp_dealloc)((PyObject *)((PyObject *)(d))));
        di->di_dict = ((void *)0);
        return ((void *)0);
}

static PyTypeObject PyDictIterValue_Type__data __attribute__((section(".discard.data"), used)) = {
        1, &PyType_Type,
        0,
        "dictionary-valueiterator",
        sizeof(dictiterobject),
        0,

        (destructor)dictiter_dealloc,
        0,
        0,
        0,
        0,
        0,
        0,
        &dictiter_as_sequence,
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
        (iternextfunc)dictiter_iternextvalue,
};
extern PyTypeObject PyDictIterValue_Type;

static PyObject *dictiter_iternextitem(dictiterobject *di)
{
        PyObject *key, *value, *result = di->di_result;
        register int i, mask;
        register dictentry *ep;
        dictobject *d = di->di_dict;

        if (d == ((void *)0))
                return ((void *)0);
        ((void)0);

        if (di->di_used != d->ma_used) {
                PyErr_SetString(PyExc_RuntimeError,
                                "dictionary changed size during iteration");
                di->di_used = -1;
                return ((void *)0);
        }

        i = di->di_pos;
        if (i < 0)
                goto fail;
        ep = d->ma_table;
        mask = d->ma_mask;
        while (i <= mask && ep[i].me_value == ((void *)0))
                i++;
        di->di_pos = i+1;
        if (i > mask)
                goto fail;

        if (result->ob_refcnt == 1) {
                ( (result)->ob_refcnt++);
                if ( --((((PyTupleObject *)(result))->ob_item[0]))->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)((((PyTupleObject *)(result))->ob_item[0])))))->tp_dealloc)((PyObject *)((PyObject *)((((PyTupleObject *)(result))->ob_item[0])))));
                if ( --((((PyTupleObject *)(result))->ob_item[1]))->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)((((PyTupleObject *)(result))->ob_item[1])))))->tp_dealloc)((PyObject *)((PyObject *)((((PyTupleObject *)(result))->ob_item[1])))));
        } else {
                result = PyTuple_New(2);
                if (result == ((void *)0))
                        return ((void *)0);
        }
        di->len--;
        key = ep[i].me_key;
        value = ep[i].me_value;
        ( (key)->ob_refcnt++);
        ( (value)->ob_refcnt++);
        (((PyTupleObject *)(result))->ob_item[0] = key);
        (((PyTupleObject *)(result))->ob_item[1] = value);
        return result;

fail:
        if ( --(d)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(d))))->tp_dealloc)((PyObject *)((PyObject *)(d))));
        di->di_dict = ((void *)0);
        return ((void *)0);
}

static PyTypeObject PyDictIterItem_Type__data __attribute__((section(".discard.data"), used)) = {
        1, &PyType_Type,
        0,
        "dictionary-itemiterator",
        sizeof(dictiterobject),
        0,

        (destructor)dictiter_dealloc,
        0,
        0,
        0,
        0,
        0,
        0,
        &dictiter_as_sequence,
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
        (iternextfunc)dictiter_iternextitem,
};
extern PyTypeObject PyDictIterItem_Type;

void Objects_dictobject__keep(void) __attribute__((section(".discard.asm"), noinline));
void Objects_dictobject__keep(void)
{
    __asm__ volatile ("# %0 %1" : : "i"(dict_popitem__asm), "i"(dict_popitem__c));
}

/* names the asm (data blob, other units) uses for this unit's static functions and strings:
   from a discarded function output last, after the string labels (psp-as resolves no forward .set) */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl characterize\n"
            ".globl dict_ass_sub\n"
            ".globl dict_clear\n"
            ".globl dict_compare\n"
            ".globl dict_copy\n"
            ".globl dict_dealloc\n"
            ".globl dict_equal\n"
            ".globl dict_fromkeys\n"
            ".globl dict_get\n"
            ".globl dict_has_key\n"
            ".globl dict_init\n"
            ".globl dict_items\n"
            ".globl dict_iter\n"
            ".globl dict_iteritems\n"
            ".globl dict_iterkeys\n"
            ".globl dict_itervalues\n"
            ".globl dict_keys\n"
            ".globl dict_length\n"
            ".globl dict_new\n"
            ".globl dict_nohash\n"
            ".globl dict_pop\n"
            ".globl dict_print\n"
            ".globl dict_repr\n"
            ".globl dict_richcompare\n"
            ".globl dict_setdefault\n"
            ".globl dict_subscript\n"
            ".globl dict_tp_clear\n"
            ".globl dict_traverse\n"
            ".globl dict_update\n"
            ".globl dict_values\n"
            ".globl dictiter_dealloc\n"
            ".globl dictiter_iternextitem\n"
            ".globl dictiter_iternextkey\n"
            ".globl dictiter_iternextvalue\n"
            ".globl dictiter_len\n"
            ".globl dictresize\n"
            ".globl lookdict\n"
            ".globl lookdict_string\n"
            ".globl D_002EE808\nD_002EE808 = $LC0\n"
            ".globl D_002EE814\nD_002EE814 = $LC1\n"
            ".globl D_002EE830\nD_002EE830 = $LC2\n"
            ".globl D_002EE848\nD_002EE848 = $LC10\n"
            ".globl D_002EE84C\nD_002EE84C = $LC12\n"
            ".globl D_002EE890\nD_002EE890 = $LC11\n"
            ".globl D_002EE8D4\nD_002EE8D4 = $LC13\n"
            ".globl D_002EE8DC\nD_002EE8DC = $LC17\n"
            ".globl D_002EE8EC\nD_002EE8EC = $LC18\n"
            ".globl D_002EE8F8\nD_002EE8F8 = $LC19\n"
            ".globl D_002EE900\nD_002EE900 = $LC20\n"
            ".globl D_002EE904\nD_002EE904 = $LC21\n"
            ".globl D_002EE910\nD_002EE910 = $LC14\n"
            ".globl D_002EE914\nD_002EE914 = $LC22\n"
            ".globl D_002EE91C\nD_002EE91C = $LC23\n"
            ".globl D_002EE924\nD_002EE924 = $LC24\n"
            ".globl D_002EE92C\nD_002EE92C = $LC25\n"
            ".globl D_002EE934\nD_002EE934 = $LC9\n"
            ".globl D_002EE940\nD_002EE940 = $LC26\n"
            ".globl D_002EE948\nD_002EE948 = $LC27\n"
            ".globl D_002EE950\nD_002EE950 = $LC28\n"
            ".globl D_002EE95C\nD_002EE95C = $LC29\n"
            ".globl D_002EE968\nD_002EE968 = $LC30\n"
            ".globl D_002EE974\nD_002EE974 = $LC31\n"
            ".globl D_002EE97C\nD_002EE97C = $LC33\n"
            ".globl D_002EE994\nD_002EE994 = $LC34\n"
            ".globl D_002EE9B0\nD_002EE9B0 = $LC35\n"
            ".globl D_002EE9C8\nD_002EE9C8 = $LC37\n"
            ".globl D_002EE9E8\nD_002EE9E8 = $LC36\n"
            ".globl D_002EEA04\nD_002EEA04 = $LC38\n"
            ".globl D_002EEA28\nD_002EEA28 = $LC39\n"
            ".globl D_002EEA48\nD_002EEA48 = $LC40\n"
            ".globl D_002EEA64\nD_002EEA64 = $LC41\n"
            ".globl D_002EEA84\nD_002EEA84 = $LC42\n"
            ".globl D_002EEAA4\nD_002EEAA4 = $LC43\n"
            ".globl D_002EEAC0\nD_002EEAC0 = $LC44\n"
            ".globl D_002EEAE4\nD_002EEAE4 = $LC3\n"
            ".globl D_002EEAEC\nD_002EEAEC = $LC4\n"
            ".globl D_002EEAF0\nD_002EEAF0 = $LC5\n"
            ".globl D_002EEAF4\nD_002EEAF4 = $LC6\n"
            ".globl D_002EEAF8\nD_002EEAF8 = $LC7\n"
            ".globl D_002EEAFC\nD_002EEAFC = $LC8\n"
            ".globl D_002EEB00\nD_002EEB00 = $LC15\n"
            ".globl D_002EEB1C\nD_002EEB1C = $LC16\n"
            ".globl D_002EEB3C\nD_002EEB3C = $LC45\n"
            ".globl D_002EEB58\nD_002EEB58 = $LC32\n");
}
