/* Python/compile.c: Python 2.4.1's Python/compile.c, preprocessed (tmp/hotpixel/ppy.sh: psp newlib headers, the module's
   pyconfig.h, -DNDEBUG -D__DYNAMIC_REENT__ -D_CLOCKS_PER_SEC_=1000000) with zslide's _PyExt_GetObjType/_PyExt_SetObjType accessors for ob_type (and
   _PyExt_Get/SetInstanceClass for in_class)
   and single precision (every `double` of Python's sources/headers is `float`, DWARF).  File-scope data stays in the asm data blob (extern); the
   initializers are kept in .discard.data copies for the order of the strings they point to. */
/* cflags: -O3 -fno-strict-aliasing -Wall */
/* zslide's source changes (reconstructed from the strings, DWARF lines/variables and the code):
   com_node: asm (it inlines com_addop_name only through another inlined callee). Mixed-scheme helpers: zsrc/Python/compile.asm, .redirect (D_002F5340). */
/* STAND-IN: strings an asm function emits first (they are its own rodata include) are referenced by
   the C functions through the asm label, else cc1 would emit them again */
extern char D_002F5340__s[] __asm__("D_002F5340");
extern char D_002F53F0__s[] __asm__("D_002F53F0");
extern char D_002F5400__s[] __asm__("D_002F5400");
extern char D_002F5424__s[] __asm__("D_002F5424");
extern char D_002F5448__s[] __asm__("D_002F5448");
extern char D_002F5470__s[] __asm__("D_002F5470");
extern char D_002F5490__s[] __asm__("D_002F5490");
extern char D_002F54B0__s[] __asm__("D_002F54B0");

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
extern char * _PyParser_TokenNames[];
int PyToken_OneChar(int);
int PyToken_TwoChars(int, int);
int PyToken_ThreeChars(int, int, int);
struct _symtable_entry;

struct symtable {
        int st_pass;
        const char *st_filename;
        struct _symtable_entry *st_cur;
        PyObject *st_symbols;
        PyObject *st_stack;
        PyObject *st_global;
        int st_nscopes;
        int st_errors;
        char *st_private;
        PyFutureFeatures *st_future;
};

typedef struct _symtable_entry {
        int ob_refcnt; struct _typeobject *ob_type;
        PyObject *ste_id;
        PyObject *ste_symbols;
        PyObject *ste_name;
        PyObject *ste_varnames;
        PyObject *ste_children;
        int ste_type;
        int ste_lineno;
        int ste_optimized;
        int ste_nested;
        int ste_child_free;

        int ste_generator;
        int ste_opt_lineno;
        int ste_tmpname;
        struct symtable *ste_table;
} PySymtableEntryObject;

extern PyTypeObject PySymtableEntry_Type;



PyObject * PySymtableEntry_New(struct symtable *,
                                                 char *, int, int);

struct symtable * PyNode_CompileSymtable(struct _node *, const char *);
void PySymtable_Free(struct symtable *);
enum cmp_op {PyCmp_LT=0, PyCmp_LE=1, PyCmp_EQ=2, PyCmp_NE=3, PyCmp_GT=4, PyCmp_GE=5,
             PyCmp_IN, PyCmp_NOT_IN, PyCmp_IS, PyCmp_IS_NOT, PyCmp_EXC_MATCH, PyCmp_BAD};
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
extern int Py_OptimizeFlag;
static int Py_OptimizeFlag__data __attribute__((section(".discard.data"), used)) = 0;
static PyMemberDef code_memberlist__data[] __attribute__((section(".discard.data"), used)) = {
        {"co_argcount", 1, ((size_t) &((PyCodeObject *)0)->co_argcount), 1},
        {"co_nlocals", 1, ((size_t) &((PyCodeObject *)0)->co_nlocals), 1},
        {"co_stacksize",1, ((size_t) &((PyCodeObject *)0)->co_stacksize), 1},
        {"co_flags", 1, ((size_t) &((PyCodeObject *)0)->co_flags), 1},
        {"co_code", 6, ((size_t) &((PyCodeObject *)0)->co_code), 1},
        {"co_consts", 6, ((size_t) &((PyCodeObject *)0)->co_consts), 1},
        {"co_names", 6, ((size_t) &((PyCodeObject *)0)->co_names), 1},
        {"co_varnames", 6, ((size_t) &((PyCodeObject *)0)->co_varnames), 1},
        {"co_freevars", 6, ((size_t) &((PyCodeObject *)0)->co_freevars), 1},
        {"co_cellvars", 6, ((size_t) &((PyCodeObject *)0)->co_cellvars), 1},
        {"co_filename", 6, ((size_t) &((PyCodeObject *)0)->co_filename), 1},
        {"co_name", 6, ((size_t) &((PyCodeObject *)0)->co_name), 1},
        {"co_firstlineno", 1, ((size_t) &((PyCodeObject *)0)->co_firstlineno), 1},
        {"co_lnotab", 6, ((size_t) &((PyCodeObject *)0)->co_lnotab), 1},
        {((void *)0)}
};
extern PyMemberDef code_memberlist[sizeof code_memberlist__data / sizeof code_memberlist__data[0]];




static PyObject*
validate_and_copy_tuple(PyObject *tup)
{
        PyObject *newtuple;
        PyObject *item;
        int i, len;

        len = (((PyTupleObject *)(tup))->ob_size);
        newtuple = PyTuple_New(len);
        if (newtuple == ((void *)0))
                return ((void *)0);

        for (i = 0; i < len; i++) {
                item = (((PyTupleObject *)(tup))->ob_item[i]);
                if ((_PyExt_GetObjType((PyObject *)((item))) == &PyString_Type)) {
                        ( (item)->ob_refcnt++);
                }
                else if (!(_PyExt_GetObjType((PyObject *)((item))) == (&PyString_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((item))), (&PyString_Type)))) {
                        PyErr_Format(
                                PyExc_TypeError,
                                "name tuples must contain only strings, not '%.500s'",
                                _PyExt_GetObjType((PyObject *)(item))->tp_name);
                        if ( --(newtuple)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(newtuple))))->tp_dealloc)((PyObject *)((PyObject *)(newtuple))));
                        return ((void *)0);
                }
                else {
                        item = PyString_FromStringAndSize(
                                (((PyStringObject *)(item))->ob_sval),
                                (((PyStringObject *)(item))->ob_size));
                        if (item == ((void *)0)) {
                                if ( --(newtuple)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(newtuple))))->tp_dealloc)((PyObject *)((PyObject *)(newtuple))));
                                return ((void *)0);
                        }
                }
                (((PyTupleObject *)(newtuple))->ob_item[i] = item);
        }

        return newtuple;
}

static char code_doc__data[] __attribute__((section(".discard.data"), used)) = "code(argcount, nlocals, stacksize, flags, codestring, constants, names,\n      varnames, filename, name, firstlineno, lnotab[, freevars[, cellvars]])\n\nCreate a code object.  Not for the faint of heart.";
extern char code_doc[sizeof code_doc__data / sizeof code_doc__data[0]];





static PyObject *
code_new(PyTypeObject *type, PyObject *args, PyObject *kw)
{
        int argcount;
        int nlocals;
        int stacksize;
        int flags;
        PyObject *co = ((void *)0);
        PyObject *code;
        PyObject *consts;
        PyObject *names, *ournames = ((void *)0);
        PyObject *varnames, *ourvarnames = ((void *)0);
        PyObject *freevars = ((void *)0), *ourfreevars = ((void *)0);
        PyObject *cellvars = ((void *)0), *ourcellvars = ((void *)0);
        PyObject *filename;
        PyObject *name;
        int firstlineno;
        PyObject *lnotab;

        if (!PyArg_ParseTuple(args, "iiiiSO!O!O!SSiS|O!O!:code",
                              &argcount, &nlocals, &stacksize, &flags,
                              &code,
                              &PyTuple_Type, &consts,
                              &PyTuple_Type, &names,
                              &PyTuple_Type, &varnames,
                              &filename, &name,
                              &firstlineno, &lnotab,
                              &PyTuple_Type, &freevars,
                              &PyTuple_Type, &cellvars))
                return ((void *)0);

        if (argcount < 0) {
                PyErr_SetString(
                        PyExc_ValueError,
                        "code: argcount must not be negative");
                goto cleanup;
        }

        if (nlocals < 0) {
                PyErr_SetString(
                        PyExc_ValueError,
                        "code: nlocals must not be negative");
                goto cleanup;
        }

        ournames = validate_and_copy_tuple(names);
        if (ournames == ((void *)0))
                goto cleanup;
        ourvarnames = validate_and_copy_tuple(varnames);
        if (ourvarnames == ((void *)0))
                goto cleanup;
        if (freevars)
                ourfreevars = validate_and_copy_tuple(freevars);
        else
                ourfreevars = PyTuple_New(0);
        if (ourfreevars == ((void *)0))
                goto cleanup;
        if (cellvars)
                ourcellvars = validate_and_copy_tuple(cellvars);
        else
                ourcellvars = PyTuple_New(0);
        if (ourcellvars == ((void *)0))
                goto cleanup;

        co = (PyObject *) PyCode_New(argcount, nlocals, stacksize, flags,
                                     code, consts, ournames, ourvarnames,
                                     ourfreevars, ourcellvars, filename,
                                     name, firstlineno, lnotab);
  cleanup:
        if ((ournames) == ((void *)0)) ; else if ( --(ournames)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(ournames))))->tp_dealloc)((PyObject *)((PyObject *)(ournames))));
        if ((ourvarnames) == ((void *)0)) ; else if ( --(ourvarnames)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(ourvarnames))))->tp_dealloc)((PyObject *)((PyObject *)(ourvarnames))));
        if ((ourfreevars) == ((void *)0)) ; else if ( --(ourfreevars)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(ourfreevars))))->tp_dealloc)((PyObject *)((PyObject *)(ourfreevars))));
        if ((ourcellvars) == ((void *)0)) ; else if ( --(ourcellvars)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(ourcellvars))))->tp_dealloc)((PyObject *)((PyObject *)(ourcellvars))));
        return co;
}

static void
code_dealloc(PyCodeObject *co)
{
        if ((co->co_code) == ((void *)0)) ; else if ( --(co->co_code)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(co->co_code))))->tp_dealloc)((PyObject *)((PyObject *)(co->co_code))));
        if ((co->co_consts) == ((void *)0)) ; else if ( --(co->co_consts)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(co->co_consts))))->tp_dealloc)((PyObject *)((PyObject *)(co->co_consts))));
        if ((co->co_names) == ((void *)0)) ; else if ( --(co->co_names)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(co->co_names))))->tp_dealloc)((PyObject *)((PyObject *)(co->co_names))));
        if ((co->co_varnames) == ((void *)0)) ; else if ( --(co->co_varnames)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(co->co_varnames))))->tp_dealloc)((PyObject *)((PyObject *)(co->co_varnames))));
        if ((co->co_freevars) == ((void *)0)) ; else if ( --(co->co_freevars)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(co->co_freevars))))->tp_dealloc)((PyObject *)((PyObject *)(co->co_freevars))));
        if ((co->co_cellvars) == ((void *)0)) ; else if ( --(co->co_cellvars)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(co->co_cellvars))))->tp_dealloc)((PyObject *)((PyObject *)(co->co_cellvars))));
        if ((co->co_filename) == ((void *)0)) ; else if ( --(co->co_filename)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(co->co_filename))))->tp_dealloc)((PyObject *)((PyObject *)(co->co_filename))));
        if ((co->co_name) == ((void *)0)) ; else if ( --(co->co_name)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(co->co_name))))->tp_dealloc)((PyObject *)((PyObject *)(co->co_name))));
        if ((co->co_lnotab) == ((void *)0)) ; else if ( --(co->co_lnotab)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(co->co_lnotab))))->tp_dealloc)((PyObject *)((PyObject *)(co->co_lnotab))));
        PyObject_Free(co);
}

static PyObject *
code_repr(PyCodeObject *co)
{
        char buf[500];
        int lineno = -1;
        char *filename = "???";
        char *name = "???";

        if (co->co_firstlineno != 0)
                lineno = co->co_firstlineno;
        if (co->co_filename && (_PyExt_GetObjType((PyObject *)((co->co_filename))) == (&PyString_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((co->co_filename))), (&PyString_Type))))
                filename = (((PyStringObject *)(co->co_filename))->ob_sval);
        if (co->co_name && (_PyExt_GetObjType((PyObject *)((co->co_name))) == (&PyString_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((co->co_name))), (&PyString_Type))))
                name = (((PyStringObject *)(co->co_name))->ob_sval);
        PyOS_snprintf(buf, sizeof(buf),
                      "<code object %.100s at %p, file \"%.300s\", line %d>",
                      name, co, filename, lineno);
        return PyString_FromString(buf);
}

static int
code_compare(PyCodeObject *co, PyCodeObject *cp)
{
        int cmp;
        cmp = PyObject_Compare(co->co_name, cp->co_name);
        if (cmp) return cmp;
        cmp = co->co_argcount - cp->co_argcount;
        if (cmp) return (cmp<0)?-1:1;
        cmp = co->co_nlocals - cp->co_nlocals;
        if (cmp) return (cmp<0)?-1:1;
        cmp = co->co_flags - cp->co_flags;
        if (cmp) return (cmp<0)?-1:1;
        cmp = co->co_firstlineno - cp->co_firstlineno;
        if (cmp) return (cmp<0)?-1:1;
        cmp = PyObject_Compare(co->co_code, cp->co_code);
        if (cmp) return cmp;
        cmp = PyObject_Compare(co->co_consts, cp->co_consts);
        if (cmp) return cmp;
        cmp = PyObject_Compare(co->co_names, cp->co_names);
        if (cmp) return cmp;
        cmp = PyObject_Compare(co->co_varnames, cp->co_varnames);
        if (cmp) return cmp;
        cmp = PyObject_Compare(co->co_freevars, cp->co_freevars);
        if (cmp) return cmp;
        cmp = PyObject_Compare(co->co_cellvars, cp->co_cellvars);
        return cmp;
}

static long
code_hash(PyCodeObject *co)
{
        long h, h0, h1, h2, h3, h4, h5, h6;
        h0 = PyObject_Hash(co->co_name);
        if (h0 == -1) return -1;
        h1 = PyObject_Hash(co->co_code);
        if (h1 == -1) return -1;
        h2 = PyObject_Hash(co->co_consts);
        if (h2 == -1) return -1;
        h3 = PyObject_Hash(co->co_names);
        if (h3 == -1) return -1;
        h4 = PyObject_Hash(co->co_varnames);
        if (h4 == -1) return -1;
        h5 = PyObject_Hash(co->co_freevars);
        if (h5 == -1) return -1;
        h6 = PyObject_Hash(co->co_cellvars);
        if (h6 == -1) return -1;
        h = h0 ^ h1 ^ h2 ^ h3 ^ h4 ^ h5 ^ h6 ^
                co->co_argcount ^ co->co_nlocals ^ co->co_flags;
        if (h == -1) h = -2;
        return h;
}



extern PyTypeObject PyCode_Type;
static PyTypeObject PyCode_Type__data __attribute__((section(".discard.data"), used)) = {
        1, &PyType_Type,
        0,
        "code",
        sizeof(PyCodeObject),
        0,
        (destructor)code_dealloc,
        0,
        0,
        0,
        (cmpfunc)code_compare,
        (reprfunc)code_repr,
        0,
        0,
        0,
        (hashfunc)code_hash,
        0,
        0,
        PyObject_GenericGetAttr,
        0,
        0,
        ( (1L<<0) | (1L<<1) | (1L<<3) | (1L<<5) | (1L<<6) | (1L<<7) | (1L<<8) | 0 | 0),
        code_doc,
        0,
        0,
        0,
        0,
        0,
        0,
        0,
        code_memberlist,
        0,
        0,
        0,
        0,
        0,
        0,
        0,
        0,
        code_new,
};






static int
all_name_chars(unsigned char *s)
{
        extern char ok_name_char[256] __asm__("D_0042DEC0");
        static unsigned char * name_chars__data __attribute__((section(".discard.data"), used)) = (unsigned char *)"0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZ_abcdefghijklmnopqrstuvwxyz";
        extern unsigned char * name_chars __asm__("D_0037D5D0");

        if (ok_name_char[*name_chars] == 0) {
                unsigned char *p;
                for (p = name_chars; *p; p++)
                        ok_name_char[*p] = 1;
        }
        while (*s) {
                if (ok_name_char[*s++] == 0)
                        return 0;
        }
        return 1;
}

static void
intern_strings(PyObject *tuple)
{
        int i;

        for (i = (((PyTupleObject *)(tuple))->ob_size); --i >= 0; ) {
                PyObject *v = (((PyTupleObject *)(tuple))->ob_item[i]);
                if (v == ((void *)0) || !(_PyExt_GetObjType((PyObject *)((v))) == &PyString_Type)) {
                        Py_FatalError("non-string found in code slot");
                }
                PyString_InternInPlace(&(((PyTupleObject *)(tuple))->ob_item[i]));
        }
}
static int
tuple_of_constants(unsigned char *codestr, int n, PyObject *consts)
{
        PyObject *newconst, *constant;
        int i, arg, len_consts;


        ((void)0);
        ((void)0);
        ((void)0);
        for (i=0 ; i<n ; i++)
                ((void)0);


        newconst = PyTuple_New(n);
        if (newconst == ((void *)0))
                return 0;
        len_consts = (((PyListObject *)(consts))->ob_size);
        for (i=0 ; i<n ; i++) {
                arg = ((int)((codestr[(i*3)+2]<<8) + codestr[(i*3)+1]));
                ((void)0);
                constant = (((PyListObject *)(consts))->ob_item[arg]);
                ( (constant)->ob_refcnt++);
                (((PyTupleObject *)(newconst))->ob_item[i] = constant);
        }


        if (PyList_Append(consts, newconst)) {
                if ( --(newconst)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(newconst))))->tp_dealloc)((PyObject *)((PyObject *)(newconst))));
                return 0;
        }
        if ( --(newconst)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(newconst))))->tp_dealloc)((PyObject *)((PyObject *)(newconst))));



        memset(codestr, 9, n*3);
        codestr[n*3] = 100;
        codestr[(n*3)+2] = len_consts>>8; codestr[(n*3)+1] = len_consts & 255;
        return 1;
}

static unsigned int *
markblocks(unsigned char *code, int len)
{
        unsigned int *blocks = PyMem_Malloc(len*sizeof(int));
        int i,j, opcode, blockcnt = 0;

        if (blocks == ((void *)0))
                return ((void *)0);
        memset(blocks, 0, len*sizeof(int));


        for (i=0 ; i<len ; i+=(((opcode) >= 90) ? 3 : 1)) {
                opcode = code[i];
                switch (opcode) {
                        case 93:
                        case 110:
                        case 111:
                        case 112:
                        case 113:
                        case 119:
                        case 120:
                        case 121:
                        case 122:
                                j = (((int)((code[i+2]<<8) + code[i+1])) + ((code[i]==113 || code[i]==119) ? 0 : i+3));
                                blocks[j] = 1;
                        break;
                }
        }

        for (i=0 ; i<len ; i++) {
                blockcnt += blocks[i];
                blocks[i] = blockcnt;
        }
        return blocks;
}
static PyObject *
optimize_code(PyObject *code, PyObject* consts, PyObject *names, PyObject *lineno_obj)
{
        int i, j, codelen, nops, h, adj;
        int tgt, tgttgt, opcode;
        unsigned char *codestr = ((void *)0);
        unsigned char *lineno;
        int *addrmap = ((void *)0);
        int new_line, cum_orig_line, last_line, tabsiz;
        int cumlc=0, lastlc=0;
        unsigned int *blocks = ((void *)0);
        char *name;


        if (PyErr_Occurred())
                goto exitUnchanged;


        ((void)0);
        lineno = (((PyStringObject *)(lineno_obj))->ob_sval);
        tabsiz = (((PyStringObject *)(lineno_obj))->ob_size);
        if (memchr(lineno, 255, tabsiz) != ((void *)0))
                goto exitUnchanged;


        ((void)0);
        codelen = PyString_Size(code);
        if (codelen > 32700)
                goto exitUnchanged;


        codestr = PyMem_Malloc(codelen);
        if (codestr == ((void *)0))
                goto exitUnchanged;
        codestr = memcpy(codestr, (((PyStringObject *)(code))->ob_sval), codelen);


        addrmap = PyMem_Malloc(codelen * sizeof(int));
        if (addrmap == ((void *)0))
                goto exitUnchanged;

        blocks = markblocks(codestr, codelen);
        if (blocks == ((void *)0))
                goto exitUnchanged;
        ((void)0);

        for (i=0 ; i<codelen ; i += (((codestr[i]) >= 90) ? 3 : 1)) {
                opcode = codestr[i];

                lastlc = cumlc;
                cumlc = 0;

                switch (opcode) {



                case 12:
                        if (codestr[i+1] != 111 ||
                            codestr[i+4] != 1 ||
                            !(blocks[i]==blocks[i+5 -1]))
                                continue;
                        tgt = (((int)((codestr[(i+1)+2]<<8) + codestr[(i+1)+1])) + ((codestr[(i+1)]==113 || codestr[(i+1)]==119) ? 0 : (i+1)+3));
                        if (codestr[tgt] != 1)
                                continue;
                        j = ((int)((codestr[i+1 +2]<<8) + codestr[i+1 +1])) + 1;
                        codestr[i] = 112;
                        codestr[i+2] = j>>8; codestr[i+1] = j & 255;
                        codestr[i+3] = 1;
                        codestr[i+4] = 9;
                        break;





                case 106:
                        j = ((int)((codestr[i+2]<<8) + codestr[i+1]));
                        if (j < 6 || j > 9 ||
                            codestr[i+3] != 12 ||
                            !(blocks[i]==blocks[i+4 -1]))
                                continue;
                        codestr[i+2] = (j^1)>>8; codestr[i+1] = (j^1) & 255;
                        codestr[i+3] = 9;
                        break;


                case 101:
                case 116:
                        j = ((int)((codestr[i+2]<<8) + codestr[i+1]));
                        name = PyString_AsString((((PyTupleObject *)(names))->ob_item[j]));
                        if (name == ((void *)0) || strcmp(name, "None") != 0)
                                continue;
                        for (j=0 ; j < (((PyListObject *)(consts))->ob_size) ; j++) {
                                if ((((PyListObject *)(consts))->ob_item[j]) == (&_Py_NoneStruct)) {
                                        codestr[i] = 100;
                                        codestr[i+2] = j>>8; codestr[i+1] = j & 255;
                                        cumlc = lastlc + 1;
                                        break;
                                }
                        }
                        break;


                case 100:
                        cumlc = lastlc + 1;
                        j = ((int)((codestr[i+2]<<8) + codestr[i+1]));
                        if (codestr[i+3] != 111 ||
                            codestr[i+6] != 1 ||
                            !(blocks[i]==blocks[i+7 -1]) ||
                            !PyObject_IsTrue((((PyListObject *)(consts))->ob_item[j])))
                                continue;
                        memset(codestr+i, 9, 7);
                        cumlc = 0;
                        break;





                case 102:
                        j = ((int)((codestr[i+2]<<8) + codestr[i+1]));
                        h = i - 3 * j;
                        if (h >= 0 &&
                            j <= lastlc &&
                            codestr[h] == 100 &&
                            (blocks[h]==blocks[h+3*(j+1)-1]) &&
                            tuple_of_constants(&codestr[h], j, consts)) {
                                ((void)0);
                                cumlc = 1;
                                break;
                        }

                case 103:
                        j = ((int)((codestr[i+2]<<8) + codestr[i+1]));
                        if (codestr[i+3] != 92 ||
                            !(blocks[i]==blocks[i+6 -1]) ||
                            j != ((int)((codestr[i+3 +2]<<8) + codestr[i+3 +1])))
                                continue;
                        if (j == 1) {
                                memset(codestr+i, 9, 6);
                        } else if (j == 2) {
                                codestr[i] = 2;
                                memset(codestr+i+1, 9, 5);
                        } else if (j == 3) {
                                codestr[i] = 3;
                                codestr[i+1] = 2;
                                memset(codestr+i+2, 9, 4);
                        }
                        break;
                case 111:
                case 112:
                        tgt = (((int)((codestr[i+2]<<8) + codestr[i+1])) + ((codestr[i]==113 || codestr[i]==119) ? 0 : i+3));
                        j = codestr[tgt];
                        if (j == 111 || j == 112) {
                                if (j == opcode) {
                                        tgttgt = (((int)((codestr[tgt+2]<<8) + codestr[tgt+1])) + ((codestr[tgt]==113 || codestr[tgt]==119) ? 0 : tgt+3)) - i - 3;
                                        codestr[i+2] = tgttgt>>8; codestr[i+1] = tgttgt & 255;
                                } else {
                                        tgt -= i;
                                        codestr[i+2] = tgt>>8; codestr[i+1] = tgt & 255;
                                }
                                break;
                        }



                case 93:
                case 110:
                case 113:
                case 119:
                case 120:
                case 121:
                case 122:
                        tgt = (((int)((codestr[i+2]<<8) + codestr[i+1])) + ((codestr[i]==113 || codestr[i]==119) ? 0 : i+3));
                        if (!(codestr[tgt]==113 || codestr[tgt]==110))
                                continue;
                        tgttgt = (((int)((codestr[tgt+2]<<8) + codestr[tgt+1])) + ((codestr[tgt]==113 || codestr[tgt]==119) ? 0 : tgt+3));
                        if (opcode == 110)
                                opcode = 113;
                        if (!(opcode==113 || opcode==119))
                                tgttgt -= i + 3;
                        if (tgttgt < 0)
                                 continue;
                        codestr[i] = opcode;
                        codestr[i+2] = tgttgt>>8; codestr[i+1] = tgttgt & 255;
                        break;

                case 143:
                        goto exitUnchanged;


                case 83:
                        if (i+4 >= codelen ||
                           codestr[i+4] != 83 ||
                           !(blocks[i]==blocks[i+5 -1]))
                               continue;
                        memset(codestr+i+1, 9, 4);
                        break;
                }
        }


        for (i=0, nops=0 ; i<codelen ; i += (((codestr[i]) >= 90) ? 3 : 1)) {
                addrmap[i] = i - nops;
                if (codestr[i] == 9)
                        nops++;
        }
        cum_orig_line = 0;
        last_line = 0;
        for (i=0 ; i < tabsiz ; i+=2) {
                cum_orig_line += lineno[i];
                new_line = addrmap[cum_orig_line];
                ((void)0);
                lineno[i] =((unsigned char)(new_line - last_line));
                last_line = new_line;
        }


        for (i=0, h=0 ; i<codelen ; ) {
                opcode = codestr[i];
                switch (opcode) {
                        case 9:
                                i++;
                                continue;

                        case 113:
                        case 119:
                                j = addrmap[((int)((codestr[i+2]<<8) + codestr[i+1]))];
                                codestr[i+2] = j>>8; codestr[i+1] = j & 255;
                                break;

                        case 93:
                        case 110:
                        case 111:
                        case 112:
                        case 120:
                        case 121:
                        case 122:
                                j = addrmap[((int)((codestr[i+2]<<8) + codestr[i+1])) + i + 3] - addrmap[i] - 3;
                                codestr[i+2] = j>>8; codestr[i+1] = j & 255;
                                break;
                }
                adj = (((opcode) >= 90) ? 3 : 1);
                while (adj--)
                        codestr[h++] = codestr[i++];
        }
        ((void)0);

        code = PyString_FromStringAndSize((char *)codestr, h);
        PyMem_Free(addrmap);
        PyMem_Free(codestr);
        PyMem_Free(blocks);
        return code;

exitUnchanged:
        if (blocks != ((void *)0))
                PyMem_Free(blocks);
        if (addrmap != ((void *)0))
                PyMem_Free(addrmap);
        if (codestr != ((void *)0))
                PyMem_Free(codestr);
        ( (code)->ob_refcnt++);
        return code;
}



