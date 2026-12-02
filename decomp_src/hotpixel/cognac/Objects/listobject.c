/* Objects/listobject.c: Python 2.4.1's Objects/listobject.c, preprocessed (tmp/hotpixel/ppy.sh: psp newlib headers, the module's
   pyconfig.h, -DNDEBUG -D__DYNAMIC_REENT__) with zslide's _PyExt_GetObjType/_PyExt_SetObjType accessors for ob_type (and
   _PyExt_Get/SetInstanceClass for in_class).  File-scope data stays in the asm data blob (extern); the
   initializers are kept in .discard.data copies for the order of the strings they point to. */
/* cflags: -O3 -fno-strict-aliasing */
/* zslide's source changes (reconstructed from the strings, DWARF lines/variables and the code):
   list statistics: MAXFREELISTS 0 with free_lists a PyListObject ** (= NULL), static int num_max_allocs,
   num_max_freeLists, num_current_allocs = 0 (DWARF), counted in PyList_New/list_dealloc, printed by
   PyListExt_PrintFreeLists().  Blank lines keep the DWARF line numbers (__LINE__).  binarysort, listextend,
   listsort: not reproduced (asm). */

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
static int
list_resize(PyListObject *self, int newsize)
{
        PyObject **items;
        size_t new_allocated;
        int allocated = self->allocated;





        if (allocated >= newsize && newsize >= (allocated >> 1)) {
                ((void)0);
                self->ob_size = newsize;
                return 0;
        }
        new_allocated = (newsize >> 3) + (newsize < 9 ? 3 : 6) + newsize;
        if (newsize == 0)
                new_allocated = 0;
        items = self->ob_item;
        if (new_allocated <= ((~(size_t)0) / sizeof(PyObject *)))
                ( (items) = (PyObject * *) realloc(((items)), ((new_allocated) * sizeof(PyObject *)) ? ((new_allocated) * sizeof(PyObject *)) : 1) );
        else
                items = ((void *)0);
        if (items == ((void *)0)) {
                PyErr_NoMemory();
                return -1;
        }
        self->ob_item = items;
        self->ob_size = newsize;
        self->allocated = new_allocated;
        return 0;
}





static PyListObject **free_lists__data __attribute__((section(".discard.data"), used)) = ((void *)0);
extern PyListObject **free_lists;
static int num_free_lists__data __attribute__((section(".discard.data"), used)) = 0;
extern int num_free_lists;


static int num_max_allocs__data __attribute__((section(".discard.data"), used)) = 0;
extern int num_max_allocs __asm__("num_max_allocs_42CDD0");
static int num_max_freeLists__data __attribute__((section(".discard.data"), used)) = 0;
extern int num_max_freeLists;
static int num_current_allocs__data __attribute__((section(".discard.data"), used)) = 0;
extern int num_current_allocs __asm__("num_current_allocs_42CDD8");

void PyListExt_PrintFreeLists(void)
{
        fprintf(((__getreent())->_stderr), "Number of free lists : %d \n", num_free_lists);
        fprintf(((__getreent())->_stderr), "Number of current allocs : %d \n", num_current_allocs);
        fprintf(((__getreent())->_stderr), "Number of max allocs : %d \n", num_max_allocs);
        fprintf(((__getreent())->_stderr), "Number of max free lists : %d \n", num_max_freeLists);
        fprintf(((__getreent())->_stderr), "Size of free lists : %d \n", num_free_lists * sizeof(PyListObject));
        fprintf(((__getreent())->_stderr), "Size of max free lists : %d \n", num_max_freeLists * sizeof(PyListObject));
        fprintf(((__getreent())->_stderr), "Size of current lists : %d \n", num_current_allocs * sizeof(PyListObject));
        fprintf(((__getreent())->_stderr), "Size of max lists : %d \n", num_max_allocs * sizeof(PyListObject));
}




void
PyList_Fini(void)
{
        PyListObject *op;

        while (num_free_lists) {
                num_free_lists--;
                op = free_lists[num_free_lists];
                ((void)0);
                PyObject_GC_Del(op);
        }
}

PyObject *
PyList_New(int size)
{
        PyListObject *op;
        size_t nbytes;

        if (size < 0) {
                _PyErr_BadInternalCall("Objects/listobject.c", 113);
                return ((void *)0);
        }
        nbytes = size * sizeof(PyObject *);

        if (nbytes / sizeof(PyObject *) != (size_t)size)
                return PyErr_NoMemory();
        if (num_free_lists) {
                num_free_lists--;
                op = free_lists[num_free_lists];
                ( ((PyObject *)op)->ob_refcnt = 1);
        } else {
                op = ( (PyListObject *) _PyObject_GC_New(&PyList_Type) );
                if (op == ((void *)0))
                        return ((void *)0);
                num_current_allocs++;
                if (num_current_allocs > num_max_allocs)
                        num_max_allocs = num_current_allocs;





        }
        if (size <= 0)
                op->ob_item = ((void *)0);
        else {
                op->ob_item = (PyObject **) malloc((nbytes) ? (nbytes) : 1);
                if (op->ob_item == ((void *)0))
                        return PyErr_NoMemory();
                memset(op->ob_item, 0, nbytes);
        }
        op->ob_size = size;
        op->allocated = size;
        do { PyGC_Head *g = ((PyGC_Head *)(op)-1); if (g->gc.gc_refs != (-2)) Py_FatalError("GC object already tracked"); g->gc.gc_refs = (-3); g->gc.gc_next = _PyGC_generation0; g->gc.gc_prev = _PyGC_generation0->gc.gc_prev; g->gc.gc_prev->gc.gc_next = g; _PyGC_generation0->gc.gc_prev = g; } while (0);;
        return (PyObject *) op;
}

int
PyList_Size(PyObject *op)
{
        if (!(_PyExt_GetObjType((PyObject *)((op))) == (&PyList_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((op))), (&PyList_Type)))) {
                _PyErr_BadInternalCall("Objects/listobject.c", 155);
                return -1;
        }
        else
                return ((PyListObject *)op) -> ob_size;
}

static PyObject *indexerr__data __attribute__((section(".discard.data"), used)) = ((void *)0);
extern PyObject *indexerr;

PyObject *
PyList_GetItem(PyObject *op, int i)
{
        if (!(_PyExt_GetObjType((PyObject *)((op))) == (&PyList_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((op))), (&PyList_Type)))) {
                _PyErr_BadInternalCall("Objects/listobject.c", 168);
                return ((void *)0);
        }
        if (i < 0 || i >= ((PyListObject *)op) -> ob_size) {
                if (indexerr == ((void *)0))
                        indexerr = PyString_FromString(
                                "list index out of range");
                PyErr_SetObject(PyExc_IndexError, indexerr);
                return ((void *)0);
        }
        return ((PyListObject *)op) -> ob_item[i];
}

int
PyList_SetItem(register PyObject *op, register int i,
               register PyObject *newitem)
{
        register PyObject *olditem;
        register PyObject **p;
        if (!(_PyExt_GetObjType((PyObject *)((op))) == (&PyList_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((op))), (&PyList_Type)))) {
                if ((newitem) == ((void *)0)) ; else if ( --(newitem)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(newitem))))->tp_dealloc)((PyObject *)((PyObject *)(newitem))));
                _PyErr_BadInternalCall("Objects/listobject.c", 189);
                return -1;
        }
        if (i < 0 || i >= ((PyListObject *)op) -> ob_size) {
                if ((newitem) == ((void *)0)) ; else if ( --(newitem)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(newitem))))->tp_dealloc)((PyObject *)((PyObject *)(newitem))));
                PyErr_SetString(PyExc_IndexError,
                                "list assignment index out of range");
                return -1;
        }
        p = ((PyListObject *)op) -> ob_item + i;
        olditem = *p;
        *p = newitem;
        if ((olditem) == ((void *)0)) ; else if ( --(olditem)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(olditem))))->tp_dealloc)((PyObject *)((PyObject *)(olditem))));
        return 0;
}

static int
ins1(PyListObject *self, int where, PyObject *v)
{
        int i, n = self->ob_size;
        PyObject **items;
        if (v == ((void *)0)) {
                _PyErr_BadInternalCall("Objects/listobject.c", 211);
                return -1;
        }
        if (n == 2147483647) {
                PyErr_SetString(PyExc_OverflowError,
                        "cannot add more objects to list");
                return -1;
        }

        if (list_resize(self, n+1) == -1)
                return -1;

        if (where < 0) {
                where += n;
                if (where < 0)
                        where = 0;
        }
        if (where > n)
                where = n;
        items = self->ob_item;
        for (i = n; --i >= where; )
                items[i+1] = items[i];
        ( (v)->ob_refcnt++);
        items[where] = v;
        return 0;
}

int
PyList_Insert(PyObject *op, int where, PyObject *newitem)
{
        if (!(_PyExt_GetObjType((PyObject *)((op))) == (&PyList_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((op))), (&PyList_Type)))) {
                _PyErr_BadInternalCall("Objects/listobject.c", 242);
                return -1;
        }
        return ins1((PyListObject *)op, where, newitem);
}

static int
app1(PyListObject *self, PyObject *v)
{
        int n = (((PyListObject *)(self))->ob_size);

        ((void)0);
        if (n == 2147483647) {
                PyErr_SetString(PyExc_OverflowError,
                        "cannot add more objects to list");
                return -1;
        }

        if (list_resize(self, n+1) == -1)
                return -1;

        ( (v)->ob_refcnt++);
        (((PyListObject *)(self))->ob_item[n] = (v));
        return 0;
}

int
PyList_Append(PyObject *op, PyObject *newitem)
{
        if ((_PyExt_GetObjType((PyObject *)((op))) == (&PyList_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((op))), (&PyList_Type))) && (newitem != ((void *)0)))
                return app1((PyListObject *)op, newitem);
        _PyErr_BadInternalCall("Objects/listobject.c", 273);
        return -1;
}



static void
list_dealloc(PyListObject *op)
{
        int i;
        PyObject_GC_UnTrack(op);
        if (_PyTrash_delete_nesting < 50) { ++_PyTrash_delete_nesting;
        if (op->ob_item != ((void *)0)) {




                i = op->ob_size;
                while (--i >= 0) {
                        if ((op->ob_item[i]) == ((void *)0)) ; else if ( --(op->ob_item[i])->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(op->ob_item[i]))))->tp_dealloc)((PyObject *)((PyObject *)(op->ob_item[i]))));
                }
                PyObject_Free(op->ob_item);
        }
        if (num_free_lists < 0 && (_PyExt_GetObjType((PyObject *)((op))) == &PyList_Type)) {
                free_lists[num_free_lists++] = op;
                if (num_free_lists > num_max_freeLists)
                        num_max_freeLists = num_free_lists;
        }
        else {
                if ((_PyExt_GetObjType((PyObject *)((op))) == &PyList_Type))
                        num_current_allocs--;
                _PyExt_GetObjType((PyObject *)(op))->tp_free((PyObject *)op);
        }
        --_PyTrash_delete_nesting; if (_PyTrash_delete_later && _PyTrash_delete_nesting <= 0) _PyTrash_destroy_chain(); } else _PyTrash_deposit_object((PyObject*)op);
}

static int
list_print(PyListObject *op, FILE *fp, int flags)
{
        int i;

        i = Py_ReprEnter((PyObject*)op);
        if (i != 0) {
                if (i < 0)
                        return i;
                fprintf(fp, "[...]");
                return 0;
        }
        fprintf(fp, "[");
        for (i = 0; i < op->ob_size; i++) {
                if (i > 0)
                        fprintf(fp, ", ");
                if (PyObject_Print(op->ob_item[i], fp, 0) != 0) {
                        Py_ReprLeave((PyObject *)op);
                        return -1;
                }
        }
        fprintf(fp, "]");
        Py_ReprLeave((PyObject *)op);
        return 0;
}

