/* Modules/parsermodule.c: Python 2.4.1's Modules/parsermodule.c, preprocessed (tmp/hotpixel/ppy.sh: psp newlib headers, the module's
   pyconfig.h, -DNDEBUG -D__DYNAMIC_REENT__ -D_CLOCKS_PER_SEC_=1000000) with zslide's _PyExt_GetObjType/_PyExt_SetObjType accessors for ob_type (and
   _PyExt_Get/SetInstanceClass for in_class)
   and single precision (every `double` of Python's sources/headers is `float`, DWARF).  File-scope data stays in the asm data blob (extern); the
   initializers are kept in .discard.data copies for the order of the strings they point to. */
/* cflags: -O3 -fno-strict-aliasing */
/* STAND-IN: strings an asm function emits first (they are its own rodata include) are referenced by
   the C functions through the asm label, else cc1 would emit them again */
extern char D_0030043C__s[] __asm__("D_0030043C");
extern char D_00300450__s[] __asm__("D_00300450");
extern char D_0030045C__s[] __asm__("D_0030045C");
extern char D_00300460__s[] __asm__("D_00300460");
extern char D_0030046C__s[] __asm__("D_0030046C");
extern char D_0030048C__s[] __asm__("D_0030048C");
extern char D_00300490__s[] __asm__("D_00300490");
extern char D_00300498__s[] __asm__("D_00300498");
extern char D_003004A0__s[] __asm__("D_003004A0");
extern char D_003004B0__s[] __asm__("D_003004B0");
extern char D_003004D8__s[] __asm__("D_003004D8");
extern char D_0030062C__s[] __asm__("D_0030062C");
extern char D_00300638__s[] __asm__("D_00300638");
extern char D_003006B8__s[] __asm__("D_003006B8");
extern char D_003006C8__s[] __asm__("D_003006C8");
extern char D_003006CC__s[] __asm__("D_003006CC");
extern char D_00300710__s[] __asm__("D_00300710");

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
static char parser_copyright_string__data[] __attribute__((section(".discard.data"), used)) =
"Copyright 1995-1996 by Virginia Polytechnic Institute & State\nUniversity, Blacksburg, Virginia, USA, and Fred L. Drake, Jr., Reston,\nVirginia, USA.  Portions copyright 1991-1995 by Stichting Mathematisch\nCentrum, Amsterdam, The Netherlands.";
extern char parser_copyright_string[sizeof parser_copyright_string__data / sizeof parser_copyright_string__data[0]];





static char parser_doc_string__data[] __attribute__((section(".discard.data"), used)) = "This is an interface to Python's internal parser.";
extern char parser_doc_string[sizeof parser_doc_string__data / sizeof parser_doc_string__data[0]];


static char parser_version_string__data[] __attribute__((section(".discard.data"), used)) = "0.5";
extern char parser_version_string[sizeof parser_version_string__data / sizeof parser_version_string__data[0]];


typedef PyObject* (*SeqMaker) (int length);
typedef int (*SeqInserter) (PyObject* sequence,
                            int index,
                            PyObject* element);
static PyObject*
node2tuple(node *n,
           SeqMaker mkseq,
           SeqInserter addelem,
           int lineno)
{
    if (n == ((void *)0)) {
        ( ((&_Py_NoneStruct))->ob_refcnt++);
        return ((&_Py_NoneStruct));
    }
    if (((((n)->n_type)) >= 256)) {
        int i;
        PyObject *v;
        PyObject *w;

        v = mkseq(1 + ((n)->n_nchildren) + (((n)->n_type) == 333));
        if (v == ((void *)0))
            return (v);
        w = PyInt_FromLong(((n)->n_type));
        if (w == ((void *)0)) {
            if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
            return ((PyObject*) ((void *)0));
        }
        (void) addelem(v, 0, w);
        for (i = 0; i < ((n)->n_nchildren); i++) {
            w = node2tuple((&(n)->n_child[i]), mkseq, addelem, lineno);
            if (w == ((void *)0)) {
                if ( --(v)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(v))))->tp_dealloc)((PyObject *)((PyObject *)(v))));
                return ((PyObject*) ((void *)0));
            }
            (void) addelem(v, i+1, w);
        }

        if (((n)->n_type) == 333)
            (void) addelem(v, i+1, PyString_FromString(((n)->n_str)));
        return (v);
    }
    else if (((((n)->n_type)) < 256)) {
        PyObject *result = mkseq(2 + lineno);
        if (result != ((void *)0)) {
            (void) addelem(result, 0, PyInt_FromLong(((n)->n_type)));
            (void) addelem(result, 1, PyString_FromString(((n)->n_str)));
            if (lineno == 1)
                (void) addelem(result, 2, PyInt_FromLong(n->n_lineno));
        }
        return (result);
    }
    else {
        PyErr_SetString(PyExc_SystemError,
                        "unrecognized parse tree node type");
        return ((PyObject*) ((void *)0));
    }
}
extern PyObject *
parser_error;
static PyObject *
parser_error__data __attribute__((section(".discard.data"), used)) = 0;


typedef struct {
    int ob_refcnt; struct _typeobject *ob_type;
    node* st_node;
    int st_type;
} PyST_Object;


static void parser_free(PyST_Object *st);
static int parser_compare(PyST_Object *left, PyST_Object *right);
static PyObject *parser_getattr(PyObject *self, char *name);


extern PyTypeObject PyST_Type;
static PyTypeObject PyST_Type__data __attribute__((section(".discard.data"), used)) = {
    1, ((void *)0),
    0,
    "parser.st",
    (int) sizeof(PyST_Object),
    0,
    (destructor)parser_free,
    0,
    parser_getattr,
    0,
    (cmpfunc)parser_compare,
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


    "Intermediate representation of a Python parse tree."
};


static int
parser_compare_nodes(node *left, node *right)
{
    int j;

    if (((left)->n_type) < ((right)->n_type))
        return (-1);

    if (((right)->n_type) < ((left)->n_type))
        return (1);

    if (((((left)->n_type)) < 256))
        return (strcmp(((left)->n_str), ((right)->n_str)));

    if (((left)->n_nchildren) < ((right)->n_nchildren))
        return (-1);

    if (((right)->n_nchildren) < ((left)->n_nchildren))
        return (1);

    for (j = 0; j < ((left)->n_nchildren); ++j) {
        int v = parser_compare_nodes((&(left)->n_child[j]), (&(right)->n_child[j]));

        if (v != 0)
            return (v);
    }
    return (0);
}
static int
parser_compare(PyST_Object *left, PyST_Object *right)
{
    if (left == right)
        return (0);

    if ((left == 0) || (right == 0))
        return (-1);

    return (parser_compare_nodes(left->st_node, right->st_node));
}
static PyObject*
parser_newstobject(node *st, int type)
{
    PyST_Object* o = ( (PyST_Object *) _PyObject_New(&PyST_Type) );

    if (o != 0) {
        o->st_node = st;
        o->st_type = type;
    }
    else {
        PyNode_Free(st);
    }
    return ((PyObject*)o);
}







static void
parser_free(PyST_Object *st)
{
    PyNode_Free(st->st_node);
    PyObject_Free(st);
}
static PyObject*
parser_st2tuple(PyST_Object *self, PyObject *args, PyObject *kw)
{
    PyObject *line_option = 0;
    PyObject *res = 0;
    int ok;

    static char * keywords__data[] __attribute__((section(".discard.data"), used)) = {"ast", "line_info", ((void *)0)};
    extern char * keywords[sizeof keywords__data / sizeof keywords__data[0]] __asm__("D_003EB8CC");

    if (self == ((void *)0)) {
        ok = PyArg_ParseTupleAndKeywords(args, kw, "O!|O:st2tuple", keywords,
                                         &PyST_Type, &self, &line_option);
    }
    else
        ok = PyArg_ParseTupleAndKeywords(args, kw, "|O:totuple", &keywords[1],
                                         &line_option);
    if (ok != 0) {
        int lineno = 0;
        if (line_option != ((void *)0)) {
            lineno = (PyObject_IsTrue(line_option) != 0) ? 1 : 0;
        }




        res = node2tuple(((PyST_Object*)self)->st_node,
                         PyTuple_New, PyTuple_SetItem, lineno);
    }
    return (res);
}
static PyObject*
parser_st2list(PyST_Object *self, PyObject *args, PyObject *kw)
{
    PyObject *line_option = 0;
    PyObject *res = 0;
    int ok;

    static char * keywords__data[] __attribute__((section(".discard.data"), used)) = {"ast", "line_info", ((void *)0)};
    extern char * keywords[sizeof keywords__data / sizeof keywords__data[0]] __asm__("D_003EB9D8");

    if (self == ((void *)0))
        ok = PyArg_ParseTupleAndKeywords(args, kw, "O!|O:st2list", keywords,
                                         &PyST_Type, &self, &line_option);
    else
        ok = PyArg_ParseTupleAndKeywords(args, kw, "|O:tolist", &keywords[1],
                                         &line_option);
    if (ok) {
        int lineno = 0;
        if (line_option != 0) {
            lineno = PyObject_IsTrue(line_option) ? 1 : 0;
        }




        res = node2tuple(self->st_node,
                         PyList_New, PyList_SetItem, lineno);
    }
    return (res);
}
static PyObject*
parser_compilest(PyST_Object *self, PyObject *args, PyObject *kw)
{
    PyObject* res = 0;
    char* str = "<syntax-tree>";
    int ok;

    static char * keywords__data[] __attribute__((section(".discard.data"), used)) = {"ast", "filename", ((void *)0)};
    extern char * keywords[sizeof keywords__data / sizeof keywords__data[0]] __asm__("D_003EB9E4");

    if (self == ((void *)0))
        ok = PyArg_ParseTupleAndKeywords(args, kw, "O!|s:compilest", keywords,
                                         &PyST_Type, &self, &str);
    else
        ok = PyArg_ParseTupleAndKeywords(args, kw, "|s:compile", &keywords[1],
                                         &str);

    if (ok)
        res = (PyObject *)PyNode_Compile(self->st_node, str);

    return (res);
}
static PyObject*
parser_isexpr(PyST_Object *self, PyObject *args, PyObject *kw)
{
    PyObject* res = 0;
    int ok;

    static char * keywords__data[] __attribute__((section(".discard.data"), used)) = {"ast", ((void *)0)};
    extern char * keywords[sizeof keywords__data / sizeof keywords__data[0]] __asm__("D_003EB9F0");

    if (self == ((void *)0))
        ok = PyArg_ParseTupleAndKeywords(args, kw, "O!:isexpr", keywords,
                                         &PyST_Type, &self);
    else
        ok = PyArg_ParseTupleAndKeywords(args, kw, ":isexpr", &keywords[1]);

    if (ok) {

        res = (self->st_type == 1) ? ((PyObject *) &_Py_TrueStruct) : ((PyObject *) &_Py_ZeroStruct);
        ( (res)->ob_refcnt++);
    }
    return (res);
}


static PyObject*
parser_issuite(PyST_Object *self, PyObject *args, PyObject *kw)
{
    PyObject* res = 0;
    int ok;

    static char * keywords__data[] __attribute__((section(".discard.data"), used)) = {"ast", ((void *)0)};
    extern char * keywords[sizeof keywords__data / sizeof keywords__data[0]] __asm__("D_003EB9F8");

    if (self == ((void *)0))
        ok = PyArg_ParseTupleAndKeywords(args, kw, "O!:issuite", keywords,
                                         &PyST_Type, &self);
    else
        ok = PyArg_ParseTupleAndKeywords(args, kw, ":issuite", &keywords[1]);

    if (ok) {

        res = (self->st_type == 1) ? ((PyObject *) &_Py_ZeroStruct) : ((PyObject *) &_Py_TrueStruct);
        ( (res)->ob_refcnt++);
    }
    return (res);
}




static PyMethodDef parser_methods__data[] __attribute__((section(".discard.data"), used)) = {
    {"compile", (PyCFunction)parser_compilest, (0x0001|0x0002),
        "Compile this ST object into a code object."},
    {"isexpr", (PyCFunction)parser_isexpr, (0x0001|0x0002),
        "Determines if this ST object was created from an expression."},
    {"issuite", (PyCFunction)parser_issuite, (0x0001|0x0002),
        "Determines if this ST object was created from a suite."},
    {"tolist", (PyCFunction)parser_st2list, (0x0001|0x0002),
        "Creates a list-tree representation of this ST."},
    {"totuple", (PyCFunction)parser_st2tuple, (0x0001|0x0002),
        "Creates a tuple-tree representation of this ST."},

    {((void *)0), ((void *)0), 0, ((void *)0)}
};
extern PyMethodDef parser_methods[sizeof parser_methods__data / sizeof parser_methods__data[0]];


static PyObject*
parser_getattr(PyObject *self, char *name)
{
    return (Py_FindMethod(parser_methods, self, name));
}







static void
err_string(char *message)
{
    PyErr_SetString(parser_error, message);
}
static PyObject*
parser_do_parse(PyObject *args, PyObject *kw, char *argspec, int type)
{
    char* string = 0;
    PyObject* res = 0;

    static char * keywords__data[] __attribute__((section(".discard.data"), used)) = {"source", ((void *)0)};
    extern char * keywords[sizeof keywords__data / sizeof keywords__data[0]] __asm__("D_003EBA00");

    if (PyArg_ParseTupleAndKeywords(args, kw, argspec, keywords, &string)) {
        node* n = PyParser_SimpleParseString(string,
                                             (type == 1)
                                             ? 258 : 257);

        if (n)
            res = parser_newstobject(n, type);
    }
    return (res);
}
static PyObject*
parser_expr(PyST_Object *self, PyObject *args, PyObject *kw)
{
   
    return (parser_do_parse(args, kw, "s:expr", 1));
}