PyCodeObject *
PyCode_New(int argcount, int nlocals, int stacksize, int flags,
           PyObject *code, PyObject *consts, PyObject *names,
           PyObject *varnames, PyObject *freevars, PyObject *cellvars,
           PyObject *filename, PyObject *name, int firstlineno,
           PyObject *lnotab)
{
        PyCodeObject *co;
        int i;

        if (argcount < 0 || nlocals < 0 ||
            code == ((void *)0) ||
            consts == ((void *)0) || !(_PyExt_GetObjType((PyObject *)((consts))) == (&PyTuple_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((consts))), (&PyTuple_Type))) ||
            names == ((void *)0) || !(_PyExt_GetObjType((PyObject *)((names))) == (&PyTuple_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((names))), (&PyTuple_Type))) ||
            varnames == ((void *)0) || !(_PyExt_GetObjType((PyObject *)((varnames))) == (&PyTuple_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((varnames))), (&PyTuple_Type))) ||
            freevars == ((void *)0) || !(_PyExt_GetObjType((PyObject *)((freevars))) == (&PyTuple_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((freevars))), (&PyTuple_Type))) ||
            cellvars == ((void *)0) || !(_PyExt_GetObjType((PyObject *)((cellvars))) == (&PyTuple_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((cellvars))), (&PyTuple_Type))) ||
            name == ((void *)0) || !(_PyExt_GetObjType((PyObject *)((name))) == (&PyString_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((name))), (&PyString_Type))) ||
            filename == ((void *)0) || !(_PyExt_GetObjType((PyObject *)((filename))) == (&PyString_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((filename))), (&PyString_Type))) ||
            lnotab == ((void *)0) || !(_PyExt_GetObjType((PyObject *)((lnotab))) == (&PyString_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((lnotab))), (&PyString_Type))) ||
            !PyObject_CheckReadBuffer(code)) {
                _PyErr_BadInternalCall("Python/compile.c", 794);
                return ((void *)0);
        }
        intern_strings(names);
        intern_strings(varnames);
        intern_strings(freevars);
        intern_strings(cellvars);

        for (i = PyTuple_Size(consts); --i >= 0; ) {
                PyObject *v = PyTuple_GetItem(consts, i);
                if (!(_PyExt_GetObjType((PyObject *)((v))) == (&PyString_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((v))), (&PyString_Type))))
                        continue;
                if (!all_name_chars((unsigned char *)(((PyStringObject *)(v))->ob_sval)))
                        continue;
                PyString_InternInPlace(&(((PyTupleObject *)(consts))->ob_item[i]));
        }
        co = ( (PyCodeObject *) PyObject_Init( (PyObject *) PyObject_Malloc( ( (&PyCode_Type)->tp_basicsize ) ), (&PyCode_Type)) );
        if (co != ((void *)0)) {
                co->co_argcount = argcount;
                co->co_nlocals = nlocals;
                co->co_stacksize = stacksize;
                co->co_flags = flags;
                ( (code)->ob_refcnt++);
                co->co_code = code;
                ( (consts)->ob_refcnt++);
                co->co_consts = consts;
                ( (names)->ob_refcnt++);
                co->co_names = names;
                ( (varnames)->ob_refcnt++);
                co->co_varnames = varnames;
                ( (freevars)->ob_refcnt++);
                co->co_freevars = freevars;
                ( (cellvars)->ob_refcnt++);
                co->co_cellvars = cellvars;
                ( (filename)->ob_refcnt++);
                co->co_filename = filename;
                ( (name)->ob_refcnt++);
                co->co_name = name;
                co->co_firstlineno = firstlineno;
                ( (lnotab)->ob_refcnt++);
                co->co_lnotab = lnotab;
                if ((((PyTupleObject *)(freevars))->ob_size) == 0 &&
                    (((PyTupleObject *)(cellvars))->ob_size) == 0)
                    co->co_flags |= 0x0040;
        }
        return co;
}
struct compiling {
        PyObject *c_code;
        PyObject *c_consts;
        PyObject *c_const_dict;
        PyObject *c_names;
        PyObject *c_name_dict;
        PyObject *c_globals;
        PyObject *c_locals;
        PyObject *c_varnames;
        PyObject *c_freevars;
        PyObject *c_cellvars;
        int c_nlocals;
        int c_argcount;
        int c_flags;
        int c_nexti;
        int c_errors;
        int c_infunction;
        int c_interactive;
        int c_loops;
        int c_begin;
        int c_block[20];
        int c_nblocks;
        const char *c_filename;
        char *c_name;
        int c_lineno;
        int c_stacklevel;
        int c_maxstacklevel;
        int c_firstlineno;
        PyObject *c_lnotab;
        int c_last_addr;
        int c_last_line;
        int c_lnotab_next;
        int c_lnotab_last;
        char *c_private;
        int c_tmpname;
        int c_nested;
        int c_closure;
        struct symtable *c_symtable;
        PyFutureFeatures *c_future;
        char *c_encoding;
};

static int
is_free(int v)
{
        if ((v & (2<<2 | 2<<6))
            && !(v & (2 | 2<<1 | 1)))
                return 1;
        if (v & 2<<8)
                return 1;
        return 0;
}

static void
com_error(struct compiling *c, PyObject *exc, char *msg)
{
        PyObject *t = ((void *)0), *v = ((void *)0), *w = ((void *)0), *line = ((void *)0);

        if (c == ((void *)0)) {


                PyErr_SetString(exc, msg);
                return;
        }
        c->c_errors++;
        if (c->c_lineno < 1 || c->c_interactive) {

                PyErr_SetString(exc, msg);
                return;
        }
        v = PyString_FromString(msg);
        if (v == ((void *)0))
                return;

        line = PyErr_ProgramText(c->c_filename, c->c_lineno);
        if (line == ((void *)0)) {
                ( ((&_Py_NoneStruct))->ob_refcnt++);
                line = (&_Py_NoneStruct);
        }
        if (exc == PyExc_SyntaxError) {
                t = Py_BuildValue("(ziOO)", c->c_filename, c->c_lineno,
                                  (&_Py_NoneStruct), line);
                if (t == ((void *)0))
                        goto exit;
                w = PyTuple_Pack(2, v, t);
                if (w == ((void *)0))
                        goto exit;
                PyErr_SetObject(exc, w);
        } else {


                PyErr_SetObject(exc, v);
                PyErr_SyntaxLocation(c->c_filename, c->c_lineno);
        }
 exit:
        if ((t) == ((void *)0)) ; else if ( --(t)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(t))))->tp_dealloc)((PyObject *)((PyObject *)(t))));
        if ((v) == ((void *)0)) ; else if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
        if ((w) == ((void *)0)) ; else if ( --(w)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(w))))->tp_dealloc)((PyObject *)((PyObject *)(w))));
        if ((line) == ((void *)0)) ; else if ( --(line)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(line))))->tp_dealloc)((PyObject *)((PyObject *)(line))));
}



static void
block_push(struct compiling *c, int type)
{
        if (c->c_nblocks >= 20) {
                com_error(c, PyExc_SystemError,
                          ((char *)D_002F5400__s));
        }
        else {
                c->c_block[c->c_nblocks++] = type;
        }
}

static void
block_pop(struct compiling *c, int type)
{
        if (c->c_nblocks > 0)
                c->c_nblocks--;
        if (c->c_block[c->c_nblocks] != type && c->c_errors == 0) {
                com_error(c, PyExc_SystemError, ((char *)D_002F53F0__s));
        }
}



static int issue_warning(const char *, const char *, int);
static int com_init(struct compiling *, const char *);
static void com_free(struct compiling *);
static void com_push(struct compiling *, int);
static void com_pop(struct compiling *, int);
static void com_done(struct compiling *);
static void com_node(struct compiling *, node *);

static void com_factor(struct compiling *, node *);
static void com_addbyte(struct compiling *, int);
static void com_addint(struct compiling *, int);
static void com_addoparg(struct compiling *, int, int);
static void com_addfwref(struct compiling *, int, int *);
static void com_backpatch(struct compiling *, int);
static int com_add(struct compiling *, PyObject *, PyObject *, PyObject *);
static int com_addconst(struct compiling *, PyObject *);
static int com_addname(struct compiling *, PyObject *);
static void com_addopname(struct compiling *, int, node *);
static void com_test(struct compiling *c, node *n);
static void com_list(struct compiling *, node *, int);
static void com_list_iter(struct compiling *, node *, node *, char *);
static void com_gen_iter(struct compiling *, node *, node *);
static int com_argdefs(struct compiling *, node *);
static void com_assign(struct compiling *, node *, int, node *);
static void com_assign_name(struct compiling *, node *, int);
static int com_make_closure(struct compiling *c, PyCodeObject *co);

static PyCodeObject *icompile(node *, struct compiling *);
static PyCodeObject *jcompile(node *, const char *, struct compiling *,
                              PyCompilerFlags *);
static PyObject *parsestrplus(struct compiling*, node *);
static PyObject *parsestr(struct compiling *, char *);
static node *get_rawdocstring(node *);

static int get_ref_type(struct compiling *, char *);


static int symtable_lookup(struct symtable *st, char *name);
static struct symtable *symtable_build(node *, PyFutureFeatures *,
                                       const char *filename);
static int symtable_load_symbols(struct compiling *);
static struct symtable *symtable_init(void);
static void symtable_enter_scope(struct symtable *, char *, int, int);
static int symtable_exit_scope(struct symtable *);
static int symtable_add_def(struct symtable *, char *, int);
static int symtable_add_def_o(struct symtable *, PyObject *, PyObject *, int);

static void symtable_node(struct symtable *, node *);
static void symtable_funcdef(struct symtable *, node *);
static void symtable_default_args(struct symtable *, node *);
static void symtable_params(struct symtable *, node *);
static void symtable_params_fplist(struct symtable *, node *n);
static void symtable_global(struct symtable *, node *);
static void symtable_import(struct symtable *, node *);
static void symtable_assign(struct symtable *, node *, int);
static void symtable_list_comprehension(struct symtable *, node *);
static void symtable_generator_expression(struct symtable *, node *);
static void symtable_list_for(struct symtable *, node *);
static void symtable_gen_for(struct symtable *, node *, int);
static void symtable_gen_iter(struct symtable *, node *);

static int symtable_update_free_vars(struct symtable *);
static int symtable_undo_free(struct symtable *, PyObject *, PyObject *);
static int symtable_check_global(struct symtable *, PyObject *, PyObject *);


static void
do_pad(int pad)
{
        int i;
        for (i = 0; i < pad; ++i)
                fprintf(((__getreent())->_stderr), "  ");
}

static void
dump(node *n, int pad, int depth)
{
        int i;
        if (depth == 0)
            return;
        do_pad(pad);
        fprintf(((__getreent())->_stderr), "%d: %s\n", ((n)->n_type), ((n)->n_str));
        if (depth > 0)
            depth--;
        for (i = 0; i < ((n)->n_nchildren); ++i)
                dump((&(n)->n_child[i]), pad + 1, depth);
}

static int
com_init(struct compiling *c, const char *filename)
{
        memset((void *)c, '\0', sizeof(struct compiling));
        if ((c->c_code = PyString_FromStringAndSize((char *)((void *)0),
                                                    1000)) == ((void *)0))
                goto fail;
        if ((c->c_consts = PyList_New(0)) == ((void *)0))
                goto fail;
        if ((c->c_const_dict = PyDict_New()) == ((void *)0))
                goto fail;
        if ((c->c_names = PyList_New(0)) == ((void *)0))
                goto fail;
        if ((c->c_name_dict = PyDict_New()) == ((void *)0))
                goto fail;
        if ((c->c_locals = PyDict_New()) == ((void *)0))
                goto fail;
        if ((c->c_lnotab = PyString_FromStringAndSize((char *)((void *)0),
                                                      1000)) == ((void *)0))
                goto fail;
        c->c_globals = ((void *)0);
        c->c_varnames = ((void *)0);
        c->c_freevars = ((void *)0);
        c->c_cellvars = ((void *)0);
        c->c_nlocals = 0;
        c->c_argcount = 0;
        c->c_flags = 0;
        c->c_nexti = 0;
        c->c_errors = 0;
        c->c_infunction = 0;
        c->c_interactive = 0;
        c->c_loops = 0;
        c->c_begin = 0;
        c->c_nblocks = 0;
        c->c_filename = filename;
        c->c_name = "?";
        c->c_lineno = 0;
        c->c_stacklevel = 0;
        c->c_maxstacklevel = 0;
        c->c_firstlineno = 0;
        c->c_last_addr = 0;
        c->c_last_line = 0;
        c->c_lnotab_next = 0;
        c->c_lnotab_last = 0;
        c->c_tmpname = 0;
        c->c_nested = 0;
        c->c_closure = 0;
        c->c_symtable = ((void *)0);
        return 1;

  fail:
        com_free(c);
        return 0;
}

static void
com_free(struct compiling *c)
{
        if ((c->c_code) == ((void *)0)) ; else if ( --(c->c_code)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(c->c_code))))->tp_dealloc)((PyObject *)((PyObject *)(c->c_code))));
        if ((c->c_consts) == ((void *)0)) ; else if ( --(c->c_consts)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(c->c_consts))))->tp_dealloc)((PyObject *)((PyObject *)(c->c_consts))));
        if ((c->c_const_dict) == ((void *)0)) ; else if ( --(c->c_const_dict)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(c->c_const_dict))))->tp_dealloc)((PyObject *)((PyObject *)(c->c_const_dict))));
        if ((c->c_names) == ((void *)0)) ; else if ( --(c->c_names)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(c->c_names))))->tp_dealloc)((PyObject *)((PyObject *)(c->c_names))));
        if ((c->c_name_dict) == ((void *)0)) ; else if ( --(c->c_name_dict)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(c->c_name_dict))))->tp_dealloc)((PyObject *)((PyObject *)(c->c_name_dict))));
        if ((c->c_globals) == ((void *)0)) ; else if ( --(c->c_globals)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(c->c_globals))))->tp_dealloc)((PyObject *)((PyObject *)(c->c_globals))));
        if ((c->c_locals) == ((void *)0)) ; else if ( --(c->c_locals)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(c->c_locals))))->tp_dealloc)((PyObject *)((PyObject *)(c->c_locals))));
        if ((c->c_varnames) == ((void *)0)) ; else if ( --(c->c_varnames)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(c->c_varnames))))->tp_dealloc)((PyObject *)((PyObject *)(c->c_varnames))));
        if ((c->c_freevars) == ((void *)0)) ; else if ( --(c->c_freevars)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(c->c_freevars))))->tp_dealloc)((PyObject *)((PyObject *)(c->c_freevars))));
        if ((c->c_cellvars) == ((void *)0)) ; else if ( --(c->c_cellvars)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(c->c_cellvars))))->tp_dealloc)((PyObject *)((PyObject *)(c->c_cellvars))));
        if ((c->c_lnotab) == ((void *)0)) ; else if ( --(c->c_lnotab)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(c->c_lnotab))))->tp_dealloc)((PyObject *)((PyObject *)(c->c_lnotab))));
        if (c->c_future)
                PyObject_Free((void *)c->c_future);
}

static void
com_push(struct compiling *c, int n)
{
        c->c_stacklevel += n;
        if (c->c_stacklevel > c->c_maxstacklevel) {
                c->c_maxstacklevel = c->c_stacklevel;





        }
}

static void
com_pop(struct compiling *c, int n)
{
        if (c->c_stacklevel < n)
                c->c_stacklevel = 0;
        else
                c->c_stacklevel -= n;
}

static void
com_done(struct compiling *c)
{
        if (c->c_code != ((void *)0))
                _PyString_Resize(&c->c_code, c->c_nexti);
        if (c->c_lnotab != ((void *)0))
                _PyString_Resize(&c->c_lnotab, c->c_lnotab_next);
}

static int
com_check_size(PyObject **s, int offset)
{
        int len = (((PyStringObject *)(*s))->ob_size);
        if (offset >= len)
                return _PyString_Resize(s, len * 2);
        return 0;
}

static void
com_addbyte(struct compiling *c, int byte)
{

        ((void)0);
        ((void)0);
        if (com_check_size(&c->c_code, c->c_nexti)) {
                c->c_errors++;
                return;
        }
        (((PyStringObject *)(c->c_code))->ob_sval)[c->c_nexti++] = byte;
}

static void
com_addint(struct compiling *c, int x)
{
        com_addbyte(c, x & 0xff);
        com_addbyte(c, x >> 8);
}

static void
com_add_lnotab(struct compiling *c, int addr, int line)
{
        char *p;
        if (c->c_lnotab == ((void *)0))
                return;
        if (com_check_size(&c->c_lnotab, c->c_lnotab_next + 2)) {
                c->c_errors++;
                return;
        }
        p = (((PyStringObject *)(c->c_lnotab))->ob_sval) + c->c_lnotab_next;
        *p++ = addr;
        *p++ = line;
        c->c_lnotab_next += 2;
}

static void
com_set_lineno(struct compiling *c, int lineno)
{
        c->c_lineno = lineno;
        if (c->c_firstlineno == 0) {
                c->c_firstlineno = c->c_last_line = lineno;
        }
        else {
                int incr_addr = c->c_nexti - c->c_last_addr;
                int incr_line = lineno - c->c_last_line;
                c->c_lnotab_last = c->c_lnotab_next;
                while (incr_addr > 255) {
                        com_add_lnotab(c, 255, 0);
                        incr_addr -= 255;
                }
                while (incr_line > 255) {
                        com_add_lnotab(c, incr_addr, 255);
                        incr_line -=255;
                        incr_addr = 0;
                }
                if (incr_addr > 0 || incr_line > 0)
                        com_add_lnotab(c, incr_addr, incr_line);
                c->c_last_addr = c->c_nexti;
                c->c_last_line = lineno;
        }
}

static void
com_strip_lnotab(struct compiling *c)
{
        if (c->c_nexti == c->c_last_addr && c->c_lnotab_last > 0) {
                c->c_lnotab_next = c->c_lnotab_last;
        }
}

static void
com_addoparg(struct compiling *c, int op, int arg)
{
        int extended_arg = arg >> 16;
        if (extended_arg){
                com_addbyte(c, 143);
                com_addint(c, extended_arg);
                arg &= 0xffff;
        }
        com_addbyte(c, op);
        com_addint(c, arg);
}

static void
com_addfwref(struct compiling *c, int op, int *p_anchor)
{

        int here;
        int anchor;
        com_addbyte(c, op);
        here = c->c_nexti;
        anchor = *p_anchor;
        *p_anchor = here;
        com_addint(c, anchor == 0 ? 0 : here - anchor);
}

static void
com_backpatch(struct compiling *c, int anchor)
{
        unsigned char *code = (unsigned char *) (((PyStringObject *)(c->c_code))->ob_sval);
        int target = c->c_nexti;
        int dist;
        int prev;
        for (;;) {

                prev = code[anchor] + (code[anchor+1] << 8);
                dist = target - (anchor+2);
                code[anchor] = dist & 0xff;
                dist >>= 8;
                code[anchor+1] = dist;
                dist >>= 8;
                if (dist) {
                        com_error(c, PyExc_SystemError,
                                  "com_backpatch: offset too large");
                        break;
                }
                if (!prev)
                        break;
                anchor -= prev;
        }
}



static int
com_add(struct compiling *c, PyObject *list, PyObject *dict, PyObject *v)
{
        PyObject *w, *t, *np=((void *)0);
        long n;

        t = PyTuple_Pack(2, v, _PyExt_GetObjType((PyObject *)(v)));
        if (t == ((void *)0))
            goto fail;
        w = PyDict_GetItem(dict, t);
        if (w != ((void *)0)) {
                n = PyInt_AsLong(w);
        } else {
                n = PyList_Size(list);
                np = PyInt_FromLong(n);
                if (np == ((void *)0))
                    goto fail;
                if (PyList_Append(list, v) != 0)
                    goto fail;
                if (PyDict_SetItem(dict, t, np) != 0)
                    goto fail;
                if ( --(np)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(np))))->tp_dealloc)((PyObject *)((PyObject *)(np))));
        }
        if ( --(t)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(t))))->tp_dealloc)((PyObject *)((PyObject *)(t))));
        return n;
  fail:
        if ((np) == ((void *)0)) ; else if ( --(np)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(np))))->tp_dealloc)((PyObject *)((PyObject *)(np))));
        if ((t) == ((void *)0)) ; else if ( --(t)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(t))))->tp_dealloc)((PyObject *)((PyObject *)(t))));
        c->c_errors++;
        return 0;
}

static int
com_addconst(struct compiling *c, PyObject *v)
{
        return com_add(c, c->c_consts, c->c_const_dict, v);
}

static int
com_addname(struct compiling *c, PyObject *v)
{
        return com_add(c, c->c_names, c->c_name_dict, v);
}

int
_Py_Mangle(char *p, char *name, char *buffer, size_t maxlen)
{


        size_t nlen, plen;
        if (p == ((void *)0) || name == ((void *)0) || name[0] != '_' || name[1] != '_')
                return 0;
        nlen = strlen(name);
        if (nlen+2 >= maxlen)
                return 0;
        if (name[nlen-1] == '_' && name[nlen-2] == '_')
                return 0;

        while (*p == '_')
                p++;
        if (*p == '\0')
                return 0;
        plen = strlen(p);
        if (plen + nlen >= maxlen)
                plen = maxlen-nlen-2;

        buffer[0] = '_';
        strncpy(buffer+1, p, plen);
        strcpy(buffer+1+plen, name);
        return 1;
}

static void
com_addop_name(struct compiling *c, int op, char *name)
{
        PyObject *v;
        int i;
        char buffer[256];

        if (_Py_Mangle(c->c_private, name, buffer, sizeof(buffer)))
                name = buffer;
        if (name == ((void *)0) || (v = PyString_InternFromString(name)) == ((void *)0)) {
                c->c_errors++;
                i = 255;
        }
        else {
                i = com_addname(c, v);
                if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
        }
        com_addoparg(c, op, i);
}






static int
com_lookup_arg(PyObject *dict, PyObject *name)
{
        PyObject *v = PyDict_GetItem(dict, name);
        if (v == ((void *)0))
                return -1;
        else
                return (((PyIntObject *)(v))->ob_ival);
}