static PyObject *
list_repr(PyListObject *v)
{
        int i;
        PyObject *s, *temp;
        PyObject *pieces = ((void *)0), *result = ((void *)0);

        i = Py_ReprEnter((PyObject*)v);
        if (i != 0) {
                return i > 0 ? PyString_FromString("[...]") : ((void *)0);
        }

        if (v->ob_size == 0) {
                result = PyString_FromString("[]");
                goto Done;
        }

        pieces = PyList_New(0);
        if (pieces == ((void *)0))
                goto Done;



        for (i = 0; i < v->ob_size; ++i) {
                int status;
                s = PyObject_Repr(v->ob_item[i]);
                if (s == ((void *)0))
                        goto Done;
                status = PyList_Append(pieces, s);
                if ( --(s)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(s))))->tp_dealloc)((PyObject *)((PyObject *)(s))));
                if (status < 0)
                        goto Done;
        }


        ((void)0);
        s = PyString_FromString("[");
        if (s == ((void *)0))
                goto Done;
        temp = (((PyListObject *)(pieces))->ob_item[0]);
        PyString_ConcatAndDel(&s, temp);
        (((PyListObject *)(pieces))->ob_item[0] = (s));
        if (s == ((void *)0))
                goto Done;

        s = PyString_FromString("]");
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
        Py_ReprLeave((PyObject *)v);
        return result;
}

static int
list_length(PyListObject *a)
{
        return a->ob_size;
}

static int
list_contains(PyListObject *a, PyObject *el)
{
        int i, cmp;

        for (i = 0, cmp = 0 ; cmp == 0 && i < a->ob_size; ++i)
                cmp = PyObject_RichCompareBool(el, (((PyListObject *)(a))->ob_item[i]),
                                                   2);
        return cmp;
}

static PyObject *
list_item(PyListObject *a, int i)
{
        if (i < 0 || i >= a->ob_size) {
                if (indexerr == ((void *)0))
                        indexerr = PyString_FromString(
                                "list index out of range");
                PyErr_SetObject(PyExc_IndexError, indexerr);
                return ((void *)0);
        }
        ( (a->ob_item[i])->ob_refcnt++);
        return a->ob_item[i];
}

static PyObject *
list_slice(PyListObject *a, int ilow, int ihigh)
{
        PyListObject *np;
        PyObject **src, **dest;
        int i, len;
        if (ilow < 0)
                ilow = 0;
        else if (ilow > a->ob_size)
                ilow = a->ob_size;
        if (ihigh < ilow)
                ihigh = ilow;
        else if (ihigh > a->ob_size)
                ihigh = a->ob_size;
        len = ihigh - ilow;
        np = (PyListObject *) PyList_New(len);
        if (np == ((void *)0))
                return ((void *)0);

        src = a->ob_item + ilow;
        dest = np->ob_item;
        for (i = 0; i < len; i++) {
                PyObject *v = src[i];
                ( (v)->ob_refcnt++);
                dest[i] = v;
        }
        return (PyObject *)np;
}

PyObject *
PyList_GetSlice(PyObject *a, int ilow, int ihigh)
{
        if (!(_PyExt_GetObjType((PyObject *)((a))) == (&PyList_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((a))), (&PyList_Type)))) {
                _PyErr_BadInternalCall("Objects/listobject.c", 478);
                return ((void *)0);
        }
        return list_slice((PyListObject *)a, ilow, ihigh);
}

static PyObject *
list_concat(PyListObject *a, PyObject *bb)
{
        int size;
        int i;
        PyObject **src, **dest;
        PyListObject *np;
        if (!(_PyExt_GetObjType((PyObject *)((bb))) == (&PyList_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((bb))), (&PyList_Type)))) {
                PyErr_Format(PyExc_TypeError,
                          "can only concatenate list (not \"%.200s\") to list",
                          _PyExt_GetObjType((PyObject *)(bb))->tp_name);
                return ((void *)0);
        }

        size = a->ob_size + ((PyListObject *)bb)->ob_size;
        if (size < 0)
                return PyErr_NoMemory();
        np = (PyListObject *) PyList_New(size);
        if (np == ((void *)0)) {
                return ((void *)0);
        }
        src = a->ob_item;
        dest = np->ob_item;
        for (i = 0; i < a->ob_size; i++) {
                PyObject *v = src[i];
                ( (v)->ob_refcnt++);
                dest[i] = v;
        }
        src = ((PyListObject *)bb)->ob_item;
        dest = np->ob_item + a->ob_size;
        for (i = 0; i < ((PyListObject *)bb)->ob_size; i++) {
                PyObject *v = src[i];
                ( (v)->ob_refcnt++);
                dest[i] = v;
        }
        return (PyObject *)np;

}

static PyObject *
list_repeat(PyListObject *a, int n)
{
        int i, j;
        int size;
        PyListObject *np;
        PyObject **p, **items;
        PyObject *elem;
        if (n < 0)
                n = 0;
        size = a->ob_size * n;
        if (size == 0)
              return PyList_New(0);
        if (n && size/n != a->ob_size)
                return PyErr_NoMemory();
        np = (PyListObject *) PyList_New(size);
        if (np == ((void *)0))
                return ((void *)0);

        items = np->ob_item;
        if (a->ob_size == 1) {
                elem = a->ob_item[0];
                for (i = 0; i < n; i++) {
                        items[i] = elem;
                        ( (elem)->ob_refcnt++);
                }
                return (PyObject *) np;
        }
        p = np->ob_item;
        items = a->ob_item;
        for (i = 0; i < n; i++) {
                for (j = 0; j < a->ob_size; j++) {
                        *p = items[j];
                        ( (*p)->ob_refcnt++);
                        p++;
                }
        }
        return (PyObject *) np;
}

static int
list_clear(PyListObject *a)
{
        int i;
        PyObject **item = a->ob_item;
        if (item != ((void *)0)) {


                i = a->ob_size;
                a->ob_size = 0;
                a->ob_item = ((void *)0);
                a->allocated = 0;
                while (--i >= 0) {
                        if ((item[i]) == ((void *)0)) ; else if ( --(item[i])->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(item[i]))))->tp_dealloc)((PyObject *)((PyObject *)(item[i]))));
                }
                PyObject_Free(item);
        }



        return 0;
}







static int
list_ass_slice(PyListObject *a, int ilow, int ihigh, PyObject *v)
{






        PyObject *recycle_on_stack[8];
        PyObject **recycle = recycle_on_stack;
        PyObject **item;
        PyObject **vitem = ((void *)0);
        PyObject *v_as_SF = ((void *)0);
        int n;
        int norig;
        int d;
        int k;
        size_t s;
        int result = -1;

        if (v == ((void *)0))
                n = 0;
        else {
                if (a == ((PyListObject *)v)) {

                        v = list_slice(((PyListObject *)v), 0, ((PyListObject *)v)->ob_size);
                        if (v == ((void *)0))
                                return result;
                        result = list_ass_slice(a, ilow, ihigh, v);
                        if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
                        return result;
                }
                v_as_SF = PySequence_Fast(v, "can only assign an iterable");
                if(v_as_SF == ((void *)0))
                        goto Error;
                n = ((_PyExt_GetObjType((PyObject *)((v_as_SF))) == (&PyList_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((v_as_SF))), (&PyList_Type))) ? (((PyListObject *)(v_as_SF))->ob_size) : (((PyTupleObject *)(v_as_SF))->ob_size));
                vitem = ((_PyExt_GetObjType((PyObject *)((v_as_SF))) == (&PyList_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((v_as_SF))), (&PyList_Type))) ? ((PyListObject *)(v_as_SF))->ob_item : ((PyTupleObject *)(v_as_SF))->ob_item);
        }
        if (ilow < 0)
                ilow = 0;
        else if (ilow > a->ob_size)
                ilow = a->ob_size;

        if (ihigh < ilow)
                ihigh = ilow;
        else if (ihigh > a->ob_size)
                ihigh = a->ob_size;

        norig = ihigh - ilow;
        ((void)0);
        d = n - norig;
        if (a->ob_size + d == 0) {
                if ((v_as_SF) == ((void *)0)) ; else if ( --(v_as_SF)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v_as_SF))))->tp_dealloc)((PyObject *)((PyObject *)(v_as_SF))));
                return list_clear(a);
        }
        item = a->ob_item;

        s = norig * sizeof(PyObject *);
        if (s > sizeof(recycle_on_stack)) {
                recycle = (PyObject **)malloc((s) ? (s) : 1);
                if (recycle == ((void *)0)) {
                        PyErr_NoMemory();
                        goto Error;
                }
        }
        memcpy(recycle, &item[ilow], s);

        if (d < 0) {
                memmove(&item[ihigh+d], &item[ihigh],
                        (a->ob_size - ihigh)*sizeof(PyObject *));
                list_resize(a, a->ob_size + d);
                item = a->ob_item;
        }
        else if (d > 0) {
                k = a->ob_size;
                if (list_resize(a, k+d) < 0)
                        goto Error;
                item = a->ob_item;
                memmove(&item[ihigh+d], &item[ihigh],
                        (k - ihigh)*sizeof(PyObject *));
        }
        for (k = 0; k < n; k++, ilow++) {
                PyObject *w = vitem[k];
                if ((w) == ((void *)0)) ; else ( (w)->ob_refcnt++);
                item[ilow] = w;
        }
        for (k = norig - 1; k >= 0; --k)
                if ((recycle[k]) == ((void *)0)) ; else if ( --(recycle[k])->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(recycle[k]))))->tp_dealloc)((PyObject *)((PyObject *)(recycle[k]))));
        result = 0;
 Error:
        if (recycle != recycle_on_stack)
                PyObject_Free(recycle);
        if ((v_as_SF) == ((void *)0)) ; else if ( --(v_as_SF)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v_as_SF))))->tp_dealloc)((PyObject *)((PyObject *)(v_as_SF))));
        return result;

}

int
PyList_SetSlice(PyObject *a, int ilow, int ihigh, PyObject *v)
{
        if (!(_PyExt_GetObjType((PyObject *)((a))) == (&PyList_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((a))), (&PyList_Type)))) {
                _PyErr_BadInternalCall("Objects/listobject.c", 694);
                return -1;
        }
        return list_ass_slice((PyListObject *)a, ilow, ihigh, v);
}

static PyObject *
list_inplace_repeat(PyListObject *self, int n)
{
        PyObject **items;
        int size, i, j, p;


        size = (((PyListObject *)(self))->ob_size);
        if (size == 0) {
                ( (self)->ob_refcnt++);
                return (PyObject *)self;
        }

        if (n < 1) {
                (void)list_clear(self);
                ( (self)->ob_refcnt++);
                return (PyObject *)self;
        }

        if (list_resize(self, size*n) == -1)
                return ((void *)0);

        p = size;
        items = self->ob_item;
        for (i = 1; i < n; i++) {
                for (j = 0; j < size; j++) {
                        PyObject *o = items[j];
                        ( (o)->ob_refcnt++);
                        items[p++] = o;
                }
        }
        ( (self)->ob_refcnt++);
        return (PyObject *)self;
}

static int
list_ass_item(PyListObject *a, int i, PyObject *v)
{
        PyObject *old_value;
        if (i < 0 || i >= a->ob_size) {
                PyErr_SetString(PyExc_IndexError,
                                "list assignment index out of range");
                return -1;
        }
        if (v == ((void *)0))
                return list_ass_slice(a, i, i+1, v);
        ( (v)->ob_refcnt++);
        old_value = a->ob_item[i];
        a->ob_item[i] = v;
        if ( --(old_value)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(old_value))))->tp_dealloc)((PyObject *)((PyObject *)(old_value))));
        return 0;
}