static PyObject*
parser_suite(PyST_Object *self, PyObject *args, PyObject *kw)
{
   
    return (parser_do_parse(args, kw, "s:suite", 2));
}
static node* build_node_tree(PyObject *tuple);
static int validate_expr_tree(node *tree);
static int validate_file_input(node *tree);
static int validate_encoding_decl(node *tree);
static PyObject*
parser_tuple2st(PyST_Object *self, PyObject *args, PyObject *kw)
{
   
    PyObject *st = 0;
    PyObject *tuple;
    node *tree;

    static char * keywords__data[] __attribute__((section(".discard.data"), used)) = {"sequence", ((void *)0)};
    extern char * keywords[sizeof keywords__data / sizeof keywords__data[0]] __asm__("D_003EB8C4");

    if (!PyArg_ParseTupleAndKeywords(args, kw, "O:sequence2st", keywords,
                                     &tuple))
        return (0);
    if (!PySequence_Check(tuple)) {
        PyErr_SetString(PyExc_ValueError,
                        "sequence2st() requires a single sequence argument");
        return (0);
    }



    tree = build_node_tree(tuple);
    if (tree != 0) {
        int start_sym = ((tree)->n_type);
        if (start_sym == 258) {

            if (validate_expr_tree(tree))
                st = parser_newstobject(tree, 1);
            else
                PyNode_Free(tree);
        }
        else if (start_sym == 257) {

            if (validate_file_input(tree))
                st = parser_newstobject(tree, 2);
            else
                PyNode_Free(tree);
        }
        else if (start_sym == 333) {

            if (validate_encoding_decl(tree))
                st = parser_newstobject(tree, 2);
            else
                PyNode_Free(tree);
        }
        else {

            PyNode_Free(tree);
            err_string("parse tree does not use a valid start symbol");
        }
    }



    if (st == ((void *)0) && !PyErr_Occurred())
        err_string("unspecified ST error occurred");

    return st;
}
static node*
build_node_children(PyObject *tuple, node *root, int *line_num)
{
    int len = PyObject_Size(tuple);
    int i, err;

    for (i = 1; i < len; ++i) {

        PyObject* elem = PySequence_GetItem(tuple, i);
        int ok = elem != ((void *)0);
        long type = 0;
        char *strn = 0;

        if (ok)
            ok = PySequence_Check(elem);
        if (ok) {
            PyObject *temp = PySequence_GetItem(elem, 0);
            if (temp == ((void *)0))
                ok = 0;
            else {
                ok = (_PyExt_GetObjType((PyObject *)((temp))) == (&PyInt_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((temp))), (&PyInt_Type)));
                if (ok)
                    type = (((PyIntObject *)(temp))->ob_ival);
                if ( --(temp)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(temp))))->tp_dealloc)((PyObject *)((PyObject *)(temp))));
            }
        }
        if (!ok) {
            PyErr_SetObject(parser_error,
                            Py_BuildValue("os", elem,
                                          "Illegal node construct."));
            if ((elem) == ((void *)0)) ; else if ( --(elem)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(elem))))->tp_dealloc)((PyObject *)((PyObject *)(elem))));
            return (0);
        }
        if (((type) < 256)) {
            int len = PyObject_Size(elem);
            PyObject *temp;

            if ((len != 2) && (len != 3)) {
                err_string("terminal nodes must have 2 or 3 entries");
                return 0;
            }
            temp = PySequence_GetItem(elem, 1);
            if (temp == ((void *)0))
                return 0;
            if (!(_PyExt_GetObjType((PyObject *)((temp))) == (&PyString_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((temp))), (&PyString_Type)))) {
                PyErr_Format(parser_error,
                             "second item in terminal node must be a string, found %s",
                             _PyExt_GetObjType((PyObject *)(temp))->tp_name);
                if ( --(temp)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(temp))))->tp_dealloc)((PyObject *)((PyObject *)(temp))));
                return 0;
            }
            if (len == 3) {
                PyObject *o = PySequence_GetItem(elem, 2);
                if (o != ((void *)0)) {
                    if ((_PyExt_GetObjType((PyObject *)((o))) == (&PyInt_Type) || PyType_IsSubtype(_PyExt_GetObjType((PyObject *)((o))), (&PyInt_Type))))
                        *line_num = (((PyIntObject *)(o))->ob_ival);
                    else {
                        PyErr_Format(parser_error,
                                     "third item in terminal node must be an integer, found %s",
                                     _PyExt_GetObjType((PyObject *)(temp))->tp_name);
                        if ( --(o)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(o))))->tp_dealloc)((PyObject *)((PyObject *)(o))));
                        if ( --(temp)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(temp))))->tp_dealloc)((PyObject *)((PyObject *)(temp))));
                        return 0;
                    }
                    if ( --(o)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(o))))->tp_dealloc)((PyObject *)((PyObject *)(o))));
                }
            }
            len = (((PyStringObject *)(temp))->ob_size) + 1;
            strn = (char *)malloc((len) ? (len) : 1);
            if (strn != ((void *)0))
                (void) memcpy(strn, (((PyStringObject *)(temp))->ob_sval), len);
            if ( --(temp)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(temp))))->tp_dealloc)((PyObject *)((PyObject *)(temp))));
        }
        else if (!((type) >= 256)) {




            PyErr_SetObject(parser_error,
                            Py_BuildValue("os", elem, "unknown node type."));
            if ((elem) == ((void *)0)) ; else if ( --(elem)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(elem))))->tp_dealloc)((PyObject *)((PyObject *)(elem))));
            return (0);
        }
        err = PyNode_AddChild(root, type, strn, *line_num);
        if (err == 15) {
            PyObject_Free(strn);
            return (node *) PyErr_NoMemory();
        }
        if (err == 19) {
            PyObject_Free(strn);
            PyErr_SetString(PyExc_ValueError,
                            "unsupported number of child nodes");
            return ((void *)0);
        }

        if (((type) >= 256)) {
            node* new_child = (&(root)->n_child[i - 1]);

            if (new_child != build_node_children(elem, new_child, line_num)) {
                if ((elem) == ((void *)0)) ; else if ( --(elem)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(elem))))->tp_dealloc)((PyObject *)((PyObject *)(elem))));
                return (0);
            }
        }
        else if (type == 4) {
            ++(*line_num);
        }
        if ((elem) == ((void *)0)) ; else if ( --(elem)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(elem))))->tp_dealloc)((PyObject *)((PyObject *)(elem))));
    }
    return (root);
}


static node*
build_node_tree(PyObject *tuple)
{
    node* res = 0;
    PyObject *temp = PySequence_GetItem(tuple, 0);
    long num = -1;

    if (temp != ((void *)0))
        num = PyInt_AsLong(temp);
    if ((temp) == ((void *)0)) ; else if ( --(temp)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(temp))))->tp_dealloc)((PyObject *)((PyObject *)(temp))));
    if (((num) < 256)) {




        tuple = Py_BuildValue("os", tuple,
                    "Illegal syntax-tree; cannot start with terminal symbol.");
        PyErr_SetObject(parser_error, tuple);
    }
    else if (((num) >= 256)) {



        int line_num = 0;
        PyObject *encoding = ((void *)0);

        if (num == 333) {
            encoding = PySequence_GetItem(tuple, 2);

            tuple = PySequence_GetSlice(tuple, 0, 2);
        }
        res = PyNode_New(num);
        if (res != ((void *)0)) {
            if (res != build_node_children(tuple, res, &line_num)) {
                PyNode_Free(res);
                res = ((void *)0);
            }
            if (res && encoding) {
                int len;
                len = (((PyStringObject *)(encoding))->ob_size) + 1;
                res->n_str = (char *)malloc((len) ? (len) : 1);
                if (res->n_str != ((void *)0))
                    (void) memcpy(res->n_str, (((PyStringObject *)(encoding))->ob_sval), len);
                if ( --(encoding)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(encoding))))->tp_dealloc)((PyObject *)((PyObject *)(encoding))));
                if ( --(tuple)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(tuple))))->tp_dealloc)((PyObject *)((PyObject *)(tuple))));
            }
        }
    }
    else




        PyErr_SetObject(parser_error,
                        Py_BuildValue("os", tuple,
                                      "Illegal component tuple."));

    return (res);
}





static int validate_terminal(node *terminal, int type, char *string);
static int validate_node(node *tree);
 static int validate_small_stmt(node *tree);
static int validate_class(node *tree); static int validate_node(node *tree);
static int validate_parameters(node *tree); static int validate_suite(node *tree);
static int validate_testlist(node *tree); static int validate_varargslist(node *tree);
static int
validate_varargslist__c(node *tree) __attribute__((section(".discard.text")));
static void validate_varargslist__asm(void) __attribute__((section(".discard.asm")));

static int validate_fpdef(node *tree); static int validate_fplist(node *tree);
static int validate_stmt(node *tree); static int validate_simple_stmt(node *tree);
static int validate_expr_stmt(node *tree); static int validate_power(node *tree);
static int
validate_power__c(node *tree) __attribute__((section(".discard.text")));
static void validate_power__asm(void) __attribute__((section(".discard.asm")));

static int validate_print_stmt(node *tree); static int validate_del_stmt(node *tree);
static int validate_return_stmt(node *tree); static int validate_list_iter(node *tree);
static int validate_raise_stmt(node *tree); static int validate_import_stmt(node *tree);
static int validate_import_name(node *tree); static int validate_import_from(node *tree);
static int validate_global_stmt(node *tree); static int validate_list_if(node *tree);
static int validate_assert_stmt(node *tree); static int validate_list_for(node *tree);
static int validate_exec_stmt(node *tree); static int validate_compound_stmt(node *tree);
static int validate_while(node *tree); static int validate_for(node *tree);
static int validate_try(node *tree);
static int
validate_try__c(node *tree) __attribute__((section(".discard.text")));
static void validate_try__asm(void) __attribute__((section(".discard.asm")));
 static int validate_except_clause(node *tree);
static int validate_test(node *tree); static int validate_and_test(node *tree);
static int validate_not_test(node *tree); static int validate_comparison(node *tree);
static int validate_comp_op(node *tree); static int validate_expr(node *tree);
static int validate_xor_expr(node *tree); static int validate_and_expr(node *tree);
static int validate_shift_expr(node *tree); static int validate_arith_expr(node *tree);
static int
validate_arith_expr__c(node *tree) __attribute__((section(".discard.text")));
static void validate_arith_expr__asm(void) __attribute__((section(".discard.asm")));

static int validate_term(node *tree);
static int
validate_term__c(node *tree) __attribute__((section(".discard.text")));
static void validate_term__asm(void) __attribute__((section(".discard.asm")));
 static int validate_factor(node *tree);
static int
validate_factor__c(node *tree) __attribute__((section(".discard.text")));
static void validate_factor__asm(void) __attribute__((section(".discard.asm")));

static int validate_atom(node *tree); static int validate_lambdef(node *tree);
static int validate_trailer(node *tree); static int validate_subscript(node *tree);
static int validate_subscriptlist(node *tree); static int validate_sliceop(node *tree);
static int validate_exprlist(node *tree); static int validate_dictmaker(node *tree);
static int validate_arglist(node *tree);
static int
validate_arglist__c(node *tree) __attribute__((section(".discard.text")));
static void validate_arglist__asm(void) __attribute__((section(".discard.asm")));
 static int validate_argument(node *tree);
static int validate_listmaker(node *tree); static int validate_yield_stmt(node *tree);
static int validate_testlist1(node *tree); static int validate_gen_for(node *tree);
static int validate_gen_iter(node *tree); static int validate_gen_if(node *tree);
static int validate_testlist_gexp(node *tree);







static int
validate_ntype(node *n, int t)
{
    if (((n)->n_type) != t) {
        PyErr_Format(parser_error, "Expected node type %d, got %d.",
                     t, ((n)->n_type));
        return 0;
    }
    return 1;
}
static int
validate_numnodes(node *n, int num, const char *const name)
{
    if (((n)->n_nchildren) != num) {
        PyErr_Format(parser_error,
                     "Illegal number of children for %s node.", name);
        return 0;
    }
    return 1;
}


static int
validate_terminal(node *terminal, int type, char *string)
{
    int res = (validate_ntype(terminal, type)
               && ((string == 0) || (strcmp(string, ((terminal)->n_str)) == 0)));

    if (!res && !PyErr_Occurred()) {
        PyErr_Format(parser_error,
                     "Illegal terminal: expected \"%s\"", string);
    }
    return (res);
}




static int
validate_repeating_list(node *tree, int ntype, int (*vfunc)(node *),
                        const char *const name)
{
    int nch = ((tree)->n_nchildren);
    int res = (nch && validate_ntype(tree, ntype)
               && vfunc((&(tree)->n_child[0])));

    if (!res && !PyErr_Occurred())
        (void) validate_numnodes(tree, 1, name);
    else {
        if ((((nch) & 1) == 0))
            res = validate_terminal((&(tree)->n_child[--nch]), 12, ",");
        if (res && nch > 1) {
            int pos = 1;
            for ( ; res && pos < nch; pos += 2)
                res = (validate_terminal((&(tree)->n_child[pos]), 12, ",")
                       && vfunc((&(tree)->n_child[pos + 1])));
        }
    }
    return (res);
}







static int
validate_class(node *tree)
{
    int nch = ((tree)->n_nchildren);
    int res = validate_ntype(tree, 323) && ((nch == 4) || (nch == 7));

    if (res) {
        res = (validate_terminal((&(tree)->n_child[0]), 1, "class")
               && validate_ntype((&(tree)->n_child[1]), 1)
               && validate_terminal((&(tree)->n_child[nch - 2]), 11, ":")
               && validate_suite((&(tree)->n_child[nch - 1])));
    }
    else
        (void) validate_numnodes(tree, 4, "class");
    if (res && (nch == 7)) {
        res = (validate_terminal((&(tree)->n_child[2]), 7, "(")
               && validate_testlist((&(tree)->n_child[3]))
               && validate_terminal((&(tree)->n_child[4]), 8, ")"));
    }
    return (res);
}