static int
none_assignment_check(struct compiling *c, char *name, int assigning)
{
        if (name[0] == 'N' && strcmp(name, "None") == 0) {
                char *msg;
                if (assigning)
                        msg = "assignment to None";
                else
                        msg = "deleting None";
                com_error(c, PyExc_SyntaxError, msg);
                return -1;
        }
        return 0;
}

static void
com_addop_varname(struct compiling *c, int kind, char *name)
{
        PyObject *v;
        int i, reftype;
        int scope = 2;
        int op = 0;
        char buffer[256];

        if (kind != 0 &&
            none_assignment_check(c, name, kind == 1))
        {
                i = 255;
                goto done;
        }
        if (_Py_Mangle(c->c_private, name, buffer, sizeof(buffer)))
                name = buffer;
        if (name == ((void *)0) || (v = PyString_InternFromString(name)) == ((void *)0)) {
                c->c_errors++;
                i = 255;
                goto done;
        }

        reftype = get_ref_type(c, name);
        switch (reftype) {
        case 1:
                if (c->c_symtable->st_cur->ste_type == 1)
                        scope = 0;
                break;
        case 2:
                scope = 1;
                break;
        case 3:
                if (c->c_flags & 0x0001)
                        scope = 1;
                break;
        case 4:
        case 5:
                scope = 3;
                break;
        }

        i = com_addname(c, v);
        if (scope == 0)
                i = com_lookup_arg(c->c_locals, v);
        else if (reftype == 4)
                i = com_lookup_arg(c->c_freevars, v);
        else if (reftype == 5)
                i = com_lookup_arg(c->c_cellvars, v);
        if (i == -1) {
                c->c_errors++;
                i = 255;
                goto done;
        }
        if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));

        switch (kind) {
        case 0:
                switch (scope) {
                case 0:
                        op = 124;
                        break;
                case 1:
                        op = 116;
                        break;
                case 2:
                        op = 101;
                        break;
                case 3:
                        op = 136;
                        break;
                }
                break;
        case 1:
                switch (scope) {
                case 0:
                        op = 125;
                        break;
                case 1:
                        op = 97;
                        break;
                case 2:
                        op = 90;
                        break;
                case 3:
                        op = 137;
                        break;
                }
                break;
        case 2:
                switch (scope) {
                case 0:
                        op = 126;
                        break;
                case 1:
                        op = 98;
                        break;
                case 2:
                        op = 91;
                        break;
                case 3: {
                        char buf[500];
                        PyOS_snprintf(buf, sizeof(buf),
                                      "can not delete variable '%.400s' referenced in nested scope", name);
                        com_error(c, PyExc_SyntaxError, buf);
                        i = 255;
                        break;
                }
                }
                break;
        }
done:
        com_addoparg(c, op, i);
}

static void
com_addopname(struct compiling *c, int op, node *n)
{
        char *name;
        char buffer[1000];



        if (((n)->n_type) == 16)
                name = "*";
        else if (((n)->n_type) == 287) {
                char *p = buffer;
                int i;
                name = buffer;
                for (i = 0; i < ((n)->n_nchildren); i += 2) {
                        char *s = (((&(n)->n_child[i]))->n_str);
                        if (p + strlen(s) > buffer + (sizeof buffer) - 2) {
                                com_error(c, PyExc_MemoryError,
                                          "dotted_name too long");
                                name = ((void *)0);
                                break;
                        }
                        if (p != buffer)
                                *p++ = '.';
                        strcpy(p, s);
                        p = strchr(p, '\0');
                }
        }
        else {
                ((void)0);
                name = ((n)->n_str);
        }
        com_addop_name(c, op, name);
}

static PyObject *
parsenumber(struct compiling *c, char *s)
{
        char *end;
        long x;
        float dx;

        int imflag;


        (*__errno()) = 0;
        end = s + strlen(s) - 1;

        imflag = *end == 'j' || *end == 'J';

        if (*end == 'l' || *end == 'L')
                return PyLong_FromString(s, (char **)0, 0);
        if (s[0] == '0') {
                x = (long) PyOS_strtoul(s, &end, 0);
                if (x < 0 && (*__errno()) == 0) {
                        return PyLong_FromString(s, (char **)0, 0);
                }
        }
        else
                x = PyOS_strtol(s, &end, 0);
        if (*end == '\0') {
                if ((*__errno()) != 0)
                        return PyLong_FromString(s, (char **)0, 0);
                return PyInt_FromLong(x);
        }


        if (imflag) {
                Py_complex z;
                z.real = 0.;
               
                z.imag = PyOS_ascii_atof(s);
               
                return PyComplex_FromCComplex(z);
        }
        else

        {
               
                dx = PyOS_ascii_atof(s);
               
                return PyFloat_FromDouble(dx);
        }
}

static PyObject *
decode_utf8(char **sPtr, char *end, char* encoding)
{




        PyObject *u, *v;
        char *s, *t;
        t = s = *sPtr;

        while (s < end && (*s & 0x80)) s++;
        *sPtr = s;
        u = PyUnicodeUCS2_DecodeUTF8(t, s - t, ((void *)0));
        if (u == ((void *)0))
                return ((void *)0);
        v = PyUnicodeUCS2_AsEncodedString(u, encoding, ((void *)0));
        if ( --(u)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(u))))->tp_dealloc)((PyObject *)((PyObject *)(u))));
        return v;

}




static PyObject *
parsestr(struct compiling *c, char *s)
{
        PyObject *v;
        size_t len;
        int quote = *s;
        int rawmode = 0;
        char* encoding = ((c == ((void *)0)) ? ((void *)0) : c->c_encoding);
        int need_encoding;
        int unicode = 0;

        if (((_ctype_+1)[(unsigned)(quote)]&(01|02)) || quote == '_') {
                if (quote == 'u' || quote == 'U') {
                        quote = *++s;
                        unicode = 1;
                }
                if (quote == 'r' || quote == 'R') {
                        quote = *++s;
                        rawmode = 1;
                }
        }
        if (quote != '\'' && quote != '\"') {
                _PyErr_BadInternalCall("Python/compile.c", 1738);
                return ((void *)0);
        }
        s++;
        len = strlen(s);
        if (len > 2147483647) {
                com_error(c, PyExc_OverflowError,
                          "string to parse is too long");
                return ((void *)0);
        }
        if (s[--len] != quote) {
                _PyErr_BadInternalCall("Python/compile.c", 1749);
                return ((void *)0);
        }
        if (len >= 4 && s[0] == quote && s[1] == quote) {
                s += 2;
                len -= 2;
                if (s[--len] != quote || s[--len] != quote) {
                        _PyErr_BadInternalCall("Python/compile.c", 1756);
                        return ((void *)0);
                }
        }

        if (unicode || Py_UnicodeFlag) {
                PyObject *u, *w;
                char *buf;
                char *p;
                char *end;
                if (encoding == ((void *)0)) {
                        buf = s;
                        u = ((void *)0);
                } else if (strcmp(encoding, "iso-8859-1") == 0) {
                        buf = s;
                        u = ((void *)0);
                } else {

                        u = PyString_FromStringAndSize((char *)((void *)0), len * 4);
                        if (u == ((void *)0))
                                return ((void *)0);
                        p = buf = PyString_AsString(u);
                        end = s + len;
                        while (s < end) {
                                if (*s == '\\') {
                                        *p++ = *s++;
                                        if (*s & 0x80) {
                                                strcpy(p, "u005c");
                                                p += 5;
                                        }
                                }
                                if (*s & 0x80) {
                                        char *r;
                                        int rn, i;
                                        w = decode_utf8(&s, end, "utf-16-be");
                                        if (w == ((void *)0)) {
                                                if ( --(u)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(u))))->tp_dealloc)((PyObject *)((PyObject *)(u))));
                                                return ((void *)0);
                                        }
                                        r = PyString_AsString(w);
                                        rn = PyString_Size(w);
                                        ((void)0);
                                        for (i = 0; i < rn; i += 2) {
                                                sprintf(p, "\\u%02x%02x",
                                                        r[i + 0] & 0xFF,
                                                        r[i + 1] & 0xFF);
                                                p += 6;
                                        }
                                        if ( --(w)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(w))))->tp_dealloc)((PyObject *)((PyObject *)(w))));
                                } else {
                                        *p++ = *s++;
                                }
                        }
                        len = p - buf;
                }
                if (rawmode)
                        v = PyUnicodeUCS2_DecodeRawUnicodeEscape(buf, len, ((void *)0));
                else
                        v = PyUnicodeUCS2_DecodeUnicodeEscape(buf, len, ((void *)0));
                if ((u) == ((void *)0)) ; else if ( --(u)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(u))))->tp_dealloc)((PyObject *)((PyObject *)(u))));
                if (v == ((void *)0))
                        PyErr_SyntaxLocation(c->c_filename, c->c_lineno);
                return v;

        }

        need_encoding = (encoding != ((void *)0) &&
                         strcmp(encoding, "utf-8") != 0 &&
                         strcmp(encoding, "iso-8859-1") != 0);
        if (rawmode || strchr(s, '\\') == ((void *)0)) {
                if (need_encoding) {





                        PyObject* u = PyUnicodeUCS2_DecodeUTF8(s, len, ((void *)0));
                        if (u == ((void *)0))
                                return ((void *)0);
                        v = PyUnicodeUCS2_AsEncodedString(u, encoding, ((void *)0));
                        if ( --(u)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(u))))->tp_dealloc)((PyObject *)((PyObject *)(u))));
                        return v;

                } else {
                        return PyString_FromStringAndSize(s, len);
                }
        }

        v = PyString_DecodeEscape(s, len, ((void *)0), unicode,
                                  need_encoding ? encoding : ((void *)0));
        if (v == ((void *)0))
                PyErr_SyntaxLocation(c->c_filename, c->c_lineno);
        return v;
}

static PyObject *
parsestrplus(struct compiling* c, node *n)
{
        PyObject *v;
        int i;
        ((void)0);
        if ((v = parsestr(c, (((&(n)->n_child[0]))->n_str))) != ((void *)0)) {

                for (i = 1; i < ((n)->n_nchildren); i++) {
                    PyObject *s;
                    s = parsestr(c, (((&(n)->n_child[i]))->n_str));
                    if (s == ((void *)0))
                        goto onError;
                    if ((_PyExt_GetObjType((PyObject *)((v))) == (&PyString_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((v))), (&PyString_Type))) && (_PyExt_GetObjType((PyObject *)((s))) == (&PyString_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((s))), (&PyString_Type)))) {
                        PyString_ConcatAndDel(&v, s);
                        if (v == ((void *)0))
                            goto onError;
                    }

                    else {
                        PyObject *temp;
                        temp = PyUnicodeUCS2_Concat(v, s);
                        if ( --(s)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(s))))->tp_dealloc)((PyObject *)((PyObject *)(s))));
                        if (temp == ((void *)0))
                            goto onError;
                        if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
                        v = temp;
                    }

                }
        }
        return v;

 onError:
        if ((v) == ((void *)0)) ; else if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
        return ((void *)0);
}

static void
com_list_for(struct compiling *c, node *n, node *e, char *t)
{
        int anchor = 0;
        int save_begin = c->c_begin;


        com_node(c, (&(n)->n_child[3]));
        com_addbyte(c, 68);
        c->c_begin = c->c_nexti;
        com_addfwref(c, 93, &anchor);
        com_push(c, 1);
        com_assign(c, (&(n)->n_child[1]), 1, ((void *)0));
        c->c_loops++;
        com_list_iter(c, n, e, t);
        c->c_loops--;
        com_addoparg(c, 113, c->c_begin);
        c->c_begin = save_begin;
        com_backpatch(c, anchor);
        com_pop(c, 1);
}

static void
com_gen_for(struct compiling *c, node *n, node *t, int is_outmost)
{
        int break_anchor = 0;
        int anchor = 0;
        int save_begin = c->c_begin;

        ((void)0);


        com_addfwref(c, 120, &break_anchor);
        block_push(c, 120);

        if (is_outmost) {
                com_addop_varname(c, 0, "[outmost-iterable]");
                com_push(c, 1);
        }
        else {
                com_node(c, (&(n)->n_child[3]));
                com_addbyte(c, 68);
        }

        c->c_begin = c->c_nexti;
        com_set_lineno(c, c->c_last_line);
        com_addfwref(c, 93, &anchor);
        com_push(c, 1);
        com_assign(c, (&(n)->n_child[1]), 1, ((void *)0));

        if (((n)->n_nchildren) == 5)
                com_gen_iter(c, (&(n)->n_child[4]), t);
        else {
                com_test(c, t);
                com_addbyte(c, 86);
                com_pop(c, 1);
        }

        com_addoparg(c, 113, c->c_begin);
        c->c_begin = save_begin;

        com_backpatch(c, anchor);
        com_pop(c, 1);
        com_addbyte(c, 87);
        block_pop(c, 120);
        com_backpatch(c, break_anchor);
}

static void
com_list_if(struct compiling *c, node *n, node *e, char *t)
{
        int anchor = 0;
        int a = 0;

        com_node(c, (&(n)->n_child[1]));
        com_addfwref(c, 111, &a);
        com_addbyte(c, 1);
        com_pop(c, 1);
        com_list_iter(c, n, e, t);
        com_addfwref(c, 110, &anchor);
        com_backpatch(c, a);

        com_addbyte(c, 1);
        com_backpatch(c, anchor);
}

static void
com_gen_if(struct compiling *c, node *n, node *t)
{

        int anchor = 0;
        int a=0;

        com_node(c, (&(n)->n_child[1]));
        com_addfwref(c, 111, &a);
        com_addbyte(c, 1);
        com_pop(c, 1);

        if (((n)->n_nchildren) == 3)
                com_gen_iter(c, (&(n)->n_child[2]), t);
        else {
                com_test(c, t);
                com_addbyte(c, 86);
                com_pop(c, 1);
        }
        com_addfwref(c, 110, &anchor);
        com_backpatch(c, a);

        com_addbyte(c, 1);
        com_backpatch(c, anchor);
}

static void
com_list_iter(struct compiling *c,
              node *p,
              node *e,
              char *t )
{

        node *n = (&(p)->n_child[((p)->n_nchildren)-1]);
        if (((n)->n_type) == 326) {
                n = (&(n)->n_child[0]);
                switch (((n)->n_type)) {
                case 327:
                        com_list_for(c, n, e, t);
                        break;
                case 328:
                        com_list_if(c, n, e, t);
                        break;
                default:
                        com_error(c, PyExc_SystemError,
                                  "invalid list_iter node type");
                }
        }
        else {
                com_addop_varname(c, 0, t);
                com_push(c, 1);
                com_node(c, e);
                com_addbyte(c, 18);
                com_pop(c, 2);
        }
}

static void
com_gen_iter(struct compiling *c, node *n, node *t)
{

        node *ch;
        ((void)0);

        ch = (&(n)->n_child[0]);

        switch (((ch)->n_type)) {
        case 330:
                com_gen_for(c, ch, t, 0);
                break;
        case 331:
                com_gen_if(c, ch, t);
                break;
        default:
                com_error(c, PyExc_SystemError,
                          "invalid gen_iter node type");
        }
}

static void
com_list_comprehension(struct compiling *c, node *n)
{

        char tmpname[30];

        ((void)0);
        PyOS_snprintf(tmpname, sizeof(tmpname), "_[%d]", ++c->c_tmpname);
        com_addoparg(c, 103, 0);
        com_addbyte(c, 4);
        com_push(c, 2);
        com_addop_varname(c, 1, tmpname);
        com_pop(c, 1);
        com_list_for(c, (&(n)->n_child[1]), (&(n)->n_child[0]), tmpname);
        com_addop_varname(c, 2, tmpname);
        --c->c_tmpname;
}

static void
com_listmaker(struct compiling *c, node *n)
{

        if (((n)->n_nchildren) > 1 && (((&(n)->n_child[1]))->n_type) == 327)
                com_list_comprehension(c, n);
        else {
                int len = 0;
                int i;
                for (i = 0; i < ((n)->n_nchildren); i += 2, len++)
                        com_node(c, (&(n)->n_child[i]));
                com_addoparg(c, 103, len);
                com_pop(c, len-1);
        }
}

static void
com_generator_expression(struct compiling *c, node *n)
{


        PyCodeObject *co;

        ((void)0);
        ((void)0);

        symtable_enter_scope(c->c_symtable, "<genexpr>", ((n)->n_type),
                             n->n_lineno);
        co = icompile(n, c);
        symtable_exit_scope(c->c_symtable);

        if (co == ((void *)0))
                c->c_errors++;
        else {
                int closure = com_make_closure(c, co);
                int i = com_addconst(c, (PyObject *)co);

                com_addoparg(c, 100, i);
                com_push(c, 1);
                if (closure)
                        com_addoparg(c, 134, 0);
                else
                        com_addoparg(c, 132, 0);

                com_test(c, (&((&(n)->n_child[1]))->n_child[3]));
                com_addbyte(c, 68);
                com_addoparg(c, 131, 1);
                com_pop(c, 1);

                if ( --(co)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(co))))->tp_dealloc)((PyObject *)((PyObject *)(co))));
        }
}

static void
com_testlist_gexp(struct compiling *c, node *n)
{

        if (((n)->n_nchildren) > 1 && (((&(n)->n_child[1]))->n_type) == 330)
                com_generator_expression(c, n);
        else com_list(c, n, 0);
}


static void
com_dictmaker(struct compiling *c, node *n)
{
        int i;

        for (i = 0; i+2 < ((n)->n_nchildren); i += 4) {


                com_addbyte(c, 4);
                com_push(c, 1);
                com_node(c, (&(n)->n_child[i]));
                com_node(c, (&(n)->n_child[i+2]));
                com_addbyte(c, 3);
                com_addbyte(c, 60);
                com_pop(c, 3);
        }
}

static void
com_atom(struct compiling *c, node *n)
{
        node *ch;
        PyObject *v;
        int i;
        ((void)0);
        ch = (&(n)->n_child[0]);
        switch (((ch)->n_type)) {
        case 7:
                if ((((&(n)->n_child[1]))->n_type) == 8) {
                        com_addoparg(c, 102, 0);
                        com_push(c, 1);
                }
                else
                        com_testlist_gexp(c, (&(n)->n_child[1]));
                break;
        case 9:
                if ((((&(n)->n_child[1]))->n_type) == 10) {
                        com_addoparg(c, 103, 0);
                        com_push(c, 1);
                }
                else
                        com_listmaker(c, (&(n)->n_child[1]));
                break;
        case 26:
                com_addoparg(c, 104, 0);
                com_push(c, 1);
                if ((((&(n)->n_child[1]))->n_type) == 322)
                        com_dictmaker(c, (&(n)->n_child[1]));
                break;
        case 25:
                com_node(c, (&(n)->n_child[1]));
                com_addbyte(c, 13);
                break;
        case 2:
                if ((v = parsenumber(c, ((ch)->n_str))) == ((void *)0)) {
                        i = 255;
                }
                else {
                        i = com_addconst(c, v);
                        if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
                }
                com_addoparg(c, 100, i);
                com_push(c, 1);
                break;
        case 3:
                v = parsestrplus(c, n);
                if (v == ((void *)0)) {
                        c->c_errors++;
                        i = 255;
                }
                else {
                        i = com_addconst(c, v);
                        if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
                }
                com_addoparg(c, 100, i);
                com_push(c, 1);
                break;
        case 1:
                com_addop_varname(c, 0, ((ch)->n_str));
                com_push(c, 1);
                break;
        default:
                com_error(c, PyExc_SystemError,
                          "com_atom: unexpected node type");
        }
}

static void
com_slice(struct compiling *c, node *n, int op)
{
        if (((n)->n_nchildren) == 1) {
                com_addbyte(c, op);
        }
        else if (((n)->n_nchildren) == 2) {
                if ((((&(n)->n_child[0]))->n_type) != 11) {
                        com_node(c, (&(n)->n_child[0]));
                        com_addbyte(c, op+1);
                }
                else {
                        com_node(c, (&(n)->n_child[1]));
                        com_addbyte(c, op+2);
                }
                com_pop(c, 1);
        }
        else {
                com_node(c, (&(n)->n_child[0]));
                com_node(c, (&(n)->n_child[2]));
                com_addbyte(c, op+3);
                com_pop(c, 2);
        }
}

static void
com_augassign_slice(struct compiling *c, node *n, int opcode, node *augn)
{
        if (((n)->n_nchildren) == 1) {
                com_addbyte(c, 4);
                com_push(c, 1);
                com_addbyte(c, 30);
                com_node(c, augn);
                com_addbyte(c, opcode);
                com_pop(c, 1);
                com_addbyte(c, 2);
                com_addbyte(c, 40);
                com_pop(c, 2);
        } else if (((n)->n_nchildren) == 2 && (((&(n)->n_child[0]))->n_type) != 11) {
                com_node(c, (&(n)->n_child[0]));
                com_addoparg(c, 99, 2);
                com_push(c, 2);
                com_addbyte(c, 30 +1);
                com_pop(c, 1);
                com_node(c, augn);
                com_addbyte(c, opcode);
                com_pop(c, 1);
                com_addbyte(c, 3);
                com_addbyte(c, 40 +1);
                com_pop(c, 3);
        } else if (((n)->n_nchildren) == 2) {
                com_node(c, (&(n)->n_child[1]));
                com_addoparg(c, 99, 2);
                com_push(c, 2);
                com_addbyte(c, 30 +2);
                com_pop(c, 1);
                com_node(c, augn);
                com_addbyte(c, opcode);
                com_pop(c, 1);
                com_addbyte(c, 3);
                com_addbyte(c, 40 +2);
                com_pop(c, 3);
        } else {
                com_node(c, (&(n)->n_child[0]));
                com_node(c, (&(n)->n_child[2]));
                com_addoparg(c, 99, 3);
                com_push(c, 3);
                com_addbyte(c, 30 +3);
                com_pop(c, 2);
                com_node(c, augn);
                com_addbyte(c, opcode);
                com_pop(c, 1);
                com_addbyte(c, 5);
                com_addbyte(c, 40 +3);
                com_pop(c, 4);
        }
}

static void
com_argument(struct compiling *c, node *n, PyObject **pkeywords)
{
        node *m;
        ((void)0);
        if (((n)->n_nchildren) == 1) {
                if (*pkeywords != ((void *)0)) {
                        com_error(c, PyExc_SyntaxError,
                                  "non-keyword arg after keyword arg");
                }
                else {
                        com_node(c, (&(n)->n_child[0]));
                }
                return;
        }
        if (((n)->n_nchildren) == 2) {
                com_generator_expression(c, n);
                return;
        }

        m = n;
        do {
                m = (&(m)->n_child[0]);
        } while (((m)->n_nchildren) == 1);
        if (((m)->n_type) != 1) {





                com_error(c, PyExc_SyntaxError,
                          ((m)->n_type) == 314 ?
                                  "lambda cannot contain assignment" :
                                  "keyword can't be an expression");
        }
        else {
                PyObject *v = PyString_InternFromString(((m)->n_str));
                (void) none_assignment_check(c, ((m)->n_str), 1);
                if (v != ((void *)0) && *pkeywords == ((void *)0))
                        *pkeywords = PyDict_New();
                if (v == ((void *)0))
                        c->c_errors++;
                else if (*pkeywords == ((void *)0)) {
                        c->c_errors++;
                        if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
                } else {
                        if (PyDict_GetItem(*pkeywords, v) != ((void *)0))
                                com_error(c, PyExc_SyntaxError,
                                          "duplicate keyword argument");
                        else
                                if (PyDict_SetItem(*pkeywords, v, v) != 0)
                                        c->c_errors++;
                        com_addoparg(c, 100, com_addconst(c, v));
                        com_push(c, 1);
                        if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
                }
        }
        com_node(c, (&(n)->n_child[2]));
}

static void
com_call_function(struct compiling *c, node *n)
{
        if (((n)->n_type) == 8) {
                com_addoparg(c, 131, 0);
        }
        else {
                PyObject *keywords = ((void *)0);
                int i, na, nk;
                int lineno = n->n_lineno;
                int star_flag = 0;
                int starstar_flag = 0;
                int opcode;
                ((void)0);
                na = 0;
                nk = 0;
                for (i = 0; i < ((n)->n_nchildren); i += 2) {
                        node *ch = (&(n)->n_child[i]);
                        if (((ch)->n_type) == 16 ||
                            ((ch)->n_type) == 36)
                          break;
                        if (ch->n_lineno != lineno) {
                                lineno = ch->n_lineno;
                                com_set_lineno(c, lineno);
                        }
                        com_argument(c, ch, &keywords);
                        if (keywords == ((void *)0))
                                na++;
                        else
                                nk++;
                }
                if ((keywords) == ((void *)0)) ; else if ( --(keywords)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(keywords))))->tp_dealloc)((PyObject *)((PyObject *)(keywords))));
                while (i < ((n)->n_nchildren)) {
                    node *tok = (&(n)->n_child[i]);
                    node *ch = (&(n)->n_child[i+1]);
                    i += 3;
                    switch (((tok)->n_type)) {
                    case 16: star_flag = 1; break;
                    case 36: starstar_flag = 1; break;
                    }
                    com_node(c, ch);
                }
                if (na > 255 || nk > 255) {
                        com_error(c, PyExc_SyntaxError,
                                  "more than 255 arguments");
                }
                if (star_flag || starstar_flag)
                    opcode = 140 - 1 +
                        star_flag + (starstar_flag << 1);
                else
                    opcode = 131;
                com_addoparg(c, opcode, na | (nk << 8));
                com_pop(c, na + 2*nk + star_flag + starstar_flag);
        }
}