static PyObject *
listinsert(PyListObject *self, PyObject *args)
{
        int i;
        PyObject *v;
        if (!PyArg_ParseTuple(args, "iO:insert", &i, &v))
                return ((void *)0);
        if (ins1(self, i, v) == 0)
                return ( ((&_Py_NoneStruct))->ob_refcnt++), (&_Py_NoneStruct);
        return ((void *)0);
}

static PyObject *
listappend(PyListObject *self, PyObject *v)
{
        if (app1(self, v) == 0)
                return ( ((&_Py_NoneStruct))->ob_refcnt++), (&_Py_NoneStruct);
        return ((void *)0);
}
static PyObject *
listextend(PyListObject *self, PyObject *b);
static PyObject *
listextend__c(PyListObject *self, PyObject *b) __attribute__((section(".discard.text")));
static void listextend__asm(void) __attribute__((section(".discard.asm")));


static PyObject *
listextend__c(PyListObject *self, PyObject *b)
{
        PyObject *it;
        int m;
        int n;
        int mn;
        int i;
        PyObject *(*iternext)(PyObject *);





        if ((_PyExt_GetObjType((PyObject *)((b))) == &PyList_Type) || (_PyExt_GetObjType((PyObject *)((b))) == &PyTuple_Type) || (PyObject *)self == b) {
                PyObject **src, **dest;
                b = PySequence_Fast(b, "argument must be iterable");
                if (!b)
                        return ((void *)0);
                n = ((_PyExt_GetObjType((PyObject *)((b))) == (&PyList_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((b))), (&PyList_Type))) ? (((PyListObject *)(b))->ob_size) : (((PyTupleObject *)(b))->ob_size));
                if (n == 0) {

                        if ( --(b)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(b))))->tp_dealloc)((PyObject *)((PyObject *)(b))));
                        return ( ((&_Py_NoneStruct))->ob_refcnt++), (&_Py_NoneStruct);
                }
                m = self->ob_size;
                if (list_resize(self, m + n) == -1) {
                        if ( --(b)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(b))))->tp_dealloc)((PyObject *)((PyObject *)(b))));
                        return ((void *)0);
                }






                src = ((_PyExt_GetObjType((PyObject *)((b))) == (&PyList_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((b))), (&PyList_Type))) ? ((PyListObject *)(b))->ob_item : ((PyTupleObject *)(b))->ob_item);
                dest = self->ob_item + m;
                for (i = 0; i < n; i++) {
                        PyObject *o = src[i];
                        ( (o)->ob_refcnt++);
                        dest[i] = o;
                }
                if ( --(b)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(b))))->tp_dealloc)((PyObject *)((PyObject *)(b))));
                return ( ((&_Py_NoneStruct))->ob_refcnt++), (&_Py_NoneStruct);
        }

        it = PyObject_GetIter(b);
        if (it == ((void *)0))
                return ((void *)0);
        iternext = *_PyExt_GetObjType((PyObject *)(it))->tp_iternext;


        n = PyObject_Size(b);
        if (n < 0) {
                PyErr_Clear();
                n = 8;
        }
        m = self->ob_size;
        mn = m + n;
        if (mn >= m) {

                if (list_resize(self, mn) == -1)
                        goto error;

                self->ob_size = m;
        }






        for (;;) {
                PyObject *item = iternext(it);
                if (item == ((void *)0)) {
                        if (PyErr_Occurred()) {
                                if (PyErr_ExceptionMatches(PyExc_StopIteration))
                                        PyErr_Clear();
                                else
                                        goto error;
                        }
                        break;
                }
                if (self->ob_size < self->allocated) {

                        (((PyListObject *)(self))->ob_item[self->ob_size] = (item));
                        ++self->ob_size;
                }
                else {
                        int status = app1(self, item);
                        if ( --(item)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(item))))->tp_dealloc)((PyObject *)((PyObject *)(item))));
                        if (status < 0)
                                goto error;
                }
        }


        if (self->ob_size < self->allocated)
                list_resize(self, self->ob_size);

        if ( --(it)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(it))))->tp_dealloc)((PyObject *)((PyObject *)(it))));
        return ( ((&_Py_NoneStruct))->ob_refcnt++), (&_Py_NoneStruct);

  error:
        if ( --(it)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(it))))->tp_dealloc)((PyObject *)((PyObject *)(it))));
        return ((void *)0);
}
static void listextend__asm(void)
{
    DEFER_INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Objects/listobject", listextend);
}


PyObject *
_PyList_Extend(PyListObject *self, PyObject *b)
{
        return listextend(self, b);
}

static PyObject *
list_inplace_concat(PyListObject *self, PyObject *other)
{
        PyObject *result;

        result = listextend(self, other);
        if (result == ((void *)0))
                return result;
        if ( --(result)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(result))))->tp_dealloc)((PyObject *)((PyObject *)(result))));
        ( (self)->ob_refcnt++);
        return (PyObject *)self;
}

static PyObject *
listpop(PyListObject *self, PyObject *args)
{
        int i = -1;
        PyObject *v, *arg = ((void *)0);
        int status;

        if (!PyArg_UnpackTuple(args, "pop", 0, 1, &arg))
                return ((void *)0);
        if (arg != ((void *)0)) {
                if ((_PyExt_GetObjType((PyObject *)((arg))) == (&PyInt_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((arg))), (&PyInt_Type))))
                        i = (int)((((PyIntObject *)((PyIntObject*) arg))->ob_ival));
                else if (!PyArg_ParseTuple(args, "|i:pop", &i))
                        return ((void *)0);
        }
        if (self->ob_size == 0) {

                PyErr_SetString(PyExc_IndexError, "pop from empty list");
                return ((void *)0);
        }
        if (i < 0)
                i += self->ob_size;
        if (i < 0 || i >= self->ob_size) {
                PyErr_SetString(PyExc_IndexError, "pop index out of range");
                return ((void *)0);
        }
        v = self->ob_item[i];
        if (i == self->ob_size - 1) {
                status = list_resize(self, self->ob_size - 1);
                ((void)0);
                return v;
        }
        ( (v)->ob_refcnt++);
        status = list_ass_slice(self, i, i+1, (PyObject *)((void *)0));
        ((void)0);



        (void) status;

        return v;
}


static void
reverse_slice(PyObject **lo, PyObject **hi)
{
        ((void)0);

        --hi;
        while (lo < hi) {
                PyObject *t = *lo;
                *lo = *hi;
                *hi = t;
                ++lo;
                --hi;
        }
}
static int
islt(PyObject *x, PyObject *y, PyObject *compare)
{
        PyObject *res;
        PyObject *args;
        int i;

        ((void)0);



        args = PyTuple_New(2);
        if (args == ((void *)0))
                return -1;
        ( (x)->ob_refcnt++);
        ( (y)->ob_refcnt++);
        (((PyTupleObject *)(args))->ob_item[0] = x);
        (((PyTupleObject *)(args))->ob_item[1] = y);
        res = PyObject_Call(compare, args, ((void *)0));
        if ( --(args)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(args))))->tp_dealloc)((PyObject *)((PyObject *)(args))));
        if (res == ((void *)0))
                return -1;
        if (!(_PyExt_GetObjType((PyObject *)((res))) == (&PyInt_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((res))), (&PyInt_Type)))) {
                if ( --(res)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(res))))->tp_dealloc)((PyObject *)((PyObject *)(res))));
                PyErr_SetString(PyExc_TypeError,
                                "comparison function must return int");
                return -1;
        }
        i = PyInt_AsLong(res);
        if ( --(res)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(res))))->tp_dealloc)((PyObject *)((PyObject *)(res))));
        return i < 0;
}
static int
binarysort(PyObject **lo, PyObject **hi, PyObject **start, PyObject *compare);
static int
binarysort__c(PyObject **lo, PyObject **hi, PyObject **start, PyObject *compare) __attribute__((section(".discard.text")));
static void binarysort__asm(void) __attribute__((section(".discard.asm")));

static int
binarysort__c(PyObject **lo, PyObject **hi, PyObject **start, PyObject *compare)

{
        register int k;
        register PyObject **l, **p, **r;
        register PyObject *pivot;

        ((void)0);

        if (lo == start)
                ++start;
        for (; start < hi; ++start) {

                l = lo;
                r = start;
                pivot = *r;





                ((void)0);
                do {
                        p = l + ((r - l) >> 1);
                        if ((k = ((compare) == ((void *)0) ? PyObject_RichCompareBool(pivot, *p, 0) : islt(pivot, *p, compare))) < 0) goto fail; if (k)
                                r = p;
                        else
                                l = p+1;
                } while (l < r);
                ((void)0);







                for (p = start; p > l; --p)
                        *p = *(p-1);
                *l = pivot;
        }
        return 0;

 fail:
        return -1;
}
static void binarysort__asm(void)
{
    __asm__ volatile ("# %0" : : "i"(islt));
    DEFER_INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Objects/listobject", binarysort);
}

static int
count_run(PyObject **lo, PyObject **hi, PyObject *compare, int *descending)
{
        int k;
        int n;

        ((void)0);
        *descending = 0;
        ++lo;
        if (lo == hi)
                return 1;

        n = 2;
        if ((k = ((compare) == ((void *)0) ? PyObject_RichCompareBool(*lo, *(lo-1), 0) : islt(*lo, *(lo-1), compare))) < 0) goto fail; if (k) {
                *descending = 1;
                for (lo = lo+1; lo < hi; ++lo, ++n) {
                        if ((k = ((compare) == ((void *)0) ? PyObject_RichCompareBool(*lo, *(lo-1), 0) : islt(*lo, *(lo-1), compare))) < 0) goto fail; if (k)
                                ;
                        else
                                break;
                }
        }
        else {
                for (lo = lo+1; lo < hi; ++lo, ++n) {
                        if ((k = ((compare) == ((void *)0) ? PyObject_RichCompareBool(*lo, *(lo-1), 0) : islt(*lo, *(lo-1), compare))) < 0) goto fail; if (k)
                                break;
                }
        }

        return n;
fail:
        return -1;
}
static int
gallop_left(PyObject *key, PyObject **a, int n, int hint, PyObject *compare)
{
        int ofs;
        int lastofs;
        int k;

        ((void)0);

        a += hint;
        lastofs = 0;
        ofs = 1;
        if ((k = ((compare) == ((void *)0) ? PyObject_RichCompareBool(*a, key, 0) : islt(*a, key, compare))) < 0) goto fail; if (k) {



                const int maxofs = n - hint;
                while (ofs < maxofs) {
                        if ((k = ((compare) == ((void *)0) ? PyObject_RichCompareBool(a[ofs], key, 0) : islt(a[ofs], key, compare))) < 0) goto fail; if (k) {
                                lastofs = ofs;
                                ofs = (ofs << 1) + 1;
                                if (ofs <= 0)
                                        ofs = maxofs;
                        }
                        else
                                break;
                }
                if (ofs > maxofs)
                        ofs = maxofs;

                lastofs += hint;
                ofs += hint;
        }
        else {



                const int maxofs = hint + 1;
                while (ofs < maxofs) {
                        if ((k = ((compare) == ((void *)0) ? PyObject_RichCompareBool(*(a-ofs), key, 0) : islt(*(a-ofs), key, compare))) < 0) goto fail; if (k)
                                break;

                        lastofs = ofs;
                        ofs = (ofs << 1) + 1;
                        if (ofs <= 0)
                                ofs = maxofs;
                }
                if (ofs > maxofs)
                        ofs = maxofs;

                k = lastofs;
                lastofs = hint - ofs;
                ofs = hint - k;
        }
        a -= hint;

        ((void)0);




        ++lastofs;
        while (lastofs < ofs) {
                int m = lastofs + ((ofs - lastofs) >> 1);

                if ((k = ((compare) == ((void *)0) ? PyObject_RichCompareBool(a[m], key, 0) : islt(a[m], key, compare))) < 0) goto fail; if (k)
                        lastofs = m+1;
                else
                        ofs = m;
        }
        ((void)0);
        return ofs;

fail:
        return -1;
}
static int
gallop_right(PyObject *key, PyObject **a, int n, int hint, PyObject *compare)
{
        int ofs;
        int lastofs;
        int k;

        ((void)0);

        a += hint;
        lastofs = 0;
        ofs = 1;
        if ((k = ((compare) == ((void *)0) ? PyObject_RichCompareBool(key, *a, 0) : islt(key, *a, compare))) < 0) goto fail; if (k) {



                const int maxofs = hint + 1;
                while (ofs < maxofs) {
                        if ((k = ((compare) == ((void *)0) ? PyObject_RichCompareBool(key, *(a-ofs), 0) : islt(key, *(a-ofs), compare))) < 0) goto fail; if (k) {
                                lastofs = ofs;
                                ofs = (ofs << 1) + 1;
                                if (ofs <= 0)
                                        ofs = maxofs;
                        }
                        else
                                break;
                }
                if (ofs > maxofs)
                        ofs = maxofs;

                k = lastofs;
                lastofs = hint - ofs;
                ofs = hint - k;
        }
        else {



                const int maxofs = n - hint;
                while (ofs < maxofs) {
                        if ((k = ((compare) == ((void *)0) ? PyObject_RichCompareBool(key, a[ofs], 0) : islt(key, a[ofs], compare))) < 0) goto fail; if (k)
                                break;

                        lastofs = ofs;
                        ofs = (ofs << 1) + 1;
                        if (ofs <= 0)
                                ofs = maxofs;
                }
                if (ofs > maxofs)
                        ofs = maxofs;

                lastofs += hint;
                ofs += hint;
        }
        a -= hint;

        ((void)0);




        ++lastofs;
        while (lastofs < ofs) {
                int m = lastofs + ((ofs - lastofs) >> 1);

                if ((k = ((compare) == ((void *)0) ? PyObject_RichCompareBool(key, a[m], 0) : islt(key, a[m], compare))) < 0) goto fail; if (k)
                        ofs = m;
                else
                        lastofs = m+1;
        }
        ((void)0);
        return ofs;

fail:
        return -1;
}
struct s_slice {
        PyObject **base;
        int len;
};