static int
validate_if(node *tree)
{
    int nch = ((tree)->n_nchildren);
    int res = (validate_ntype(tree, 292)
               && (nch >= 4)
               && validate_terminal((&(tree)->n_child[0]), 1, "if")
               && validate_test((&(tree)->n_child[1]))
               && validate_terminal((&(tree)->n_child[2]), 11, ":")
               && validate_suite((&(tree)->n_child[3])));

    if (res && ((nch % 4) == 3)) {

        res = (validate_terminal((&(tree)->n_child[nch - 3]), 1, ((char *)D_003006B8__s))
               && validate_terminal((&(tree)->n_child[nch - 2]), 11, ":")
               && validate_suite((&(tree)->n_child[nch - 1])));
        nch -= 3;
    }
    else if (!res && !PyErr_Occurred())
        (void) validate_numnodes(tree, 4, "if");
    if ((nch % 4) != 0)

        res = validate_numnodes(tree, 0, "if");
    else if (res && (nch > 4)) {

        int j = 4;
        while ((j < nch) && res) {
            res = (validate_terminal((&(tree)->n_child[j]), 1, "elif")
                   && validate_terminal((&(tree)->n_child[j + 2]), 11, ":")
                   && validate_test((&(tree)->n_child[j + 1]))
                   && validate_suite((&(tree)->n_child[j + 3])));
            j += 4;
        }
    }
    return (res);
}






static int
validate_parameters(node *tree)
{
    int nch = ((tree)->n_nchildren);
    int res = validate_ntype(tree, 262) && ((nch == 2) || (nch == 3));

    if (res) {
        res = (validate_terminal((&(tree)->n_child[0]), 7, "(")
               && validate_terminal((&(tree)->n_child[nch - 1]), 8, ")"));
        if (res && (nch == 3))
            res = validate_varargslist((&(tree)->n_child[1]));
    }
    else {
        (void) validate_numnodes(tree, 2, "parameters");
    }
    return (res);
}
static int
validate_suite(node *tree)
{
    int nch = ((tree)->n_nchildren);
    int res = (validate_ntype(tree, 297) && ((nch == 1) || (nch >= 4)));

    if (res && (nch == 1))
        res = validate_simple_stmt((&(tree)->n_child[0]));
    else if (res) {

        res = (validate_terminal((&(tree)->n_child[0]), 4, (char*)((void *)0))
               && validate_terminal((&(tree)->n_child[1]), 5, (char*)((void *)0))
               && validate_stmt((&(tree)->n_child[2]))
               && validate_terminal((&(tree)->n_child[nch - 1]), 6, ((char *)D_0030048C__s)));

        if (res && (nch > 4)) {
            int i = 3;
            --nch;
            for ( ; res && (i < nch); ++i)
                res = validate_stmt((&(tree)->n_child[i]));
        }
        else if (nch < 4)
            res = validate_numnodes(tree, 4, ((char *)D_00300498__s));
    }
    return (res);
}


static int
validate_testlist(node *tree)
{
    return (validate_repeating_list(tree, 320,
                                    validate_test, ((char *)D_003004D8__s)));
}


static int
validate_testlist1(node *tree)
{
    return (validate_repeating_list(tree, 332,
                                    validate_test, ((char *)D_00300710__s)));
}


static int
validate_testlist_safe(node *tree)
{
    return (validate_repeating_list(tree, 321,
                                    validate_test, "testlist_safe"));
}




static int
validate_varargslist_trailer(node *tree, int start)
{
    int nch = ((tree)->n_nchildren);
    int res = 0;
    int sym;

    if (nch <= start) {
        err_string("expected variable argument trailer for varargslist");
        return 0;
    }
    sym = (((&(tree)->n_child[start]))->n_type);
    if (sym == 16) {



        if (nch-start == 2)
            res = validate_terminal((&(tree)->n_child[start+1]), 1, ((void *)0));
        else if (nch-start == 5)
            res = (validate_terminal((&(tree)->n_child[start+1]), 1, ((void *)0))
                   && validate_terminal((&(tree)->n_child[start+2]), 12, ",")
                   && validate_terminal((&(tree)->n_child[start+3]), 36, ((char *)D_003006C8__s))
                   && validate_terminal((&(tree)->n_child[start+4]), 1, ((void *)0)));
    }
    else if (sym == 36) {



        if (nch-start == 2)
            res = validate_terminal((&(tree)->n_child[start+1]), 1, ((void *)0));
    }
    if (!res)
        err_string("illegal variable argument trailer for varargslist");
    return res;
}
static int
validate_varargslist__c(node *tree)
{
    int nch = ((tree)->n_nchildren);
    int res = validate_ntype(tree, 263) && (nch != 0);
    int sym;

    if (!res)
        return 0;
    if (nch < 1) {
        err_string("varargslist missing child nodes");
        return 0;
    }
    sym = (((&(tree)->n_child[0]))->n_type);
    if (sym == 16 || sym == 36)



        res = validate_varargslist_trailer(tree, 0);
    else if (sym == 264) {
        int i = 0;

        sym = (((&(tree)->n_child[nch-1]))->n_type);
        if (sym == 1) {






            while (res && (i+2 <= nch)) {
                res = validate_fpdef((&(tree)->n_child[i]));
                ++i;
                if (res && (((&(tree)->n_child[i]))->n_type) == 22 && (i+2 <= nch)) {
                    res = (validate_terminal((&(tree)->n_child[i]), 22, "=")
                           && validate_test((&(tree)->n_child[i+1])));
                    if (res)
                        i += 2;
                }
                if (res && i < nch) {
                    res = validate_terminal((&(tree)->n_child[i]), 12, ",");
                    ++i;
                    if (res && i < nch
                        && ((((&(tree)->n_child[i]))->n_type) == 36
                            || (((&(tree)->n_child[i]))->n_type) == 16))
                        break;
                }
            }



            if (res)
                res = validate_varargslist_trailer(tree, i);
        }
        else {




            if (sym == 12) {
                res = validate_terminal((&(tree)->n_child[nch-1]), 12, ",");
                if (!res)
                    return 0;
                --nch;
            }



            res = validate_fpdef((&(tree)->n_child[0]));
            ++i;
            if (res && (i+2 <= nch) && (((&(tree)->n_child[i]))->n_type) == 22) {
                res = (validate_terminal((&(tree)->n_child[i]), 22, "=")
                       && validate_test((&(tree)->n_child[i+1])));
                i += 2;
            }




            while (res && (nch - i) >= 2) {
                res = (validate_terminal((&(tree)->n_child[i]), 12, ",")
                       && validate_fpdef((&(tree)->n_child[i+1])));
                i += 2;
                if (res && (nch - i) >= 2 && (((&(tree)->n_child[i]))->n_type) == 22) {
                    res = (validate_terminal((&(tree)->n_child[i]), 22, "=")
                           && validate_test((&(tree)->n_child[i+1])));
                    i += 2;
                }
            }
            if (res && nch - i != 0) {
                res = 0;
                err_string("illegal formation for varargslist");
            }
        }
    }
    return res;
}
static void validate_varargslist__asm_mark(void);
static void validate_varargslist__asm(void)
{
    validate_varargslist__asm_mark();
    DEFER_INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Modules/parsermodule", validate_varargslist);
}





static int
validate_list_iter(node *tree)
{
    int res = (validate_ntype(tree, 326)
               && validate_numnodes(tree, 1, "list_iter"));
    if (res && (((&(tree)->n_child[0]))->n_type) == 327)
        res = validate_list_for((&(tree)->n_child[0]));
    else
        res = validate_list_if((&(tree)->n_child[0]));

    return res;
}



static int
validate_gen_iter(node *tree)
{
    int res = (validate_ntype(tree, 329)
               && validate_numnodes(tree, 1, "gen_iter"));
    if (res && (((&(tree)->n_child[0]))->n_type) == 330)
        res = validate_gen_for((&(tree)->n_child[0]));
    else
        res = validate_gen_if((&(tree)->n_child[0]));

    return res;
}



static int
validate_list_for(node *tree)
{
    int nch = ((tree)->n_nchildren);
    int res;

    if (nch == 5)
        res = validate_list_iter((&(tree)->n_child[4]));
    else
        res = validate_numnodes(tree, 4, "list_for");

    if (res)
        res = (validate_terminal((&(tree)->n_child[0]), 1, "for")
               && validate_exprlist((&(tree)->n_child[1]))
               && validate_terminal((&(tree)->n_child[2]), 1, "in")
               && validate_testlist_safe((&(tree)->n_child[3])));

    return res;
}



static int
validate_gen_for(node *tree)
{
    int nch = ((tree)->n_nchildren);
    int res;

    if (nch == 5)
        res = validate_gen_iter((&(tree)->n_child[4]));
    else
        res = validate_numnodes(tree, 4, "gen_for");

    if (res)
        res = (validate_terminal((&(tree)->n_child[0]), 1, "for")
               && validate_exprlist((&(tree)->n_child[1]))
               && validate_terminal((&(tree)->n_child[2]), 1, "in")
               && validate_test((&(tree)->n_child[3])));

    return res;
}



static int
validate_list_if(node *tree)
{
    int nch = ((tree)->n_nchildren);
    int res;

    if (nch == 3)
        res = validate_list_iter((&(tree)->n_child[2]));
    else
        res = validate_numnodes(tree, 2, "list_if");

    if (res)
        res = (validate_terminal((&(tree)->n_child[0]), 1, "if")
               && validate_test((&(tree)->n_child[1])));

    return res;
}



static int
validate_gen_if(node *tree)
{
    int nch = ((tree)->n_nchildren);
    int res;

    if (nch == 3)
        res = validate_gen_iter((&(tree)->n_child[2]));
    else
        res = validate_numnodes(tree, 2, "gen_if");

    if (res)
        res = (validate_terminal((&(tree)->n_child[0]), 1, "if")
               && validate_test((&(tree)->n_child[1])));

    return res;
}







static int
validate_fpdef(node *tree)
{
    int nch = ((tree)->n_nchildren);
    int res = validate_ntype(tree, 264);

    if (res) {
        if (nch == 1)
            res = validate_ntype((&(tree)->n_child[0]), 1);
        else if (nch == 3)
            res = (validate_terminal((&(tree)->n_child[0]), 7, "(")
                   && validate_fplist((&(tree)->n_child[1]))
                   && validate_terminal((&(tree)->n_child[2]), 8, ")"));
        else
            res = validate_numnodes(tree, 1, "fpdef");
    }
    return (res);
}


static int
validate_fplist(node *tree)
{
    return (validate_repeating_list(tree, 265,
                                    validate_fpdef, "fplist"));
}





static int
validate_stmt(node *tree)
{
    int res = (validate_ntype(tree, 266)
               && validate_numnodes(tree, 1, ((char *)D_00300490__s)));

    if (res) {
        tree = (&(tree)->n_child[0]);

        if (((tree)->n_type) == 267)
            res = validate_simple_stmt(tree);
        else
            res = validate_compound_stmt(tree);
    }
    return (res);
}





static int
validate_simple_stmt(node *tree)
{
    int nch = ((tree)->n_nchildren);
    int res = (validate_ntype(tree, 267)
               && (nch >= 2)
               && validate_small_stmt((&(tree)->n_child[0]))
               && validate_terminal((&(tree)->n_child[nch - 1]), 4, (char*)((void *)0)));

    if (nch < 2)
        res = validate_numnodes(tree, 2, ((char *)D_00300450__s));
    --nch;
    if (res && (((nch) & 1) == 0))
        res = validate_terminal((&(tree)->n_child[--nch]), 13, ((char *)D_0030045C__s));
    if (res && (nch > 2)) {
        int i;

        for (i = 1; res && (i < nch); i += 2)
            res = (validate_terminal((&(tree)->n_child[i]), 13, ((char *)D_0030045C__s))
                   && validate_small_stmt((&(tree)->n_child[i + 1])));
    }
    return (res);
}


static int
validate_small_stmt(node *tree)
{
    int nch = ((tree)->n_nchildren);
    int res = validate_numnodes(tree, 1, ((char *)D_00300460__s));

    if (res) {
        int ntype = (((&(tree)->n_child[0]))->n_type);

        if ( (ntype == 269)
              || (ntype == 271)
              || (ntype == 272)
              || (ntype == 273)
              || (ntype == 274)
              || (ntype == 280)
              || (ntype == 288)
              || (ntype == 290)
              || (ntype == 289))
            res = validate_node((&(tree)->n_child[0]));
        else {
            res = 0;
            err_string(((char *)D_0030046C__s));
        }
    }
    else if (nch == 1) {
        res = 0;
        PyErr_Format(parser_error,
                     "Unrecognized child node of small_stmt: %d.",
                     (((&(tree)->n_child[0]))->n_type));
    }
    return (res);
}





static int
validate_compound_stmt(node *tree)
{
    int res = (validate_ntype(tree, 291)
               && validate_numnodes(tree, 1, ((char *)D_003004A0__s)));
    int ntype;

    if (!res)
        return (0);

    tree = (&(tree)->n_child[0]);
    ntype = ((tree)->n_type);
    if ( (ntype == 292)
          || (ntype == 293)
          || (ntype == 294)
          || (ntype == 295)
          || (ntype == 261)
          || (ntype == 323))
        res = validate_node(tree);
    else {
        res = 0;
        PyErr_Format(parser_error,
                     ((char *)D_003004B0__s), ((tree)->n_type));
    }
    return (res);
}