static void
com_select_member(struct compiling *c, node *n)
{
        com_addopname(c, 105, n);
}

static void
com_sliceobj(struct compiling *c, node *n)
{
        int i=0;
        int ns=2;
        node *ch;


        if ((((&(n)->n_child[i]))->n_type) == 11) {
                com_addoparg(c, 100, com_addconst(c, (&_Py_NoneStruct)));
                com_push(c, 1);
                i++;
        }
        else {
                com_node(c, (&(n)->n_child[i]));
                i++;
                ((void)0);
                i++;
        }

        if (i < ((n)->n_nchildren) && (((&(n)->n_child[i]))->n_type) == 298) {
                com_node(c, (&(n)->n_child[i]));
                i++;
        }
        else {
                com_addoparg(c, 100, com_addconst(c, (&_Py_NoneStruct)));
                com_push(c, 1);
        }

        for (; i < ((n)->n_nchildren); i++) {
                ns++;
                ch=(&(n)->n_child[i]);
                ((void)0);
                if (((ch)->n_nchildren) == 1) {

                        com_addoparg(c, 100, com_addconst(c, (&_Py_NoneStruct)));
                        com_push(c, 1);
                }
                else
                        com_node(c, (&(ch)->n_child[1]));
        }
        com_addoparg(c, 133, ns);
        com_pop(c, 1 + (ns == 3));
}

static void
com_subscript(struct compiling *c, node *n)
{
        node *ch;
        ((void)0);
        ch = (&(n)->n_child[0]);

        if (((ch)->n_type) == 23 && (((&(n)->n_child[1]))->n_type) == 23) {
                com_addoparg(c, 100, com_addconst(c, (&_Py_EllipsisObject)));
                com_push(c, 1);
        }
        else {

                if ((((ch)->n_type) == 11 || ((n)->n_nchildren) > 1))
                        com_sliceobj(c, n);
                else {
                        ((void)0);
                        com_node(c, ch);
                }
        }
}

static void
com_subscriptlist(struct compiling *c, node *n, int assigning, node *augn)
{
        int i, op;
        ((void)0);

        if (((n)->n_nchildren) == 1) {
                node *sub = (&(n)->n_child[0]);

                if (((((&(sub)->n_child[0]))->n_type) == 11
                     || (((sub)->n_nchildren) > 1 && (((&(sub)->n_child[1]))->n_type) == 11))
                    && ((((&(sub)->n_child[((sub)->n_nchildren)-1]))->n_type) != 318))
                {
                        switch (assigning) {
                        case 0:
                                op = 50;
                                break;
                        case 1:
                                op = 40;
                                break;
                        case 2:
                                op = 30;
                                break;
                        default:
                                com_augassign_slice(c, sub, assigning, augn);
                                return;
                        }
                        com_slice(c, sub, op);
                        if (op == 40)
                                com_pop(c, 2);
                        else if (op == 50)
                                com_pop(c, 1);
                        return;
                }
        }

        for (i = 0; i < ((n)->n_nchildren); i += 2)
                com_subscript(c, (&(n)->n_child[i]));

        if (((n)->n_nchildren) > 1) {
                i = (((n)->n_nchildren)+1) / 2;
                com_addoparg(c, 102, i);
                com_pop(c, i-1);
        }
        switch (assigning) {
        case 0:
                op = 61;
                i = 2;
                break;
        default:
        case 1:
                op = 60;
                i = 3;
                break;
        case 2:
                op = 25;
                i = 1;
                break;
        }
        if (assigning > 2) {
                com_addoparg(c, 99, 2);
                com_push(c, 2);
                com_addbyte(c, 25);
                com_pop(c, 1);
                com_node(c, augn);
                com_addbyte(c, assigning);
                com_pop(c, 1);
                com_addbyte(c, 3);
        }
        com_addbyte(c, op);
        com_pop(c, i);
}

static void
com_apply_trailer(struct compiling *c, node *n)
{
        ((void)0);
        switch ((((&(n)->n_child[0]))->n_type)) {
        case 7:
                com_call_function(c, (&(n)->n_child[1]));
                break;
        case 23:
                com_select_member(c, (&(n)->n_child[1]));
                break;
        case 9:
                com_subscriptlist(c, (&(n)->n_child[1]), 2, ((void *)0));
                break;
        default:
                com_error(c, PyExc_SystemError,
                          "com_apply_trailer: unknown trailer type");
        }
}

static void
com_power(struct compiling *c, node *n)
{
        int i;
        ((void)0);
        com_atom(c, (&(n)->n_child[0]));
        for (i = 1; i < ((n)->n_nchildren); i++) {
                if ((((&(n)->n_child[i]))->n_type) == 36) {
                        com_factor(c, (&(n)->n_child[i+1]));
                        com_addbyte(c, 19);
                        com_pop(c, 1);
                        break;
                }
                else
                        com_apply_trailer(c, (&(n)->n_child[i]));
        }
}

static void
com_invert_constant(struct compiling *c, node *n)
{




        PyObject *num, *inv = ((void *)0);
        int i;

        ((void)0);
        num = parsenumber(c, ((n)->n_str));
        if (num == ((void *)0))
                i = 255;
        else {
                inv = PyNumber_Invert(num);
                if (inv == ((void *)0)) {
                        PyErr_Clear();
                        i = com_addconst(c, num);
                } else {
                        i = com_addconst(c, inv);
                        if ( --(inv)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(inv))))->tp_dealloc)((PyObject *)((PyObject *)(inv))));
                }
                if ( --(num)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(num))))->tp_dealloc)((PyObject *)((PyObject *)(num))));
        }
        com_addoparg(c, 100, i);
        com_push(c, 1);
        if (num != ((void *)0) && inv == ((void *)0))
                com_addbyte(c, 15);
}

static int
is_float_zero(const char *p)
{
        int found_radix_point = 0;
        int ch;
        while ((ch = ((*p++) & 0xff)) != '\0') {
                switch (ch) {
                case '0':

                        break;

                case 'e': case 'E': case 'j': case 'J':






                        return 1;

                case '.':
                        found_radix_point = 1;
                        break;

                default:
                        return 0;
                }
        }
        return found_radix_point;
}

static void
com_factor(struct compiling *c, node *n)
{
        int childtype = (((&(n)->n_child[0]))->n_type);
        node *pfactor, *ppower, *patom, *pnum;
        ((void)0);
        if ((childtype == 14 || childtype == 15 || childtype == 32)
            && ((n)->n_nchildren) == 2
            && (((pfactor = (&(n)->n_child[1])))->n_type) == 309
            && ((pfactor)->n_nchildren) == 1
            && (((ppower = (&(pfactor)->n_child[0])))->n_type) == 310
            && ((ppower)->n_nchildren) == 1
            && (((patom = (&(ppower)->n_child[0])))->n_type) == 311
            && (((pnum = (&(patom)->n_child[0])))->n_type) == 2
            && !(childtype == 15 &&
                 (((pnum)->n_str)[0] == '0' || is_float_zero(((pnum)->n_str))))) {
                if (childtype == 32) {
                        com_invert_constant(c, pnum);
                        return;
                }
                if (childtype == 15) {
                        char *s = PyObject_Malloc(strlen(((pnum)->n_str)) + 2);
                        if (s == ((void *)0)) {
                                com_error(c, PyExc_MemoryError, "");
                                com_addbyte(c, 255);
                                return;
                        }
                        s[0] = '-';
                        strcpy(s + 1, ((pnum)->n_str));
                        PyObject_Free(((pnum)->n_str));
                        ((pnum)->n_str) = s;
                }
                com_atom(c, patom);
        }
        else if (childtype == 14) {
                com_factor(c, (&(n)->n_child[1]));
                com_addbyte(c, 10);
        }
        else if (childtype == 15) {
                com_factor(c, (&(n)->n_child[1]));
                com_addbyte(c, 11);
        }
        else if (childtype == 32) {
                com_factor(c, (&(n)->n_child[1]));
                com_addbyte(c, 15);
        }
        else {
                com_power(c, (&(n)->n_child[0]));
        }
}

static void
com_term(struct compiling *c, node *n)
{
        int i;
        int op;
        ((void)0);
        com_factor(c, (&(n)->n_child[0]));
        for (i = 2; i < ((n)->n_nchildren); i += 2) {
                com_factor(c, (&(n)->n_child[i]));
                switch ((((&(n)->n_child[i-1]))->n_type)) {
                case 16:
                        op = 20;
                        break;
                case 17:
                        if (c->c_flags & 0x2000)
                                op = 27;
                        else
                                op = 21;
                        break;
                case 24:
                        op = 22;
                        break;
                case 48:
                        op = 26;
                        break;
                default:
                        com_error(c, PyExc_SystemError,
                                  "com_term: operator not *, /, // or %");
                        op = 255;
                }
                com_addbyte(c, op);
                com_pop(c, 1);
        }
}

static void
com_arith_expr(struct compiling *c, node *n)
{
        int i;
        int op;
        ((void)0);
        com_term(c, (&(n)->n_child[0]));
        for (i = 2; i < ((n)->n_nchildren); i += 2) {
                com_term(c, (&(n)->n_child[i]));
                switch ((((&(n)->n_child[i-1]))->n_type)) {
                case 14:
                        op = 23;
                        break;
                case 15:
                        op = 24;
                        break;
                default:
                        com_error(c, PyExc_SystemError,
                                  ((char *)D_002F5424__s));
                        op = 255;
                }
                com_addbyte(c, op);
                com_pop(c, 1);
        }
}

static void
com_shift_expr(struct compiling *c, node *n)
{
        int i;
        int op;
        ((void)0);
        com_arith_expr(c, (&(n)->n_child[0]));
        for (i = 2; i < ((n)->n_nchildren); i += 2) {
                com_arith_expr(c, (&(n)->n_child[i]));
                switch ((((&(n)->n_child[i-1]))->n_type)) {
                case 34:
                        op = 62;
                        break;
                case 35:
                        op = 63;
                        break;
                default:
                        com_error(c, PyExc_SystemError,
                                  ((char *)D_002F5448__s));
                        op = 255;
                }
                com_addbyte(c, op);
                com_pop(c, 1);
        }
}

static void
com_and_expr(struct compiling *c, node *n)
{
        int i;
        int op;
        ((void)0);
        com_shift_expr(c, (&(n)->n_child[0]));
        for (i = 2; i < ((n)->n_nchildren); i += 2) {
                com_shift_expr(c, (&(n)->n_child[i]));
                if ((((&(n)->n_child[i-1]))->n_type) == 19) {
                        op = 64;
                }
                else {
                        com_error(c, PyExc_SystemError,
                                  ((char *)D_002F5470__s));
                        op = 255;
                }
                com_addbyte(c, op);
                com_pop(c, 1);
        }
}

static void
com_xor_expr(struct compiling *c, node *n)
{
        int i;
        int op;
        ((void)0);
        com_and_expr(c, (&(n)->n_child[0]));
        for (i = 2; i < ((n)->n_nchildren); i += 2) {
                com_and_expr(c, (&(n)->n_child[i]));
                if ((((&(n)->n_child[i-1]))->n_type) == 33) {
                        op = 65;
                }
                else {
                        com_error(c, PyExc_SystemError,
                                  ((char *)D_002F5490__s));
                        op = 255;
                }
                com_addbyte(c, op);
                com_pop(c, 1);
        }
}

static void
com_expr(struct compiling *c, node *n)
{
        int i;
        int op;
        ((void)0);
        com_xor_expr(c, (&(n)->n_child[0]));
        for (i = 2; i < ((n)->n_nchildren); i += 2) {
                com_xor_expr(c, (&(n)->n_child[i]));
                if ((((&(n)->n_child[i-1]))->n_type) == 18) {
                        op = 66;
                }
                else {
                        com_error(c, PyExc_SystemError,
                                  ((char *)D_002F54B0__s));
                        op = 255;
                }
                com_addbyte(c, op);
                com_pop(c, 1);
        }
}

static enum cmp_op
cmp_type(node *n)
{
        ((void)0);


        if (((n)->n_nchildren) == 1) {
                n = (&(n)->n_child[0]);
                switch (((n)->n_type)) {
                case 20: return PyCmp_LT;
                case 21: return PyCmp_GT;
                case 28: return PyCmp_EQ;
                case 30: return PyCmp_LE;
                case 31: return PyCmp_GE;
                case 29: return PyCmp_NE;
                case 1: if (strcmp(((n)->n_str), "in") == 0) return PyCmp_IN;
                                if (strcmp(((n)->n_str), "is") == 0) return PyCmp_IS;
                }
        }
        else if (((n)->n_nchildren) == 2) {
                switch ((((&(n)->n_child[0]))->n_type)) {
                case 1: if (strcmp((((&(n)->n_child[1]))->n_str), "in") == 0)
                                        return PyCmp_NOT_IN;
                                if (strcmp((((&(n)->n_child[0]))->n_str), "is") == 0)
                                        return PyCmp_IS_NOT;
                }
        }
        return PyCmp_BAD;
}

static void
com_comparison(struct compiling *c, node *n)
{
        int i;
        enum cmp_op op;
        int anchor;
        ((void)0);
        com_expr(c, (&(n)->n_child[0]));
        if (((n)->n_nchildren) == 1)
                return;
        anchor = 0;

        for (i = 2; i < ((n)->n_nchildren); i += 2) {
                com_expr(c, (&(n)->n_child[i]));
                if (i+2 < ((n)->n_nchildren)) {
                        com_addbyte(c, 4);
                        com_push(c, 1);
                        com_addbyte(c, 3);
                }
                op = cmp_type((&(n)->n_child[i-1]));
                if (op == PyCmp_BAD) {
                        com_error(c, PyExc_SystemError,
                                  "com_comparison: unknown comparison op");
                }
                com_addoparg(c, 106, op);
                com_pop(c, 1);
                if (i+2 < ((n)->n_nchildren)) {
                        com_addfwref(c, 111, &anchor);
                        com_addbyte(c, 1);
                        com_pop(c, 1);
                }
        }

        if (anchor) {
                int anchor2 = 0;
                com_addfwref(c, 110, &anchor2);
                com_backpatch(c, anchor);
                com_addbyte(c, 2);
                com_addbyte(c, 1);
                com_backpatch(c, anchor2);
        }
}

static void
com_not_test(struct compiling *c, node *n)
{
        ((void)0);
        if (((n)->n_nchildren) == 1) {
                com_comparison(c, (&(n)->n_child[0]));
        }
        else {
                com_not_test(c, (&(n)->n_child[1]));
                com_addbyte(c, 12);
        }
}

static void
com_and_test(struct compiling *c, node *n)
{
        int i;
        int anchor;
        ((void)0);
        anchor = 0;
        i = 0;
        for (;;) {
                com_not_test(c, (&(n)->n_child[i]));
                if ((i += 2) >= ((n)->n_nchildren))
                        break;
                com_addfwref(c, 111, &anchor);
                com_addbyte(c, 1);
                com_pop(c, 1);
        }
        if (anchor)
                com_backpatch(c, anchor);
}

static int
com_make_closure(struct compiling *c, PyCodeObject *co)
{
        int i, free = ((((PyTupleObject *)((co)->co_freevars))->ob_size));
        if (free == 0)
                return 0;
        for (i = 0; i < free; ++i) {



                PyObject *name = (((PyTupleObject *)(co->co_freevars))->ob_item[i]);
                int arg, reftype;







                reftype = get_ref_type(c, (((PyStringObject *)(name))->ob_sval));
                if (reftype == 5)
                        arg = com_lookup_arg(c->c_cellvars, name);
                else
                        arg = com_lookup_arg(c->c_freevars, name);
                if (arg == -1) {
                        fprintf(((__getreent())->_stderr), "lookup %s in %s %d %d\nfreevars of %s: %s\n",
                                (((PyStringObject *)(PyObject_Repr(name)))->ob_sval),
                                c->c_name,
                                reftype, arg,
                                (((PyStringObject *)(co->co_name))->ob_sval),
                                (((PyStringObject *)(PyObject_Repr(co->co_freevars)))->ob_sval));
                        Py_FatalError("com_make_closure()");
                }
                com_addoparg(c, 135, arg);

        }
        com_push(c, free);
        return 1;
}

static void
com_test(struct compiling *c, node *n)
{
        ((void)0);
        if (((n)->n_nchildren) == 1 && (((&(n)->n_child[0]))->n_type) == 314) {
                PyCodeObject *co;
                int i, closure;
                int ndefs = com_argdefs(c, (&(n)->n_child[0]));
                symtable_enter_scope(c->c_symtable, "lambda", 314,
                                     n->n_lineno);
                co = icompile((&(n)->n_child[0]), c);
                if (co == ((void *)0)) {
                        c->c_errors++;
                        return;
                }
                symtable_exit_scope(c->c_symtable);
                i = com_addconst(c, (PyObject *)co);
                closure = com_make_closure(c, co);
                com_addoparg(c, 100, i);
                com_push(c, 1);
                if (closure) {
                        com_addoparg(c, 134, ndefs);
                        com_pop(c, ((((PyTupleObject *)((co)->co_freevars))->ob_size)));
                } else
                        com_addoparg(c, 132, ndefs);
                if ( --(co)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(co))))->tp_dealloc)((PyObject *)((PyObject *)(co))));
                com_pop(c, ndefs);
        }
        else {
                int anchor = 0;
                int i = 0;
                for (;;) {
                        com_and_test(c, (&(n)->n_child[i]));
                        if ((i += 2) >= ((n)->n_nchildren))
                                break;
                        com_addfwref(c, 112, &anchor);
                        com_addbyte(c, 1);
                        com_pop(c, 1);
                }
                if (anchor)
                        com_backpatch(c, anchor);
        }
}

static void
com_list(struct compiling *c, node *n, int toplevel)
{

        if (((n)->n_nchildren) == 1 && !toplevel) {
                com_node(c, (&(n)->n_child[0]));
        }
        else {
                int i;
                int len;
                len = (((n)->n_nchildren) + 1) / 2;
                for (i = 0; i < ((n)->n_nchildren); i += 2)
                        com_node(c, (&(n)->n_child[i]));
                com_addoparg(c, 102, len);
                com_pop(c, len-1);
        }
}





static void
com_augassign_attr(struct compiling *c, node *n, int opcode, node *augn)
{
        com_addbyte(c, 4);
        com_push(c, 1);
        com_addopname(c, 105, n);
        com_node(c, augn);
        com_addbyte(c, opcode);
        com_pop(c, 1);
        com_addbyte(c, 2);
        com_addopname(c, 95, n);
        com_pop(c, 2);
}

static void
com_assign_attr(struct compiling *c, node *n, int assigning)
{
        if (none_assignment_check(c, ((n)->n_str), assigning))
                return;
        com_addopname(c, assigning ? 95 : 96, n);
        com_pop(c, assigning ? 2 : 1);
}

static void
com_assign_trailer(struct compiling *c, node *n, int assigning, node *augn)
{
        ((void)0);
        switch ((((&(n)->n_child[0]))->n_type)) {
        case 7:
                if (assigning == 0)
                        com_error(c, PyExc_SyntaxError,
                                  "can't delete function call");
                else
                        com_error(c, PyExc_SyntaxError,
                                  "can't assign to function call");
                break;
        case 23:
                if (assigning > 2)
                        com_augassign_attr(c, (&(n)->n_child[1]), assigning, augn);
                else
                        com_assign_attr(c, (&(n)->n_child[1]), assigning);
                break;
        case 9:
                com_subscriptlist(c, (&(n)->n_child[1]), assigning, augn);
                break;
        default:
                com_error(c, PyExc_SystemError, "unknown trailer type");
        }
}

static void
com_assign_sequence(struct compiling *c, node *n, int assigning)
{
        int i;
        if (((n)->n_type) != 320 && ((n)->n_type) != 313 &&
            ((n)->n_type) != 312)
                ((void)0);
        if (assigning) {
                i = (((n)->n_nchildren)+1)/2;
                com_addoparg(c, 92, i);
                com_push(c, i-1);
        }
        for (i = 0; i < ((n)->n_nchildren); i += 2)
                com_assign(c, (&(n)->n_child[i]), assigning, ((void *)0));
}

static void
com_augassign_name(struct compiling *c, node *n, int opcode, node *augn)
{
        ((void)0);
        com_addop_varname(c, 0, ((n)->n_str));
        com_push(c, 1);
        com_node(c, augn);
        com_addbyte(c, opcode);
        com_pop(c, 1);
        com_assign_name(c, n, 1);
}

static void
com_assign_name(struct compiling *c, node *n, int assigning)
{
        ((void)0);
        com_addop_varname(c, assigning ? 1 : 2, ((n)->n_str));
        if (assigning)
                com_pop(c, 1);
}

static void
com_assign(struct compiling *c, node *n, int assigning, node *augn)
{

        for (;;) {
                switch (((n)->n_type)) {

                case 319:
                case 320:
                case 332:
                case 313:
                        if (((n)->n_nchildren) > 1) {
                                if ((((&(n)->n_child[1]))->n_type) == 330) {
                                        com_error(c, PyExc_SyntaxError,
                                  "assign to generator expression not possible");
                                        return;
                                }
                                if (assigning > 2) {
                                        com_error(c, PyExc_SyntaxError,
                                  "augmented assign to generator expression not possible");
                                        return;
                                }
                                com_assign_sequence(c, n, assigning);
                                return;
                        }
                        n = (&(n)->n_child[0]);
                        break;

                case 298:
                case 299:
                case 300:
                case 301:
                case 303:
                case 304:
                case 305:
                case 306:
                case 307:
                case 308:
                case 309:
                        if (((n)->n_nchildren) > 1) {
                                com_error(c, PyExc_SyntaxError,
                                          "can't assign to operator");
                                return;
                        }
                        n = (&(n)->n_child[0]);
                        break;

                case 310:

                        if ((((&(n)->n_child[0]))->n_type) != 311) {
                                com_error(c, PyExc_SyntaxError,
                                          "can't assign to operator");
                                return;
                        }
                        if (((n)->n_nchildren) > 1) {
                                int i;
                                com_node(c, (&(n)->n_child[0]));
                                for (i = 1; i+1 < ((n)->n_nchildren); i++) {
                                        if ((((&(n)->n_child[i]))->n_type) == 36) {
                                                com_error(c, PyExc_SyntaxError,
                                                  "can't assign to operator");
                                                return;
                                        }
                                        com_apply_trailer(c, (&(n)->n_child[i]));
                                }
                                com_assign_trailer(c,
                                                (&(n)->n_child[i]), assigning, augn);
                                return;
                        }
                        n = (&(n)->n_child[0]);
                        break;

                case 311:
                        switch ((((&(n)->n_child[0]))->n_type)) {
                        case 7:
                                n = (&(n)->n_child[1]);
                                if (((n)->n_type) == 8) {

                                        com_error(c, PyExc_SyntaxError,
                                                  "can't assign to ()");
                                        return;
                                }
                                if (assigning > 2) {
                                        com_error(c, PyExc_SyntaxError,
                                  "augmented assign to tuple literal or generator expression not possible");
                                        return;
                                }
                                break;
                        case 9:
                                n = (&(n)->n_child[1]);
                                if (((n)->n_type) == 10) {
                                        com_error(c, PyExc_SyntaxError,
                                                  "can't assign to []");
                                        return;
                                }
                                if (assigning > 2) {
                                        com_error(c, PyExc_SyntaxError,
                                  "augmented assign to list literal or comprehension not possible");
                                        return;
                                }
                                if (((n)->n_nchildren) > 1
                                    && (((&(n)->n_child[1]))->n_type) == 327) {
                                        com_error(c, PyExc_SyntaxError,
                                  "can't assign to list comprehension");
                                        return;
                                }
                                com_assign_sequence(c, n, assigning);
                                return;
                        case 1:
                                if (assigning > 2)
                                        com_augassign_name(c, (&(n)->n_child[0]),
                                                           assigning, augn);
                                else
                                        com_assign_name(c, (&(n)->n_child[0]),
                                                        assigning);
                                return;
                        default:
                                com_error(c, PyExc_SyntaxError,
                                          "can't assign to literal");
                                return;
                        }
                        break;

                case 314:
                        com_error(c, PyExc_SyntaxError,
                                  "can't assign to lambda");
                        return;

                default:
                        com_error(c, PyExc_SystemError,
                                  "com_assign: bad node");
                        return;

                }
        }
}