typedef struct s_MergeState {

        PyObject *compare;





        int min_gallop;




        PyObject **a;
        int alloced;
        int n;
        struct s_slice pending[85];


        PyObject *temparray[256];
} MergeState;


static void
merge_init(MergeState *ms, PyObject *compare)
{
        ((void)0);
        ms->compare = compare;
        ms->a = ms->temparray;
        ms->alloced = 256;
        ms->n = 0;
        ms->min_gallop = 7;
}





static void
merge_freemem(MergeState *ms)
{
        ((void)0);
        if (ms->a != ms->temparray)
                PyMem_Free(ms->a);
        ms->a = ms->temparray;
        ms->alloced = 256;
}




static int
merge_getmem(MergeState *ms, int need)
{
        ((void)0);
        if (need <= ms->alloced)
                return 0;



        merge_freemem(ms);
        ms->a = (PyObject **)PyMem_Malloc(need * sizeof(PyObject*));
        if (ms->a) {
                ms->alloced = need;
                return 0;
        }
        PyErr_NoMemory();
        merge_freemem(ms);
        return -1;
}
static int
merge_lo(MergeState *ms, PyObject **pa, int na, PyObject **pb, int nb)
{
        int k;
        PyObject *compare;
        PyObject **dest;
        int result = -1;
        int min_gallop = ms->min_gallop;

        ((void)0);
        if (((na) <= (ms)->alloced ? 0 : merge_getmem(ms, na)) < 0)
                return -1;
        memcpy(ms->a, pa, na * sizeof(PyObject*));
        dest = pa;
        pa = ms->a;

        *dest++ = *pb++;
        --nb;
        if (nb == 0)
                goto Succeed;
        if (na == 1)
                goto CopyB;

        compare = ms->compare;
        for (;;) {
                int acount = 0;
                int bcount = 0;




                for (;;) {
                        ((void)0);
                        k = ((compare) == ((void *)0) ? PyObject_RichCompareBool(*pb, *pa, 0) : islt(*pb, *pa, compare));
                        if (k) {
                                if (k < 0)
                                        goto Fail;
                                *dest++ = *pb++;
                                ++bcount;
                                acount = 0;
                                --nb;
                                if (nb == 0)
                                        goto Succeed;
                                if (bcount >= min_gallop)
                                        break;
                        }
                        else {
                                *dest++ = *pa++;
                                ++acount;
                                bcount = 0;
                                --na;
                                if (na == 1)
                                        goto CopyB;
                                if (acount >= min_gallop)
                                        break;
                        }
                }






                ++min_gallop;
                do {
                        ((void)0);
                        min_gallop -= min_gallop > 1;
                        ms->min_gallop = min_gallop;
                        k = gallop_right(*pb, pa, na, 0, compare);
                        acount = k;
                        if (k) {
                                if (k < 0)
                                        goto Fail;
                                memcpy(dest, pa, k * sizeof(PyObject *));
                                dest += k;
                                pa += k;
                                na -= k;
                                if (na == 1)
                                        goto CopyB;




                                if (na == 0)
                                        goto Succeed;
                        }
                        *dest++ = *pb++;
                        --nb;
                        if (nb == 0)
                                goto Succeed;

                        k = gallop_left(*pa, pb, nb, 0, compare);
                        bcount = k;
                        if (k) {
                                if (k < 0)
                                        goto Fail;
                                memmove(dest, pb, k * sizeof(PyObject *));
                                dest += k;
                                pb += k;
                                nb -= k;
                                if (nb == 0)
                                        goto Succeed;
                        }
                        *dest++ = *pa++;
                        --na;
                        if (na == 1)
                                goto CopyB;
                } while (acount >= 7 || bcount >= 7);
                ++min_gallop;
                ms->min_gallop = min_gallop;
        }
Succeed:
        result = 0;
Fail:
        if (na)
                memcpy(dest, pa, na * sizeof(PyObject*));
        return result;
CopyB:
        ((void)0);

        memmove(dest, pb, nb * sizeof(PyObject *));
        dest[nb] = *pa;
        return 0;
}







static int
merge_hi(MergeState *ms, PyObject **pa, int na, PyObject **pb, int nb)
{
        int k;
        PyObject *compare;
        PyObject **dest;
        int result = -1;
        PyObject **basea;
        PyObject **baseb;
        int min_gallop = ms->min_gallop;

        ((void)0);
        if (((nb) <= (ms)->alloced ? 0 : merge_getmem(ms, nb)) < 0)
                return -1;
        dest = pb + nb - 1;
        memcpy(ms->a, pb, nb * sizeof(PyObject*));
        basea = pa;
        baseb = ms->a;
        pb = ms->a + nb - 1;
        pa += na - 1;

        *dest-- = *pa--;
        --na;
        if (na == 0)
                goto Succeed;
        if (nb == 1)
                goto CopyA;

        compare = ms->compare;
        for (;;) {
                int acount = 0;
                int bcount = 0;




                for (;;) {
                        ((void)0);
                        k = ((compare) == ((void *)0) ? PyObject_RichCompareBool(*pb, *pa, 0) : islt(*pb, *pa, compare));
                        if (k) {
                                if (k < 0)
                                        goto Fail;
                                *dest-- = *pa--;
                                ++acount;
                                bcount = 0;
                                --na;
                                if (na == 0)
                                        goto Succeed;
                                if (acount >= min_gallop)
                                        break;
                        }
                        else {
                                *dest-- = *pb--;
                                ++bcount;
                                acount = 0;
                                --nb;
                                if (nb == 1)
                                        goto CopyA;
                                if (bcount >= min_gallop)
                                        break;
                        }
                }






                ++min_gallop;
                do {
                        ((void)0);
                        min_gallop -= min_gallop > 1;
                        ms->min_gallop = min_gallop;
                        k = gallop_right(*pb, basea, na, na-1, compare);
                        if (k < 0)
                                goto Fail;
                        k = na - k;
                        acount = k;
                        if (k) {
                                dest -= k;
                                pa -= k;
                                memmove(dest+1, pa+1, k * sizeof(PyObject *));
                                na -= k;
                                if (na == 0)
                                        goto Succeed;
                        }
                        *dest-- = *pb--;
                        --nb;
                        if (nb == 1)
                                goto CopyA;

                        k = gallop_left(*pa, baseb, nb, nb-1, compare);
                        if (k < 0)
                                goto Fail;
                        k = nb - k;
                        bcount = k;
                        if (k) {
                                dest -= k;
                                pb -= k;
                                memcpy(dest+1, pb+1, k * sizeof(PyObject *));
                                nb -= k;
                                if (nb == 1)
                                        goto CopyA;




                                if (nb == 0)
                                        goto Succeed;
                        }
                        *dest-- = *pa--;
                        --na;
                        if (na == 0)
                                goto Succeed;
                } while (acount >= 7 || bcount >= 7);
                ++min_gallop;
                ms->min_gallop = min_gallop;
        }
Succeed:
        result = 0;
Fail:
        if (nb)
                memcpy(dest-(nb-1), baseb, nb * sizeof(PyObject*));
        return result;
CopyA:
        ((void)0);

        dest -= na;
        pa -= na;
        memmove(dest+1, pa+1, na * sizeof(PyObject *));
        *dest = *pb;
        return 0;
}




static int
merge_at(MergeState *ms, int i)
{
        PyObject **pa, **pb;
        int na, nb;
        int k;
        PyObject *compare;

        ((void)0);
        ((void)0);
        ((void)0);
        ((void)0);

        pa = ms->pending[i].base;
        na = ms->pending[i].len;
        pb = ms->pending[i+1].base;
        nb = ms->pending[i+1].len;
        ((void)0);
        ((void)0);





        ms->pending[i].len = na + nb;
        if (i == ms->n - 3)
                ms->pending[i+1] = ms->pending[i+2];
        --ms->n;




        compare = ms->compare;
        k = gallop_right(*pb, pa, na, 0, compare);
        if (k < 0)
                return -1;
        pa += k;
        na -= k;
        if (na == 0)
                return 0;




        nb = gallop_left(pa[na-1], pb, nb, nb-1, compare);
        if (nb <= 0)
                return nb;




        if (na <= nb)
                return merge_lo(ms, pa, na, pb, nb);
        else
                return merge_hi(ms, pa, na, pb, nb);
}
static int
merge_collapse(MergeState *ms)
{
        struct s_slice *p = ms->pending;

        ((void)0);
        while (ms->n > 1) {
                int n = ms->n - 2;
                if (n > 0 && p[n-1].len <= p[n].len + p[n+1].len) {
                        if (p[n-1].len < p[n+1].len)
                                --n;
                        if (merge_at(ms, n) < 0)
                                return -1;
                }
                else if (p[n].len <= p[n+1].len) {
                         if (merge_at(ms, n) < 0)
                                return -1;
                }
                else
                        break;
        }
        return 0;
}