static int
validate_expr_stmt(node *tree)
{
    int j;
    int nch = ((tree)->n_nchildren);
    int res = (validate_ntype(tree, 269)
               && (((nch) & 1) == 1)
               && validate_testlist((&(tree)->n_child[0])));

    if (res && nch == 3
        && (((&(tree)->n_child[1]))->n_type) == 270) {
        res = (validate_numnodes((&(tree)->n_child[1]), 1, "augassign")
               && validate_testlist((&(tree)->n_child[2])));

        if (res) {
            char *s = (((&((&(tree)->n_child[1]))->n_child[0]))->n_str);

            res = (strcmp(s, "+=") == 0
                   || strcmp(s, "-=") == 0
                   || strcmp(s, "*=") == 0
                   || strcmp(s, "/=") == 0
                   || strcmp(s, "//=") == 0
                   || strcmp(s, "%=") == 0
                   || strcmp(s, "&=") == 0
                   || strcmp(s, "|=") == 0
                   || strcmp(s, "^=") == 0
                   || strcmp(s, "<<=") == 0
                   || strcmp(s, ">>=") == 0
                   || strcmp(s, "**=") == 0);
            if (!res)
                err_string("illegal augmmented assignment operator");
        }
    }
    else {
        for (j = 1; res && (j < nch); j += 2)
            res = (validate_terminal((&(tree)->n_child[j]), 22, "=")
                   && validate_testlist((&(tree)->n_child[j + 1])));
    }
    return (res);
}







static int
validate_print_stmt(node *tree)
{
    int nch = ((tree)->n_nchildren);
    int res = (validate_ntype(tree, 271)
               && (nch > 0)
               && validate_terminal((&(tree)->n_child[0]), 1, "print"));

    if (res && nch > 1) {
        int sym = (((&(tree)->n_child[1]))->n_type);
        int i = 1;
        int allow_trailing_comma = 1;

        if (sym == 298)
            res = validate_test((&(tree)->n_child[i++]));
        else {
            if (nch < 3)
                res = validate_numnodes(tree, 3, "print_stmt");
            else {
                res = (validate_ntype((&(tree)->n_child[i]), 35)
                       && validate_test((&(tree)->n_child[i+1])));
                i += 2;
                allow_trailing_comma = 0;
            }
        }
        if (res) {

            while (res && i+2 <= nch) {
                res = (validate_terminal((&(tree)->n_child[i]), 12, ",")
                       && validate_test((&(tree)->n_child[i+1])));
                allow_trailing_comma = 1;
                i += 2;
            }
            if (res && !allow_trailing_comma)
                res = validate_numnodes(tree, i, "print_stmt");
            else if (res && i < nch)
                res = validate_terminal((&(tree)->n_child[i]), 12, ",");
        }
    }
    return (res);
}


static int
validate_del_stmt(node *tree)
{
    return (validate_numnodes(tree, 2, "del_stmt")
            && validate_terminal((&(tree)->n_child[0]), 1, "del")
            && validate_exprlist((&(tree)->n_child[1])));
}


static int
validate_return_stmt(node *tree)
{
    int nch = ((tree)->n_nchildren);
    int res = (validate_ntype(tree, 277)
               && ((nch == 1) || (nch == 2))
               && validate_terminal((&(tree)->n_child[0]), 1, "return"));

    if (res && (nch == 2))
        res = validate_testlist((&(tree)->n_child[1]));

    return (res);
}


static int
validate_raise_stmt(node *tree)
{
    int nch = ((tree)->n_nchildren);
    int res = (validate_ntype(tree, 279)
               && ((nch == 1) || (nch == 2) || (nch == 4) || (nch == 6)));

    if (res) {
        res = validate_terminal((&(tree)->n_child[0]), 1, "raise");
        if (res && (nch >= 2))
            res = validate_test((&(tree)->n_child[1]));
        if (res && nch > 2) {
            res = (validate_terminal((&(tree)->n_child[2]), 12, ",")
                   && validate_test((&(tree)->n_child[3])));
            if (res && (nch > 4))
                res = (validate_terminal((&(tree)->n_child[4]), 12, ",")
                       && validate_test((&(tree)->n_child[5])));
        }
    }
    else
        (void) validate_numnodes(tree, 2, "raise");
    if (res && (nch == 4))
        res = (validate_terminal((&(tree)->n_child[2]), 12, ",")
               && validate_test((&(tree)->n_child[3])));

    return (res);
}




static int
validate_yield_stmt(node *tree)
{
    return (validate_ntype(tree, 278)
            && validate_numnodes(tree, 2, "yield_stmt")
            && validate_terminal((&(tree)->n_child[0]), 1, "yield")
            && validate_testlist((&(tree)->n_child[1])));
}


static int
validate_import_as_name(node *tree)
{
    int nch = ((tree)->n_nchildren);
    int ok = validate_ntype(tree, 283);

    if (ok) {
        if (nch == 1)
            ok = validate_terminal((&(tree)->n_child[0]), 1, ((void *)0));
        else if (nch == 3)
            ok = (validate_terminal((&(tree)->n_child[0]), 1, ((void *)0))
                  && validate_terminal((&(tree)->n_child[1]), 1, ((char *)D_0030062C__s))
                  && validate_terminal((&(tree)->n_child[2]), 1, ((void *)0)));
        else
            ok = validate_numnodes(tree, 3, ((char *)D_00300638__s));
    }
    return ok;
}




static int
validate_dotted_name(node *tree)
{
    int nch = ((tree)->n_nchildren);
    int res = (validate_ntype(tree, 287)
               && (((nch) & 1) == 1)
               && validate_terminal((&(tree)->n_child[0]), 1, ((void *)0)));
    int i;

    for (i = 1; res && (i < nch); i += 2) {
        res = (validate_terminal((&(tree)->n_child[i]), 23, ".")
               && validate_terminal((&(tree)->n_child[i+1]), 1, ((void *)0)));
    }
    return res;
}




static int
validate_dotted_as_name(node *tree)
{
    int nch = ((tree)->n_nchildren);
    int res = validate_ntype(tree, 284);

    if (res) {
        if (nch == 1)
            res = validate_dotted_name((&(tree)->n_child[0]));
        else if (nch == 3)
            res = (validate_dotted_name((&(tree)->n_child[0]))
                   && validate_terminal((&(tree)->n_child[1]), 1, ((char *)D_0030062C__s))
                   && validate_terminal((&(tree)->n_child[2]), 1, ((void *)0)));
        else {
            res = 0;
            err_string("illegal number of children for dotted_as_name");
        }
    }
    return res;
}



static int
validate_dotted_as_names(node *tree)
{
        int nch = ((tree)->n_nchildren);
        int res = (((nch) & 1) == 1) && validate_dotted_as_name((&(tree)->n_child[0]));
        int i;

        for (i = 1; res && (i < nch); i += 2)
            res = (validate_terminal((&(tree)->n_child[i]), 12, ",")
                   && validate_dotted_as_name((&(tree)->n_child[i + 1])));
        return (res);
}



static int
validate_import_as_names(node *tree)
{
    int nch = ((tree)->n_nchildren);
    int res = validate_import_as_name((&(tree)->n_child[0]));
    int i;

    for (i = 1; res && (i + 1 < nch); i += 2)
        res = (validate_terminal((&(tree)->n_child[i]), 12, ",")
               && validate_import_as_name((&(tree)->n_child[i + 1])));
    return (res);
}



static int
validate_import_name(node *tree)
{
        return (validate_ntype(tree, 281)
                && validate_numnodes(tree, 2, "import_name")
                && validate_terminal((&(tree)->n_child[0]), 1, "import")
                && validate_dotted_as_names((&(tree)->n_child[1])));
}





static int
validate_import_from(node *tree)
{
        int nch = ((tree)->n_nchildren);
        int res = validate_ntype(tree, 282)
                  && (nch >= 4)
                  && validate_terminal((&(tree)->n_child[0]), 1, "from")
                  && validate_dotted_name((&(tree)->n_child[1]))
                  && validate_terminal((&(tree)->n_child[2]), 1, "import");

        if (res && (((&(tree)->n_child[3]))->n_type) == 7)
            res = ((nch == 6)
                   && validate_terminal((&(tree)->n_child[3]), 7, "(")
                   && validate_import_as_names((&(tree)->n_child[4]))
                   && validate_terminal((&(tree)->n_child[5]), 8, ")"));
        else if (res && (((&(tree)->n_child[3]))->n_type) != 16)
            res = validate_import_as_names((&(tree)->n_child[3]));
        return (res);
}



static int
validate_import_stmt(node *tree)
{
    int nch = ((tree)->n_nchildren);
    int res = validate_numnodes(tree, 1, "import_stmt");

    if (res) {
        int ntype = (((&(tree)->n_child[0]))->n_type);

        if (ntype == 281 || ntype == 282)
            res = validate_node((&(tree)->n_child[0]));
        else {
            res = 0;
            err_string("illegal import_stmt child type");
        }
    }
    else if (nch == 1) {
        res = 0;
        PyErr_Format(parser_error,
                     "Unrecognized child node of import_stmt: %d.",
                     (((&(tree)->n_child[0]))->n_type));
    }
    return (res);
}




static int
validate_global_stmt(node *tree)
{
    int j;
    int nch = ((tree)->n_nchildren);
    int res = (validate_ntype(tree, 288)
               && (((nch) & 1) == 0) && (nch >= 2));

    if (!res && !PyErr_Occurred())
        err_string("illegal global statement");

    if (res)
        res = (validate_terminal((&(tree)->n_child[0]), 1, "global")
               && validate_ntype((&(tree)->n_child[1]), 1));
    for (j = 2; res && (j < nch); j += 2)
        res = (validate_terminal((&(tree)->n_child[j]), 12, ",")
               && validate_ntype((&(tree)->n_child[j + 1]), 1));

    return (res);
}






static int
validate_exec_stmt(node *tree)
{
    int nch = ((tree)->n_nchildren);
    int res = (validate_ntype(tree, 289)
               && ((nch == 2) || (nch == 4) || (nch == 6))
               && validate_terminal((&(tree)->n_child[0]), 1, "exec")
               && validate_expr((&(tree)->n_child[1])));

    if (!res && !PyErr_Occurred())
        err_string("illegal exec statement");
    if (res && (nch > 2))
        res = (validate_terminal((&(tree)->n_child[2]), 1, "in")
               && validate_test((&(tree)->n_child[3])));
    if (res && (nch == 6))
        res = (validate_terminal((&(tree)->n_child[4]), 12, ",")
               && validate_test((&(tree)->n_child[5])));

    return (res);
}






static int
validate_assert_stmt(node *tree)
{
    int nch = ((tree)->n_nchildren);
    int res = (validate_ntype(tree, 290)
               && ((nch == 2) || (nch == 4))
               && (validate_terminal((&(tree)->n_child[0]), 1, "assert"))
               && validate_test((&(tree)->n_child[1])));

    if (!res && !PyErr_Occurred())
        err_string("illegal assert statement");
    if (res && (nch > 2))
        res = (validate_terminal((&(tree)->n_child[2]), 12, ",")
               && validate_test((&(tree)->n_child[3])));

    return (res);
}


static int
validate_while(node *tree)
{
    int nch = ((tree)->n_nchildren);
    int res = (validate_ntype(tree, 293)
               && ((nch == 4) || (nch == 7))
               && validate_terminal((&(tree)->n_child[0]), 1, "while")
               && validate_test((&(tree)->n_child[1]))
               && validate_terminal((&(tree)->n_child[2]), 11, ":")
               && validate_suite((&(tree)->n_child[3])));

    if (res && (nch == 7))
        res = (validate_terminal((&(tree)->n_child[4]), 1, ((char *)D_003006B8__s))
               && validate_terminal((&(tree)->n_child[5]), 11, ":")
               && validate_suite((&(tree)->n_child[6])));

    return (res);
}


static int
validate_for(node *tree)
{
    int nch = ((tree)->n_nchildren);
    int res = (validate_ntype(tree, 294)
               && ((nch == 6) || (nch == 9))
               && validate_terminal((&(tree)->n_child[0]), 1, "for")
               && validate_exprlist((&(tree)->n_child[1]))
               && validate_terminal((&(tree)->n_child[2]), 1, "in")
               && validate_testlist((&(tree)->n_child[3]))
               && validate_terminal((&(tree)->n_child[4]), 11, ":")
               && validate_suite((&(tree)->n_child[5])));

    if (res && (nch == 9))
        res = (validate_terminal((&(tree)->n_child[6]), 1, ((char *)D_003006B8__s))
               && validate_terminal((&(tree)->n_child[7]), 11, ":")
               && validate_suite((&(tree)->n_child[8])));

    return (res);
}







static int
validate_try__c(node *tree)
{
    int nch = ((tree)->n_nchildren);
    int pos = 3;
    int res = (validate_ntype(tree, 295)
               && (nch >= 6) && ((nch % 3) == 0));

    if (res)
        res = (validate_terminal((&(tree)->n_child[0]), 1, "try")
               && validate_terminal((&(tree)->n_child[1]), 11, ":")
               && validate_suite((&(tree)->n_child[2]))
               && validate_terminal((&(tree)->n_child[nch - 2]), 11, ":")
               && validate_suite((&(tree)->n_child[nch - 1])));
    else if (!PyErr_Occurred()) {
        const char* name = "except";
        if ((((&(tree)->n_child[nch - 3]))->n_type) != 296)
            name = (((&(tree)->n_child[nch - 3]))->n_str);

        PyErr_Format(parser_error,
                     "Illegal number of children for try/%s node.", name);
    }

    while (res && ((((&(tree)->n_child[pos]))->n_type) == 296)) {
        res = (validate_except_clause((&(tree)->n_child[pos]))
               && validate_terminal((&(tree)->n_child[pos + 1]), 11, ":")
               && validate_suite((&(tree)->n_child[pos + 2])));
        pos += 3;
    }
    if (res && (pos < nch)) {
        res = validate_ntype((&(tree)->n_child[pos]), 1);
        if (res && (strcmp((((&(tree)->n_child[pos]))->n_str), "finally") == 0))
            res = (validate_numnodes(tree, 6, "try/finally")
                   && validate_terminal((&(tree)->n_child[4]), 11, ":")
                   && validate_suite((&(tree)->n_child[5])));
        else if (res) {
            if (nch == (pos + 3)) {
                res = ((strcmp((((&(tree)->n_child[pos]))->n_str), "except") == 0)
                       || (strcmp((((&(tree)->n_child[pos]))->n_str), ((char *)D_003006B8__s)) == 0));
                if (!res)
                    err_string("illegal trailing triple in try statement");
            }
            else if (nch == (pos + 6)) {
                res = (validate_terminal((&(tree)->n_child[pos]), 1, "except")
                       && validate_terminal((&(tree)->n_child[pos + 1]), 11, ":")
                       && validate_suite((&(tree)->n_child[pos + 2]))
                       && validate_terminal((&(tree)->n_child[pos + 3]), 1, ((char *)D_003006B8__s)));
            }
            else
                res = validate_numnodes(tree, pos + 3, "try/except");
        }
    }
    return (res);
}
static void validate_try__asm_mark(void);
static void validate_try__asm(void)
{
    validate_try__asm_mark();
    DEFER_INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Modules/parsermodule", validate_try);
}