static void
com_augassign(struct compiling *c, node *n)
{
        int opcode;

        switch ((((&((&(n)->n_child[1]))->n_child[0]))->n_str)[0]) {
        case '+': opcode = 55; break;
        case '-': opcode = 56; break;
        case '/':
                if ((((&((&(n)->n_child[1]))->n_child[0]))->n_str)[1] == '/')
                        opcode = 28;
                else if (c->c_flags & 0x2000)
                        opcode = 29;
                else
                        opcode = 58;
                break;
        case '%': opcode = 59; break;
        case '<': opcode = 75; break;
        case '>': opcode = 76; break;
        case '&': opcode = 77; break;
        case '^': opcode = 78; break;
        case '|': opcode = 79; break;
        case '*':
                if ((((&((&(n)->n_child[1]))->n_child[0]))->n_str)[1] == '*')
                        opcode = 67;
                else
                        opcode = 57;
                break;
        default:
                com_error(c, PyExc_SystemError, "com_augassign: bad operator");
                return;
        }
        com_assign(c, (&(n)->n_child[0]), opcode, (&(n)->n_child[2]));
}

static void
com_expr_stmt(struct compiling *c, node *n)
{
        ((void)0);


        if (!c->c_interactive && ((n)->n_nchildren) == 1 && get_rawdocstring(n) != ((void *)0))
                return;
        if (((n)->n_nchildren) == 1) {
                com_node(c, (&(n)->n_child[((n)->n_nchildren)-1]));
                if (c->c_interactive)
                        com_addbyte(c, 70);
                else
                        com_addbyte(c, 1);
                com_pop(c, 1);
        }
        else if ((((&(n)->n_child[1]))->n_type) == 270)
                com_augassign(c, n);
        else {
                int i;
                com_node(c, (&(n)->n_child[((n)->n_nchildren)-1]));
                for (i = 0; i < ((n)->n_nchildren)-2; i+=2) {
                        if (i+2 < ((n)->n_nchildren)-2) {
                                com_addbyte(c, 4);
                                com_push(c, 1);
                        }
                        com_assign(c, (&(n)->n_child[i]), 1, ((void *)0));
                }
        }
}

static void
com_assert_stmt(struct compiling *c, node *n)
{
        int a = 0;
        int i;
        ((void)0);
        if (Py_OptimizeFlag)
                return;







        com_node(c, (&(n)->n_child[1]));
        com_addfwref(c, 112, &a);
        com_addbyte(c, 1);
        com_pop(c, 1);

        com_addop_name(c, 116, "AssertionError");
        com_push(c, 1);
        i = ((n)->n_nchildren)/2;
        if (i > 1)
                com_node(c, (&(n)->n_child[3]));
        com_addoparg(c, 130, i);
        com_pop(c, i);


        com_backpatch(c, a);
        com_addbyte(c, 1);
}

static void
com_print_stmt(struct compiling *c, node *n)
{
        int i = 1;
        node* stream = ((void *)0);

        ((void)0);


        if (((n)->n_nchildren) >= 2 && (((&(n)->n_child[1]))->n_type) == 35) {
                stream = (&(n)->n_child[2]);
                com_node(c, stream);

                com_push(c, 1);
                if (((n)->n_nchildren) > 3 && (((&(n)->n_child[3]))->n_type) == 12)
                        i = 4;
                else
                        i = 3;
        }
        for (; i < ((n)->n_nchildren); i += 2) {
                if (stream != ((void *)0)) {
                        com_addbyte(c, 4);

                        com_push(c, 1);
                        com_node(c, (&(n)->n_child[i]));

                        com_addbyte(c, 2);

                        com_addbyte(c, 73);

                        com_pop(c, 2);
                }
                else {
                        com_node(c, (&(n)->n_child[i]));

                        com_addbyte(c, 71);
                        com_pop(c, 1);
                }
        }

        if ((((&(n)->n_child[((n)->n_nchildren)-1]))->n_type) == 12) {
                if (stream != ((void *)0)) {

                        com_addbyte(c, 1);

                        com_pop(c, 1);
                }
        }
        else {
                if (stream != ((void *)0)) {

                        com_addbyte(c, 74);

                        com_pop(c, 1);
                }
                else
                        com_addbyte(c, 72);
        }
}

static void
com_return_stmt(struct compiling *c, node *n)
{
        ((void)0);
        if (!c->c_infunction) {
                com_error(c, PyExc_SyntaxError, "'return' outside function");
        }
        if (c->c_flags & 0x0020) {
                if (((n)->n_nchildren) > 1) {
                        com_error(c, PyExc_SyntaxError,
                                  ((char *)D_002F5340__s));
                }
        }
        if (((n)->n_nchildren) < 2) {
                com_addoparg(c, 100, com_addconst(c, (&_Py_NoneStruct)));
                com_push(c, 1);
        }
        else
                com_node(c, (&(n)->n_child[1]));
        com_addbyte(c, 83);
        com_pop(c, 1);
}

static void
com_yield_stmt(struct compiling *c, node *n)
{
        int i;
        ((void)0);
        if (!c->c_infunction) {
                com_error(c, PyExc_SyntaxError, "'yield' outside function");
        }

        for (i = 0; i < c->c_nblocks; ++i) {
                if (c->c_block[i] == 122) {
                        com_error(c, PyExc_SyntaxError,
                                  "'yield' not allowed in a 'try' block with a 'finally' clause");
                        return;
                }
        }
        com_node(c, (&(n)->n_child[1]));
        com_addbyte(c, 86);
        com_pop(c, 1);
}

static void
com_raise_stmt(struct compiling *c, node *n)
{
        int i;
        ((void)0);
        if (((n)->n_nchildren) > 1) {
                com_node(c, (&(n)->n_child[1]));
                if (((n)->n_nchildren) > 3) {
                        com_node(c, (&(n)->n_child[3]));
                        if (((n)->n_nchildren) > 5)
                                com_node(c, (&(n)->n_child[5]));
                }
        }
        i = ((n)->n_nchildren)/2;
        com_addoparg(c, 130, i);
        com_pop(c, i);
}

static void
com_from_import(struct compiling *c, node *n)
{
        com_addopname(c, 108, (&(n)->n_child[0]));
        com_push(c, 1);
        if (((n)->n_nchildren) > 1) {
                if (strcmp((((&(n)->n_child[1]))->n_str), "as") != 0) {
                        com_error(c, PyExc_SyntaxError, "invalid syntax");
                        return;
                }
                com_addop_varname(c, 1, (((&(n)->n_child[2]))->n_str));
        } else
                com_addop_varname(c, 1, (((&(n)->n_child[0]))->n_str));
        com_pop(c, 1);
}

static void
com_import_stmt(struct compiling *c, node *n)
{
        node *nn;
        int i;
        ((void)0);
        n = (&(n)->n_child[0]);

        if (((n)->n_type) == 282) {


                PyObject *tup;
                ((void)0);
                nn = (&(n)->n_child[3 + ((((&(n)->n_child[3]))->n_type) == 7)]);
                if (((nn)->n_type) == 16)
                        tup = Py_BuildValue("(s)", "*");
                else {
                        if ((((&(nn)->n_child[((nn)->n_nchildren) - 1]))->n_type) == 12 &&
                            (((&(n)->n_child[3]))->n_type) != 7) {
                                com_error(c, PyExc_SyntaxError,
                                    "trailing comma not allowed without surrounding parentheses");
                                return;
                        }
                        ((void)0);
                        tup = PyTuple_New((((nn)->n_nchildren) + 1) / 2);
            for (i = 0; i < ((nn)->n_nchildren); i += 2) {
                PyObject *s = PyString_FromString(
                    (((&((&(nn)->n_child[i]))->n_child[0]))->n_str));
                if (s == ((void *)0)) {
                    do { if (tup) { PyObject *tmp = (PyObject *)(tup); (tup) = ((void *)0); if ( --(tmp)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(tmp))))->tp_dealloc)((PyObject *)((PyObject *)(tmp)))); } } while (0);
                    break;
                } else
                    (((PyTupleObject *)(tup))->ob_item[i / 2] = s);
            }
            if (tup == ((void *)0)) {

                com_error(c, PyExc_MemoryError, "");
                return;
            }
                }
                com_addoparg(c, 100, com_addconst(c, tup));
                if ( --(tup)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(tup))))->tp_dealloc)((PyObject *)((PyObject *)(tup))));
                com_push(c, 1);
                com_addopname(c, 107, (&(n)->n_child[1]));
                if (((nn)->n_type) == 16)
                        com_addbyte(c, 84);
                else {
                        for (i = 0; i < ((nn)->n_nchildren); i += 2)
                                com_from_import(c, (&(nn)->n_child[i]));
                        com_addbyte(c, 1);
                }
                com_pop(c, 1);
        }
        else {

                nn = (&(n)->n_child[1]);
                ((void)0);
                for (i = 0; i < ((nn)->n_nchildren); i += 2) {
                        node *subn = (&(nn)->n_child[i]);
                        ((void)0);
                        com_addoparg(c, 100, com_addconst(c, (&_Py_NoneStruct)));
                        com_push(c, 1);
                        com_addopname(c, 107, (&(subn)->n_child[0]));
                        if (((subn)->n_nchildren) > 1) {
                                int j;
                                if (strcmp((((&(subn)->n_child[1]))->n_str), "as") != 0) {
                                        com_error(c, PyExc_SyntaxError,
                                                  "invalid syntax");
                                        return;
                                }
                                for (j=2 ; j < (((&(subn)->n_child[0]))->n_nchildren); j += 2)
                                        com_addopname(c, 105,
                                                      (&((&(subn)->n_child[0]))->n_child[j]));

                                com_addop_varname(c, 1,
                                                  (((&(subn)->n_child[2]))->n_str));
                        } else
                                com_addop_varname(c, 1,
                                                  (((&((&(subn)->n_child[0]))->n_child[0]))->n_str));

                        com_pop(c, 1);
                }
        }
}

static void
com_exec_stmt(struct compiling *c, node *n)
{
        ((void)0);

        com_node(c, (&(n)->n_child[1]));
        if (((n)->n_nchildren) >= 4)
                com_node(c, (&(n)->n_child[3]));
        else {
                com_addoparg(c, 100, com_addconst(c, (&_Py_NoneStruct)));
                com_push(c, 1);
        }
        if (((n)->n_nchildren) >= 6)
                com_node(c, (&(n)->n_child[5]));
        else {
                com_addbyte(c, 4);
                com_push(c, 1);
        }
        com_addbyte(c, 85);
        com_pop(c, 3);
}

static int
is_constant_false(struct compiling *c, node *n)
{
        PyObject *v;
        int i;



  next:
        switch (((n)->n_type)) {

        case 297:
                if (((n)->n_nchildren) == 1) {
                        n = (&(n)->n_child[0]);
                        goto next;
                }

        case 257:
                for (i = 0; i < ((n)->n_nchildren); i++) {
                        node *ch = (&(n)->n_child[i]);
                        if (((ch)->n_type) == 266) {
                                n = ch;
                                goto next;
                        }
                }
                break;

        case 266:
        case 267:
        case 268:
                n = (&(n)->n_child[0]);
                goto next;

        case 269:
        case 320:
        case 332:
        case 298:
        case 299:
        case 300:
        case 301:
        case 303:
        case 304:
        case 305:
        case 306:
        case 307:
        case 308:
        case 309:
        case 310:
        case 311:
                if (((n)->n_nchildren) == 1) {
                        n = (&(n)->n_child[0]);
                        goto next;
                }
                break;

        case 1:
                if (Py_OptimizeFlag && strcmp(((n)->n_str), "__debug__") == 0)
                        return 1;
                break;

        case 2:
                v = parsenumber(c, ((n)->n_str));
                if (v == ((void *)0)) {
                        PyErr_Clear();
                        break;
                }
                i = PyObject_IsTrue(v);
                if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
                return i == 0;

        case 3:
                v = parsestr(c, ((n)->n_str));
                if (v == ((void *)0)) {
                        PyErr_Clear();
                        break;
                }
                i = PyObject_IsTrue(v);
                if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
                return i == 0;

        }
        return 0;
}
static node *
look_for_offending_return(node *n)
{
        int i;

        for (i = 0; i < ((n)->n_nchildren); ++i) {
                node *kid = (&(n)->n_child[i]);

                switch (((kid)->n_type)) {
                        case 323:
                        case 261:
                        case 314:


                                return ((void *)0);

                        case 277:
                                if (((kid)->n_nchildren) > 1)
                                        return kid;
                                break;

                        default: {
                                node *bad = look_for_offending_return(kid);
                                if (bad != ((void *)0))
                                        return bad;
                        }
                }
        }

        return ((void *)0);
}

static void
com_if_stmt(struct compiling *c, node *n)
{
        int i;
        int anchor = 0;
        ((void)0);

        for (i = 0; i+3 < ((n)->n_nchildren); i+=4) {
                int a = 0;
                node *ch = (&(n)->n_child[i+1]);
                if (is_constant_false(c, ch)) {




                        if (c->c_flags & 0x0020) {
                                node *p = look_for_offending_return(n);
                                if (p != ((void *)0)) {
                                        int savelineno = c->c_lineno;
                                        c->c_lineno = p->n_lineno;
                                        com_error(c, PyExc_SyntaxError,
                                                ((char *)D_002F5340__s));
                                        c->c_lineno = savelineno;
                                }
                        }
                        continue;
                }
                if (i > 0)
                        com_set_lineno(c, ch->n_lineno);
                com_node(c, ch);
                com_addfwref(c, 111, &a);
                com_addbyte(c, 1);
                com_pop(c, 1);
                com_node(c, (&(n)->n_child[i+3]));
                com_addfwref(c, 110, &anchor);
                com_backpatch(c, a);

                com_addbyte(c, 1);
        }
        if (i+2 < ((n)->n_nchildren))
                com_node(c, (&(n)->n_child[i+2]));
        if (anchor)
                com_backpatch(c, anchor);
}

static void
com_while_stmt(struct compiling *c, node *n)
{
        int break_anchor = 0;
        int anchor = 0;
        int save_begin = c->c_begin;
        ((void)0);
        com_addfwref(c, 120, &break_anchor);
        block_push(c, 120);
        c->c_begin = c->c_nexti;
        com_set_lineno(c, n->n_lineno);
        com_node(c, (&(n)->n_child[1]));
        com_addfwref(c, 111, &anchor);
        com_addbyte(c, 1);
        com_pop(c, 1);
        c->c_loops++;
        com_node(c, (&(n)->n_child[3]));
        c->c_loops--;
        com_addoparg(c, 113, c->c_begin);
        c->c_begin = save_begin;
        com_backpatch(c, anchor);

        com_addbyte(c, 1);
        com_addbyte(c, 87);
        block_pop(c, 120);
        if (((n)->n_nchildren) > 4)
                com_node(c, (&(n)->n_child[6]));
        com_backpatch(c, break_anchor);
}

static void
com_for_stmt(struct compiling *c, node *n)
{
        int break_anchor = 0;
        int anchor = 0;
        int save_begin = c->c_begin;
        ((void)0);

        com_addfwref(c, 120, &break_anchor);
        block_push(c, 120);
        com_node(c, (&(n)->n_child[3]));
        com_addbyte(c, 68);
        c->c_begin = c->c_nexti;
        com_set_lineno(c, c->c_last_line);
        com_addfwref(c, 93, &anchor);
        com_push(c, 1);
        com_assign(c, (&(n)->n_child[1]), 1, ((void *)0));
        c->c_loops++;
        com_node(c, (&(n)->n_child[5]));
        c->c_loops--;
        com_addoparg(c, 113, c->c_begin);
        c->c_begin = save_begin;
        com_backpatch(c, anchor);
        com_pop(c, 1);
        com_addbyte(c, 87);
        block_pop(c, 120);
        if (((n)->n_nchildren) > 8)
                com_node(c, (&(n)->n_child[8]));
        com_backpatch(c, break_anchor);
}
static void
com_try_except(struct compiling *c, node *n)
{
        int except_anchor = 0;
        int end_anchor = 0;
        int else_anchor = 0;
        int i;
        node *ch;

        com_addfwref(c, 121, &except_anchor);
        block_push(c, 121);
        com_node(c, (&(n)->n_child[2]));
        com_addbyte(c, 87);
        block_pop(c, 121);
        com_addfwref(c, 110, &else_anchor);
        com_backpatch(c, except_anchor);
        for (i = 3;
             i < ((n)->n_nchildren) && ((ch = (&(n)->n_child[i]))->n_type) == 296;
             i += 3) {

                if (except_anchor == 0) {
                        com_error(c, PyExc_SyntaxError,
                                  "default 'except:' must be last");
                        break;
                }
                except_anchor = 0;
                com_push(c, 3);
                com_set_lineno(c, ch->n_lineno);
                if (((ch)->n_nchildren) > 1) {
                        com_addbyte(c, 4);
                        com_push(c, 1);
                        com_node(c, (&(ch)->n_child[1]));
                        com_addoparg(c, 106, PyCmp_EXC_MATCH);
                        com_pop(c, 1);
                        com_addfwref(c, 111, &except_anchor);
                        com_addbyte(c, 1);
                        com_pop(c, 1);
                }
                com_addbyte(c, 1);
                com_pop(c, 1);
                if (((ch)->n_nchildren) > 3)
                        com_assign(c, (&(ch)->n_child[3]), 1, ((void *)0));
                else {
                        com_addbyte(c, 1);
                        com_pop(c, 1);
                }
                com_addbyte(c, 1);
                com_pop(c, 1);
                com_node(c, (&(n)->n_child[i+2]));
                com_addfwref(c, 110, &end_anchor);
                if (except_anchor) {
                        com_backpatch(c, except_anchor);



                        com_addbyte(c, 1);
                }
        }




        com_addbyte(c, 88);
        com_backpatch(c, else_anchor);
        if (i < ((n)->n_nchildren))
                com_node(c, (&(n)->n_child[i+2]));
        com_backpatch(c, end_anchor);
}

static void
com_try_finally(struct compiling *c, node *n)
{
        int finally_anchor = 0;
        node *ch;

        com_addfwref(c, 122, &finally_anchor);
        block_push(c, 122);
        com_node(c, (&(n)->n_child[2]));
        com_addbyte(c, 87);
        block_pop(c, 122);
        block_push(c, 88);
        com_addoparg(c, 100, com_addconst(c, (&_Py_NoneStruct)));




        com_push(c, 3);
        com_backpatch(c, finally_anchor);
        ch = (&(n)->n_child[((n)->n_nchildren)-1]);
        com_set_lineno(c, ch->n_lineno);
        com_node(c, ch);
        com_addbyte(c, 88);
        block_pop(c, 88);
        com_pop(c, 3);
}

static void
com_try_stmt(struct compiling *c, node *n)
{
        ((void)0);


        if ((((&(n)->n_child[3]))->n_type) != 296)
                com_try_finally(c, n);
        else
                com_try_except(c, n);
}

static node *
get_rawdocstring(node *n)
{
        int i;


  next:
        switch (((n)->n_type)) {

        case 297:
                if (((n)->n_nchildren) == 1) {
                        n = (&(n)->n_child[0]);
                        goto next;
                }

        case 257:
                for (i = 0; i < ((n)->n_nchildren); i++) {
                        node *ch = (&(n)->n_child[i]);
                        if (((ch)->n_type) == 266) {
                                n = ch;
                                goto next;
                        }
                }
                break;

        case 266:
        case 267:
        case 268:
                n = (&(n)->n_child[0]);
                goto next;

        case 269:
        case 320:
        case 332:
        case 298:
        case 299:
        case 300:
        case 301:
        case 303:
        case 304:
        case 305:
        case 306:
        case 307:
        case 308:
        case 309:
        case 310:
                if (((n)->n_nchildren) == 1) {
                        n = (&(n)->n_child[0]);
                        goto next;
                }
                break;

        case 311:
                if ((((&(n)->n_child[0]))->n_type) == 3)
                        return n;
                break;

        }
        return ((void *)0);
}

static PyObject *
get_docstring(struct compiling *c, node *n)
{

        if (Py_OptimizeFlag > 1)
                return ((void *)0);
        n = get_rawdocstring(n);
        if (n == ((void *)0))
                return ((void *)0);
        return parsestrplus(c, n);
}

static void
com_suite(struct compiling *c, node *n)
{
        ((void)0);

        if (((n)->n_nchildren) == 1) {
                com_node(c, (&(n)->n_child[0]));
        }
        else {
                int i;
                for (i = 0; i < ((n)->n_nchildren) && c->c_errors == 0; i++) {
                        node *ch = (&(n)->n_child[i]);
                        if (((ch)->n_type) == 266)
                                com_node(c, ch);
                }
        }
}


static void
com_continue_stmt(struct compiling *c, node *n)
{
        int i = c->c_nblocks;
        if (i-- > 0 && c->c_block[i] == 120) {
                com_addoparg(c, 113, c->c_begin);
        }
        else if (i <= 0) {

                com_error(c, PyExc_SyntaxError,
                          "'continue' not properly in loop");
        }
        else {
                int j;
                for (j = i-1; j >= 0; --j) {
                        if (c->c_block[j] == 120)
                                break;
                }
                if (j >= 0) {

                        for (; i > j; --i) {
                                if (c->c_block[i] == 121 ||
                                    c->c_block[i] == 122) {
                                        com_addoparg(c, 119,
                                                     c->c_begin);
                                        return;
                                }
                                if (c->c_block[i] == 88) {
                                        com_error(c, PyExc_SyntaxError,
                          "'continue' not supported inside 'finally' clause");
                                        return;
                                }
                        }
                }
                com_error(c, PyExc_SyntaxError,
                          "'continue' not properly in loop");
        }


}







static int
com_argdefs(struct compiling *c, node *n)
{
        int i, nch, ndefs;
        if (((n)->n_type) == 314) {

                n = (&(n)->n_child[1]);
        }
        else {
                ((void)0);

                n = ((&(n)->n_child[((n)->n_nchildren) + -3]));
                ((void)0);
                n = (&(n)->n_child[1]);
        }
        if (((n)->n_type) != 263)
                    return 0;



        nch = ((n)->n_nchildren);
        ndefs = 0;
        for (i = 0; i < nch; i++) {
                int t;
                if ((((&(n)->n_child[i]))->n_type) == 16 ||
                    (((&(n)->n_child[i]))->n_type) == 36)
                        break;
                i++;
                if (i >= nch)
                        t = 8;
                else
                        t = (((&(n)->n_child[i]))->n_type);
                if (t == 22) {
                        i++;
                        ndefs++;
                        com_node(c, (&(n)->n_child[i]));
                        i++;
                        if (i >= nch)
                                break;
                        t = (((&(n)->n_child[i]))->n_type);
                }
                else {

                        if (ndefs) {
                                com_error(c, PyExc_SyntaxError,
                            "non-default argument follows default argument");
                                return -1;
                        }
                }
                if (t != 12)
                        break;
        }
        return ndefs;
}

static void
com_decorator_name(struct compiling *c, node *n)
{


        int i, nch;
        node *varname;

        ((void)0);
        nch = ((n)->n_nchildren);
        ((void)0);

        varname = (&(n)->n_child[0]);
        ((void)0);
        com_addop_varname(c, 0, ((varname)->n_str));
        com_push(c, 1);

        for (i = 1; i < nch; i += 2) {
                node *attrname;

                ((void)0);

                attrname = (&(n)->n_child[i + 1]);
                ((void)0);
                com_addop_name(c, 105, ((attrname)->n_str));
        }
}

static void
com_decorator(struct compiling *c, node *n)
{

        int nch = ((n)->n_nchildren);
        ((void)0);
        ((void)0);
        ((void)0);
        com_decorator_name(c, (&(n)->n_child[1]));

        if (nch > 3) {
                ((void)0);
                ((void)0);
                ((void)0);
                com_call_function(c, (&(n)->n_child[3]));
        }
}

static int
com_decorators(struct compiling *c, node *n)
{
        int i, nch;


        nch = ((n)->n_nchildren);
        ((void)0);

        for (i = 0; i < nch; ++i) {
                node *ch = (&(n)->n_child[i]);
                ((void)0);

                com_decorator(c, ch);
        }

        return nch;
}

static void
com_funcdef(struct compiling *c, node *n)
{
        PyObject *co;
        int ndefs, ndecorators;

        ((void)0);



        if (((n)->n_nchildren) == 6)
                ndecorators = com_decorators(c, (&(n)->n_child[0]));
        else
                ndecorators = 0;

        ndefs = com_argdefs(c, n);
        if (ndefs < 0)
                return;
        symtable_enter_scope(c->c_symtable, ((((&(n)->n_child[((n)->n_nchildren) + -4])))->n_str), ((n)->n_type),
                             n->n_lineno);
        co = (PyObject *)icompile(n, c);
        symtable_exit_scope(c->c_symtable);
        if (co == ((void *)0))
                c->c_errors++;
        else {
                int closure = com_make_closure(c, (PyCodeObject *)co);
                int i = com_addconst(c, co);
                com_addoparg(c, 100, i);
                com_push(c, 1);
                if (closure)
                        com_addoparg(c, 134, ndefs);
                else
                        com_addoparg(c, 132, ndefs);
                com_pop(c, ndefs);

                while (ndecorators > 0) {
                        com_addoparg(c, 131, 1);
                        com_pop(c, 1);
                        --ndecorators;
                }

                com_addop_varname(c, 1, ((((&(n)->n_child[((n)->n_nchildren) + -4])))->n_str));
                com_pop(c, 1);
                if ( --(co)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(co))))->tp_dealloc)((PyObject *)((PyObject *)(co))));
        }
}