static int
merge_force_collapse(MergeState *ms)
{
        struct s_slice *p = ms->pending;

        ((void)0);
        while (ms->n > 1) {
                int n = ms->n - 2;
                if (n > 0 && p[n-1].len < p[n+1].len)
                        --n;
                if (merge_at(ms, n) < 0)
                        return -1;
        }
        return 0;
}
static int
merge_compute_minrun(int n)
{
        int r = 0;

        ((void)0);
        while (n >= 64) {
                r |= n & 1;
                n >>= 1;
        }
        return n + r;
}
typedef struct {
        int ob_refcnt; struct _typeobject *ob_type;
        PyObject *key;
        PyObject *value;
} sortwrapperobject;

extern PyTypeObject sortwrapper_type;

static PyObject *
sortwrapper_richcompare(sortwrapperobject *a, sortwrapperobject *b, int op)
{
        if (!(_PyExt_GetObjType((PyObject *)((b))) == (&sortwrapper_type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((b))), (&sortwrapper_type)))) {
                PyErr_SetString(PyExc_TypeError,
                        "expected a sortwrapperobject");
                return ((void *)0);
        }
        return PyObject_RichCompare(a->key, b->key, op);
}

static void
sortwrapper_dealloc(sortwrapperobject *so)
{
        if ((so->key) == ((void *)0)) ; else if ( --(so->key)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(so->key))))->tp_dealloc)((PyObject *)((PyObject *)(so->key))));
        if ((so->value) == ((void *)0)) ; else if ( --(so->value)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(so->value))))->tp_dealloc)((PyObject *)((PyObject *)(so->value))));
        PyObject_Free(so);
}

static char sortwrapper_doc__data[] __attribute__((section(".discard.data"), used)) = "Object wrapper with a custom sort key.";
extern char sortwrapper_doc[sizeof sortwrapper_doc__data / sizeof sortwrapper_doc__data[0]];

static PyTypeObject sortwrapper_type__data __attribute__((section(".discard.data"), used)) = {
        1, &PyType_Type,
        0,
        "sortwrapper",
        sizeof(sortwrapperobject),
        0,

        (destructor)sortwrapper_dealloc,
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
        ( (1L<<0) | (1L<<1) | (1L<<3) | (1L<<5) | (1L<<6) | (1L<<7) | (1L<<8) | 0 | 0) |
        (1L<<5),
        sortwrapper_doc,
        0,
        0,
        (richcmpfunc)sortwrapper_richcompare,
};
extern PyTypeObject sortwrapper_type;




static PyObject *
build_sortwrapper(PyObject *key, PyObject *value)
{
        sortwrapperobject *so;

        so = ( (sortwrapperobject *) _PyObject_New(&sortwrapper_type) );
        if (so == ((void *)0))
                return ((void *)0);
        so->key = key;
        so->value = value;
        return (PyObject *)so;
}


static PyObject *
sortwrapper_getvalue(PyObject *so)
{
        PyObject *value;

        if (!(_PyExt_GetObjType((PyObject *)((so))) == (&sortwrapper_type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((so))), (&sortwrapper_type)))) {
                PyErr_SetString(PyExc_TypeError,
                        "expected a sortwrapperobject");
                return ((void *)0);
        }
        value = ((sortwrapperobject *)so)->value;
        ( (value)->ob_refcnt++);
        return value;
}





typedef struct {
        int ob_refcnt; struct _typeobject *ob_type;
        PyObject *func;
} cmpwrapperobject;

static void
cmpwrapper_dealloc(cmpwrapperobject *co)
{
        if ((co->func) == ((void *)0)) ; else if ( --(co->func)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(co->func))))->tp_dealloc)((PyObject *)((PyObject *)(co->func))));
        PyObject_Free(co);
}

static PyObject *
cmpwrapper_call(cmpwrapperobject *co, PyObject *args, PyObject *kwds)
{
        PyObject *x, *y, *xx, *yy;

        if (!PyArg_UnpackTuple(args, "", 2, 2, &x, &y))
                return ((void *)0);
        if (!(_PyExt_GetObjType((PyObject *)((x))) == (&sortwrapper_type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((x))), (&sortwrapper_type))) ||
            !(_PyExt_GetObjType((PyObject *)((y))) == (&sortwrapper_type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((y))), (&sortwrapper_type)))) {
                PyErr_SetString(PyExc_TypeError,
                        "expected a sortwrapperobject");
                return ((void *)0);
        }
        xx = ((sortwrapperobject *)x)->key;
        yy = ((sortwrapperobject *)y)->key;
        return PyObject_CallFunctionObjArgs(co->func, xx, yy, ((void *)0));
}

static char cmpwrapper_doc__data[] __attribute__((section(".discard.data"), used)) = "cmp() wrapper for sort with custom keys.";
extern char cmpwrapper_doc[sizeof cmpwrapper_doc__data / sizeof cmpwrapper_doc__data[0]];

static PyTypeObject cmpwrapper_type__data __attribute__((section(".discard.data"), used)) = {
        1, &PyType_Type,
        0,
        "cmpwrapper",
        sizeof(cmpwrapperobject),
        0,

        (destructor)cmpwrapper_dealloc,
        0,
        0,
        0,
        0,
        0,
        0,
        0,
        0,
        0,
        (ternaryfunc)cmpwrapper_call,
        0,
        PyObject_GenericGetAttr,
        0,
        0,
        ( (1L<<0) | (1L<<1) | (1L<<3) | (1L<<5) | (1L<<6) | (1L<<7) | (1L<<8) | 0 | 0),
        cmpwrapper_doc,
};
extern PyTypeObject cmpwrapper_type;

static PyObject *
build_cmpwrapper(PyObject *cmpfunc)
{
        cmpwrapperobject *co;

        co = ( (cmpwrapperobject *) _PyObject_New(&cmpwrapper_type) );
        if (co == ((void *)0))
                return ((void *)0);
        ( (cmpfunc)->ob_refcnt++);
        co->func = cmpfunc;
        return (PyObject *)co;
}
static PyObject *
listsort(PyListObject *self, PyObject *args, PyObject *kwds);
static PyObject *
listsort__c(PyListObject *self, PyObject *args, PyObject *kwds) __attribute__((section(".discard.text")));
static void listsort__asm(void) __attribute__((section(".discard.asm")));







static PyObject *
listsort__c(PyListObject *self, PyObject *args, PyObject *kwds)
{
        MergeState ms;
        PyObject **lo, **hi;
        int nremaining;
        int minrun;
        int saved_ob_size, saved_allocated;
        PyObject **saved_ob_item;
        PyObject **final_ob_item;
        PyObject *compare = ((void *)0);
        PyObject *result = ((void *)0);
        int reverse = 0;
        PyObject *keyfunc = ((void *)0);
        int i;
        PyObject *key, *value, *kvpair;
        static char * kwlist__data[] __attribute__((section(".discard.data"), used)) = {"cmp", "key", "reverse", 0};
        extern char * kwlist[sizeof kwlist__data / sizeof kwlist__data[0]] __asm__("D_0036FC08");

        ((void)0);
        ((void)0);
        if (args != ((void *)0)) {
                if (!PyArg_ParseTupleAndKeywords(args, kwds, "|OOi:sort",
                        kwlist, &compare, &keyfunc, &reverse))
                        return ((void *)0);
        }
        if (compare == (&_Py_NoneStruct))
                compare = ((void *)0);
        if (keyfunc == (&_Py_NoneStruct))
                keyfunc = ((void *)0);
        if (compare != ((void *)0) && keyfunc != ((void *)0)) {
                compare = build_cmpwrapper(compare);
                if (compare == ((void *)0))
                        return ((void *)0);
        } else
                if ((compare) == ((void *)0)) ; else ( (compare)->ob_refcnt++);






        saved_ob_size = self->ob_size;
        saved_ob_item = self->ob_item;
        saved_allocated = self->allocated;
        self->ob_size = 0;
        self->ob_item = ((void *)0);
        self->allocated = -1;

        if (keyfunc != ((void *)0)) {
                for (i=0 ; i < saved_ob_size ; i++) {
                        value = saved_ob_item[i];
                        key = PyObject_CallFunctionObjArgs(keyfunc, value,
                                                           ((void *)0));
                        if (key == ((void *)0)) {
                                for (i=i-1 ; i>=0 ; i--) {
                                        kvpair = saved_ob_item[i];
                                        value = sortwrapper_getvalue(kvpair);
                                        saved_ob_item[i] = value;
                                        if ( --(kvpair)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(kvpair))))->tp_dealloc)((PyObject *)((PyObject *)(kvpair))));
                                }
                                goto dsu_fail;
                        }
                        kvpair = build_sortwrapper(key, value);
                        if (kvpair == ((void *)0))
                                goto dsu_fail;
                        saved_ob_item[i] = kvpair;
                }
        }



        if (reverse && saved_ob_size > 1)
                reverse_slice(saved_ob_item, saved_ob_item + saved_ob_size);

        merge_init(&ms, compare);

        nremaining = saved_ob_size;
        if (nremaining < 2)
                goto succeed;




        lo = saved_ob_item;
        hi = lo + nremaining;
        minrun = merge_compute_minrun(nremaining);
        do {
                int descending;
                int n;


                n = count_run(lo, hi, compare, &descending);
                if (n < 0)
                        goto fail;
                if (descending)
                        reverse_slice(lo, lo + n);

                if (n < minrun) {
                        const int force = nremaining <= minrun ?
                                          nremaining : minrun;
                        if (binarysort(lo, lo + force, lo + n, compare) < 0)
                                goto fail;
                        n = force;
                }

                ((void)0);
                ms.pending[ms.n].base = lo;
                ms.pending[ms.n].len = n;
                ++ms.n;
                if (merge_collapse(&ms) < 0)
                        goto fail;

                lo += n;
                nremaining -= n;
        } while (nremaining);
        ((void)0);

        if (merge_force_collapse(&ms) < 0)
                goto fail;
        ((void)0);
        ((void)0);
        ((void)0);

succeed:
        result = (&_Py_NoneStruct);
fail:
        if (keyfunc != ((void *)0)) {
                for (i=0 ; i < saved_ob_size ; i++) {
                        kvpair = saved_ob_item[i];
                        value = sortwrapper_getvalue(kvpair);
                        saved_ob_item[i] = value;
                        if ( --(kvpair)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(kvpair))))->tp_dealloc)((PyObject *)((PyObject *)(kvpair))));
                }
        }

        if (self->allocated != -1 && result != ((void *)0)) {



                PyErr_SetString(PyExc_ValueError, "list modified during sort");
                result = ((void *)0);
        }

        if (reverse && saved_ob_size > 1)
                reverse_slice(saved_ob_item, saved_ob_item + saved_ob_size);

        merge_freemem(&ms);

dsu_fail:
        final_ob_item = self->ob_item;
        i = self->ob_size;
        self->ob_size = saved_ob_size;
        self->ob_item = saved_ob_item;
        self->allocated = saved_allocated;
        if (final_ob_item != ((void *)0)) {


                while (--i >= 0) {
                        if ((final_ob_item[i]) == ((void *)0)) ; else if ( --(final_ob_item[i])->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(final_ob_item[i]))))->tp_dealloc)((PyObject *)((PyObject *)(final_ob_item[i]))));
                }
                PyObject_Free(final_ob_item);
        }
        if ((compare) == ((void *)0)) ; else if ( --(compare)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(compare))))->tp_dealloc)((PyObject *)((PyObject *)(compare))));
        if ((result) == ((void *)0)) ; else ( (result)->ob_refcnt++);
        return result;
}
static void listsort__asm(void)
{
    __asm__ volatile ("# %0 %1" : : "i"(count_run), "i"(merge_at));
    DEFER_INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Objects/listobject", listsort);
}




int
PyList_Sort(PyObject *v)
{
        if (v == ((void *)0) || !(_PyExt_GetObjType((PyObject *)((v))) == (&PyList_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((v))), (&PyList_Type)))) {
                _PyErr_BadInternalCall("Objects/listobject.c", 2186);
                return -1;
        }
        v = listsort((PyListObject *)v, (PyObject *)((void *)0), (PyObject *)((void *)0));
        if (v == ((void *)0))
                return -1;
        if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
        return 0;
}