static int
validate_except_clause(node *tree)
{
    int nch = ((tree)->n_nchildren);
    int res = (validate_ntype(tree, 296)
               && ((nch == 1) || (nch == 2) || (nch == 4))
               && validate_terminal((&(tree)->n_child[0]), 1, "except"));

    if (res && (nch > 1))
        res = validate_test((&(tree)->n_child[1]));
    if (res && (nch == 4))
        res = (validate_terminal((&(tree)->n_child[2]), 12, ",")
               && validate_test((&(tree)->n_child[3])));

    return (res);
}


static int
validate_test(node *tree)
{
    int nch = ((tree)->n_nchildren);
    int res = validate_ntype(tree, 298) && (((nch) & 1) == 1);

    if (res && ((((&(tree)->n_child[0]))->n_type) == 314))
        res = ((nch == 1)
               && validate_lambdef((&(tree)->n_child[0])));
    else if (res) {
        int pos;
        res = validate_and_test((&(tree)->n_child[0]));
        for (pos = 1; res && (pos < nch); pos += 2)
            res = (validate_terminal((&(tree)->n_child[pos]), 1, "or")
                   && validate_and_test((&(tree)->n_child[pos + 1])));
    }
    return (res);
}


static int
validate_and_test(node *tree)
{
    int pos;
    int nch = ((tree)->n_nchildren);
    int res = (validate_ntype(tree, 299)
               && (((nch) & 1) == 1)
               && validate_not_test((&(tree)->n_child[0])));

    for (pos = 1; res && (pos < nch); pos += 2)
        res = (validate_terminal((&(tree)->n_child[pos]), 1, "and")
               && validate_not_test((&(tree)->n_child[0])));

    return (res);
}


static int
validate_not_test(node *tree)
{
    int nch = ((tree)->n_nchildren);
    int res = validate_ntype(tree, 300) && ((nch == 1) || (nch == 2));

    if (res) {
        if (nch == 2)
            res = (validate_terminal((&(tree)->n_child[0]), 1, "not")
                   && validate_not_test((&(tree)->n_child[1])));
        else if (nch == 1)
            res = validate_comparison((&(tree)->n_child[0]));
    }
    return (res);
}


static int
validate_comparison(node *tree)
{
    int pos;
    int nch = ((tree)->n_nchildren);
    int res = (validate_ntype(tree, 301)
               && (((nch) & 1) == 1)
               && validate_expr((&(tree)->n_child[0])));

    for (pos = 1; res && (pos < nch); pos += 2)
        res = (validate_comp_op((&(tree)->n_child[pos]))
               && validate_expr((&(tree)->n_child[pos + 1])));

    return (res);
}


static int
validate_comp_op(node *tree)
{
    int res = 0;
    int nch = ((tree)->n_nchildren);

    if (!validate_ntype(tree, 302))
        return (0);
    if (nch == 1) {




        tree = (&(tree)->n_child[0]);
        switch (((tree)->n_type)) {
            case 20:
            case 21:
            case 28:
            case 22:
            case 30:
            case 31:
            case 29:
              res = 1;
              break;
            case 1:
              res = ((strcmp(((tree)->n_str), "in") == 0)
                     || (strcmp(((tree)->n_str), "is") == 0));
              if (!res) {
                  PyErr_Format(parser_error,
                               "illegal operator '%s'", ((tree)->n_str));
              }
              break;
          default:
              err_string("illegal comparison operator type");
              break;
        }
    }
    else if ((res = validate_numnodes(tree, 2, "comp_op")) != 0) {
        res = (validate_ntype((&(tree)->n_child[0]), 1)
               && validate_ntype((&(tree)->n_child[1]), 1)
               && (((strcmp((((&(tree)->n_child[0]))->n_str), "is") == 0)
                    && (strcmp((((&(tree)->n_child[1]))->n_str), "not") == 0))
                   || ((strcmp((((&(tree)->n_child[0]))->n_str), "not") == 0)
                       && (strcmp((((&(tree)->n_child[1]))->n_str), "in") == 0))));
        if (!res && !PyErr_Occurred())
            err_string("unknown comparison operator");
    }
    return (res);
}


static int
validate_expr(node *tree)
{
    int j;
    int nch = ((tree)->n_nchildren);
    int res = (validate_ntype(tree, 303)
               && (((nch) & 1) == 1)
               && validate_xor_expr((&(tree)->n_child[0])));

    for (j = 2; res && (j < nch); j += 2)
        res = (validate_xor_expr((&(tree)->n_child[j]))
               && validate_terminal((&(tree)->n_child[j - 1]), 18, "|"));

    return (res);
}


static int
validate_xor_expr(node *tree)
{
    int j;
    int nch = ((tree)->n_nchildren);
    int res = (validate_ntype(tree, 304)
               && (((nch) & 1) == 1)
               && validate_and_expr((&(tree)->n_child[0])));

    for (j = 2; res && (j < nch); j += 2)
        res = (validate_terminal((&(tree)->n_child[j - 1]), 33, "^")
               && validate_and_expr((&(tree)->n_child[j])));

    return (res);
}


static int
validate_and_expr(node *tree)
{
    int pos;
    int nch = ((tree)->n_nchildren);
    int res = (validate_ntype(tree, 305)
               && (((nch) & 1) == 1)
               && validate_shift_expr((&(tree)->n_child[0])));

    for (pos = 1; res && (pos < nch); pos += 2)
        res = (validate_terminal((&(tree)->n_child[pos]), 19, "&")
               && validate_shift_expr((&(tree)->n_child[pos + 1])));

    return (res);
}


static int
validate_chain_two_ops(node *tree, int (*termvalid)(node *), int op1, int op2)
 {
    int pos = 1;
    int nch = ((tree)->n_nchildren);
    int res = ((((nch) & 1) == 1)
               && (*termvalid)((&(tree)->n_child[0])));

    for ( ; res && (pos < nch); pos += 2) {
        if ((((&(tree)->n_child[pos]))->n_type) != op1)
            res = validate_ntype((&(tree)->n_child[pos]), op2);
        if (res)
            res = (*termvalid)((&(tree)->n_child[pos + 1]));
    }
    return (res);
}


static int
validate_shift_expr(node *tree)
{
    return (validate_ntype(tree, 306)
            && validate_chain_two_ops(tree, validate_arith_expr,
                                      34, 35));
}


static int
validate_arith_expr__c(node *tree)
{
    return (validate_ntype(tree, 307)
            && validate_chain_two_ops(tree, validate_term, 14, 15));
}
static void validate_arith_expr__asm(void)
{
    DEFER_INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Modules/parsermodule", validate_arith_expr);
}



static int
validate_term__c(node *tree)
{
    int pos = 1;
    int nch = ((tree)->n_nchildren);
    int res = (validate_ntype(tree, 308)
               && (((nch) & 1) == 1)
               && validate_factor((&(tree)->n_child[0])));

    for ( ; res && (pos < nch); pos += 2)
        res = ((((((&(tree)->n_child[pos]))->n_type) == 16)
               || ((((&(tree)->n_child[pos]))->n_type) == 17)
               || ((((&(tree)->n_child[pos]))->n_type) == 48)
               || ((((&(tree)->n_child[pos]))->n_type) == 24))
               && validate_factor((&(tree)->n_child[pos + 1])));

    return (res);
}
static void validate_term__asm_mark(void);
static void validate_term__asm(void)
{
    validate_term__asm_mark();
    DEFER_INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Modules/parsermodule", validate_term);
}







static int
validate_factor__c(node *tree)
{
    int nch = ((tree)->n_nchildren);
    int res = (validate_ntype(tree, 309)
               && (((nch == 2)
                    && (((((&(tree)->n_child[0]))->n_type) == 14)
                        || ((((&(tree)->n_child[0]))->n_type) == 15)
                        || ((((&(tree)->n_child[0]))->n_type) == 32))
                    && validate_factor((&(tree)->n_child[1])))
                   || ((nch == 1)
                       && validate_power__c((&(tree)->n_child[0])))));
    return (res);
}
static void validate_factor__asm_mark(void);
static void validate_factor__asm(void)
{
    validate_factor__asm_mark();
    DEFER_INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Modules/parsermodule", validate_factor);
}







static int
validate_power__c(node *tree)
{
    int pos = 1;
    int nch = ((tree)->n_nchildren);
    int res = (validate_ntype(tree, 310) && (nch >= 1)
               && validate_atom((&(tree)->n_child[0])));

    while (res && (pos < nch) && ((((&(tree)->n_child[pos]))->n_type) == 315))
        res = validate_trailer((&(tree)->n_child[pos++]));
    if (res && (pos < nch)) {
        if (!(((nch - pos) & 1) == 0)) {
            err_string(((char *)D_003006CC__s));
            return (0);
        }
        for ( ; res && (pos < (nch - 1)); pos += 2)
            res = (validate_terminal((&(tree)->n_child[pos]), 36, ((char *)D_003006C8__s))
                   && validate_factor((&(tree)->n_child[pos + 1])));
    }
    return (res);
}
static void validate_power__asm_mark(void);
static void validate_power__asm(void)
{
    validate_power__asm_mark();
    DEFER_INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Modules/parsermodule", validate_power);
}



static int
validate_atom(node *tree)
{
    int pos;
    int nch = ((tree)->n_nchildren);
    int res = validate_ntype(tree, 311);

    if (res && nch < 1)
        res = validate_numnodes(tree, nch+1, "atom");
    if (res) {
        switch ((((&(tree)->n_child[0]))->n_type)) {
          case 7:
            res = ((nch <= 3)
                   && (validate_terminal((&(tree)->n_child[nch - 1]), 8, ")")));

            if (res && (nch == 3))
                res = validate_testlist_gexp((&(tree)->n_child[1]));
            break;
          case 9:
            if (nch == 2)
                res = validate_ntype((&(tree)->n_child[1]), 10);
            else if (nch == 3)
                res = (validate_listmaker((&(tree)->n_child[1]))
                       && validate_ntype((&(tree)->n_child[2]), 10));
            else {
                res = 0;
                err_string("illegal list display atom");
            }
            break;
          case 26:
            res = ((nch <= 3)
                   && validate_ntype((&(tree)->n_child[nch - 1]), 27));

            if (res && (nch == 3))
                res = validate_dictmaker((&(tree)->n_child[1]));
            break;
          case 25:
            res = ((nch == 3)
                   && validate_testlist1((&(tree)->n_child[1]))
                   && validate_ntype((&(tree)->n_child[2]), 25));
            break;
          case 1:
          case 2:
            res = (nch == 1);
            break;
          case 3:
            for (pos = 1; res && (pos < nch); ++pos)
                res = validate_ntype((&(tree)->n_child[pos]), 3);
            break;
          default:
            res = 0;
            break;
        }
    }
    return (res);
}





static int
validate_listmaker(node *tree)
{
    int nch = ((tree)->n_nchildren);
    int ok = nch;

    if (nch == 0)
        err_string("missing child nodes of listmaker");
    else
        ok = validate_test((&(tree)->n_child[0]));




    if (nch == 2 && (((&(tree)->n_child[1]))->n_type) == 327)
        ok = validate_list_for((&(tree)->n_child[1]));
    else {

        int i = 1;
        while (ok && nch - i >= 2) {
            ok = (validate_terminal((&(tree)->n_child[i]), 12, ",")
                  && validate_test((&(tree)->n_child[i+1])));
            i += 2;
        }
        if (ok && i == nch-1)
            ok = validate_terminal((&(tree)->n_child[i]), 12, ",");
        else if (i != nch) {
            ok = 0;
            err_string("illegal trailing nodes for listmaker");
        }
    }
    return ok;
}




static int
validate_testlist_gexp(node *tree)
{
    int nch = ((tree)->n_nchildren);
    int ok = nch;

    if (nch == 0)
        err_string("missing child nodes of testlist_gexp");
    else {
        ok = validate_test((&(tree)->n_child[0]));
    }




    if (nch == 2 && (((&(tree)->n_child[1]))->n_type) == 330)
        ok = validate_gen_for((&(tree)->n_child[1]));
    else {

        int i = 1;
        while (ok && nch - i >= 2) {
            ok = (validate_terminal((&(tree)->n_child[i]), 12, ",")
                  && validate_test((&(tree)->n_child[i+1])));
            i += 2;
        }
        if (ok && i == nch-1)
            ok = validate_terminal((&(tree)->n_child[i]), 12, ",");
        else if (i != nch) {
            ok = 0;
            err_string("illegal trailing nodes for testlist_gexp");
        }
    }
    return ok;
}