static void
com_bases(struct compiling *c, node *n)
{
        int i;
        ((void)0);

        for (i = 0; i < ((n)->n_nchildren); i += 2)
                com_node(c, (&(n)->n_child[i]));
        i = (((n)->n_nchildren)+1) / 2;
        com_addoparg(c, 102, i);
        com_pop(c, i-1);
}

static void
com_classdef(struct compiling *c, node *n)
{
        int i;
        PyObject *v;
        PyCodeObject *co;
        char *name;

        ((void)0);

        if ((v = PyString_InternFromString((((&(n)->n_child[1]))->n_str))) == ((void *)0)) {
                c->c_errors++;
                return;
        }

        i = com_addconst(c, v);
        com_addoparg(c, 100, i);
        com_push(c, 1);
        if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));

        if ((((&(n)->n_child[2]))->n_type) != 7) {
                com_addoparg(c, 102, 0);
                com_push(c, 1);
        }
        else
                com_bases(c, (&(n)->n_child[3]));
        name = (((&(n)->n_child[1]))->n_str);
        symtable_enter_scope(c->c_symtable, name, ((n)->n_type), n->n_lineno);
        co = icompile(n, c);
        symtable_exit_scope(c->c_symtable);
        if (co == ((void *)0))
                c->c_errors++;
        else {
                int closure = com_make_closure(c, co);
                i = com_addconst(c, (PyObject *)co);
                com_addoparg(c, 100, i);
                com_push(c, 1);
                if (closure) {
                        com_addoparg(c, 134, 0);
                        com_pop(c, ((((PyTupleObject *)((co)->co_freevars))->ob_size)));
                } else
                        com_addoparg(c, 132, 0);
                com_addoparg(c, 131, 0);
                com_addbyte(c, 89);
                com_pop(c, 2);
                com_addop_varname(c, 1, (((&(n)->n_child[1]))->n_str));
                com_pop(c, 1);
                if ( --(co)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(co))))->tp_dealloc)((PyObject *)((PyObject *)(co))));
        }
}
RO_INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Python/compile", com_node);
INCLUDE_RODATA("tmp/asm/hotpixel/cognac/nonmatchings/Python/compile", D_002F5340);
INCLUDE_RODATA("tmp/asm/hotpixel/cognac/nonmatchings/Python/compile", D_002F5368);
INCLUDE_RODATA("tmp/asm/hotpixel/cognac/nonmatchings/Python/compile", D_002F5384);
INCLUDE_RODATA("tmp/asm/hotpixel/cognac/nonmatchings/Python/compile", D_002F53C4);
__asm__(".pushsection .rodata\n.align 2\n.popsection");
INCLUDE_RODATA("tmp/asm/hotpixel/cognac/nonmatchings/Python/compile", D_002F53E0);
INCLUDE_RODATA("tmp/asm/hotpixel/cognac/nonmatchings/Python/compile", D_002F53F0);
INCLUDE_RODATA("tmp/asm/hotpixel/cognac/nonmatchings/Python/compile", D_002F5400);
INCLUDE_RODATA("tmp/asm/hotpixel/cognac/nonmatchings/Python/compile", D_002F5424);
INCLUDE_RODATA("tmp/asm/hotpixel/cognac/nonmatchings/Python/compile", D_002F5448);
INCLUDE_RODATA("tmp/asm/hotpixel/cognac/nonmatchings/Python/compile", D_002F5470);
INCLUDE_RODATA("tmp/asm/hotpixel/cognac/nonmatchings/Python/compile", D_002F5490);
INCLUDE_RODATA("tmp/asm/hotpixel/cognac/nonmatchings/Python/compile", D_002F54B0);
INCLUDE_RODATA("tmp/asm/hotpixel/cognac/nonmatchings/Python/compile", D_002F54D0);
INCLUDE_RODATA("tmp/asm/hotpixel/cognac/nonmatchings/Python/compile", D_002F54F0);



static void com_fplist(struct compiling *, node *);

static void
com_fpdef(struct compiling *c, node *n)
{
        ((void)0);
        if ((((&(n)->n_child[0]))->n_type) == 7)
                com_fplist(c, (&(n)->n_child[1]));
        else {
                com_addop_varname(c, 1, (((&(n)->n_child[0]))->n_str));
                com_pop(c, 1);
        }
}

static void
com_fplist(struct compiling *c, node *n)
{
        ((void)0);
        if (((n)->n_nchildren) == 1) {
                com_fpdef(c, (&(n)->n_child[0]));
        }
        else {
                int i = (((n)->n_nchildren)+1)/2;
                com_addoparg(c, 92, i);
                com_push(c, i-1);
                for (i = 0; i < ((n)->n_nchildren); i += 2)
                        com_fpdef(c, (&(n)->n_child[i]));
        }
}

static void
com_arglist(struct compiling *c, node *n)
{
        int nch, i, narg;
        int complex = 0;
        char nbuf[30];
        ((void)0);


        nch = ((n)->n_nchildren);

        for (i = 0, narg = 0; i < nch; i++) {
                node *ch = (&(n)->n_child[i]);
                node *fp;
                if (((ch)->n_type) == 16 || ((ch)->n_type) == 36)
                        break;
                ((void)0);
                fp = (&(ch)->n_child[0]);
                if (((fp)->n_type) != 1) {
                        PyOS_snprintf(nbuf, sizeof(nbuf), ".%d", i);
                        complex = 1;
                }
                narg++;

                if (++i >= nch)
                        break;
                ch = (&(n)->n_child[i]);
                if (((ch)->n_type) == 22)
                        i += 2;
                else
                        ((void)0);
        }
        if (complex) {


                int ilocal = 0;
                for (i = 0; i < nch; i++) {
                        node *ch = (&(n)->n_child[i]);
                        node *fp;
                        if (((ch)->n_type) == 16 || ((ch)->n_type) == 36)
                                break;
                        ((void)0);
                        fp = (&(ch)->n_child[0]);
                        if (((fp)->n_type) != 1) {
                                com_addoparg(c, 124, ilocal);
                                com_push(c, 1);
                                com_fpdef(c, ch);
                        }
                        ilocal++;
                        if (++i >= nch)
                                break;
                        ch = (&(n)->n_child[i]);
                        if (((ch)->n_type) == 22)
                                i += 2;
                        else
                                ((void)0);
                }
        }
}

static void
com_file_input(struct compiling *c, node *n)
{
        int i;
        PyObject *doc;
        ((void)0);
        doc = get_docstring(c, n);
        if (doc != ((void *)0)) {
                int i = com_addconst(c, doc);
                if ( --(doc)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(doc))))->tp_dealloc)((PyObject *)((PyObject *)(doc))));
                com_addoparg(c, 100, i);
                com_push(c, 1);
                com_addop_name(c, 90, "__doc__");
                com_pop(c, 1);
        }
        for (i = 0; i < ((n)->n_nchildren); i++) {
                node *ch = (&(n)->n_child[i]);
                if (((ch)->n_type) != 0 && ((ch)->n_type) != 4)
                        com_node(c, ch);
        }
}



static void
compile_funcdef(struct compiling *c, node *n)
{
        PyObject *doc;
        node *ch;
        ((void)0);


        c->c_name = ((((&(n)->n_child[((n)->n_nchildren) + -4])))->n_str);
        doc = get_docstring(c, ((&(n)->n_child[((n)->n_nchildren) + -1])));
        if (doc != ((void *)0)) {
                (void) com_addconst(c, doc);
                if ( --(doc)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(doc))))->tp_dealloc)((PyObject *)((PyObject *)(doc))));
        }
        else
                (void) com_addconst(c, (&_Py_NoneStruct));
        ch = ((&(n)->n_child[((n)->n_nchildren) + -3]));
        ch = (&(ch)->n_child[1]);
        if (((ch)->n_type) == 263)
                com_arglist(c, ch);
        c->c_infunction = 1;
        com_node(c, ((&(n)->n_child[((n)->n_nchildren) + -1])));
        c->c_infunction = 0;
        com_strip_lnotab(c);
        com_addoparg(c, 100, com_addconst(c, (&_Py_NoneStruct)));
        com_push(c, 1);
        com_addbyte(c, 83);
        com_pop(c, 1);
}

static void
compile_lambdef(struct compiling *c, node *n)
{
        node *ch;
        ((void)0);
        c->c_name = "<lambda>";

        ch = (&(n)->n_child[1]);
        (void) com_addconst(c, (&_Py_NoneStruct));
        if (((ch)->n_type) == 263) {
                com_arglist(c, ch);
                ch = (&(n)->n_child[3]);
        }
        else
                ch = (&(n)->n_child[2]);
        com_node(c, ch);
        com_addbyte(c, 83);
        com_pop(c, 1);
}

static void
compile_classdef(struct compiling *c, node *n)
{
        node *ch;
        PyObject *doc;
        ((void)0);

        c->c_name = (((&(n)->n_child[1]))->n_str);
        c->c_private = c->c_name;

        com_addop_name(c, 116, "__name__");
        com_addop_name(c, 90, "__module__");
        ch = (&(n)->n_child[((n)->n_nchildren)-1]);
        doc = get_docstring(c, ch);
        if (doc != ((void *)0)) {
                int i = com_addconst(c, doc);
                if ( --(doc)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(doc))))->tp_dealloc)((PyObject *)((PyObject *)(doc))));
                com_addoparg(c, 100, i);
                com_push(c, 1);
                com_addop_name(c, 90, "__doc__");
                com_pop(c, 1);
        }
        else
                (void) com_addconst(c, (&_Py_NoneStruct));
        com_node(c, ch);
        com_strip_lnotab(c);
        com_addbyte(c, 82);
        com_push(c, 1);
        com_addbyte(c, 83);
        com_pop(c, 1);
}

static void
compile_generator_expression(struct compiling *c, node *n)
{


        ((void)0);
        ((void)0);

        c->c_name = "<generator expression>";
        com_gen_for(c, (&(n)->n_child[1]), (&(n)->n_child[0]), 1);

        com_addoparg(c, 100, com_addconst(c, (&_Py_NoneStruct)));
        com_push(c, 1);
        com_addbyte(c, 83);
        com_pop(c, 1);
}

static void
compile_node(struct compiling *c, node *n)
{
        com_set_lineno(c, n->n_lineno);

        switch (((n)->n_type)) {

        case 256:

                c->c_interactive++;
                n = (&(n)->n_child[0]);
                if (((n)->n_type) != 4)
                        com_node(c, n);
                com_strip_lnotab(c);
                com_addoparg(c, 100, com_addconst(c, (&_Py_NoneStruct)));
                com_push(c, 1);
                com_addbyte(c, 83);
                com_pop(c, 1);
                c->c_interactive--;
                break;

        case 257:
                com_file_input(c, n);
                com_strip_lnotab(c);
                com_addoparg(c, 100, com_addconst(c, (&_Py_NoneStruct)));
                com_push(c, 1);
                com_addbyte(c, 83);
                com_pop(c, 1);
                break;

        case 258:
                com_node(c, (&(n)->n_child[0]));
                com_addbyte(c, 83);
                com_pop(c, 1);
                break;

        case 314:
                compile_lambdef(c, n);
                break;

        case 261:
                compile_funcdef(c, n);
                break;

        case 323:
                compile_classdef(c, n);
                break;

        case 313:
        case 325:
                compile_generator_expression(c, n);
                break;

        default:
                com_error(c, PyExc_SystemError,
                          "compile_node: unexpected node type");
        }
}

static PyObject *
dict_keys_inorder(PyObject *dict, int offset)
{
        PyObject *tuple, *k, *v;
        int i, pos = 0, size = PyDict_Size(dict);

        tuple = PyTuple_New(size);
        if (tuple == ((void *)0))
                return ((void *)0);
        while (PyDict_Next(dict, &pos, &k, &v)) {
                i = (((PyIntObject *)(v))->ob_ival);
                ( (k)->ob_refcnt++);
                ((void)0);
                (((PyTupleObject *)(tuple))->ob_item[i - offset] = k);
        }
        return tuple;
}

PyCodeObject *
PyNode_Compile(node *n, const char *filename)
{
        return PyNode_CompileFlags(n, filename, ((void *)0));
}

PyCodeObject *
PyNode_CompileFlags(node *n, const char *filename, PyCompilerFlags *flags)
{
        return jcompile(n, filename, ((void *)0), flags);
}

struct symtable *
PyNode_CompileSymtable(node *n, const char *filename)
{
        struct symtable *st;
        PyFutureFeatures *ff;

        ff = PyNode_Future(n, filename);
        if (ff == ((void *)0))
                return ((void *)0);
        st = symtable_build(n, ff, filename);
        if (st == ((void *)0)) {
                PyObject_Free((void *)ff);
                return ((void *)0);
        }
        return st;
}

static PyCodeObject *
icompile(node *n, struct compiling *base)
{
        return jcompile(n, base->c_filename, base, ((void *)0));
}

static PyCodeObject *
jcompile(node *n, const char *filename, struct compiling *base,
         PyCompilerFlags *flags)
{
        struct compiling sc;
        PyCodeObject *co;
        if (!com_init(&sc, filename))
                return ((void *)0);
        if (flags && flags->cf_flags & 0x0100) {
                sc.c_encoding = "utf-8";
        } else if (((n)->n_type) == 333) {
                sc.c_encoding = ((n)->n_str);
                n = (&(n)->n_child[0]);
        } else {
                sc.c_encoding = ((void *)0);
        }
        if (base) {
                sc.c_private = base->c_private;
                sc.c_symtable = base->c_symtable;

                if (base->c_nested
                    || (sc.c_symtable->st_cur->ste_type == 1))
                        sc.c_nested = 1;
                sc.c_flags |= base->c_flags & (0x2000);
                if (base->c_encoding != ((void *)0)) {
                        ((void)0);
                        sc.c_encoding = base->c_encoding;
                }
        } else {
                sc.c_private = ((void *)0);
                sc.c_future = PyNode_Future(n, filename);
                if (sc.c_future == ((void *)0)) {
                        com_free(&sc);
                        return ((void *)0);
                }
                if (flags) {
                        int merged = sc.c_future->ff_features |
                                flags->cf_flags;
                        sc.c_future->ff_features = merged;
                        flags->cf_flags = merged;
                }
                sc.c_symtable = symtable_build(n, sc.c_future, sc.c_filename);
                if (sc.c_symtable == ((void *)0)) {
                        com_free(&sc);
                        return ((void *)0);
                }

                sc.c_symtable->st_nscopes = 1;
                sc.c_symtable->st_pass = 2;
        }
        co = ((void *)0);
        if (symtable_load_symbols(&sc) < 0) {
                sc.c_errors++;
                goto exit;
        }
        compile_node(&sc, n);
        com_done(&sc);
        if (sc.c_errors == 0) {
                PyObject *consts, *names, *varnames, *filename, *name,
                        *freevars, *cellvars, *code;
                names = PyList_AsTuple(sc.c_names);
                varnames = PyList_AsTuple(sc.c_varnames);
                cellvars = dict_keys_inorder(sc.c_cellvars, 0);
                freevars = dict_keys_inorder(sc.c_freevars,
                                             (((PyTupleObject *)(cellvars))->ob_size));
                filename = PyString_InternFromString(sc.c_filename);
                name = PyString_InternFromString(sc.c_name);
                code = optimize_code(sc.c_code, sc.c_consts, names, sc.c_lnotab);
                consts = PyList_AsTuple(sc.c_consts);
                if (!PyErr_Occurred())
                        co = PyCode_New(sc.c_argcount,
                                        sc.c_nlocals,
                                        sc.c_maxstacklevel,
                                        sc.c_flags,
                                        code,
                                        consts,
                                        names,
                                        varnames,
                                        freevars,
                                        cellvars,
                                        filename,
                                        name,
                                        sc.c_firstlineno,
                                        sc.c_lnotab);
                if ((consts) == ((void *)0)) ; else if ( --(consts)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(consts))))->tp_dealloc)((PyObject *)((PyObject *)(consts))));
                if ((names) == ((void *)0)) ; else if ( --(names)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(names))))->tp_dealloc)((PyObject *)((PyObject *)(names))));
                if ((varnames) == ((void *)0)) ; else if ( --(varnames)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(varnames))))->tp_dealloc)((PyObject *)((PyObject *)(varnames))));
                if ((freevars) == ((void *)0)) ; else if ( --(freevars)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(freevars))))->tp_dealloc)((PyObject *)((PyObject *)(freevars))));
                if ((cellvars) == ((void *)0)) ; else if ( --(cellvars)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(cellvars))))->tp_dealloc)((PyObject *)((PyObject *)(cellvars))));
                if ((filename) == ((void *)0)) ; else if ( --(filename)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(filename))))->tp_dealloc)((PyObject *)((PyObject *)(filename))));
                if ((name) == ((void *)0)) ; else if ( --(name)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(name))))->tp_dealloc)((PyObject *)((PyObject *)(name))));
                if ((code) == ((void *)0)) ; else if ( --(code)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(code))))->tp_dealloc)((PyObject *)((PyObject *)(code))));
        }
        else if (!PyErr_Occurred()) {





                PyErr_SetString(PyExc_SystemError, "lost syntax error");
        }
 exit:
        if (base == ((void *)0)) {
                PySymtable_Free(sc.c_symtable);
                sc.c_symtable = ((void *)0);
        }
        com_free(&sc);
        return co;
}

int
PyCode_Addr2Line(PyCodeObject *co, int addrq)
{
        int size = PyString_Size(co->co_lnotab) / 2;
        unsigned char *p = (unsigned char*)PyString_AsString(co->co_lnotab);
        int line = co->co_firstlineno;
        int addr = 0;
        while (--size >= 0) {
                addr += *p++;
                if (addr > addrq)
                        break;
                line += *p++;
        }
        return line;
}






static int
get_ref_type(struct compiling *c, char *name)
{
        char buf[350];
        PyObject *v;

        if (PyDict_GetItemString(c->c_cellvars, name) != ((void *)0))
                return 5;
        if (PyDict_GetItemString(c->c_locals, name) != ((void *)0))
                return 1;
        if (PyDict_GetItemString(c->c_freevars, name) != ((void *)0))
                return 4;
        v = PyDict_GetItemString(c->c_globals, name);
        if (v) {
                if (v == (&_Py_NoneStruct))
                        return 2;
                else {
                        return 3;
                }
        }
        PyOS_snprintf(buf, sizeof(buf),
                "unknown scope for %.100s in %.100s(%s) in %s\nsymbols: %s\nlocals: %s\nglobals: %s\n",
                name, c->c_name,
                (((PyStringObject *)(PyObject_Repr(c->c_symtable->st_cur->ste_id)))->ob_sval),
                c->c_filename,
                (((PyStringObject *)(PyObject_Repr(c->c_symtable->st_cur->ste_symbols)))->ob_sval),
                (((PyStringObject *)(PyObject_Repr(c->c_locals)))->ob_sval),
                (((PyStringObject *)(PyObject_Repr(c->c_globals)))->ob_sval)
                );

        Py_FatalError(buf);
        return -1;
}



static int
issue_warning(const char *msg, const char *filename, int lineno)
{
        if (PyErr_Occurred()) {






                return -1;
        }
        if (PyErr_WarnExplicit(PyExc_SyntaxWarning, msg, filename,
                               lineno, ((void *)0), ((void *)0)) < 0) {
                if (PyErr_ExceptionMatches(PyExc_SyntaxWarning)) {
                        PyErr_SetString(PyExc_SyntaxError, msg);
                        PyErr_SyntaxLocation(filename, lineno);
                }
                return -1;
        }
        return 0;
}

static int
symtable_warn(struct symtable *st, char *msg)
{
        if (issue_warning(msg, st->st_filename, st->st_cur->ste_lineno) < 0) {
                st->st_errors++;
                return -1;
        }
        return 0;
}



static struct symtable *
symtable_build(node *n, PyFutureFeatures *ff, const char *filename)
{
        struct symtable *st;

        st = symtable_init();
        if (st == ((void *)0))
                return ((void *)0);
        st->st_future = ff;
        st->st_filename = filename;
        symtable_enter_scope(st, "global", ((n)->n_type), n->n_lineno);
        if (st->st_errors > 0)
                goto fail;
        symtable_node(st, n);
        if (st->st_errors > 0)
                goto fail;
        return st;
 fail:
        if (!PyErr_Occurred()) {






                PyErr_SetString(PyExc_SystemError, "lost exception");
        }
        st->st_future = ((void *)0);
        st->st_filename = ((void *)0);
        PySymtable_Free(st);
        return ((void *)0);
}

static int
symtable_init_compiling_symbols(struct compiling *c)
{
        PyObject *varnames;

        varnames = c->c_symtable->st_cur->ste_varnames;
        if (varnames == ((void *)0)) {
                varnames = PyList_New(0);
                if (varnames == ((void *)0))
                        return -1;
                c->c_symtable->st_cur->ste_varnames = varnames;
                ( (varnames)->ob_refcnt++);
        } else
                ( (varnames)->ob_refcnt++);
        c->c_varnames = varnames;

        c->c_globals = PyDict_New();
        if (c->c_globals == ((void *)0))
                return -1;
        c->c_freevars = PyDict_New();
        if (c->c_freevars == ((void *)0))
                return -1;
        c->c_cellvars = PyDict_New();
        if (c->c_cellvars == ((void *)0))
                return -1;
        return 0;
}

struct symbol_info {
        int si_nlocals;
        int si_ncells;
        int si_nfrees;
        int si_nimplicit;
};

static void
symtable_init_info(struct symbol_info *si)
{
        si->si_nlocals = 0;
        si->si_ncells = 0;
        si->si_nfrees = 0;
        si->si_nimplicit = 0;
}

static int
symtable_resolve_free(struct compiling *c, PyObject *name, int flags,
                      struct symbol_info *si)
{
        PyObject *dict, *v;






        if (c->c_symtable->st_cur->ste_type == 1) {

                if (!(flags & (2 | 2<<1)))
                        return 0;
                v = PyInt_FromLong(si->si_ncells++);
                dict = c->c_cellvars;
        } else {



                if (is_free(flags ^ 2<<8)
                    || (flags == 2<<8))
                        return 0;
                v = PyInt_FromLong(si->si_nfrees++);
                dict = c->c_freevars;
        }
        if (v == ((void *)0))
                return -1;
        if (PyDict_SetItem(dict, name, v) < 0) {
                if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
                return -1;
        }
        if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
        return 0;
}






static int
symtable_cellvar_offsets(PyObject **cellvars, int argcount,
                         PyObject *varnames, int flags)
{
        PyObject *v = ((void *)0);
        PyObject *w, *d, *list = ((void *)0);
        int i, pos;

        if (flags & 0x0004)
                argcount++;
        if (flags & 0x0008)
                argcount++;
        for (i = argcount; --i >= 0; ) {
                v = (((PyListObject *)(varnames))->ob_item[i]);
                if (PyDict_GetItem(*cellvars, v)) {
                        if (list == ((void *)0)) {
                                list = PyList_New(1);
                                if (list == ((void *)0))
                                        return -1;
                                (((PyListObject *)(list))->ob_item[0] = (v));
                                ( (v)->ob_refcnt++);
                        } else {
                                if (PyList_Insert(list, 0, v) < 0) {
                                        if ( --(list)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(list))))->tp_dealloc)((PyObject *)((PyObject *)(list))));
                                        return -1;
                                }
                        }
                }
        }
        if (list == ((void *)0))
                return 0;




        d = PyDict_New();
        if (d == ((void *)0))
                return -1;
        for (i = (((PyListObject *)(list))->ob_size); --i >= 0; ) {
                v = PyInt_FromLong(i);
                if (v == ((void *)0))
                        goto fail;
                if (PyDict_SetItem(d, (((PyListObject *)(list))->ob_item[i]), v) < 0)
                        goto fail;
                if (PyDict_DelItem(*cellvars, (((PyListObject *)(list))->ob_item[i])) < 0)
                        goto fail;
                if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
        }
        pos = 0;
        i = (((PyListObject *)(list))->ob_size);
        if ( --(list)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(list))))->tp_dealloc)((PyObject *)((PyObject *)(list))));
        while (PyDict_Next(*cellvars, &pos, &v, &w)) {
                w = PyInt_FromLong(i++);
                if (w == ((void *)0))
                        goto fail;
                if (PyDict_SetItem(d, v, w) < 0) {
                        if ( --(w)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(w))))->tp_dealloc)((PyObject *)((PyObject *)(w))));
                        v = ((void *)0);
                        goto fail;
                }
                if ( --(w)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(w))))->tp_dealloc)((PyObject *)((PyObject *)(w))));
        }
        if ( --(*cellvars)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(*cellvars))))->tp_dealloc)((PyObject *)((PyObject *)(*cellvars))));
        *cellvars = d;
        return 1;
 fail:
        if ( --(d)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(d))))->tp_dealloc)((PyObject *)((PyObject *)(d))));
        if ((v) == ((void *)0)) ; else if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
        return -1;
}