static PyObject *
listreverse(PyListObject *self)
{
        if (self->ob_size > 1)
                reverse_slice(self->ob_item, self->ob_item + self->ob_size);
        return ( ((&_Py_NoneStruct))->ob_refcnt++), (&_Py_NoneStruct);
}

int
PyList_Reverse(PyObject *v)
{
        PyListObject *self = (PyListObject *)v;

        if (v == ((void *)0) || !(_PyExt_GetObjType((PyObject *)((v))) == (&PyList_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((v))), (&PyList_Type)))) {
                _PyErr_BadInternalCall("Objects/listobject.c", 2210);
                return -1;
        }
        if (self->ob_size > 1)
                reverse_slice(self->ob_item, self->ob_item + self->ob_size);
        return 0;
}

PyObject *
PyList_AsTuple(PyObject *v)
{
        PyObject *w;
        PyObject **p;
        int n;
        if (v == ((void *)0) || !(_PyExt_GetObjType((PyObject *)((v))) == (&PyList_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((v))), (&PyList_Type)))) {
                _PyErr_BadInternalCall("Objects/listobject.c", 2225);
                return ((void *)0);
        }
        n = ((PyListObject *)v)->ob_size;
        w = PyTuple_New(n);
        if (w == ((void *)0))
                return ((void *)0);
        p = ((PyTupleObject *)w)->ob_item;
        memcpy((void *)p,
               (void *)((PyListObject *)v)->ob_item,
               n*sizeof(PyObject *));
        while (--n >= 0) {
                ( (*p)->ob_refcnt++);
                p++;
        }
        return w;
}

static PyObject *
listindex(PyListObject *self, PyObject *args)
{
        int i, start=0, stop=self->ob_size;
        PyObject *v;

        if (!PyArg_ParseTuple(args, "O|O&O&:index", &v,
                                    _PyEval_SliceIndex, &start,
                                    _PyEval_SliceIndex, &stop))
                return ((void *)0);
        if (start < 0) {
                start += self->ob_size;
                if (start < 0)
                        start = 0;
        }
        if (stop < 0) {
                stop += self->ob_size;
                if (stop < 0)
                        stop = 0;
        }
        for (i = start; i < stop && i < self->ob_size; i++) {
                int cmp = PyObject_RichCompareBool(self->ob_item[i], v, 2);
                if (cmp > 0)
                        return PyInt_FromLong((long)i);
                else if (cmp < 0)
                        return ((void *)0);
        }
        PyErr_SetString(PyExc_ValueError, "list.index(x): x not in list");
        return ((void *)0);
}

static PyObject *
listcount(PyListObject *self, PyObject *v)
{
        int count = 0;
        int i;

        for (i = 0; i < self->ob_size; i++) {
                int cmp = PyObject_RichCompareBool(self->ob_item[i], v, 2);
                if (cmp > 0)
                        count++;
                else if (cmp < 0)
                        return ((void *)0);
        }
        return PyInt_FromLong((long)count);
}

static PyObject *
listremove(PyListObject *self, PyObject *v)
{
        int i;

        for (i = 0; i < self->ob_size; i++) {
                int cmp = PyObject_RichCompareBool(self->ob_item[i], v, 2);
                if (cmp > 0) {
                        if (list_ass_slice(self, i, i+1,
                                           (PyObject *)((void *)0)) == 0)
                                return ( ((&_Py_NoneStruct))->ob_refcnt++), (&_Py_NoneStruct);
                        return ((void *)0);
                }
                else if (cmp < 0)
                        return ((void *)0);
        }
        PyErr_SetString(PyExc_ValueError, "list.remove(x): x not in list");
        return ((void *)0);
}

static int
list_traverse(PyListObject *o, visitproc visit, void *arg)
{
        int i, err;
        PyObject *x;

        for (i = o->ob_size; --i >= 0; ) {
                x = o->ob_item[i];
                if (x != ((void *)0)) {
                        err = visit(x, arg);
                        if (err)
                                return err;
                }
        }
        return 0;
}

static PyObject *
list_richcompare(PyObject *v, PyObject *w, int op)
{
        PyListObject *vl, *wl;
        int i;

        if (!(_PyExt_GetObjType((PyObject *)((v))) == (&PyList_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((v))), (&PyList_Type))) || !(_PyExt_GetObjType((PyObject *)((w))) == (&PyList_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((w))), (&PyList_Type)))) {
                ( ((&_Py_NotImplementedStruct))->ob_refcnt++);
                return (&_Py_NotImplementedStruct);
        }

        vl = (PyListObject *)v;
        wl = (PyListObject *)w;

        if (vl->ob_size != wl->ob_size && (op == 2 || op == 3)) {

                PyObject *res;
                if (op == 2)
                        res = ((PyObject *) &_Py_ZeroStruct);
                else
                        res = ((PyObject *) &_Py_TrueStruct);
                ( (res)->ob_refcnt++);
                return res;
        }


        for (i = 0; i < vl->ob_size && i < wl->ob_size; i++) {
                int k = PyObject_RichCompareBool(vl->ob_item[i],
                                                 wl->ob_item[i], 2);
                if (k < 0)
                        return ((void *)0);
                if (!k)
                        break;
        }

        if (i >= vl->ob_size || i >= wl->ob_size) {

                int vs = vl->ob_size;
                int ws = wl->ob_size;
                int cmp;
                PyObject *res;
                switch (op) {
                case 0: cmp = vs < ws; break;
                case 1: cmp = vs <= ws; break;
                case 2: cmp = vs == ws; break;
                case 3: cmp = vs != ws; break;
                case 4: cmp = vs > ws; break;
                case 5: cmp = vs >= ws; break;
                default: return ((void *)0);
                }
                if (cmp)
                        res = ((PyObject *) &_Py_TrueStruct);
                else
                        res = ((PyObject *) &_Py_ZeroStruct);
                ( (res)->ob_refcnt++);
                return res;
        }


        if (op == 2) {
                ( (((PyObject *) &_Py_ZeroStruct))->ob_refcnt++);
                return ((PyObject *) &_Py_ZeroStruct);
        }
        if (op == 3) {
                ( (((PyObject *) &_Py_TrueStruct))->ob_refcnt++);
                return ((PyObject *) &_Py_TrueStruct);
        }


        return PyObject_RichCompare(vl->ob_item[i], wl->ob_item[i], op);
}

static int
list_init(PyListObject *self, PyObject *args, PyObject *kw)
{
        PyObject *arg = ((void *)0);
        static char * kwlist__data[] __attribute__((section(".discard.data"), used)) = {"sequence", 0};
        extern char * kwlist[sizeof kwlist__data / sizeof kwlist__data[0]] __asm__("D_00370284");

        if (!PyArg_ParseTupleAndKeywords(args, kw, "|O:list", kwlist, &arg))
                return -1;


        ((void)0);
        ((void)0);
        ((void)0);



        if (self->ob_item != ((void *)0)) {
                (void)list_clear(self);
        }
        if (arg != ((void *)0)) {
                PyObject *rv = listextend(self, arg);
                if (rv == ((void *)0))
                        return -1;
                if ( --(rv)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(rv))))->tp_dealloc)((PyObject *)((PyObject *)(rv))));
        }
        return 0;
}

static long
list_nohash(PyObject *self)
{
        PyErr_SetString(PyExc_TypeError, "list objects are unhashable");
        return -1;
}

static PyObject *list_iter(PyObject *seq);
static PyObject *list_reversed(PyListObject* seq, PyObject* unused);

static char getitem_doc__data[] __attribute__((section(".discard.data"), used)) = "x.__getitem__(y) <==> x[y]";
extern char getitem_doc[sizeof getitem_doc__data / sizeof getitem_doc__data[0]];

static char reversed_doc__data[] __attribute__((section(".discard.data"), used)) = "L.__reversed__() -- return a reverse iterator over the list";
extern char reversed_doc[sizeof reversed_doc__data / sizeof reversed_doc__data[0]] __asm__("reversed_doc_36FC34");

static char append_doc__data[] __attribute__((section(".discard.data"), used)) = "L.append(object) -- append object to end";
extern char append_doc[sizeof append_doc__data / sizeof append_doc__data[0]] __asm__("append_doc_36FC70");

static char extend_doc__data[] __attribute__((section(".discard.data"), used)) = "L.extend(iterable) -- extend list by appending elements from the iterable";
extern char extend_doc[sizeof extend_doc__data / sizeof extend_doc__data[0]] __asm__("extend_doc_36FC9C");

static char insert_doc__data[] __attribute__((section(".discard.data"), used)) = "L.insert(index, object) -- insert object before index";
extern char insert_doc[sizeof insert_doc__data / sizeof insert_doc__data[0]] __asm__("insert_doc_36FCE8");

static char pop_doc__data[] __attribute__((section(".discard.data"), used)) = "L.pop([index]) -> item -- remove and return item at index (default last)";
extern char pop_doc[sizeof pop_doc__data / sizeof pop_doc__data[0]] __asm__("pop_doc_36FD20");

static char remove_doc__data[] __attribute__((section(".discard.data"), used)) = "L.remove(value) -- remove first occurrence of value";
extern char remove_doc[sizeof remove_doc__data / sizeof remove_doc__data[0]] __asm__("remove_doc_36FD6C");

static char index_doc__data[] __attribute__((section(".discard.data"), used)) = "L.index(value, [start, [stop]]) -> integer -- return first index of value";
extern char index_doc[sizeof index_doc__data / sizeof index_doc__data[0]] __asm__("index_doc_36FDA0");

static char count_doc__data[] __attribute__((section(".discard.data"), used)) = "L.count(value) -> integer -- return number of occurrences of value";
extern char count_doc[sizeof count_doc__data / sizeof count_doc__data[0]] __asm__("count_doc_36FDEC");

static char reverse_doc__data[] __attribute__((section(".discard.data"), used)) = "L.reverse() -- reverse *IN PLACE*";
extern char reverse_doc[sizeof reverse_doc__data / sizeof reverse_doc__data[0]] __asm__("reverse_doc_36FE30");

static char sort_doc__data[] __attribute__((section(".discard.data"), used)) = "L.sort(cmp=None, key=None, reverse=False) -- stable sort *IN PLACE*;\ncmp(x, y) -> -1, 0, 1";
extern char sort_doc[sizeof sort_doc__data / sizeof sort_doc__data[0]];



static PyObject *list_subscript(PyListObject*, PyObject*);

static PyMethodDef list_methods__data[] __attribute__((section(".discard.data"), used)) = {
        {"__getitem__", (PyCFunction)list_subscript, 0x0008|0x0040, getitem_doc},
        {"__reversed__",(PyCFunction)list_reversed, 0x0004, reversed_doc},
        {"append", (PyCFunction)listappend, 0x0008, append_doc},
        {"insert", (PyCFunction)listinsert, 0x0001, insert_doc},
        {"extend", (PyCFunction)listextend, 0x0008, extend_doc},
        {"pop", (PyCFunction)listpop, 0x0001, pop_doc},
        {"remove", (PyCFunction)listremove, 0x0008, remove_doc},
        {"index", (PyCFunction)listindex, 0x0001, index_doc},
        {"count", (PyCFunction)listcount, 0x0008, count_doc},
        {"reverse", (PyCFunction)listreverse, 0x0004, reverse_doc},
        {"sort", (PyCFunction)listsort, 0x0001 | 0x0002, sort_doc},
        {((void *)0), ((void *)0)}
};
extern PyMethodDef list_methods[sizeof list_methods__data / sizeof list_methods__data[0]];