static int
validate_decorator(node *tree)
{
    int ok;
    int nch = ((tree)->n_nchildren);
    ok = (validate_ntype(tree, 259) &&
          (nch == 3 || nch == 5 || nch == 6) &&
          validate_terminal((&(tree)->n_child[0]), 50, ((char *)D_0030043C__s)) &&
          validate_dotted_name((&(tree)->n_child[1])) &&
          validate_terminal(((&(tree)->n_child[((tree)->n_nchildren) + -1])), 4, (char*)((void *)0)));

    if (ok && nch != 3) {
        ok = (validate_terminal((&(tree)->n_child[2]), 7, "(") &&
              validate_terminal(((&(tree)->n_child[((tree)->n_nchildren) + -2])), 8, ")"));

        if (ok && nch == 6)
            ok = validate_arglist((&(tree)->n_child[3]));
    }

    return ok;
}




static int
validate_decorators(node *tree)
{
    int i, nch, ok;
    nch = ((tree)->n_nchildren);
    ok = validate_ntype(tree, 260) && nch >= 1;

    for (i = 0; ok && i < nch; ++i)
        ok = validate_decorator((&(tree)->n_child[i]));

    return ok;
}






static int
validate_funcdef(node *tree)
{
    int nch = ((tree)->n_nchildren);
    int ok = (validate_ntype(tree, 261)
               && ((nch == 5) || (nch == 6))
               && validate_terminal(((&(tree)->n_child[((tree)->n_nchildren) + -5])), 1, "def")
               && validate_ntype(((&(tree)->n_child[((tree)->n_nchildren) + -4])), 1)
               && validate_terminal(((&(tree)->n_child[((tree)->n_nchildren) + -2])), 11, ":")
               && validate_parameters(((&(tree)->n_child[((tree)->n_nchildren) + -3])))
               && validate_suite(((&(tree)->n_child[((tree)->n_nchildren) + -1]))));

    if (ok && (nch == 6))
        ok = validate_decorators((&(tree)->n_child[0]));

    return ok;
}


static int
validate_lambdef(node *tree)
{
    int nch = ((tree)->n_nchildren);
    int res = (validate_ntype(tree, 314)
               && ((nch == 3) || (nch == 4))
               && validate_terminal((&(tree)->n_child[0]), 1, "lambda")
               && validate_terminal((&(tree)->n_child[nch - 2]), 11, ":")
               && validate_test((&(tree)->n_child[nch - 1])));

    if (res && (nch == 4))
        res = validate_varargslist((&(tree)->n_child[1]));
    else if (!res && !PyErr_Occurred())
        (void) validate_numnodes(tree, 3, "lambdef");

    return (res);
}






static int
validate_arglist__c(node *tree)
{
    int nch = ((tree)->n_nchildren);
    int i = 0;
    int ok = 1;

    if (nch <= 0)

        return validate_numnodes(tree, nch + 1, "arglist");

    if (nch > 1) {
        for (i=0; i<nch; i++) {
            if ((((&(tree)->n_child[i]))->n_type) == 325) {
                node *ch = (&(tree)->n_child[i]);
                if (((ch)->n_nchildren) == 2 && (((&(ch)->n_child[1]))->n_type) == 330) {
                    err_string("need '(', ')' for generator expression");
                    return 0;
                }
            }
        }
    }

    while (ok && nch-i >= 2) {

        ok = (validate_argument((&(tree)->n_child[i]))
              && validate_terminal((&(tree)->n_child[i+1]), 12, ","));
        if (ok)
            i += 2;
        else
            PyErr_Clear();
    }
    ok = 1;
    if (nch-i > 0) {



        int sym = (((&(tree)->n_child[i]))->n_type);

        if (sym == 325) {
            ok = validate_argument((&(tree)->n_child[i]));
            if (ok && i+1 != nch) {
                err_string("illegal arglist specification (extra stuff on end)");
                ok = 0;
            }
        }
        else if (sym == 16) {
            ok = validate_terminal((&(tree)->n_child[i]), 16, "*");
            if (ok && (nch-i == 2))
                ok = validate_test((&(tree)->n_child[i+1]));
            else if (ok && (nch-i == 5))
                ok = (validate_test((&(tree)->n_child[i+1]))
                      && validate_terminal((&(tree)->n_child[i+2]), 12, ",")
                      && validate_terminal((&(tree)->n_child[i+3]), 36, ((char *)D_003006C8__s))
                      && validate_test((&(tree)->n_child[i+4])));
            else {
                err_string("illegal use of '*' in arglist");
                ok = 0;
            }
        }
        else if (sym == 36) {
            if (nch-i == 2)
                ok = (validate_terminal((&(tree)->n_child[i]), 36, ((char *)D_003006C8__s))
                      && validate_test((&(tree)->n_child[i+1])));
            else {
                err_string("illegal use of '**' in arglist");
                ok = 0;
            }
        }
        else {
            err_string("illegal arglist specification");
            ok = 0;
        }
    }
    return (ok);
}
static void validate_arglist__asm_mark(void);
static void validate_arglist__asm(void)
{
    validate_arglist__asm_mark();
    DEFER_INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Modules/parsermodule", validate_arglist);
}








static int
validate_argument(node *tree)
{
    int nch = ((tree)->n_nchildren);
    int res = (validate_ntype(tree, 325)
               && ((nch == 1) || (nch == 2) || (nch == 3))
               && validate_test((&(tree)->n_child[0])));

    if (res && (nch == 2))
        res = validate_gen_for((&(tree)->n_child[1]));
    else if (res && (nch == 3))
        res = (validate_terminal((&(tree)->n_child[1]), 22, "=")
               && validate_test((&(tree)->n_child[2])));

    return (res);
}







static int
validate_trailer(node *tree)
{
    int nch = ((tree)->n_nchildren);
    int res = validate_ntype(tree, 315) && ((nch == 2) || (nch == 3));

    if (res) {
        switch ((((&(tree)->n_child[0]))->n_type)) {
          case 7:
            res = validate_terminal((&(tree)->n_child[nch - 1]), 8, ")");
            if (res && (nch == 3))
                res = validate_arglist((&(tree)->n_child[1]));
            break;
          case 9:
            res = (validate_numnodes(tree, 3, "trailer")
                   && validate_subscriptlist((&(tree)->n_child[1]))
                   && validate_ntype((&(tree)->n_child[2]), 10));
            break;
          case 23:
            res = (validate_numnodes(tree, 2, "trailer")
                   && validate_ntype((&(tree)->n_child[1]), 1));
            break;
          default:
            res = 0;
            break;
        }
    }
    else {
        (void) validate_numnodes(tree, 2, "trailer");
    }
    return (res);
}






static int
validate_subscriptlist(node *tree)
{
    return (validate_repeating_list(tree, 316,
                                    validate_subscript, "subscriptlist"));
}






static int
validate_subscript(node *tree)
{
    int offset = 0;
    int nch = ((tree)->n_nchildren);
    int res = validate_ntype(tree, 317) && (nch >= 1) && (nch <= 4);

    if (!res) {
        if (!PyErr_Occurred())
            err_string("invalid number of arguments for subscript node");
        return (0);
    }
    if ((((&(tree)->n_child[0]))->n_type) == 23)

        return (validate_numnodes(tree, 3, "subscript")
                && validate_terminal((&(tree)->n_child[0]), 23, ".")
                && validate_terminal((&(tree)->n_child[1]), 23, ".")
                && validate_terminal((&(tree)->n_child[2]), 23, "."));
    if (nch == 1) {
        if ((((&(tree)->n_child[0]))->n_type) == 298)
            res = validate_test((&(tree)->n_child[0]));
        else
            res = validate_terminal((&(tree)->n_child[0]), 11, ":");
        return (res);
    }




    if (((((&(tree)->n_child[0]))->n_type) != 11) || (nch == 4)) {
        res = validate_test((&(tree)->n_child[0]));
        offset = 1;
    }
    if (res)
        res = validate_terminal((&(tree)->n_child[offset]), 11, ":");
    if (res) {
        int rem = nch - ++offset;
        if (rem) {
            if ((((&(tree)->n_child[offset]))->n_type) == 298) {
                res = validate_test((&(tree)->n_child[offset]));
                ++offset;
                --rem;
            }
            if (res && rem)
                res = validate_sliceop((&(tree)->n_child[offset]));
        }
    }
    return (res);
}


static int
validate_sliceop(node *tree)
{
    int nch = ((tree)->n_nchildren);
    int res = ((nch == 1) || validate_numnodes(tree, 2, "sliceop"))
              && validate_ntype(tree, 318);
    if (!res && !PyErr_Occurred()) {
        res = validate_numnodes(tree, 1, "sliceop");
    }
    if (res)
        res = validate_terminal((&(tree)->n_child[0]), 11, ":");
    if (res && (nch == 2))
        res = validate_test((&(tree)->n_child[1]));

    return (res);
}


static int
validate_exprlist(node *tree)
{
    return (validate_repeating_list(tree, 319,
                                    validate_expr, "exprlist"));
}


static int
validate_dictmaker(node *tree)
{
    int nch = ((tree)->n_nchildren);
    int res = (validate_ntype(tree, 322)
               && (nch >= 3)
               && validate_test((&(tree)->n_child[0]))
               && validate_terminal((&(tree)->n_child[1]), 11, ":")
               && validate_test((&(tree)->n_child[2])));

    if (res && ((nch % 4) == 0))
        res = validate_terminal((&(tree)->n_child[--nch]), 12, ",");
    else if (res)
        res = ((nch % 4) == 3);

    if (res && (nch > 3)) {
        int pos = 3;

        while (res && (pos < nch)) {
            res = (validate_terminal((&(tree)->n_child[pos]), 12, ",")
                   && validate_test((&(tree)->n_child[pos + 1]))
                   && validate_terminal((&(tree)->n_child[pos + 2]), 11, ":")
                   && validate_test((&(tree)->n_child[pos + 3])));
            pos += 4;
        }
    }
    return (res);
}