static int
symtable_freevar_offsets(PyObject *freevars, int offset)
{
        PyObject *name, *v;
        int pos;




        pos = 0;
        while (PyDict_Next(freevars, &pos, &name, &v)) {
                int i = (((PyIntObject *)(v))->ob_ival) + offset;
                PyObject *o = PyInt_FromLong(i);
                if (o == ((void *)0))
                        return -1;
                if (PyDict_SetItem(freevars, name, o) < 0) {
                        if ( --(o)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(o))))->tp_dealloc)((PyObject *)((PyObject *)(o))));
                        return -1;
                }
                if ( --(o)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(o))))->tp_dealloc)((PyObject *)((PyObject *)(o))));
        }
        return 0;
}

static int
symtable_check_unoptimized(struct compiling *c,
                           PySymtableEntryObject *ste,
                           struct symbol_info *si)
{
        char buf[300];

        if (!(si->si_ncells || si->si_nfrees || ste->ste_child_free
              || (ste->ste_nested && si->si_nimplicit)))
                return 0;
        if (ste->ste_child_free) {
                if (ste->ste_optimized == 1)
                        PyOS_snprintf(buf, sizeof(buf),
                                      "import * is not allowed in function '%.100s' because it %s",
                                      (((PyStringObject *)(ste->ste_name))->ob_sval),
                                      "contains a nested function with free variables");
                else if (ste->ste_optimized == (4 | 2))
                        PyOS_snprintf(buf, sizeof(buf),
                                      "unqualified exec is not allowed in function '%.100s' it %s",
                                      (((PyStringObject *)(ste->ste_name))->ob_sval),
                                      "contains a nested function with free variables");
                else {
                        PyOS_snprintf(buf, sizeof(buf),
                                      "function '%.100s' uses import * and bare exec, which are illegal because it %s",
                                      (((PyStringObject *)(ste->ste_name))->ob_sval),
                                      "contains a nested function with free variables");
                }
        } else {
                if (ste->ste_optimized == 1)
                        PyOS_snprintf(buf, sizeof(buf),
                                      "import * is not allowed in function '%.100s' because it %s",
                                      (((PyStringObject *)(ste->ste_name))->ob_sval),
                                      "is a nested function");
                else if (ste->ste_optimized == (4 | 2))
                        PyOS_snprintf(buf, sizeof(buf),
                                      "unqualified exec is not allowed in function '%.100s' it %s",
                                      (((PyStringObject *)(ste->ste_name))->ob_sval),
                                      "is a nested function");
                else {
                        PyOS_snprintf(buf, sizeof(buf),
                                      "function '%.100s' uses import * and bare exec, which are illegal because it %s",
                                      (((PyStringObject *)(ste->ste_name))->ob_sval),
                                      "is a nested function");
                }
        }

        PyErr_SetString(PyExc_SyntaxError, buf);
        PyErr_SyntaxLocation(c->c_symtable->st_filename,
                             ste->ste_opt_lineno);
        return -1;
}

static int
symtable_update_flags(struct compiling *c, PySymtableEntryObject *ste,
                      struct symbol_info *si)
{
        if (c->c_future)
                c->c_flags |= c->c_future->ff_features;
        if (ste->ste_generator)
                c->c_flags |= 0x0020;
        if (ste->ste_type != 3)
                c->c_flags |= 0x0002;
        if (ste->ste_type == 1) {
                c->c_nlocals = si->si_nlocals;
                if (ste->ste_optimized == 0)
                        c->c_flags |= 0x0001;
                else if (ste->ste_optimized != 2)
                        return symtable_check_unoptimized(c, ste, si);
        }
        return 0;
}

static int
symtable_error(struct symtable *st, int lineno)
{
        if (lineno == 0)
                lineno = st->st_cur->ste_lineno;
        PyErr_SyntaxLocation(st->st_filename, lineno);
        st->st_errors++;
        return -1;
}

static int
symtable_load_symbols(struct compiling *c)
{
        struct symtable *st = c->c_symtable;
        PySymtableEntryObject *ste = st->st_cur;
        PyObject *name, *varnames, *v;
        int i, flags, pos;
        struct symbol_info si;

        v = ((void *)0);

        if (symtable_init_compiling_symbols(c) < 0)
                goto fail;
        symtable_init_info(&si);
        varnames = st->st_cur->ste_varnames;
        si.si_nlocals = (((PyListObject *)(varnames))->ob_size);
        c->c_argcount = si.si_nlocals;

        for (i = 0; i < si.si_nlocals; ++i) {
                v = PyInt_FromLong(i);
                if (v == ((void *)0))
                        goto fail;
                if (PyDict_SetItem(c->c_locals,
                                   (((PyListObject *)(varnames))->ob_item[i]), v) < 0)
                        goto fail;
                if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
        }



        pos = 0;
        while (PyDict_Next(ste->ste_symbols, &pos, &name, &v)) {
                flags = (((PyIntObject *)(v))->ob_ival);

                if (flags & 2<<7)

                        flags &= ~(2<<6 | 2<<8);






                if (flags & (2<<6 | 2<<8))
                        symtable_resolve_free(c, name, flags, &si);

                if (flags & 2<<3) {
                        c->c_argcount--;
                        c->c_flags |= 0x0004;
                } else if (flags & 2<<4) {
                        c->c_argcount--;
                        c->c_flags |= 0x0008;
                } else if (flags & 2<<5)
                        c->c_argcount--;
                else if (flags & 1) {
                        if (flags & 2<<1) {
                                PyErr_Format(PyExc_SyntaxError, "name '%.400s' is a function parameter and declared global",
                                             (((PyStringObject *)(name))->ob_sval));
                                symtable_error(st, 0);
                                goto fail;
                        }
                        if (PyDict_SetItem(c->c_globals, name, (&_Py_NoneStruct)) < 0)
                                goto fail;
                } else if (flags & 2<<7) {
                        si.si_nimplicit++;
                        if (PyDict_SetItem(c->c_globals, name, ((PyObject *) &_Py_TrueStruct)) < 0)
                                goto fail;
                } else if ((flags & 2) && !(flags & 2<<1)) {
                        v = PyInt_FromLong(si.si_nlocals++);
                        if (v == ((void *)0))
                                goto fail;
                        if (PyDict_SetItem(c->c_locals, name, v) < 0)
                                goto fail;
                        if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
                        if (ste->ste_type != 2)
                                if (PyList_Append(c->c_varnames, name) < 0)
                                        goto fail;
                } else if (is_free(flags)) {
                        if (ste->ste_nested) {
                                v = PyInt_FromLong(si.si_nfrees++);
                                if (v == ((void *)0))
                                        goto fail;
                                if (PyDict_SetItem(c->c_freevars, name, v) < 0)
                                        goto fail;
                                if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
                        } else {
                                si.si_nimplicit++;
                                if (PyDict_SetItem(c->c_globals, name,
                                                   ((PyObject *) &_Py_TrueStruct)) < 0)
                                        goto fail;
                                if (st->st_nscopes != 1) {
                                        v = PyInt_FromLong(flags);
                                        if (v == ((void *)0))
                                                goto fail;
                                        if (PyDict_SetItem(st->st_global,
                                                           name, v))
                                                goto fail;
                                        if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
                                }
                        }
                }
        }
        ((void)0);

        if (si.si_ncells > 1) {
                if (symtable_cellvar_offsets(&c->c_cellvars, c->c_argcount,
                                             c->c_varnames, c->c_flags) < 0)
                        return -1;
        }
        if (symtable_freevar_offsets(c->c_freevars, si.si_ncells) < 0)
                return -1;
        return symtable_update_flags(c, ste, &si);
 fail:

        if ((v) == ((void *)0)) ; else if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
        return -1;
}

static struct symtable *
symtable_init()
{
        struct symtable *st;

        st = (struct symtable *)PyObject_Malloc(sizeof(struct symtable));
        if (st == ((void *)0))
                return ((void *)0);
        st->st_pass = 1;

        st->st_filename = ((void *)0);
        st->st_symbols = ((void *)0);
        if ((st->st_stack = PyList_New(0)) == ((void *)0))
                goto fail;
        if ((st->st_symbols = PyDict_New()) == ((void *)0))
                goto fail;
        st->st_cur = ((void *)0);
        st->st_nscopes = 0;
        st->st_errors = 0;
        st->st_private = ((void *)0);
        return st;
 fail:
        PySymtable_Free(st);
        return ((void *)0);
}

void
PySymtable_Free(struct symtable *st)
{
        if ((st->st_symbols) == ((void *)0)) ; else if ( --(st->st_symbols)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(st->st_symbols))))->tp_dealloc)((PyObject *)((PyObject *)(st->st_symbols))));
        if ((st->st_stack) == ((void *)0)) ; else if ( --(st->st_stack)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(st->st_stack))))->tp_dealloc)((PyObject *)((PyObject *)(st->st_stack))));
        if ((st->st_cur) == ((void *)0)) ; else if ( --(st->st_cur)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(st->st_cur))))->tp_dealloc)((PyObject *)((PyObject *)(st->st_cur))));
        PyObject_Free((void *)st);
}
static int
symtable_update_free_vars(struct symtable *st)
{
        int i, j, def;
        PyObject *o, *name, *list = ((void *)0);
        PySymtableEntryObject *child, *ste = st->st_cur;

        if (ste->ste_type == 2)
                def = 2<<8;
        else
                def = 2<<6;
        for (i = 0; i < (((PyListObject *)(ste->ste_children))->ob_size); ++i) {
                int pos = 0;

                if (list && PyList_SetSlice(list, 0,
                                            (((PyListObject *)(list))->ob_size), 0) < 0)
                                return -1;
                child = (PySymtableEntryObject *)
                        (((PyListObject *)(ste->ste_children))->ob_item[i]);
                while (PyDict_Next(child->ste_symbols, &pos, &name, &o)) {
                        int flags = (((PyIntObject *)(o))->ob_ival);
                        if (!(is_free(flags)))
                                continue;
                        if (list == ((void *)0)) {
                                list = PyList_New(0);
                                if (list == ((void *)0))
                                        return -1;
                        }
                        ste->ste_child_free = 1;
                        if (PyList_Append(list, name) < 0) {
                                if ( --(list)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(list))))->tp_dealloc)((PyObject *)((PyObject *)(list))));
                                return -1;
                        }
                }
                for (j = 0; list && j < (((PyListObject *)(list))->ob_size); j++) {
                        PyObject *v;
                        name = (((PyListObject *)(list))->ob_item[j]);
                        v = PyDict_GetItem(ste->ste_symbols, name);
                        if (v && (ste->ste_type != 2)) {
                                int flags = (((PyIntObject *)(v))->ob_ival);
                                if (flags & 1) {
                                        symtable_undo_free(st, child->ste_id,
                                                           name);
                                        continue;
                                }
                        }
                        if (ste->ste_nested) {
                                if (symtable_add_def_o(st, ste->ste_symbols,
                                                       name, def) < 0) {
                                    if ( --(list)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(list))))->tp_dealloc)((PyObject *)((PyObject *)(list))));
                                    return -1;
                                }
                        } else {
                                if (symtable_check_global(st, child->ste_id,
                                                          name) < 0) {
                                    if ( --(list)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(list))))->tp_dealloc)((PyObject *)((PyObject *)(list))));
                                    return -1;
                                }
                        }
                }
        }

        if ((list) == ((void *)0)) ; else if ( --(list)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(list))))->tp_dealloc)((PyObject *)((PyObject *)(list))));
        return 0;
}






static int
symtable_check_global(struct symtable *st, PyObject *child, PyObject *name)
{
        PyObject *o;
        int v;
        PySymtableEntryObject *ste = st->st_cur;

        if (ste->ste_type == 2)
                return symtable_undo_free(st, child, name);
        o = PyDict_GetItem(ste->ste_symbols, name);
        if (o == ((void *)0))
                return symtable_undo_free(st, child, name);
        v = (((PyIntObject *)(o))->ob_ival);

        if (is_free(v) || (v & 1))
                return symtable_undo_free(st, child, name);
        else
                return symtable_add_def_o(st, ste->ste_symbols,
                                          name, 2<<6);
}

static int
symtable_undo_free(struct symtable *st, PyObject *id,
                      PyObject *name)
{
        int i, v, x;
        PyObject *info;
        PySymtableEntryObject *ste;

        ste = (PySymtableEntryObject *)PyDict_GetItem(st->st_symbols, id);
        if (ste == ((void *)0))
                return -1;

        info = PyDict_GetItem(ste->ste_symbols, name);
        if (info == ((void *)0))
                return 0;
        v = (((PyIntObject *)(info))->ob_ival);
        if (is_free(v)) {
                if (symtable_add_def_o(st, ste->ste_symbols, name,
                                       2<<7) < 0)
                        return -1;
        } else


                return 0;

        for (i = 0; i < (((PyListObject *)(ste->ste_children))->ob_size); ++i) {
                PySymtableEntryObject *child;
                child = (PySymtableEntryObject *)
                        (((PyListObject *)(ste->ste_children))->ob_item[i]);
                x = symtable_undo_free(st, child->ste_id, name);
                if (x < 0)
                        return x;
        }
        return 0;
}






static int
symtable_exit_scope(struct symtable *st)
{
        int end;

        if (st->st_pass == 1)
                symtable_update_free_vars(st);
        if ( --(st->st_cur)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(st->st_cur))))->tp_dealloc)((PyObject *)((PyObject *)(st->st_cur))));
        end = (((PyListObject *)(st->st_stack))->ob_size) - 1;
        st->st_cur = (PySymtableEntryObject *)(((PyListObject *)(st->st_stack))->ob_item[end]);

        if (PySequence_DelItem(st->st_stack, end) < 0)
                return -1;
        return 0;
}

static void
symtable_enter_scope(struct symtable *st, char *name, int type,
                     int lineno)
{
        PySymtableEntryObject *prev = ((void *)0);

        if (st->st_cur) {
                prev = st->st_cur;
                if (PyList_Append(st->st_stack, (PyObject *)st->st_cur) < 0) {
                        st->st_errors++;
                        return;
                }
        }
        st->st_cur = (PySymtableEntryObject *)
                PySymtableEntry_New(st, name, type, lineno);
        if (st->st_cur == ((void *)0)) {
                st->st_errors++;
                return;
        }
        if (strcmp(name, "global") == 0)
                st->st_global = st->st_cur->ste_symbols;
        if (prev && st->st_pass == 1) {
                if (PyList_Append(prev->ste_children,
                                  (PyObject *)st->st_cur) < 0)
                        st->st_errors++;
        }
}

static int
symtable_lookup(struct symtable *st, char *name)
{
        char buffer[256];
        PyObject *v;
        int flags;

        if (_Py_Mangle(st->st_private, name, buffer, sizeof(buffer)))
                name = buffer;
        v = PyDict_GetItemString(st->st_cur->ste_symbols, name);
        if (v == ((void *)0)) {
                if (PyErr_Occurred())
                        return -1;
                else
                        return 0;
        }

        flags = (((PyIntObject *)(v))->ob_ival);
        return flags;
}

static int
symtable_add_def(struct symtable *st, char *name, int flag)
{
        PyObject *s;
        char buffer[256];
        int ret;



        if ((flag & 2<<1) && !(flag & 2<<5) &&
            *name == 'N' && strcmp(name, "None") == 0)
        {
                PyErr_SetString(PyExc_SyntaxError,
                        "Invalid syntax.  Assignment to None.");
                symtable_error(st, 0);
                return -1;
        }
        if (_Py_Mangle(st->st_private, name, buffer, sizeof(buffer)))
                name = buffer;
        if ((s = PyString_InternFromString(name)) == ((void *)0))
                return -1;
        ret = symtable_add_def_o(st, st->st_cur->ste_symbols, s, flag);
        if ( --(s)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(s))))->tp_dealloc)((PyObject *)((PyObject *)(s))));
        return ret;
}



static int
symtable_add_def_o(struct symtable *st, PyObject *dict,
                   PyObject *name, int flag)
{
        PyObject *o;
        int val;

        if ((o = PyDict_GetItem(dict, name))) {
            val = (((PyIntObject *)(o))->ob_ival);
            if ((flag & 2<<1) && (val & 2<<1)) {
                    PyErr_Format(PyExc_SyntaxError, "duplicate argument '%s' in function definition",
                                 PyString_AsString(name));
                    return symtable_error(st, 0);
            }
            val |= flag;
        } else
            val = flag;
        o = PyInt_FromLong(val);
        if (o == ((void *)0))
                return -1;
        if (PyDict_SetItem(dict, name, o) < 0) {
                if ( --(o)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(o))))->tp_dealloc)((PyObject *)((PyObject *)(o))));
                return -1;
        }
        if ( --(o)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(o))))->tp_dealloc)((PyObject *)((PyObject *)(o))));

        if (flag & 2<<1) {
                if (PyList_Append(st->st_cur->ste_varnames, name) < 0)
                        return -1;
        } else if (flag & 1) {


                if ((o = PyDict_GetItem(st->st_global, name))) {
                        val = (((PyIntObject *)(o))->ob_ival);
                        val |= flag;
                } else
                        val = flag;
                o = PyInt_FromLong(val);
                if (o == ((void *)0))
                        return -1;
                if (PyDict_SetItem(st->st_global, name, o) < 0) {
                        if ( --(o)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(o))))->tp_dealloc)((PyObject *)((PyObject *)(o))));
                        return -1;
                }
                if ( --(o)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(o))))->tp_dealloc)((PyObject *)((PyObject *)(o))));
        }
        return 0;
}







static int
look_for_yield(node *n)
{
        int i;

        for (i = 0; i < ((n)->n_nchildren); ++i) {
                node *kid = (&(n)->n_child[i]);

                switch (((kid)->n_type)) {

                case 323:
                case 261:
                case 314:


                        return 0;

                case 278:
                        return 1;

                default:
                        if (look_for_yield(kid))
                                return 1;
                }
        }
        return 0;
}

static void
symtable_node(struct symtable *st, node *n)
{
        int i;

 loop:
        switch (((n)->n_type)) {
        case 261: {
                char *func_name;
                if (((n)->n_nchildren) == 6)
                        symtable_node(st, (&(n)->n_child[0]));
                func_name = ((((&(n)->n_child[((n)->n_nchildren) + -4])))->n_str);
                symtable_add_def(st, func_name, 2);
                symtable_default_args(st, ((&(n)->n_child[((n)->n_nchildren) + -3])));
                symtable_enter_scope(st, func_name, ((n)->n_type), n->n_lineno);
                symtable_funcdef(st, n);
                symtable_exit_scope(st);
                break;
        }
        case 314:
                if (((n)->n_nchildren) == 4)
                        symtable_default_args(st, (&(n)->n_child[1]));
                symtable_enter_scope(st, "lambda", ((n)->n_type), n->n_lineno);
                symtable_funcdef(st, n);
                symtable_exit_scope(st);
                break;
        case 323: {
                char *tmp, *class_name = (((&(n)->n_child[1]))->n_str);
                symtable_add_def(st, class_name, 2);
                if ((((&(n)->n_child[2]))->n_type) == 7) {
                        node *bases = (&(n)->n_child[3]);
                        int i;
                        for (i = 0; i < ((bases)->n_nchildren); i += 2) {
                                symtable_node(st, (&(bases)->n_child[i]));
                        }
                }
                symtable_enter_scope(st, class_name, ((n)->n_type), n->n_lineno);
                tmp = st->st_private;
                st->st_private = class_name;
                symtable_node(st, (&(n)->n_child[((n)->n_nchildren) - 1]));
                st->st_private = tmp;
                symtable_exit_scope(st);
                break;
        }
        case 292:
                for (i = 0; i + 3 < ((n)->n_nchildren); i += 4) {
                        if (is_constant_false(((void *)0), ((&(n)->n_child[i + 1])))) {
                                if (st->st_cur->ste_generator == 0)
                                        st->st_cur->ste_generator =
                                                look_for_yield((&(n)->n_child[i+3]));
                                continue;
                        }
                        symtable_node(st, (&(n)->n_child[i + 1]));
                        symtable_node(st, (&(n)->n_child[i + 3]));
                }
                if (i + 2 < ((n)->n_nchildren))
                        symtable_node(st, (&(n)->n_child[i + 2]));
                break;
        case 288:
                symtable_global(st, n);
                break;
        case 280:
                symtable_import(st, n);
                break;
        case 289: {
                st->st_cur->ste_optimized |= 2;
                symtable_node(st, (&(n)->n_child[1]));
                if (((n)->n_nchildren) > 2)
                        symtable_node(st, (&(n)->n_child[3]));
                else {
                        st->st_cur->ste_optimized |= 4;
                        st->st_cur->ste_opt_lineno = n->n_lineno;
                }
                if (((n)->n_nchildren) > 4)
                        symtable_node(st, (&(n)->n_child[5]));
                break;

        }
        case 290:
                if (Py_OptimizeFlag)
                        return;
                if (((n)->n_nchildren) == 2) {
                        n = (&(n)->n_child[1]);
                        goto loop;
                } else {
                        symtable_node(st, (&(n)->n_child[1]));
                        n = (&(n)->n_child[3]);
                        goto loop;
                }
        case 296:
                if (((n)->n_nchildren) == 4)
                        symtable_assign(st, (&(n)->n_child[3]), 0);
                if (((n)->n_nchildren) > 1) {
                        n = (&(n)->n_child[1]);
                        goto loop;
                }
                break;
        case 272:
                symtable_assign(st, (&(n)->n_child[1]), 0);
                break;
        case 278:
                st->st_cur->ste_generator = 1;
                n = (&(n)->n_child[1]);
                goto loop;
        case 269:
                if (((n)->n_nchildren) == 1)
                        n = (&(n)->n_child[0]);
                else {
                        if ((((&(n)->n_child[1]))->n_type) == 270) {
                                symtable_assign(st, (&(n)->n_child[0]), 0);
                                symtable_node(st, (&(n)->n_child[2]));
                                break;
                        } else {
                                int i;
                                for (i = 0; i < ((n)->n_nchildren) - 2; i += 2)
                                        symtable_assign(st, (&(n)->n_child[i]), 0);
                                n = (&(n)->n_child[((n)->n_nchildren) - 1]);
                        }
                }
                goto loop;
        case 326:


                n = (&(n)->n_child[0]);
                if (((n)->n_type) == 327)
                        symtable_list_for(st, n);
                else {
                        ((void)0);
                        symtable_node(st, (&(n)->n_child[1]));
                        if (((n)->n_nchildren) == 3) {
                                n = (&(n)->n_child[2]);
                                goto loop;
                        }
                }
                break;
        case 294:
                symtable_assign(st, (&(n)->n_child[1]), 0);
                for (i = 3; i < ((n)->n_nchildren); ++i)
                        if ((((&(n)->n_child[i]))->n_type) >= 256)
                                symtable_node(st, (&(n)->n_child[i]));
                break;
        case 324:
                if (((n)->n_nchildren) > 1)
                        for (i = 0; i < ((n)->n_nchildren); ++i) {
                                node *ch = (&(n)->n_child[i]);
                                if (((ch)->n_type) == 325 && ((ch)->n_nchildren) == 2 &&
                                    (((&(ch)->n_child[1]))->n_type) == 330) {
                                        PyErr_SetString(PyExc_SyntaxError,
                                                        "invalid syntax");
                                        symtable_error(st, n->n_lineno);
                                        return;
                                }
                        }





        case 259:
                if (((n)->n_type) == 259) {

                        node *name, *varname;
                        name = (&(n)->n_child[1]);
                        ((void)0);
                        varname = (&(name)->n_child[0]);
                        ((void)0);
                        symtable_add_def((st), (((varname)->n_str)), 2<<2);
                }

        case 325:
                if (((n)->n_type) == 325 && ((n)->n_nchildren) == 3) {
                        n = (&(n)->n_child[2]);
                        goto loop;
                }
                else if (((n)->n_type) == 325 && ((n)->n_nchildren) == 2 &&
                        (((&(n)->n_child[1]))->n_type) == 330) {
                        symtable_generator_expression(st, n);
                        break;
                }

        case 312:
                if (((n)->n_nchildren) > 1 && (((&(n)->n_child[1]))->n_type) == 327) {
                        symtable_list_comprehension(st, n);
                        break;
                }

        case 313:
                if (((n)->n_nchildren) > 1 && (((&(n)->n_child[1]))->n_type) == 330) {
                        symtable_generator_expression(st, n);
                        break;
                }


        case 311:
                if (((n)->n_type) == 311 && (((&(n)->n_child[0]))->n_type) == 1) {
                        symtable_add_def((st), ((((&(n)->n_child[0]))->n_str)), 2<<2);
                        break;
                }

        default:



                if (((n)->n_nchildren) == 1) {
                        n = (&(n)->n_child[0]);
                        goto loop;
                }
                for (i = 0; i < ((n)->n_nchildren); ++i)
                        if ((((&(n)->n_child[i]))->n_type) >= 256)
                                symtable_node(st, (&(n)->n_child[i]));
        }
}