static PySequenceMethods list_as_sequence__data __attribute__((section(".discard.data"), used)) = {
        (inquiry)list_length,
        (binaryfunc)list_concat,
        (intargfunc)list_repeat,
        (intargfunc)list_item,
        (intintargfunc)list_slice,
        (intobjargproc)list_ass_item,
        (intintobjargproc)list_ass_slice,
        (objobjproc)list_contains,
        (binaryfunc)list_inplace_concat,
        (intargfunc)list_inplace_repeat,
};
extern PySequenceMethods list_as_sequence;

static char list_doc__data[] __attribute__((section(".discard.data"), used)) = "list() -> new list\n" "list(sequence) -> new list initialized from sequence's items";
extern char list_doc[sizeof list_doc__data / sizeof list_doc__data[0]];



static PyObject *
list_subscript(PyListObject* self, PyObject* item)
{
        if ((_PyExt_GetObjType((PyObject *)((item))) == (&PyInt_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((item))), (&PyInt_Type)))) {
                long i = (((PyIntObject *)(item))->ob_ival);
                if (i < 0)
                        i += (((PyListObject *)(self))->ob_size);
                return list_item(self, i);
        }
        else if ((_PyExt_GetObjType((PyObject *)((item))) == (&PyLong_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((item))), (&PyLong_Type)))) {
                long i = PyLong_AsLong(item);
                if (i == -1 && PyErr_Occurred())
                        return ((void *)0);
                if (i < 0)
                        i += (((PyListObject *)(self))->ob_size);
                return list_item(self, i);
        }
        else if ((_PyExt_GetObjType((PyObject *)((item))) == &PySlice_Type)) {
                int start, stop, step, slicelength, cur, i;
                PyObject* result;
                PyObject* it;
                PyObject **src, **dest;

                if (PySlice_GetIndicesEx((PySliceObject*)item, self->ob_size,
                                 &start, &stop, &step, &slicelength) < 0) {
                        return ((void *)0);
                }

                if (slicelength <= 0) {
                        return PyList_New(0);
                }
                else {
                        result = PyList_New(slicelength);
                        if (!result) return ((void *)0);

                        src = self->ob_item;
                        dest = ((PyListObject *)result)->ob_item;
                        for (cur = start, i = 0; i < slicelength;
                             cur += step, i++) {
                                it = src[cur];
                                ( (it)->ob_refcnt++);
                                dest[i] = it;
                        }

                        return result;
                }
        }
        else {
                PyErr_SetString(PyExc_TypeError,
                                "list indices must be integers");
                return ((void *)0);
        }
}

static int
list_ass_subscript(PyListObject* self, PyObject* item, PyObject* value)
{
        if ((_PyExt_GetObjType((PyObject *)((item))) == (&PyInt_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((item))), (&PyInt_Type)))) {
                long i = (((PyIntObject *)(item))->ob_ival);
                if (i < 0)
                        i += (((PyListObject *)(self))->ob_size);
                return list_ass_item(self, i, value);
        }
        else if ((_PyExt_GetObjType((PyObject *)((item))) == (&PyLong_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((item))), (&PyLong_Type)))) {
                long i = PyLong_AsLong(item);
                if (i == -1 && PyErr_Occurred())
                        return -1;
                if (i < 0)
                        i += (((PyListObject *)(self))->ob_size);
                return list_ass_item(self, i, value);
        }
        else if ((_PyExt_GetObjType((PyObject *)((item))) == &PySlice_Type)) {
                int start, stop, step, slicelength;

                if (PySlice_GetIndicesEx((PySliceObject*)item, self->ob_size,
                                 &start, &stop, &step, &slicelength) < 0) {
                        return -1;
                }


                if (step == 1 && ((PySliceObject*)item)->step == (&_Py_NoneStruct))
                        return list_ass_slice(self, start, stop, value);

                if (value == ((void *)0)) {

                        PyObject **garbage;
                        int cur, i;

                        if (slicelength <= 0)
                                return 0;

                        if (step < 0) {
                                stop = start + 1;
                                start = stop + step*(slicelength - 1) - 1;
                                step = -step;
                        }

                        garbage = (PyObject**)
                                malloc((slicelength*sizeof(PyObject*)) ? (slicelength*sizeof(PyObject*)) : 1);



                        for (cur = start, i = 0;
                             cur < stop;
                             cur += step, i++) {
                                int lim = step;

                                garbage[i] = (((PyListObject *)(self))->ob_item[cur]);

                                if (cur + step >= self->ob_size) {
                                        lim = self->ob_size - cur - 1;
                                }

                                memmove(self->ob_item + cur - i,
                                        self->ob_item + cur + 1,
                                        lim * sizeof(PyObject *));
                        }

                        for (cur = start + slicelength*step + 1;
                             cur < self->ob_size; cur++) {
                                (((PyListObject *)(self))->ob_item[cur - slicelength] = ((((PyListObject *)(self))->ob_item[cur])));

                        }

                        self->ob_size -= slicelength;
                        list_resize(self, self->ob_size);

                        for (i = 0; i < slicelength; i++) {
                                if ( --(garbage[i])->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(garbage[i]))))->tp_dealloc)((PyObject *)((PyObject *)(garbage[i]))));
                        }
                        PyObject_Free(garbage);

                        return 0;
                }
                else {

                        PyObject **garbage, *ins, *seq, **seqitems, **selfitems;
                        int cur, i;


                        if (self == (PyListObject*)value) {
                                seq = list_slice((PyListObject*)value, 0,
                                                   (((PyListObject *)(value))->ob_size));
                        }
                        else {
                                seq = PySequence_Fast(value,
                                        "must assign iterable to extended slice");
                                if (!seq)
                                        return -1;
                        }

                        if (((_PyExt_GetObjType((PyObject *)((seq))) == (&PyList_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((seq))), (&PyList_Type))) ? (((PyListObject *)(seq))->ob_size) : (((PyTupleObject *)(seq))->ob_size)) != slicelength) {
                                PyErr_Format(PyExc_ValueError,
            "attempt to assign sequence of size %d to extended slice of size %d",
                                             ((_PyExt_GetObjType((PyObject *)((seq))) == (&PyList_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((seq))), (&PyList_Type))) ? (((PyListObject *)(seq))->ob_size) : (((PyTupleObject *)(seq))->ob_size)),
                                             slicelength);
                                if ( --(seq)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(seq))))->tp_dealloc)((PyObject *)((PyObject *)(seq))));
                                return -1;
                        }

                        if (!slicelength) {
                                if ( --(seq)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(seq))))->tp_dealloc)((PyObject *)((PyObject *)(seq))));
                                return 0;
                        }

                        garbage = (PyObject**)
                                malloc((slicelength*sizeof(PyObject*)) ? (slicelength*sizeof(PyObject*)) : 1);

                        selfitems = self->ob_item;
                        seqitems = ((_PyExt_GetObjType((PyObject *)((seq))) == (&PyList_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((seq))), (&PyList_Type))) ? ((PyListObject *)(seq))->ob_item : ((PyTupleObject *)(seq))->ob_item);
                        for (cur = start, i = 0; i < slicelength;
                             cur += step, i++) {
                                garbage[i] = selfitems[cur];
                                ins = seqitems[i];
                                ( (ins)->ob_refcnt++);
                                selfitems[cur] = ins;
                        }

                        for (i = 0; i < slicelength; i++) {
                                if ( --(garbage[i])->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(garbage[i]))))->tp_dealloc)((PyObject *)((PyObject *)(garbage[i]))));
                        }

                        PyObject_Free(garbage);
                        if ( --(seq)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(seq))))->tp_dealloc)((PyObject *)((PyObject *)(seq))));

                        return 0;
                }
        }
        else {
                PyErr_SetString(PyExc_TypeError,
                                "list indices must be integers");
                return -1;
        }
}

static PyMappingMethods list_as_mapping__data __attribute__((section(".discard.data"), used)) = {
        (inquiry)list_length,
        (binaryfunc)list_subscript,
        (objobjargproc)list_ass_subscript
};
extern PyMappingMethods list_as_mapping;

static PyTypeObject PyList_Type__data __attribute__((section(".discard.data"), used)) = {
        1, &PyType_Type,
        0,
        "list",
        sizeof(PyListObject),
        0,
        (destructor)list_dealloc,
        (printfunc)list_print,
        0,
        0,
        0,
        (reprfunc)list_repr,
        0,
        &list_as_sequence,
        &list_as_mapping,
        list_nohash,
        0,
        0,
        PyObject_GenericGetAttr,
        0,
        0,
        ( (1L<<0) | (1L<<1) | (1L<<3) | (1L<<5) | (1L<<6) | (1L<<7) | (1L<<8) | 0 | 0) | (1L<<14) |
                (1L<<10),
        list_doc,
        (traverseproc)list_traverse,
        (inquiry)list_clear,
        list_richcompare,
        0,
        list_iter,
        0,
        list_methods,
        0,
        0,
        0,
        0,
        0,
        0,
        0,
        (initproc)list_init,
        PyType_GenericAlloc,
        PyType_GenericNew,
        PyObject_GC_Del,
};
extern PyTypeObject PyList_Type;




typedef struct {
        int ob_refcnt; struct _typeobject *ob_type;
        long it_index;
        PyListObject *it_seq;
} listiterobject;

extern PyTypeObject PyListIter_Type;

static PyObject *
list_iter(PyObject *seq)
{
        listiterobject *it;

        if (!(_PyExt_GetObjType((PyObject *)((seq))) == (&PyList_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((seq))), (&PyList_Type)))) {
                _PyErr_BadInternalCall("Objects/listobject.c", 2757);
                return ((void *)0);
        }
        it = ( (listiterobject *) _PyObject_GC_New(&PyListIter_Type) );
        if (it == ((void *)0))
                return ((void *)0);
        it->it_index = 0;
        ( (seq)->ob_refcnt++);
        it->it_seq = (PyListObject *)seq;
        do { PyGC_Head *g = ((PyGC_Head *)(it)-1); if (g->gc.gc_refs != (-2)) Py_FatalError("GC object already tracked"); g->gc.gc_refs = (-3); g->gc.gc_next = _PyGC_generation0; g->gc.gc_prev = _PyGC_generation0->gc.gc_prev; g->gc.gc_prev->gc.gc_next = g; _PyGC_generation0->gc.gc_prev = g; } while (0);;
        return (PyObject *)it;
}

static void
listiter_dealloc(listiterobject *it)
{
        do { PyGC_Head *g = ((PyGC_Head *)(it)-1); ((void)0); g->gc.gc_refs = (-2); g->gc.gc_prev->gc.gc_next = g->gc.gc_next; g->gc.gc_next->gc.gc_prev = g->gc.gc_prev; g->gc.gc_next = ((void *)0); } while (0);;
        if ((it->it_seq) == ((void *)0)) ; else if ( --(it->it_seq)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(it->it_seq))))->tp_dealloc)((PyObject *)((PyObject *)(it->it_seq))));
        PyObject_GC_Del(it);
}

static int
listiter_traverse(listiterobject *it, visitproc visit, void *arg)
{
        if (it->it_seq == ((void *)0))
                return 0;
        return visit((PyObject *)it->it_seq, arg);
}

static PyObject *
listiter_next(listiterobject *it)
{
        PyListObject *seq;
        PyObject *item;

        ((void)0);
        seq = it->it_seq;
        if (seq == ((void *)0))
                return ((void *)0);
        ((void)0);

        if (it->it_index < (((PyListObject *)(seq))->ob_size)) {
                item = (((PyListObject *)(seq))->ob_item[it->it_index]);
                ++it->it_index;
                ( (item)->ob_refcnt++);
                return item;
        }

        if ( --(seq)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(seq))))->tp_dealloc)((PyObject *)((PyObject *)(seq))));
        it->it_seq = ((void *)0);
        return ((void *)0);
}