static int
validate_eval_input(node *tree)
{
    int pos;
    int nch = ((tree)->n_nchildren);
    int res = (validate_ntype(tree, 258)
               && (nch >= 2)
               && validate_testlist((&(tree)->n_child[0]))
               && validate_ntype((&(tree)->n_child[nch - 1]), 0));

    for (pos = 1; res && (pos < (nch - 1)); ++pos)
        res = validate_ntype((&(tree)->n_child[pos]), 4);

    return (res);
}
__asm__(".pushsection .rodata\n.align 2\n.popsection");
INCLUDE_RODATA("tmp/asm/hotpixel/cognac/nonmatchings/Modules/parsermodule", D_0030043C);
RO_INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Modules/parsermodule", validate_node);
INCLUDE_RODATA("tmp/asm/hotpixel/cognac/nonmatchings/Modules/parsermodule", D_00300450);
INCLUDE_RODATA("tmp/asm/hotpixel/cognac/nonmatchings/Modules/parsermodule", D_0030045C);
INCLUDE_RODATA("tmp/asm/hotpixel/cognac/nonmatchings/Modules/parsermodule", D_00300460);
INCLUDE_RODATA("tmp/asm/hotpixel/cognac/nonmatchings/Modules/parsermodule", D_0030046C);
__asm__(".pushsection .rodata\n.align 2\n.popsection");
INCLUDE_RODATA("tmp/asm/hotpixel/cognac/nonmatchings/Modules/parsermodule", D_0030048C);
INCLUDE_RODATA("tmp/asm/hotpixel/cognac/nonmatchings/Modules/parsermodule", D_00300490);
INCLUDE_RODATA("tmp/asm/hotpixel/cognac/nonmatchings/Modules/parsermodule", D_00300498);
INCLUDE_RODATA("tmp/asm/hotpixel/cognac/nonmatchings/Modules/parsermodule", D_003004A0);
INCLUDE_RODATA("tmp/asm/hotpixel/cognac/nonmatchings/Modules/parsermodule", D_003004B0);
INCLUDE_RODATA("tmp/asm/hotpixel/cognac/nonmatchings/Modules/parsermodule", D_003004D8);
INCLUDE_RODATA("tmp/asm/hotpixel/cognac/nonmatchings/Modules/parsermodule", D_003004E4);
INCLUDE_RODATA("tmp/asm/hotpixel/cognac/nonmatchings/Modules/parsermodule", D_003004F0);
INCLUDE_RODATA("tmp/asm/hotpixel/cognac/nonmatchings/Modules/parsermodule", D_003004F4);
INCLUDE_RODATA("tmp/asm/hotpixel/cognac/nonmatchings/Modules/parsermodule", D_003004F8);
INCLUDE_RODATA("tmp/asm/hotpixel/cognac/nonmatchings/Modules/parsermodule", D_003004FC);
__asm__(".pushsection .rodata\n.align 2\n.popsection");
INCLUDE_RODATA("tmp/asm/hotpixel/cognac/nonmatchings/Modules/parsermodule", D_00300500);
INCLUDE_RODATA("tmp/asm/hotpixel/cognac/nonmatchings/Modules/parsermodule", D_00300504);
INCLUDE_RODATA("tmp/asm/hotpixel/cognac/nonmatchings/Modules/parsermodule", D_00300508);
INCLUDE_RODATA("tmp/asm/hotpixel/cognac/nonmatchings/Modules/parsermodule", D_0030050C);
INCLUDE_RODATA("tmp/asm/hotpixel/cognac/nonmatchings/Modules/parsermodule", D_00300510);
__asm__(".pushsection .rodata\n.align 2\n.popsection");
INCLUDE_RODATA("tmp/asm/hotpixel/cognac/nonmatchings/Modules/parsermodule", D_00300514);
__asm__(".pushsection .rodata\n.align 2\n.popsection");
INCLUDE_RODATA("tmp/asm/hotpixel/cognac/nonmatchings/Modules/parsermodule", D_00300518);
__asm__(".pushsection .rodata\n.align 2\n.popsection");
INCLUDE_RODATA("tmp/asm/hotpixel/cognac/nonmatchings/Modules/parsermodule", D_0030051C);
INCLUDE_RODATA("tmp/asm/hotpixel/cognac/nonmatchings/Modules/parsermodule", D_00300520);
INCLUDE_RODATA("tmp/asm/hotpixel/cognac/nonmatchings/Modules/parsermodule", D_00300548);
INCLUDE_RODATA("tmp/asm/hotpixel/cognac/nonmatchings/Modules/parsermodule", D_00300554);
INCLUDE_RODATA("tmp/asm/hotpixel/cognac/nonmatchings/Modules/parsermodule", D_00300558);
INCLUDE_RODATA("tmp/asm/hotpixel/cognac/nonmatchings/Modules/parsermodule", D_00300560);
INCLUDE_RODATA("tmp/asm/hotpixel/cognac/nonmatchings/Modules/parsermodule", D_0030056C);
INCLUDE_RODATA("tmp/asm/hotpixel/cognac/nonmatchings/Modules/parsermodule", D_00300584);
INCLUDE_RODATA("tmp/asm/hotpixel/cognac/nonmatchings/Modules/parsermodule", D_0030058C);
INCLUDE_RODATA("tmp/asm/hotpixel/cognac/nonmatchings/Modules/parsermodule", D_00300598);
INCLUDE_RODATA("tmp/asm/hotpixel/cognac/nonmatchings/Modules/parsermodule", D_003005A0);
INCLUDE_RODATA("tmp/asm/hotpixel/cognac/nonmatchings/Modules/parsermodule", D_003005AC);
INCLUDE_RODATA("tmp/asm/hotpixel/cognac/nonmatchings/Modules/parsermodule", D_003005B4);
INCLUDE_RODATA("tmp/asm/hotpixel/cognac/nonmatchings/Modules/parsermodule", D_003005BC);
INCLUDE_RODATA("tmp/asm/hotpixel/cognac/nonmatchings/Modules/parsermodule", D_003005C8);
INCLUDE_RODATA("tmp/asm/hotpixel/cognac/nonmatchings/Modules/parsermodule", D_003005E8);
INCLUDE_RODATA("tmp/asm/hotpixel/cognac/nonmatchings/Modules/parsermodule", D_003005F4);
INCLUDE_RODATA("tmp/asm/hotpixel/cognac/nonmatchings/Modules/parsermodule", D_003005FC);
INCLUDE_RODATA("tmp/asm/hotpixel/cognac/nonmatchings/Modules/parsermodule", D_0030062C);
INCLUDE_RODATA("tmp/asm/hotpixel/cognac/nonmatchings/Modules/parsermodule", D_00300630);
INCLUDE_RODATA("tmp/asm/hotpixel/cognac/nonmatchings/Modules/parsermodule", D_00300638);
INCLUDE_RODATA("tmp/asm/hotpixel/cognac/nonmatchings/Modules/parsermodule", D_00300648);
INCLUDE_RODATA("tmp/asm/hotpixel/cognac/nonmatchings/Modules/parsermodule", D_00300664);
INCLUDE_RODATA("tmp/asm/hotpixel/cognac/nonmatchings/Modules/parsermodule", D_0030066C);
INCLUDE_RODATA("tmp/asm/hotpixel/cognac/nonmatchings/Modules/parsermodule", D_00300684);
INCLUDE_RODATA("tmp/asm/hotpixel/cognac/nonmatchings/Modules/parsermodule", D_0030068C);
INCLUDE_RODATA("tmp/asm/hotpixel/cognac/nonmatchings/Modules/parsermodule", D_003006A8);
INCLUDE_RODATA("tmp/asm/hotpixel/cognac/nonmatchings/Modules/parsermodule", D_003006B0);
INCLUDE_RODATA("tmp/asm/hotpixel/cognac/nonmatchings/Modules/parsermodule", D_003006B8);
INCLUDE_RODATA("tmp/asm/hotpixel/cognac/nonmatchings/Modules/parsermodule", D_003006C0);
INCLUDE_RODATA("tmp/asm/hotpixel/cognac/nonmatchings/Modules/parsermodule", D_003006C8);
INCLUDE_RODATA("tmp/asm/hotpixel/cognac/nonmatchings/Modules/parsermodule", D_003006CC);
INCLUDE_RODATA("tmp/asm/hotpixel/cognac/nonmatchings/Modules/parsermodule", D_003006F0);
INCLUDE_RODATA("tmp/asm/hotpixel/cognac/nonmatchings/Modules/parsermodule", D_003006F8);
INCLUDE_RODATA("tmp/asm/hotpixel/cognac/nonmatchings/Modules/parsermodule", D_00300710);
__asm__(".pushsection .rodata\n.align 2\n.popsection");
INCLUDE_RODATA("tmp/asm/hotpixel/cognac/nonmatchings/Modules/parsermodule", D_0030071C);




static int
validate_expr_tree(node *tree)
{
    int res = validate_eval_input(tree);

    if (!res && !PyErr_Occurred())
        err_string("could not validate expression tuple");

    return (res);
}





static int
validate_file_input(node *tree)
{
    int j;
    int nch = ((tree)->n_nchildren) - 1;
    int res = ((nch >= 0)
               && validate_ntype((&(tree)->n_child[nch]), 0));

    for (j = 0; res && (j < nch); ++j) {
        if ((((&(tree)->n_child[j]))->n_type) == 266)
            res = validate_stmt((&(tree)->n_child[j]));
        else
            res = validate_terminal((&(tree)->n_child[j]), 4, (char*)((void *)0));
    }




    if (!res && !PyErr_Occurred())
        err_string("VALIDATION FAILURE: report this to the maintainer!");

    return (res);
}

static int
validate_encoding_decl(node *tree)
{
    int nch = ((tree)->n_nchildren);
    int res = ((nch == 1)
        && validate_file_input((&(tree)->n_child[0])));

    if (!res && !PyErr_Occurred())
        err_string("Error Parsing encoding_decl");

    return res;
}

extern PyObject *
pickle_constructor;
static PyObject *
pickle_constructor__data __attribute__((section(".discard.data"), used)) = ((void *)0);


static PyObject*
parser__pickler(PyObject *self, PyObject *args)
{
   
    PyObject *result = ((void *)0);
    PyObject *st = ((void *)0);
    PyObject *empty_dict = ((void *)0);

    if (PyArg_ParseTuple(args, "O!:_pickler", &PyST_Type, &st)) {
        PyObject *newargs;
        PyObject *tuple;

        if ((empty_dict = PyDict_New()) == ((void *)0))
            goto finally;
        if ((newargs = Py_BuildValue("Oi", st, 1)) == ((void *)0))
            goto finally;
        tuple = parser_st2tuple((PyST_Object*)((void *)0), newargs, empty_dict);
        if (tuple != ((void *)0)) {
            result = Py_BuildValue("O(O)", pickle_constructor, tuple);
            if ( --(tuple)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(tuple))))->tp_dealloc)((PyObject *)((PyObject *)(tuple))));
        }
        if ( --(empty_dict)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(empty_dict))))->tp_dealloc)((PyObject *)((PyObject *)(empty_dict))));
        if ( --(newargs)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(newargs))))->tp_dealloc)((PyObject *)((PyObject *)(newargs))));
    }
  finally:
    if ((empty_dict) == ((void *)0)) ; else if ( --(empty_dict)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(empty_dict))))->tp_dealloc)((PyObject *)((PyObject *)(empty_dict))));

    return (result);
}
static PyMethodDef parser_functions__data[] __attribute__((section(".discard.data"), used)) = {
    {"ast2tuple", (PyCFunction)parser_st2tuple, (0x0001|0x0002),
        "Creates a tuple-tree representation of an ST."},
    {"ast2list", (PyCFunction)parser_st2list, (0x0001|0x0002),
        "Creates a list-tree representation of an ST."},
    {"compileast", (PyCFunction)parser_compilest, (0x0001|0x0002),
        "Compiles an ST object into a code object."},
    {"compilest", (PyCFunction)parser_compilest, (0x0001|0x0002),
        "Compiles an ST object into a code object."},
    {"expr", (PyCFunction)parser_expr, (0x0001|0x0002),
        "Creates an ST object from an expression."},
    {"isexpr", (PyCFunction)parser_isexpr, (0x0001|0x0002),
        "Determines if an ST object was created from an expression."},
    {"issuite", (PyCFunction)parser_issuite, (0x0001|0x0002),
        "Determines if an ST object was created from a suite."},
    {((char *)D_00300498__s), (PyCFunction)parser_suite, (0x0001|0x0002),
        "Creates an ST object from a suite."},
    {"sequence2ast", (PyCFunction)parser_tuple2st, (0x0001|0x0002),
        "Creates an ST object from a tree representation."},
    {"sequence2st", (PyCFunction)parser_tuple2st, (0x0001|0x0002),
        "Creates an ST object from a tree representation."},
    {"st2tuple", (PyCFunction)parser_st2tuple, (0x0001|0x0002),
        "Creates a tuple-tree representation of an ST."},
    {"st2list", (PyCFunction)parser_st2list, (0x0001|0x0002),
        "Creates a list-tree representation of an ST."},
    {"tuple2ast", (PyCFunction)parser_tuple2st, (0x0001|0x0002),
        "Creates an ST object from a tree representation."},
    {"tuple2st", (PyCFunction)parser_tuple2st, (0x0001|0x0002),
        "Creates an ST object from a tree representation."},


    {"_pickler", (PyCFunction)parser__pickler, 0x0001,
        "Returns the pickle magic to allow ST objects to be pickled."},

    {((void *)0), ((void *)0), 0, ((void *)0)}
    };
extern PyMethodDef parser_functions[sizeof parser_functions__data / sizeof parser_functions__data[0]];


void initparser(void);
void
initparser__c(void) __attribute__((section(".discard.text")));


void
initparser__c(void)
{
    PyObject *module, *copyreg;

    PyST_Type.ob_type = &PyType_Type;
    module = Py_InitModule4("parser", parser_functions, (char *)((void *)0), (PyObject *)((void *)0), 1012);

    if (parser_error == 0)
        parser_error = PyErr_NewException("parser.ParserError", ((void *)0), ((void *)0));

    if (parser_error == 0)

        return;






    ( (parser_error)->ob_refcnt++);
    if (PyModule_AddObject(module, "ParserError", parser_error) != 0)
        return;

    ( (&PyST_Type)->ob_refcnt++);
    PyModule_AddObject(module, "ASTType", (PyObject*)&PyST_Type);
    ( (&PyST_Type)->ob_refcnt++);
    PyModule_AddObject(module, "STType", (PyObject*)&PyST_Type);

    PyModule_AddStringConstant(module, "__copyright__",
                               parser_copyright_string);
    PyModule_AddStringConstant(module, "__doc__",
                               parser_doc_string);
    PyModule_AddStringConstant(module, "__version__",
                               parser_version_string);





    copyreg = PyImport_ImportModule("copy_reg");
    if (copyreg != ((void *)0)) {
        PyObject *func, *pickler;

        func = PyObject_GetAttrString(copyreg, "pickle");
        pickle_constructor = PyObject_GetAttrString(module, "sequence2st");
        pickler = PyObject_GetAttrString(module, "_pickler");
        if ((pickle_constructor) == ((void *)0)) ; else ( (pickle_constructor)->ob_refcnt++);
        if ((func != ((void *)0)) && (pickle_constructor != ((void *)0))
            && (pickler != ((void *)0))) {
            PyObject *res;

            res = PyObject_CallFunction(func, "OOO", &PyST_Type, pickler,
                                        pickle_constructor);
            if ((res) == ((void *)0)) ; else if ( --(res)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(res))))->tp_dealloc)((PyObject *)((PyObject *)(res))));
        }
        if ((func) == ((void *)0)) ; else if ( --(func)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(func))))->tp_dealloc)((PyObject *)((PyObject *)(func))));
        if ((pickle_constructor) == ((void *)0)) ; else if ( --(pickle_constructor)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(pickle_constructor))))->tp_dealloc)((PyObject *)((PyObject *)(pickle_constructor))));
        if ((pickler) == ((void *)0)) ; else if ( --(pickler)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(pickler))))->tp_dealloc)((PyObject *)((PyObject *)(pickler))));
        if ( --(copyreg)->ob_refcnt != 0) ; else ( (*_PyExt_GetObjType((PyObject *)(((PyObject *)(copyreg))))->tp_dealloc)((PyObject *)((PyObject *)(copyreg))));
    }
}
INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/Modules/parsermodule", initparser);



static void validate_arglist__asm_mark(void)
{
    __asm__ volatile ("# %0 %1" : : "i"(validate_argument), "i"(validate_test));
}

static void validate_factor__asm_mark(void)
{
    __asm__ volatile ("# %0 %1" : : "i"(validate_atom), "i"(validate_trailer));
}

static void validate_power__asm_mark(void)
{
    __asm__ volatile ("# %0 %1" : : "i"(validate_atom), "i"(validate_trailer));
}

static void validate_term__asm_mark(void)
{
    __asm__ volatile ("# %0 %1" : : "i"(validate_atom), "i"(validate_trailer));
}

static void validate_try__asm_mark(void)
{
    __asm__ volatile ("# %0 %1 %2" : : "i"(validate_except_clause), "i"(validate_simple_stmt), "i"(validate_small_stmt));
}

static void validate_varargslist__asm_mark(void)
{
    __asm__ volatile ("# %0 %1" : : "i"(validate_fpdef), "i"(validate_test));
}