static void
symtable_funcdef(struct symtable *st, node *n)
{
        node *body;

        if (((n)->n_type) == 314) {
                if (((n)->n_nchildren) == 4)
                        symtable_params(st, (&(n)->n_child[1]));
        } else
                symtable_params(st, ((&(n)->n_child[((n)->n_nchildren) + -3])));
        body = (&(n)->n_child[((n)->n_nchildren) - 1]);
        symtable_node(st, body);
}
static void
symtable_default_args(struct symtable *st, node *n)
{
        node *c;
        int i;

        if (((n)->n_type) == 262) {
                n = (&(n)->n_child[1]);
                if (((n)->n_type) == 8)
                        return;
        }
        ((void)0);
        for (i = 0; i < ((n)->n_nchildren); i += 2) {
                c = (&(n)->n_child[i]);
                if (((c)->n_type) == 16 || ((c)->n_type) == 36) {
                        break;
                }
                if (i > 0 && ((((&(n)->n_child[i - 1]))->n_type) == 22))
                        symtable_node(st, (&(n)->n_child[i]));
        }
}

static void
symtable_params(struct symtable *st, node *n)
{
        int i, complex = -1, ext = 0;
        node *c = ((void *)0);

        if (((n)->n_type) == 262) {
                n = (&(n)->n_child[1]);
                if (((n)->n_type) == 8)
                        return;
        }
        ((void)0);
        for (i = 0; i < ((n)->n_nchildren); i += 2) {
                c = (&(n)->n_child[i]);
                if (((c)->n_type) == 16 || ((c)->n_type) == 36) {
                        ext = 1;
                        break;
                }
                if (((c)->n_type) == 298) {
                        continue;
                }
                if ((((&(c)->n_child[0]))->n_type) == 1)
                        symtable_add_def(st, (((&(c)->n_child[0]))->n_str), 2<<1);
                else {
                        char nbuf[30];
                        PyOS_snprintf(nbuf, sizeof(nbuf), ".%d", i);
                        symtable_add_def(st, nbuf, 2<<1);
                        complex = i;
                }
        }
        if (ext) {
                c = (&(n)->n_child[i]);
                if (((c)->n_type) == 16) {
                        i++;
                        symtable_add_def(st, (((&(n)->n_child[i]))->n_str),
                                         2<<1 | 2<<3);
                        i += 2;
                        if (i >= ((n)->n_nchildren))
                                c = ((void *)0);
                        else
                                c = (&(n)->n_child[i]);
                }
                if (c && ((c)->n_type) == 36) {
                        i++;
                        symtable_add_def(st, (((&(n)->n_child[i]))->n_str),
                                         2<<1 | 2<<4);
                }
        }
        if (complex >= 0) {
                int j;
                for (j = 0; j <= complex; j++) {
                        c = (&(n)->n_child[j]);
                        if (((c)->n_type) == 12)
                                c = (&(n)->n_child[++j]);
                        else if (((c)->n_type) == 22)
                                c = (&(n)->n_child[j += 3]);
                        if ((((&(c)->n_child[0]))->n_type) == 7)
                                symtable_params_fplist(st, (&(c)->n_child[1]));
                }
        }
}

static void
symtable_params_fplist(struct symtable *st, node *n)
{
        int i;
        node *c;

        ((void)0);
        for (i = 0; i < ((n)->n_nchildren); i += 2) {
                c = (&(n)->n_child[i]);
                ((void)0);
                if (((c)->n_nchildren) == 1)
                        symtable_add_def(st, (((&(c)->n_child[0]))->n_str),
                                         2<<1 | 2<<5);
                else
                        symtable_params_fplist(st, (&(c)->n_child[1]));
        }

}

static void
symtable_global(struct symtable *st, node *n)
{
        int i;






        for (i = 1; i < ((n)->n_nchildren); i += 2) {
                char *name = (((&(n)->n_child[i]))->n_str);
                int flags;

                flags = symtable_lookup(st, name);
                if (flags < 0)
                        continue;
                if (flags && flags != 1) {
                        char buf[500];
                        if (flags & 2<<1) {
                                PyErr_Format(PyExc_SyntaxError, "name '%.400s' is a function parameter and declared global",
                                             name);
                                symtable_error(st, 0);
                                return;
                        }
                        else {
                                if (flags & 2)
                                        PyOS_snprintf(buf, sizeof(buf),
                                                      "name '%.400s' is assigned to before global declaration",
                                                      name);
                                else
                                        PyOS_snprintf(buf, sizeof(buf),
                                                      "name '%.400s' is used prior to global declaration", name);
                                symtable_warn(st, buf);
                        }
                }
                symtable_add_def(st, name, 1);
        }
}

static void
symtable_list_comprehension(struct symtable *st, node *n)
{

        char tmpname[30];

        ((void)0);
        PyOS_snprintf(tmpname, sizeof(tmpname), "_[%d]",
                      ++st->st_cur->ste_tmpname);
        symtable_add_def(st, tmpname, 2);
        symtable_list_for(st, (&(n)->n_child[1]));
        symtable_node(st, (&(n)->n_child[0]));
        --st->st_cur->ste_tmpname;
}

static void
symtable_generator_expression(struct symtable *st, node *n)
{

        ((void)0);
        ((void)0);

        symtable_enter_scope(st, "<genexpr>", ((n)->n_type), n->n_lineno);
        st->st_cur->ste_generator = 2;

        symtable_add_def(st, "[outmost-iterable]", 2<<1);

        symtable_gen_for(st, (&(n)->n_child[1]), 1);
        symtable_node(st, (&(n)->n_child[0]));
        symtable_exit_scope(st);


        symtable_node(st, (&((&(n)->n_child[1]))->n_child[3]));
}

static void
symtable_list_for(struct symtable *st, node *n)
{
        ((void)0);

        symtable_assign(st, (&(n)->n_child[1]), 0);
        symtable_node(st, (&(n)->n_child[3]));
        if (((n)->n_nchildren) == 5)
                symtable_node(st, (&(n)->n_child[4]));
}

static void
symtable_gen_for(struct symtable *st, node *n, int is_outmost)
{
        ((void)0);


        symtable_assign(st, (&(n)->n_child[1]), 0);
        if (is_outmost)
                symtable_add_def((st), ("[outmost-iterable]"), 2<<2);
        else
                symtable_node(st, (&(n)->n_child[3]));

        if (((n)->n_nchildren) == 5)
                symtable_gen_iter(st, (&(n)->n_child[4]));
}

static void
symtable_gen_iter(struct symtable *st, node *n)
{
        ((void)0);

        n = (&(n)->n_child[0]);
        if (((n)->n_type) == 330)
                symtable_gen_for(st, n, 0);
        else {
                ((void)0);
                symtable_node(st, (&(n)->n_child[1]));

                if (((n)->n_nchildren) == 3)
                        symtable_gen_iter(st, (&(n)->n_child[2]));
        }
}

static void
symtable_import(struct symtable *st, node *n)
{
        node *nn;
        int i;

        n = (&(n)->n_child[0]);
        if (((n)->n_type) == 282) {


                node *dotname = (&(n)->n_child[1]);
                ((void)0);
                if (strcmp((((&(dotname)->n_child[0]))->n_str), "__future__") == 0) {

                        if (n->n_lineno >= st->st_future->ff_last_lineno) {
                                PyErr_SetString(PyExc_SyntaxError,
                                                "from __future__ imports must occur at the beginning of the file");
                                symtable_error(st, n->n_lineno);
                                return;
                        }
                }
                nn = (&(n)->n_child[3 + ((((&(n)->n_child[3]))->n_type) == 7)]);
                if (((nn)->n_type) == 16) {
                        if (st->st_cur->ste_type != 3) {
                                if (symtable_warn(st,
                                  "import * only allowed at module level") < 0)
                                        return;
                        }
                        st->st_cur->ste_optimized |= 1;
                        st->st_cur->ste_opt_lineno = n->n_lineno;
                } else {
                        ((void)0);
                        for (i = 0; i < ((nn)->n_nchildren); i += 2) {
                                node *c = (&(nn)->n_child[i]);
                                if (((c)->n_nchildren) > 1)
                                        symtable_assign(st, (&(c)->n_child[2]),
                                                        2<<9);
                                else
                                        symtable_assign(st, (&(c)->n_child[0]),
                                                        2<<9);
                        }
                }
        } else {

                nn = (&(n)->n_child[1]);
                ((void)0);
                for (i = 0; i < ((nn)->n_nchildren); i += 2)
                        symtable_assign(st, (&(nn)->n_child[i]), 2<<9);
        }
}







static void
symtable_assign(struct symtable *st, node *n, int def_flag)
{
        node *tmp;
        int i;

 loop:
        switch (((n)->n_type)) {
        case 314:


                return;
        case 310:
                if (((n)->n_nchildren) > 2) {
                        for (i = 2; i < ((n)->n_nchildren); ++i)
                                if ((((&(n)->n_child[i]))->n_type) != 36)
                                        symtable_node(st, (&(n)->n_child[i]));
                }
                if (((n)->n_nchildren) > 1) {
                        symtable_node(st, (&(n)->n_child[0]));
                        symtable_node(st, (&(n)->n_child[1]));
                } else {
                        n = (&(n)->n_child[0]);
                        goto loop;
                }
                return;
        case 312:
                if (((n)->n_nchildren) > 1 && (((&(n)->n_child[1]))->n_type) == 327) {


                        return;
                } else {
                        for (i = 0; i < ((n)->n_nchildren); i += 2)
                                symtable_assign(st, (&(n)->n_child[i]), def_flag);
                }
                return;
        case 313:
                if (((n)->n_nchildren) > 1 && (((&(n)->n_child[1]))->n_type) == 330) {


                        return;
                } else {
                        for (i = 0; i < ((n)->n_nchildren); i += 2)
                                symtable_assign(st, (&(n)->n_child[i]), def_flag);
                }
                return;

        case 319:
        case 320:
        case 332:
                if (((n)->n_nchildren) == 1) {
                        n = (&(n)->n_child[0]);
                        goto loop;
                }
                else {
                        int i;
                        for (i = 0; i < ((n)->n_nchildren); i += 2)
                                symtable_assign(st, (&(n)->n_child[i]), def_flag);
                        return;
                }
        case 311:
                tmp = (&(n)->n_child[0]);
                if (((tmp)->n_type) == 7 || ((tmp)->n_type) == 9) {
                        n = (&(n)->n_child[1]);
                        goto loop;
                } else if (((tmp)->n_type) == 1) {
                        if (strcmp(((tmp)->n_str), "__debug__") == 0) {
                                PyErr_SetString(PyExc_SyntaxError,
                                                "can not assign to __debug__");
                                symtable_error(st, n->n_lineno);
                                return;
                        }
                        symtable_add_def(st, ((tmp)->n_str), 2 | def_flag);
                }
                return;
        case 284:
                if (((n)->n_nchildren) == 3)
                        symtable_add_def(st, (((&(n)->n_child[2]))->n_str),
                                         2 | def_flag);
                else
                        symtable_add_def(st,
                                         (((&((&(n)->n_child[0]))->n_child[0]))->n_str),

                                         2 | def_flag);
                return;
        case 287:
                symtable_add_def(st, (((&(n)->n_child[0]))->n_str), 2 | def_flag);
                return;
        case 1:
                symtable_add_def(st, ((n)->n_str), 2 | def_flag);
                return;
        default:
                if (((n)->n_nchildren) == 0)
                        return;
                if (((n)->n_nchildren) == 1) {
                        n = (&(n)->n_child[0]);
                        goto loop;
                }


                for (i = 0; i < ((n)->n_nchildren); ++i)
                        if ((((&(n)->n_child[i]))->n_type) >= 256)
                                symtable_assign(st, (&(n)->n_child[i]), def_flag);
        }
}

void Python_compile__keep(void) __attribute__((section(".discard.asm"), noinline));
void Python_compile__keep(void)
{
    __asm__ volatile ("# %0 %1 %2 %3 %4 %5 %6 %7 %8 %9 %10 %11 %12 %13 %14 %15 %16 %17 %18 %19 %20 %21 %22 %23 %24 %25" : : "i"(com_add), "i"(com_addopname), "i"(com_arith_expr), "i"(com_assign), "i"(com_atom), "i"(com_backpatch), "i"(com_call_function), "i"(com_classdef), "i"(com_comparison), "i"(com_continue_stmt), "i"(com_error), "i"(com_expr_stmt), "i"(com_factor), "i"(com_funcdef), "i"(com_if_stmt), "i"(com_import_stmt), "i"(com_list), "i"(com_not_test), "i"(com_print_stmt), "i"(com_set_lineno), "i"(com_shift_expr), "i"(com_subscriptlist), "i"(com_term), "i"(com_test), "i"(com_try_except), "i"(com_xor_expr));
}

/* names the asm (data blob, other units) uses for this unit's static functions and strings:
   from a discarded function output last, after the string labels (psp-as resolves no forward .set) */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl cmp_type\n"
            ".globl code_compare\n"
            ".globl code_dealloc\n"
            ".globl code_hash_E49C0\ncode_hash_E49C0 = code_hash\n"
            ".globl code_new\n"
            ".globl code_repr\n"
            ".globl com_add\n"
            ".globl com_addfwref\n"
            ".globl com_addint\n"
            ".globl com_addop_name\n"
            ".globl com_addop_varname\n"
            ".globl com_addoparg\n"
            ".globl com_addopname\n"
            ".globl com_and_expr\n"
            ".globl com_argdefs\n"
            ".globl com_arglist\n"
            ".globl com_argument\n"
            ".globl com_arith_expr\n"
            ".globl com_assign\n"
            ".globl com_atom\n"
            ".globl com_augassign\n"
            ".globl com_augassign_slice\n"
            ".globl com_backpatch\n"
            ".globl com_call_function\n"
            ".globl com_classdef\n"
            ".globl com_comparison\n"
            ".globl com_continue_stmt\n"
            ".globl com_error\n"
            ".globl com_expr_stmt\n"
            ".globl com_factor\n"
            ".globl com_fpdef\n"
            ".globl com_free\n"
            ".globl com_funcdef\n"
            ".globl com_gen_for\n"
            ".globl com_gen_iter\n"
            ".globl com_if_stmt\n"
            ".globl com_import_stmt\n"
            ".globl com_init\n"
            ".globl com_invert_constant\n"
            ".globl com_list\n"
            ".globl com_list_for\n"
            ".globl com_list_if\n"
            ".globl com_list_iter\n"
            ".globl com_make_closure\n"
            ".globl com_not_test\n"
            ".globl com_print_stmt\n"
            ".globl com_set_lineno\n"
            ".globl com_shift_expr\n"
            ".globl com_slice\n"
            ".globl com_sliceobj\n"
            ".globl com_subscriptlist\n"
            ".globl com_term\n"
            ".globl com_test\n"
            ".globl com_try_except\n"
            ".globl com_xor_expr\n"
            ".globl compile_node\n"
            ".globl get_rawdocstring\n"
            ".globl get_ref_type\n"
            ".globl icompile\n"
            ".globl is_constant_false\n"
            ".globl jcompile\n"
            ".globl look_for_offending_return\n"
            ".globl look_for_yield\n"
            ".globl markblocks\n"
            ".globl optimize_code\n"
            ".globl parsenumber\n"
            ".globl parsestr\n"
            ".globl parsestrplus\n"
            ".globl symtable_add_def_o\n"
            ".globl symtable_assign\n"
            ".globl symtable_build\n"
            ".globl symtable_cellvar_offsets\n"
            ".globl symtable_check_global\n"
            ".globl symtable_check_unoptimized\n"
            ".globl symtable_default_args\n"
            ".globl symtable_enter_scope\n"
            ".globl symtable_exit_scope\n"
            ".globl symtable_funcdef\n"
            ".globl symtable_gen_for\n"
            ".globl symtable_gen_iter\n"
            ".globl symtable_generator_expression\n"
            ".globl symtable_global\n"
            ".globl symtable_import\n"
            ".globl symtable_init\n"
            ".globl symtable_list_comprehension\n"
            ".globl symtable_list_for\n"
            ".globl symtable_load_symbols\n"
            ".globl symtable_node\n"
            ".globl symtable_params\n"
            ".globl symtable_params_fplist\n"
            ".globl symtable_resolve_free\n"
            ".globl symtable_undo_free\n"
            ".globl symtable_update_free_vars\n"
            ".globl tuple_of_constants\n"
            ".globl validate_and_copy_tuple\n"
            ".globl D_002F4C58\nD_002F4C58 = $LC0\n"
            ".globl D_002F4C64\nD_002F4C64 = $LC1\n"
            ".globl D_002F4C70\nD_002F4C70 = $LC2\n"
            ".globl D_002F4C80\nD_002F4C80 = $LC3\n"
            ".globl D_002F4C8C\nD_002F4C8C = $LC4\n"
            ".globl D_002F4C94\nD_002F4C94 = $LC5\n"
            ".globl D_002F4CA0\nD_002F4CA0 = $LC6\n"
            ".globl D_002F4CAC\nD_002F4CAC = $LC7\n"
            ".globl D_002F4CB8\nD_002F4CB8 = $LC8\n"
            ".globl D_002F4CC4\nD_002F4CC4 = $LC9\n"
            ".globl D_002F4CD0\nD_002F4CD0 = $LC10\n"
            ".globl D_002F4CDC\nD_002F4CDC = $LC11\n"
            ".globl D_002F4CE4\nD_002F4CE4 = $LC12\n"
            ".globl D_002F4CF4\nD_002F4CF4 = $LC13\n"
            ".globl D_002F4D00\nD_002F4D00 = $LC18\n"
            ".globl D_002F4D08\nD_002F4D08 = $LC22\n"
            ".globl D_002F4D48\nD_002F4D48 = $LC20\n"
            ".globl D_002F4D5C\nD_002F4D5C = $LC21\n"
            ".globl D_002F4D7C\nD_002F4D7C = $LC38\n"
            ".globl D_002F4D98\nD_002F4D98 = $LC48\n"
            ".globl D_002F4DC0\nD_002F4DC0 = $LC47\n"
            ".globl D_002F4EB8\nD_002F4EB8 = $LC53\n"
            ".globl D_002F4EE4\nD_002F4EE4 = $LC54\n"
            ".globl D_002F4EF8\nD_002F4EF8 = $LC37\n"
            ".globl D_002F4F18\nD_002F4F18 = $LC55\n"
            ".globl D_002F4F20\nD_002F4F20 = $LC57\n"
            ".globl D_002F4F58\nD_002F4F58 = $LC56\n"
            ".globl D_002F4F84\nD_002F4F84 = $LC58\n"
            ".globl D_002F4FA0\nD_002F4FA0 = $LC61\n"
            ".globl D_002F4FB8\nD_002F4FB8 = $LC59\n"
            ".globl D_002F4FD4\nD_002F4FD4 = $LC60\n"
            ".globl D_002F4FF4\nD_002F4FF4 = $LC19\n"
            ".globl D_002F4FFC\nD_002F4FFC = $LC25\n"
            ".globl D_002F5010\nD_002F5010 = $LC26\n"
            ".globl D_002F5020\nD_002F5020 = $LC63\n"
            ".globl D_002F5068\nD_002F5068 = $LC62\n"
            ".globl D_002F507C\nD_002F507C = $LC67\n"
            ".globl D_002F5094\nD_002F5094 = $LC66\n"
            ".globl D_002F50B8\nD_002F50B8 = $LC65\n"
            ".globl D_002F50F8\nD_002F50F8 = $LC64\n"
            ".globl D_002F510C\nD_002F510C = $LC68\n"
            ".globl D_002F5124\nD_002F5124 = $LC69\n"
            ".globl D_002F52F8\nD_002F52F8 = $LC79\n"
            ".globl D_002F5610\nD_002F5610 = $LC35\n"
            ".globl D_002F5618\nD_002F5618 = $LC87\n"
            ".globl D_002F562C\nD_002F562C = $LC88\n"
            ".globl D_002F5680\nD_002F5680 = $LC89\n"
            ".globl D_002F5688\nD_002F5688 = $LC90\n"
            ".globl D_002F5698\nD_002F5698 = $LC96\n"
            ".globl D_002F56D4\nD_002F56D4 = $LC97\n"
            ".globl D_002F5704\nD_002F5704 = $LC74\n"
            ".globl D_002F5824\nD_002F5824 = $LC80\n"
            ".globl D_002F5828\nD_002F5828 = $LC98\n"
            ".globl D_002F5850\nD_002F5850 = $LC100\n"
            ".globl D_002F5884\nD_002F5884 = $LC99\n"
            ".globl D_002F58BC\nD_002F58BC = $LC40\n"
            ".globl D_002F58C4\nD_002F58C4 = $LC39\n"
            ".globl D_002F58D0\nD_002F58D0 = $LC36\n"
            ".globl D_002F58E4\nD_002F58E4 = $LC101\n"
            ".globl D_002F58F0\nD_002F58F0 = $LC103\n"
            ".globl D_002F5918\nD_002F5918 = $LC102\n"
            ".globl D_002F5958\nD_002F5958 = $LC75\n"
            ".globl D_002F5964\nD_002F5964 = $LC104\n"
            ".globl D_002F5980\nD_002F5980 = $LC15\n"
            ".globl D_002F599C\nD_002F599C = $LC17\n"
            ".globl D_002F59C0\nD_002F59C0 = $LC16\n"
            ".globl D_002F59E4\nD_002F59E4 = $LC105\n"
            ".globl D_002F59E8\nD_002F59E8 = $LC106\n"
            ".globl D_002F5C2C\nD_002F5C2C = $LC23\n"
            ".globl D_002F5C34\nD_002F5C34 = $LC24\n"
            ".globl D_002F5C38\nD_002F5C38 = $LC28\n"
            ".globl D_002F5C3C\nD_002F5C3C = $LC29\n"
            ".globl D_002F5C54\nD_002F5C54 = $LC27\n"
            ".globl D_002F5CA8\nD_002F5CA8 = $LC41\n"
            ".globl D_002F5D34\nD_002F5D34 = $LC46\n"
            ".globl D_002F5D4C\nD_002F5D4C = $LC49\n"
            ".globl D_002F5D74\nD_002F5D74 = $LC52\n"
            ".globl D_002F5D9C\nD_002F5D9C = $LC73\n"
            ".globl D_002F5DA0\nD_002F5DA0 = $LC72\n"
            ".globl D_002F5DDC\nD_002F5DDC = $LC71\n"
            ".globl D_002F5DE0\nD_002F5DE0 = $LC76\n"
            ".globl D_002F5E00\nD_002F5E00 = $LC77\n"
            ".globl D_002F5E20\nD_002F5E20 = $LC78\n"
            ".globl D_002F5E54\nD_002F5E54 = $LC81\n"
            ".globl D_002F5E5C\nD_002F5E5C = $LC82\n"
            ".globl D_002F5E68\nD_002F5E68 = $LC83\n"
            ".globl D_002F5E74\nD_002F5E74 = $LC84\n"
            ".globl D_002F5E80\nD_002F5E80 = $LC86\n"
            ".globl D_002F5EA4\nD_002F5EA4 = $LC85\n"
            ".globl D_002F5FD4\nD_002F5FD4 = $LC94\n"
            ".globl D_002F6024\nD_002F6024 = $LC92\n"
            ".globl D_002F6054\nD_002F6054 = $LC93\n"
            ".globl D_002F6090\nD_002F6090 = $LC91\n"
            ".globl D_002F60CC\nD_002F60CC = $LC95\n"
            ".globl D_002F60E4\nD_002F60E4 = $LC14\n"
            ".globl D_002F6190\nD_002F6190 = $LC109\n"
            ".globl D_002F61AC\nD_002F61AC = $LC31\n"
            ".globl D_002F61B8\nD_002F61B8 = $LC33\n"
            ".globl D_002F61C4\nD_002F61C4 = $LC34\n"
            ".globl D_002F61D0\nD_002F61D0 = $LC32\n"
            ".globl D_002F61D8\nD_002F61D8 = $LC30\n"
            ".globl D_002F61F4\nD_002F61F4 = $LC43\n"
            ".globl D_002F6218\nD_002F6218 = $LC44\n"
            ".globl D_002F6238\nD_002F6238 = $LC45\n"
            ".globl D_002F6254\nD_002F6254 = $LC42\n"
            ".globl D_002F6278\nD_002F6278 = $LC50\n"
            ".globl D_002F627C\nD_002F627C = $LC51\n"
            ".globl D_002F6300\nD_002F6300 = $LC70\n"
            ".globl D_002F4DC4\nD_002F4DC4 = $LC47 + 4\n"
            ".globl D_002F513C\nD_002F513C = $LC69 + 24\n"
            ".globl D_002F51C8\nD_002F51C8 = $LC69 + 164\n"
            ".globl D_002F5714\nD_002F5714 = $LC74 + 16\n"
            ".globl D_002F5A1C\nD_002F5A1C = $LC106 + 52\n"
            ".globl D_002F5C90\nD_002F5C90 = $LC27 + 60\n"
            ".globl D_002F5CC8\nD_002F5CC8 = $LC41 + 32\n"
            ".globl D_002F5EBC\nD_002F5EBC = $LC85 + 24\n"
            ".globl D_002F6118\nD_002F6118 = $LC14 + 52\n"
            ".globl D_002F6280\nD_002F6280 = $LC51 + 4\n"
            ".globl D_002F631C\nD_002F631C = $LC70 + 28\n");
}