static int
listiter_len(listiterobject *it)
{
        int len;
        if (it->it_seq) {
                len = (((PyListObject *)(it->it_seq))->ob_size) - it->it_index;
                if (len >= 0)
                        return len;
        }
        return 0;
}

static PySequenceMethods listiter_as_sequence__data __attribute__((section(".discard.data"), used)) = {
        (inquiry)listiter_len,
        0,
};
extern PySequenceMethods listiter_as_sequence;

static PyTypeObject PyListIter_Type__data __attribute__((section(".discard.data"), used)) = {
        1, &PyType_Type,
        0,
        "listiterator",
        sizeof(listiterobject),
        0,

        (destructor)listiter_dealloc,
        0,
        0,
        0,
        0,
        0,
        0,
        &listiter_as_sequence,
        0,
        0,
        0,
        0,
        PyObject_GenericGetAttr,
        0,
        0,
        ( (1L<<0) | (1L<<1) | (1L<<3) | (1L<<5) | (1L<<6) | (1L<<7) | (1L<<8) | 0 | 0) | (1L<<14),
        0,
        (traverseproc)listiter_traverse,
        0,
        0,
        0,
        PyObject_SelfIter,
        (iternextfunc)listiter_next,
        0,
        0,
        0,
        0,
        0,
        0,
        0,
};
extern PyTypeObject PyListIter_Type;



typedef struct {
        int ob_refcnt; struct _typeobject *ob_type;
        long it_index;
        PyListObject *it_seq;
} listreviterobject;

extern PyTypeObject PyListRevIter_Type;

static PyObject *
list_reversed(PyListObject *seq, PyObject *unused)
{
        listreviterobject *it;

        it = ( (listreviterobject *) _PyObject_GC_New(&PyListRevIter_Type) );
        if (it == ((void *)0))
                return ((void *)0);
        ((void)0);
        it->it_index = (((PyListObject *)(seq))->ob_size) - 1;
        ( (seq)->ob_refcnt++);
        it->it_seq = seq;
        PyObject_GC_Track(it);
        return (PyObject *)it;
}

static void
listreviter_dealloc(listreviterobject *it)
{
        PyObject_GC_UnTrack(it);
        if ((it->it_seq) == ((void *)0)) ; else if ( --(it->it_seq)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(it->it_seq))))->tp_dealloc)((PyObject *)((PyObject *)(it->it_seq))));
        PyObject_GC_Del(it);
}

static int
listreviter_traverse(listreviterobject *it, visitproc visit, void *arg)
{
        if (it->it_seq == ((void *)0))
                return 0;
        return visit((PyObject *)it->it_seq, arg);
}

static PyObject *
listreviter_next(listreviterobject *it)
{
        PyObject *item;
        long index = it->it_index;
        PyListObject *seq = it->it_seq;

        if (index>=0 && index < (((PyListObject *)(seq))->ob_size)) {
                item = (((PyListObject *)(seq))->ob_item[index]);
                it->it_index--;
                ( (item)->ob_refcnt++);
                return item;
        }
        it->it_index = -1;
        if (seq != ((void *)0)) {
                it->it_seq = ((void *)0);
                if ( --(seq)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(seq))))->tp_dealloc)((PyObject *)((PyObject *)(seq))));
        }
        return ((void *)0);
}

static int
listreviter_len(listreviterobject *it)
{
        int len = it->it_index + 1;
        if (it->it_seq == ((void *)0) || (((PyListObject *)(it->it_seq))->ob_size) < len)
                return 0;
        return len;
}

static PySequenceMethods listreviter_as_sequence__data __attribute__((section(".discard.data"), used)) = {
        (inquiry)listreviter_len,
        0,
};
extern PySequenceMethods listreviter_as_sequence;

static PyTypeObject PyListRevIter_Type__data __attribute__((section(".discard.data"), used)) = {
        1, &PyType_Type,
        0,
        "listreverseiterator",
        sizeof(listreviterobject),
        0,

        (destructor)listreviter_dealloc,
        0,
        0,
        0,
        0,
        0,
        0,
        &listreviter_as_sequence,
        0,
        0,
        0,
        0,
        PyObject_GenericGetAttr,
        0,
        0,
        ( (1L<<0) | (1L<<1) | (1L<<3) | (1L<<5) | (1L<<6) | (1L<<7) | (1L<<8) | 0 | 0) | (1L<<14),
        0,
        (traverseproc)listreviter_traverse,
        0,
        0,
        0,
        PyObject_SelfIter,
        (iternextfunc)listreviter_next,
        0,
};
extern PyTypeObject PyListRevIter_Type;

static void hotpixel_keep_2(void) __attribute__((section(".discard.asm")));
static void hotpixel_keep_2(void) __attribute__((section(".discard.asm")));
static void hotpixel_keep_2(void)
{
    __asm__ volatile ("# %0 %1" : : "i"(binarysort__asm), "i"(binarysort__c));
}
void Objects_listobject__keep(void) __attribute__((section(".discard.asm"), noinline));
void Objects_listobject__keep(void)
{
    __asm__ volatile ("# %0 %1 %2 %3 %4" : : "i"(listextend__asm), "i"(listextend__c), "i"(listsort__asm), "i"(listsort__c), "i"(hotpixel_keep_2));
}

/* names the asm (data blob, other units) uses for this unit's static functions and strings:
   from a discarded function output last, after the string labels (psp-as resolves no forward .set) */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl app1\n"
            ".globl cmpwrapper_call\n"
            ".globl cmpwrapper_dealloc\n"
            ".globl count_run\n"
            ".globl gallop_left\n"
            ".globl gallop_right\n"
            ".globl ins1_88A20\nins1_88A20 = ins1\n"
            ".globl islt\n"
            ".globl list_ass_item\n"
            ".globl list_ass_slice\n"
            ".globl list_ass_subscript\n"
            ".globl list_clear\n"
            ".globl list_concat\n"
            ".globl list_contains\n"
            ".globl list_dealloc\n"
            ".globl list_init\n"
            ".globl list_inplace_concat\n"
            ".globl list_inplace_repeat\n"
            ".globl list_item\n"
            ".globl list_iter\n"
            ".globl list_length\n"
            ".globl list_nohash\n"
            ".globl list_print\n"
            ".globl list_repeat\n"
            ".globl list_repr\n"
            ".globl list_reversed\n"
            ".globl list_richcompare\n"
            ".globl list_slice\n"
            ".globl list_subscript\n"
            ".globl list_traverse\n"
            ".globl listappend\n"
            ".globl listcount\n"
            ".globl listindex\n"
            ".globl listinsert\n"
            ".globl listiter_dealloc\n"
            ".globl listiter_len\n"
            ".globl listiter_next\n"
            ".globl listiter_traverse\n"
            ".globl listpop\n"
            ".globl listremove\n"
            ".globl listreverse\n"
            ".globl listreviter_dealloc\n"
            ".globl listreviter_len\n"
            ".globl listreviter_next\n"
            ".globl listreviter_traverse\n"
            ".globl merge_at\n"
            ".globl merge_hi\n"
            ".globl merge_lo\n"
            ".globl sortwrapper_dealloc\n"
            ".globl sortwrapper_richcompare\n"
            ".globl D_002EE01C\nD_002EE01C = $LC1\n"
            ".globl D_002EE038\nD_002EE038 = $LC0\n"
            ".globl D_002EE050\nD_002EE050 = $LC9\n"
            ".globl D_002EE06C\nD_002EE06C = $LC16\n"
            ".globl D_002EE078\nD_002EE078 = $LC17\n"
            ".globl D_002EE084\nD_002EE084 = $LC18\n"
            ".globl D_002EE088\nD_002EE088 = $LC19\n"
            ".globl D_002EE08C\nD_002EE08C = $LC20\n"
            ".globl D_002EE094\nD_002EE094 = $LC26\n"
            ".globl D_002EE0A0\nD_002EE0A0 = $LC27\n"
            ".globl D_002EE0B0\nD_002EE0B0 = $LC28\n"
            ".globl D_002EE0B8\nD_002EE0B8 = $LC29\n"
            ".globl D_002EE0C0\nD_002EE0C0 = $LC30\n"
            ".globl D_002EE0C8\nD_002EE0C8 = $LC11\n"
            ".globl D_002EE0CC\nD_002EE0CC = $LC31\n"
            ".globl D_002EE0D4\nD_002EE0D4 = $LC32\n"
            ".globl D_002EE0DC\nD_002EE0DC = $LC33\n"
            ".globl D_002EE0E4\nD_002EE0E4 = $LC34\n"
            ".globl D_002EE0EC\nD_002EE0EC = $LC35\n"
            ".globl D_002EE104\nD_002EE104 = $LC36\n"
            ".globl D_002EE124\nD_002EE124 = $LC40\n"
            ".globl D_002EE12C\nD_002EE12C = $LC41\n"
            ".globl D_002EE13C\nD_002EE13C = $LC42\n"
            ".globl D_002EE150\nD_002EE150 = $LC44\n"
            ".globl D_002EE170\nD_002EE170 = $LC43\n"
            ".globl D_002EE18C\nD_002EE18C = $LC45\n"
            ".globl D_002EE1A8\nD_002EE1A8 = $LC46\n"
            ".globl D_002EE1C8\nD_002EE1C8 = $LC47\n"
            ".globl D_002EE1E4\nD_002EE1E4 = $LC48\n"
            ".globl D_002EE204\nD_002EE204 = $LC49\n"
            ".globl D_002EE224\nD_002EE224 = $LC50\n"
            ".globl D_002EE240\nD_002EE240 = $LC37\n"
            ".globl D_002EE264\nD_002EE264 = $LC54\n"
            ".globl D_002EE270\nD_002EE270 = $LC2\n"
            ".globl D_002EE290\nD_002EE290 = $LC3\n"
            ".globl D_002EE298\nD_002EE298 = $LC7\n"
            ".globl D_002EE29C\nD_002EE29C = $LC4\n"
            ".globl D_002EE2A0\nD_002EE2A0 = $LC5\n"
            ".globl D_002EE2A4\nD_002EE2A4 = $LC6\n"
            ".globl D_002EE2A8\nD_002EE2A8 = $LC8\n"
            ".globl D_002EE2DC\nD_002EE2DC = $LC51\n"
            ".globl D_002EE2E8\nD_002EE2E8 = $LC10\n"
            ".globl D_002EE304\nD_002EE304 = $LC14\n"
            ".globl D_002EE31C\nD_002EE31C = $LC13\n"
            ".globl D_002EE330\nD_002EE330 = $LC12\n"
            ".globl D_002EE338\nD_002EE338 = $LC22\n"
            ".globl D_002EE358\nD_002EE358 = $LC52\n"
            ".globl D_002EE35C\nD_002EE35C = $LC21\n"
            ".globl D_002EE368\nD_002EE368 = $LC23\n"
            ".globl D_002EE384\nD_002EE384 = $LC24\n"
            ".globl D_002EE394\nD_002EE394 = $LC25\n"
            ".globl D_002EE3B4\nD_002EE3B4 = $LC53\n"
            ".globl D_002EE3EC\nD_002EE3EC = $LC55\n"
            ".globl D_002EE3F4\nD_002EE3F4 = $LC56\n"
            ".globl D_002EE410\nD_002EE410 = $LC38\n"
            ".globl D_002EE438\nD_002EE438 = $LC39\n"
            ".globl D_002EE47C\nD_002EE47C = $LC15\n"
            ".globl D_002EE3D4\nD_002EE3D4 = $LC53 + 32\n");
}