void Modules_parsermodule__keep(void) __attribute__((section(".discard.asm"), noinline));
void Modules_parsermodule__keep(void)
{
    __asm__ volatile ("# %0 %1 %2 %3 %4 %5 %6 %7 %8 %9 %10 %11 %12 %13 %14 %15 %16 %17 %18 %19 %20 %21 %22 %23 %24 %25 %26 %27 %28 %29" : : "i"(validate_and_expr), "i"(validate_and_test), "i"(validate_arglist__asm), "i"(validate_arglist__c), "i"(validate_arith_expr__asm), "i"(validate_arith_expr__c), "i"(validate_atom), "i"(validate_comp_op), "i"(validate_comparison), "i"(validate_compound_stmt), "i"(validate_expr), "i"(validate_exprlist), "i"(validate_factor__asm), "i"(validate_factor__c), "i"(validate_import_as_name), "i"(validate_not_test), "i"(validate_power__asm), "i"(validate_power__c), "i"(validate_print_stmt), "i"(validate_repeating_list), "i"(validate_shift_expr), "i"(validate_simple_stmt), "i"(validate_small_stmt), "i"(validate_suite), "i"(validate_term__asm), "i"(validate_term__c), "i"(validate_test), "i"(validate_trailer), "i"(validate_try__asm), "i"(validate_try__c));
    __asm__ volatile ("# %0 %1 %2" : : "i"(validate_varargslist__asm), "i"(validate_varargslist__c), "i"(validate_xor_expr));
}

/* names the asm (data blob, other units) uses for this unit's static functions and strings:
   from a discarded function output last, after the string labels (psp-as resolves no forward .set) */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl build_node_children\n"
            ".globl build_node_tree\n"
            ".globl node2tuple\n"
            ".globl parser__pickler\n"
            ".globl parser_compare\n"
            ".globl parser_compare_nodes\n"
            ".globl parser_compilest\n"
            ".globl parser_expr\n"
            ".globl parser_free\n"
            ".globl parser_getattr\n"
            ".globl parser_isexpr\n"
            ".globl parser_issuite\n"
            ".globl parser_st2list\n"
            ".globl parser_st2tuple\n"
            ".globl parser_suite\n"
            ".globl parser_tuple2st\n"
            ".globl validate_and_expr\n"
            ".globl validate_and_test\n"
            ".globl validate_argument\n"
            ".globl validate_atom\n"
            ".globl validate_comp_op\n"
            ".globl validate_comparison\n"
            ".globl validate_compound_stmt\n"
            ".globl validate_dictmaker\n"
            ".globl validate_encoding_decl\n"
            ".globl validate_except_clause\n"
            ".globl validate_expr\n"
            ".globl validate_expr_tree\n"
            ".globl validate_exprlist\n"
            ".globl validate_file_input\n"
            ".globl validate_fpdef\n"
            ".globl validate_fplist\n"
            ".globl validate_gen_for\n"
            ".globl validate_gen_iter\n"
            ".globl validate_import_as_name\n"
            ".globl validate_lambdef\n"
            ".globl validate_list_for\n"
            ".globl validate_list_iter\n"
            ".globl validate_listmaker\n"
            ".globl validate_not_test\n"
            ".globl validate_print_stmt\n"
            ".globl validate_repeating_list\n"
            ".globl validate_shift_expr\n"
            ".globl validate_simple_stmt\n"
            ".globl validate_sliceop\n"
            ".globl validate_small_stmt\n"
            ".globl validate_subscript\n"
            ".globl validate_subscriptlist\n"
            ".globl validate_suite\n"
            ".globl validate_test\n"
            ".globl validate_testlist_gexp\n"
            ".globl validate_trailer\n"
            ".globl validate_xor_expr\n"
            ".globl D_002FFEB4\nD_002FFEB4 = $LC1\n"
            ".globl D_002FFEC0\nD_002FFEC0 = $LC2\n"
            ".globl D_002FFEF4\nD_002FFEF4 = $LC3\n"
            ".globl D_002FFEFC\nD_002FFEFC = $LC4\n"
            ".globl D_002FFF28\nD_002FFF28 = $LC5\n"
            ".globl D_002FFF30\nD_002FFF30 = $LC6\n"
            ".globl D_002FFF70\nD_002FFF70 = $LC7\n"
            ".globl D_002FFF78\nD_002FFF78 = $LC8\n"
            ".globl D_002FFFB0\nD_002FFFB0 = $LC9\n"
            ".globl D_002FFFB8\nD_002FFFB8 = $LC10\n"
            ".globl D_002FFFE8\nD_002FFFE8 = $LC11\n"
            ".globl D_002FFFF0\nD_002FFFF0 = $LC12\n"
            ".globl D_00300020\nD_00300020 = $LC13\n"
            ".globl D_0030002C\nD_0030002C = $LC24\n"
            ".globl D_00300050\nD_00300050 = $LC22\n"
            ".globl D_0030008C\nD_0030008C = $LC21\n"
            ".globl D_003000C4\nD_003000C4 = $LC20\n"
            ".globl D_003000EC\nD_003000EC = $LC18\n"
            ".globl D_003000F0\nD_003000F0 = $LC19\n"
            ".globl D_00300108\nD_00300108 = $LC25\n"
            ".globl D_00300140\nD_00300140 = $LC27\n"
            ".globl D_00300160\nD_00300160 = $LC37\n"
            ".globl D_00300188\nD_00300188 = $LC38\n"
            ".globl D_00300190\nD_00300190 = $LC35\n"
            ".globl D_00300194\nD_00300194 = $LC36\n"
            ".globl D_00300198\nD_00300198 = $LC30\n"
            ".globl D_003001B8\nD_003001B8 = $LC39\n"
            ".globl D_003001C0\nD_003001C0 = $LC31\n"
            ".globl D_003001C4\nD_003001C4 = $LC45\n"
            ".globl D_003001CC\nD_003001CC = $LC51\n"
            ".globl D_003001D0\nD_003001D0 = $LC52\n"
            ".globl D_003001D4\nD_003001D4 = $LC53\n"
            ".globl D_003001D8\nD_003001D8 = $LC58\n"
            ".globl D_003001E0\nD_003001E0 = $LC59\n"
            ".globl D_003001FC\nD_003001FC = $LC55\n"
            ".globl D_00300200\nD_00300200 = $LC54\n"
            ".globl D_00300204\nD_00300204 = $LC56\n"
            ".globl D_0030021C\nD_0030021C = $LC57\n"
            ".globl D_003002C0\nD_003002C0 = $LC60\n"
            ".globl D_003002C4\nD_003002C4 = $LC61\n"
            ".globl D_003002C8\nD_003002C8 = $LC62\n"
            ".globl D_003002CC\nD_003002CC = $LC65\n"
            ".globl D_003002F0\nD_003002F0 = $LC72\n"
            ".globl D_00300318\nD_00300318 = $LC69\n"
            ".globl D_00300324\nD_00300324 = $LC70\n"
            ".globl D_00300328\nD_00300328 = $LC71\n"
            ".globl D_00300338\nD_00300338 = $LC67\n"
            ".globl D_00300340\nD_00300340 = $LC68\n"
            ".globl D_00300344\nD_00300344 = $LC66\n"
            ".globl D_00300350\nD_00300350 = $LC73\n"
            ".globl D_00300378\nD_00300378 = $LC77\n"
            ".globl D_003003A4\nD_003003A4 = $LC76\n"
            ".globl D_003003AC\nD_003003AC = $LC75\n"
            ".globl D_003003B4\nD_003003B4 = $LC74\n"
            ".globl D_003003C0\nD_003003C0 = $LC79\n"
            ".globl D_003003C8\nD_003003C8 = $LC78\n"
            ".globl D_003003D0\nD_003003D0 = $LC43\n"
            ".globl D_003003D4\nD_003003D4 = $LC33\n"
            ".globl D_003003D8\nD_003003D8 = $LC88\n"
            ".globl D_003003E8\nD_003003E8 = $LC89\n"
            ".globl D_00300418\nD_00300418 = $LC90\n"
            ".globl D_00300424\nD_00300424 = $LC91\n"
            ".globl D_00300428\nD_00300428 = $LC92\n"
            ".globl D_00300430\nD_00300430 = $LC93\n"
            ".globl D_0030083C\nD_0030083C = $LC94\n"
            ".globl D_00300860\nD_00300860 = $LC95\n"
            ".globl D_00300894\nD_00300894 = $LC44\n"
            ".globl D_003008C0\nD_003008C0 = $LC96\n"
            ".globl D_003008DC\nD_003008DC = $LC99\n"
            ".globl D_003008E0\nD_003008E0 = $LC100\n"
            ".globl D_003008EC\nD_003008EC = $LC104\n"
            ".globl D_003008F8\nD_003008F8 = $LC105\n"
            ".globl D_00300928\nD_00300928 = $LC106\n"
            ".globl D_00300934\nD_00300934 = $LC107\n"
            ".globl D_00300964\nD_00300964 = $LC108\n"
            ".globl D_00300970\nD_00300970 = $LC109\n"
            ".globl D_0030099C\nD_0030099C = $LC110\n"
            ".globl D_003009A8\nD_003009A8 = $LC111\n"
            ".globl D_003009B0\nD_003009B0 = $LC112\n"
            ".globl D_003009DC\nD_003009DC = $LC113\n"
            ".globl D_00300A18\nD_00300A18 = $LC114\n"
            ".globl D_00300A50\nD_00300A50 = $LC115\n"
            ".globl D_00300A74\nD_00300A74 = $LC116\n"
            ".globl D_00300A84\nD_00300A84 = $LC117\n"
            ".globl D_00300AB8\nD_00300AB8 = $LC118\n"
            ".globl D_00300AC4\nD_00300AC4 = $LC119\n"
            ".globl D_00300AD0\nD_00300AD0 = $LC120\n"
            ".globl D_00300AD8\nD_00300AD8 = $LC121\n"
            ".globl D_00300AE4\nD_00300AE4 = $LC122\n"
            ".globl D_00300AF0\nD_00300AF0 = $LC123\n"
            ".globl D_00300AFC\nD_00300AFC = $LC124\n"
            ".globl D_00300B38\nD_00300B38 = $LC125\n"
            ".globl D_00300B40\nD_00300B40 = $LC126\n"
            ".globl D_00300B54\nD_00300B54 = $LC127\n"
            ".globl D_00300B60\nD_00300B60 = $LC128\n"
            ".globl D_00300B68\nD_00300B68 = $LC129\n"
            ".globl D_00300B70\nD_00300B70 = $LC130\n"
            ".globl D_00300B80\nD_00300B80 = $LC131\n"
            ".globl D_00300B88\nD_00300B88 = $LC132\n"
            ".globl D_00300B94\nD_00300B94 = $LC133\n"
            ".globl D_00300BA0\nD_00300BA0 = $LC134\n"
            ".globl D_00300BA8\nD_00300BA8 = $LC135\n"
            ".globl D_00300BAC\nD_00300BAC = $LC139\n"
            ".globl D_00300BB8\nD_00300BB8 = $LC146\n"
            ".globl D_00300BC0\nD_00300BC0 = $LC101\n"
            ".globl D_00300BD0\nD_00300BD0 = $LC102\n"
            ".globl D_00300BDC\nD_00300BDC = $LC136\n"
            ".globl D_00300BEC\nD_00300BEC = $LC137\n"
            ".globl D_00300BF8\nD_00300BF8 = $LC138\n"
            ".globl D_00300C08\nD_00300C08 = $LC140\n"
            ".globl D_00300C18\nD_00300C18 = $LC141\n"
            ".globl D_00300C24\nD_00300C24 = $LC142\n"
            ".globl D_00300C30\nD_00300C30 = $LC143\n"
            ".globl D_00300C38\nD_00300C38 = $LC144\n"
            ".globl D_00300C44\nD_00300C44 = $LC145\n"
            ".globl D_00300C50\nD_00300C50 = $LC147\n"
            ".globl D_00300C58\nD_00300C58 = $LC148\n"
            ".globl D_00300C60\nD_00300C60 = $LC14\n"
            ".globl D_00300C70\nD_00300C70 = $LC16\n"
            ".globl D_00300CA0\nD_00300CA0 = $LC17\n"
            ".globl D_00300CC0\nD_00300CC0 = $LC15\n"
            ".globl D_00300CF4\nD_00300CF4 = $LC32\n"
            ".globl D_00300D28\nD_00300D28 = $LC34\n"
            ".globl D_00300D4C\nD_00300D4C = $LC29\n"
            ".globl D_00300D80\nD_00300D80 = $LC28\n"
            ".globl D_00300DA0\nD_00300DA0 = $LC41\n"
            ".globl D_00300DAC\nD_00300DAC = $LC40\n"
            ".globl D_00300DB4\nD_00300DB4 = $LC46\n"
            ".globl D_00300DE0\nD_00300DE0 = $LC47\n"
            ".globl D_00300DE8\nD_00300DE8 = $LC48\n"
            ".globl D_00300DF4\nD_00300DF4 = $LC50\n"
            ".globl D_00300E00\nD_00300E00 = $LC49\n"
            ".globl D_00300E2C\nD_00300E2C = $LC42\n"
            ".globl D_00300E30\nD_00300E30 = $LC63\n"
            ".globl D_00300E38\nD_00300E38 = $LC64\n"
            ".globl D_00300EC0\nD_00300EC0 = $LC87\n"
            ".globl D_00300EC8\nD_00300EC8 = $LC86\n"
            ".globl D_00300EE8\nD_00300EE8 = $LC85\n"
            ".globl D_00300F08\nD_00300F08 = $LC83\n"
            ".globl D_00300F0C\nD_00300F0C = $LC84\n"
            ".globl D_00300F2C\nD_00300F2C = $LC82\n"
            ".globl D_00300F60\nD_00300F60 = $LC81\n"
            ".globl D_00300F88\nD_00300F88 = $LC80\n"
            ".globl D_00300F90\nD_00300F90 = $LC97\n"
            ".globl D_00300F9C\nD_00300F9C = $LC98\n"
            ".globl D_00300FA0\nD_00300FA0 = $LC103\n"
            ".globl D_00300240\nD_00300240 = $LC57 + 36\n"
            ".globl D_00300E54\nD_00300E54 = $LC64 + 28\n");
}
