/* pmr: SDK crt0 kernel_bridge.o (2.4.1.internal, gcc 4.0.3): the SDK 6.6.0 src/crt0/kernel_bridge.c
   as of 2007: _exit without the later 'something wrong' printf and break;
   preprocessed by psp-gcc 2.4.1's cc1 with the 1.7.1 release's newlib headers;
   its inline asm in the syntax our psp-as assembles to the same words (STAND-IN for the newer assembler's
   x/y/z/w destination prefixes, 2-operand vcmp, vctfm/vcmmul). */
/* cflags: -O4 -std=gnu9x */
typedef int _LOCK_T;
typedef int _LOCK_RECURSIVE_T;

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

typedef _LOCK_RECURSIVE_T _flock_t;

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
  int _module_id;
};
extern struct _reent *_impure_ptr ;

void _reclaim_reent (struct _reent *);

  struct _reent * __getreent (void);

typedef long int __off_t;
typedef int __pid_t;

__extension__ typedef long long int __loff_t;

typedef int ptrdiff_t;
typedef unsigned int size_t;

struct stat;
struct tms;
struct timeval;
struct timezone;

extern int _close_r (struct _reent *, int);
extern int _execve_r (struct _reent *, char *, char **, char **);
extern int _fcntl_r (struct _reent *, int, int, int);
extern int _fork_r (struct _reent *);
extern int _fstat_r (struct _reent *, int, struct stat *);
extern int _getpid_r (struct _reent *);
extern int _kill_r (struct _reent *, int, int);
extern int _link_r (struct _reent *, const char *, const char *);
extern _off_t _lseek_r (struct _reent *, int, _off_t, int);
extern int _open_r (struct _reent *, const char *, int, int);
extern _ssize_t _read_r (struct _reent *, int, void *, size_t);
extern void *_sbrk_r (struct _reent *, ptrdiff_t);
extern int _stat_r (struct _reent *, const char *, struct stat *);
extern unsigned long _times_r (struct _reent *, struct tms *);
extern int _unlink_r (struct _reent *, const char *);
extern int _wait_r (struct _reent *, int *);
extern _ssize_t _write_r (struct _reent *, int, const void *, size_t);

extern int _gettimeofday_r (struct _reent *, struct timeval *tp, struct timezone *tzp);

typedef short int __int16_t;
typedef unsigned short int __uint16_t;

typedef int __int32_t;
typedef unsigned int __uint32_t;

__extension__ typedef long long __int64_t;
__extension__ typedef unsigned long long __uint64_t;
typedef int wchar_t;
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
extern int *__errno (void);

extern const char * const _sys_errlist[];
extern int _sys_nerr;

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

extern char **environ;

void _exit (int __status ) __attribute__ ((noreturn));

int access (const char *__path, int __amode );
unsigned alarm (unsigned __secs );
int chdir (const char *__path );
int chmod (const char *__path, mode_t __mode );

int chown (const char *__path, uid_t __owner, gid_t __group );

int close (int __fildes );
char *ctermid (char *__s );
char *cuserid (char *__s );

int dup (int __fildes );
int dup2 (int __fildes, int __fildes2 );

int execl (const char *__path, const char *, ... );
int execle (const char *__path, const char *, ... );
int execlp (const char *__file, const char *, ... );
int execv (const char *__path, char * const __argv[] );
int execve (const char *__path, char * const __argv[], char * const __envp[] );
int execvp (const char *__file, char * const __argv[] );

int fchmod (int __fildes, mode_t __mode );

int fchown (int __fildes, uid_t __owner, gid_t __group );

pid_t fork (void );
long fpathconf (int __fd, int __name );
int fsync (int __fd);
int fdatasync (int __fd);
char *getcwd (char *__buf, size_t __size );

gid_t getegid (void );
uid_t geteuid (void );
gid_t getgid (void );

int getgroups (int __gidsetsize, gid_t __grouplist[] );

char *getlogin (void );

char *getpass (__const char *__prompt);
size_t getpagesize (void);
pid_t getpgid (pid_t);
pid_t getpgrp (void );
pid_t getpid (void );
pid_t getppid (void );

uid_t getuid (void );

int isatty (int __fildes );

int lchown (const char *__path, uid_t __owner, gid_t __group );

int link (const char *__path1, const char *__path2 );
int nice (int __nice_value );

off_t lseek (int __fildes, off_t __offset, int __whence );

long pathconf (const char *__path, int __name );
int pause (void );

int pipe (int __fildes[2] );
ssize_t pread (int __fd, void *__buf, size_t __nbytes, off_t __offset);
ssize_t pwrite (int __fd, const void *__buf, size_t __nbytes, off_t __offset);
int read (int __fd, void *__buf, size_t __nbyte );

int rmdir (const char *__path );

void * sbrk (ptrdiff_t __incr);

int setgid (gid_t __gid );

int setpgid (pid_t __pid, pid_t __pgid );
int setpgrp (void );

pid_t setsid (void );

int setuid (uid_t __uid );

unsigned sleep (unsigned int __seconds );
void swab (const void *, void *, ssize_t);
long sysconf (int __name );
pid_t tcgetpgrp (int __fildes );
int tcsetpgrp (int __fildes, pid_t __pgrp_id );
char *ttyname (int __fildes );
int unlink (const char *__path );
int vhangup (void );
int write (int __fd, const void *__buf, size_t __nbyte );

extern char *optarg;
extern int optind, opterr, optopt;
int getopt(int, char * const [], const char *);
extern int optreset;

pid_t vfork (void );

extern char *suboptarg;
int getsubopt(char **, char * const *, char **);
struct flock {
 short l_type;
 short l_whence;
 long l_start;
 long l_len;
 short l_pid;
 short l_xxx;
};

struct eflock {
 short l_type;
 short l_whence;
 long l_start;
 long l_len;
 short l_pid;
 short l_xxx;
 long l_rpid;
 long l_rsys;
};

extern int open (const char *, int, ...);
extern int creat (const char *, mode_t);
extern int fcntl (int, int, ...);

typedef int SceUID;

typedef unsigned int SceSize;
typedef unsigned char SceUChar;
typedef unsigned int SceUInt;

typedef int SceSSize;
typedef int SceMode;

__extension__ typedef long long SceOff;

__extension__ typedef long long SceIores;

typedef int SceKernelSysMemAlloc_t;
unsigned int sceKernelMaxFreeMemSize(void);

unsigned int sceKernelTotalFreeMemSize(void);

void *sceKernelPrintf(const char *format, ...) __attribute__((format(__printf__, 1, 2)));

int sceKernelSetCompiledSdkVersion(unsigned int version);

int sceKernelSetCompilerVersion(unsigned int version);

typedef struct SceKernelMemoryBlockOptParam {
    SceSize size;
} SceKernelMemoryBlockOptParam;

SceUID sceKernelAllocMemoryBlock(const char *name, SceKernelSysMemAlloc_t type, SceSize size,
                                  const SceKernelMemoryBlockOptParam *optParam);
int sceKernelFreeMemoryBlock(SceUID mbid);
int sceKernelGetMemoryBlockAddr(SceUID mbid, void **blockp);
typedef char char8;
typedef unsigned char u_char8;
typedef short short16;
typedef unsigned short u_short16;
typedef short int16;
typedef unsigned short u_int16;
typedef int int32;
typedef unsigned int u_int32;

typedef int int64 __attribute__((mode(DI)));
typedef unsigned int u_int64 __attribute__((mode(DI)));
typedef int long64 __attribute__((mode(DI)));
typedef unsigned int u_long64 __attribute__((mode(DI)));
typedef int long128 __attribute__((mode(TI)));
typedef unsigned int u_long128 __attribute__((mode(TI)));

typedef char SceChar8;
typedef unsigned char SceUChar8;
typedef short SceShort16;
typedef unsigned short SceUShort16;
typedef int SceInt32;
typedef unsigned int SceUInt32;

typedef int SceInt64 __attribute__((mode(DI)));
typedef unsigned int SceUInt64 __attribute__((mode(DI)));
typedef int SceLong64 __attribute__((mode(DI)));
typedef unsigned int SceULong64 __attribute__((mode(DI)));
typedef int SceLong128 __attribute__((mode(TI)));
typedef unsigned int SceULong128 __attribute__((mode(TI)));

typedef float SceFloat;
typedef float SceFloat32;

typedef signed char SceSByte;
typedef signed char SceSByte8;
typedef unsigned char SceByte;
typedef unsigned char SceByte8;

typedef unsigned short SceWChar16;
typedef unsigned int SceWChar32;

typedef int SceBool;

typedef int SceIntPtr;
typedef unsigned int SceUIntPtr;

typedef void SceVoid;
typedef void * ScePVoid;
typedef struct ScePspSRect {
 short x, y, w, h;
} ScePspSRect;

typedef struct ScePspIRect {
 int x, y, w, h;
} ScePspIRect;

typedef struct ScePspL64Rect {
 SceLong64 x, y, w, h;
} ScePspL64Rect;

typedef struct ScePspFRect {
 float x, y, w, h;
} ScePspFRect;

typedef struct ScePspSVector2 {
 short x, y;
} ScePspSVector2;

typedef struct ScePspIVector2 {
 int x, y;
} ScePspIVector2;

typedef struct ScePspL64Vector2 {
 SceLong64 x, y;
} ScePspL64Vector2;

typedef struct ScePspFVector2 {
 float x, y;
} ScePspFVector2;

typedef union ScePspVector2 {
 ScePspFVector2 fv;
 ScePspIVector2 iv;
 float f[2];
 int i[2];
} ScePspVector2;

typedef struct ScePspSVector3 {
 short x, y, z;
} ScePspSVector3;

typedef struct ScePspIVector3 {
 int x, y, z;
} ScePspIVector3;

typedef struct ScePspL64Vector3 {
 SceLong64 x, y, z;
} ScePspL64Vector3;

typedef struct ScePspFVector3 {
 float x, y, z;
} ScePspFVector3;

typedef union ScePspVector3 {
 ScePspFVector3 fv;
 ScePspIVector3 iv;
 float f[3];
 int i[3];
} ScePspVector3;

typedef struct ScePspSVector4 {
 short x, y, z, w;
} ScePspSVector4;

typedef struct ScePspIVector4 {
 int x, y, z, w;
} __attribute__((aligned(16))) ScePspIVector4;

typedef struct ScePspIVector4Unaligned {
 int x, y, z, w;
} ScePspIVector4Unaligned;

typedef struct ScePspL64Vector4 {
 SceLong64 x, y, z, w;
} ScePspL64Vector4;

typedef struct ScePspFVector4 {
 float x, y, z, w;
} __attribute__((aligned(16))) ScePspFVector4;

typedef struct ScePspFVector4Unaligned {
 float x, y, z, w;
} ScePspFVector4Unaligned;

typedef union ScePspVector4 {
 ScePspFVector4 fv;
 ScePspIVector4 iv;

 SceULong128 qw;

 float f[4];
 int i[4];
} __attribute__((aligned(16))) ScePspVector4;

typedef struct ScePspIMatrix2 {
 ScePspIVector2 x, y;
} ScePspIMatrix2;

typedef struct ScePspFMatrix2 {
 ScePspFVector2 x, y;
} ScePspFMatrix2;

typedef union ScePspMatrix2 {
 ScePspFMatrix2 fm;
 ScePspIMatrix2 im;
 ScePspFVector2 fv[2];
 ScePspIVector2 iv[2];
 ScePspVector2 v[2];
 float f[2][2];
 int i[2][2];
} ScePspMatrix2;

typedef struct ScePspIMatrix3 {
 ScePspIVector3 x, y, z;
} ScePspIMatrix3;

typedef struct ScePspFMatrix3 {
 ScePspFVector3 x, y, z;
} ScePspFMatrix3;

typedef union ScePspMatrix3 {
 ScePspFMatrix3 fm;
 ScePspIMatrix3 im;
 ScePspFVector3 fv[3];
 ScePspIVector3 iv[3];
 ScePspVector3 v[3];
 float f[3][3];
 int i[3][3];
} ScePspMatrix3;

typedef struct ScePspIMatrix4 {
 ScePspIVector4 x, y, z, w;
} __attribute__((aligned(16))) ScePspIMatrix4;

typedef struct ScePspIMatrix4Unaligned {
 ScePspIVector4Unaligned x, y, z, w;
} ScePspIMatrix4Unaligned;

typedef struct ScePspFMatrix4 {
 ScePspFVector4 x, y, z, w;
} __attribute__((aligned(16))) ScePspFMatrix4;

typedef struct ScePspFMatrix4Unaligned {
 ScePspFVector4Unaligned x, y, z, w;
} ScePspFMatrix4Unaligned;

typedef union ScePspMatrix4 {
 ScePspFMatrix4 fm;
 ScePspIMatrix4 im;
 ScePspFVector4 fv[4];
 ScePspIVector4 iv[4];
 ScePspVector4 v[4];

 SceULong128 qw[4];

 float f[4][4];
 int i[4][4];
} __attribute__((aligned(16))) ScePspMatrix4;

typedef struct ScePspFQuaternion {
 float x, y, z, w;
} __attribute__((aligned(16))) ScePspFQuaternion;

typedef struct ScePspFQuaternionUnaligned {
 float x, y, z, w;
} ScePspFQuaternionUnaligned;

typedef struct ScePspFPlane {
 float a, b, c, d;
} __attribute__((aligned(16))) ScePspFPlane;

typedef struct ScePspFPlaneUnaligned {
 float a, b, c, d;
} ScePspFPlaneUnaligned;

typedef struct ScePspFColor {
 float r, g, b, a;
} __attribute__((aligned(16))) ScePspFColor;

typedef struct ScePspFColorUnaligned {
 float r, g, b, a;
} ScePspFColorUnaligned;

typedef unsigned int ScePspRGBA8888;
typedef unsigned short ScePspRGBA4444;
typedef unsigned short ScePspRGBA5551;
typedef unsigned short ScePspRGB565;
typedef union ScePspUnion32 {
 unsigned int ui;
 int i;
 unsigned short us[2];
 short s[2];
 unsigned char uc[4];
 char c[4];
 float f;
 ScePspRGBA8888 rgba8888;
 ScePspRGBA4444 rgba4444[2];
 ScePspRGBA5551 rgba5551[2];
 ScePspRGB565 rgb565[2];
 void *p;
} ScePspUnion32;

typedef union ScePspUnion64 {
 SceULong64 ul;
 SceLong64 l;
 unsigned int ui[2];
 int i[2];
 unsigned short us[4];
 short s[4];
 unsigned char uc[8];
 char c[8];
 float f[2];
 ScePspSRect sr;
 ScePspSVector4 sv;
 ScePspRGBA8888 rgba8888[2];
 ScePspRGBA4444 rgba4444[4];
 ScePspRGBA5551 rgba5551[4];
 ScePspRGB565 rgb565[4];
} ScePspUnion64;

typedef union ScePspUnion128 {

 SceULong128 qw;
 SceULong128 uq;
 SceLong128 q;
 SceULong64 ul[2];
 SceLong64 l[2];
 unsigned int ui[4];
 int i[4];
 unsigned short us[8];
 short s[8];
 unsigned char uc[16];
 char c[16];
 float f[4];
 ScePspFRect fr;
 ScePspIRect ir;
 ScePspFVector4 fv;
 ScePspIVector4 iv;
 ScePspFQuaternion fq;
 ScePspFPlane fp;
 ScePspFColor fc;
 ScePspRGBA8888 rgba8888[4];
 ScePspRGBA4444 rgba4444[8];
 ScePspRGBA5551 rgba5551[8];
 ScePspRGB565 rgb565[8];
} __attribute__((aligned(16))) ScePspUnion128;

typedef union ScePspUnion512 {

 SceULong128 qw[4];
 SceULong128 uq[4];
 SceLong128 q[4];

 ScePspUnion32 un32[16];
 ScePspUnion64 un64[8];
 ScePspUnion128 un128[4];
 SceULong64 ul[8];
 SceLong64 l[8];
 unsigned int ui[16];
 int i[16];
 unsigned short us[32];
 short s[32];
 unsigned char uc[64];
 char c[64];
 float f[16];
 ScePspFRect fr[4];
 ScePspIRect ir[4];
 ScePspFVector4 fv[4];
 ScePspIVector4 iv[4];
 ScePspFQuaternion fq[4];
 ScePspFPlane fp[4];
 ScePspFColor fc[4];
 ScePspRGBA8888 rgba8888[16];
 ScePspRGBA4444 rgba4444[32];
 ScePspRGBA5551 rgba5551[32];
 ScePspRGB565 rgb565[32];
 ScePspFMatrix4 fm;
 ScePspIMatrix4 im;
} __attribute__((aligned(16))) ScePspUnion512;

typedef struct ScePspDateTime {
 unsigned short year;
 unsigned short month;
 unsigned short day;
 unsigned short hour;
 unsigned short minute;
 unsigned short second;
 unsigned int microsecond;
} ScePspDateTime;
typedef struct SceKernelSysClock {
    SceUInt32 low;
    SceUInt32 hi;
} SceKernelSysClock;

typedef int (*SceKernelThreadEntry)(SceSize argSize, void *argBlock);

typedef struct SceKernelThreadOptParam {
    SceSize size;
    SceUID stackMpid;
} SceKernelThreadOptParam;

typedef struct SceKernelThreadInfo {
    SceSize size;
    char name[31 + 1];
    SceUInt attr;
    int status;
    SceKernelThreadEntry entry;
    void *stack;
    int stackSize;
    void *gpReg;
    int initPriority;
    int currentPriority;
    int waitType;
    SceUID waitId;
    int wakeupCount;
    int exitStatus;
    SceKernelSysClock runClocks;
    SceUInt intrPreemptCount;
    SceUInt threadPreemptCount;
    SceUInt releaseCount;
    int notifycallback;
} SceKernelThreadInfo;

typedef struct SceKernelThreadRunStatus {
    SceSize size;
    int status;
    int currentPriority;
    int waitType;
    int waitId;
    int wakeupCount;
    SceKernelSysClock runClocks;
    SceUInt intrPreemptCount;
    SceUInt threadPreemptCount;
    SceUInt releaseCount;
    int notifycallback;
} SceKernelThreadRunStatus;
SceUID sceKernelCreateThread(const char *name, SceKernelThreadEntry entry, int initPriority, SceSize stackSize, SceUInt attr, const SceKernelThreadOptParam *optParam);
int sceKernelDeleteThread(SceUID thid);
int sceKernelStartThread(SceUID thid, SceSize argSize, const void *argBlock);
int sceKernelExitThread(int exitStatus);
int sceKernelExitDeleteThread(int exitStatus);
int sceKernelTerminateThread(SceUID thid);
int sceKernelTerminateDeleteThread(SceUID thid);
int sceKernelSuspendDispatchThread(void);
int sceKernelResumeDispatchThread(int olddisp);
int sceKernelChangeCurrentThreadAttr(SceUInt clearAttr, SceUInt setAttr);
int sceKernelChangeThreadPriority(SceUID thid, int priority);
int sceKernelRotateThreadReadyQueue(int priority);
int sceKernelReleaseWaitThread(SceUID thid);
SceUID sceKernelGetThreadId(void);
int sceKernelGetThreadCurrentPriority(void);
int sceKernelGetThreadExitStatus(SceUID thid);
int sceKernelReferThreadStatus(SceUID thid, SceKernelThreadInfo *info);
int sceKernelReferThreadRunStatus(SceUID thid, SceKernelThreadRunStatus *runstat);
int sceKernelExtendThreadStack(SceSize stackSize, int (*func)(void *), void *common);
int sceKernelCheckThreadStack(void);
int sceKernelGetThreadStackFreeSize(SceUID thid);

typedef int (*SceKernelThreadEventHandler)(int type, SceUID thid, void *common);

typedef struct SceKernelThreadEventHandlerInfo {
    SceSize size;
    char name[31 + 1];
    SceUID threadId;
    int mask;
    SceKernelThreadEventHandler handler;
    void *common;
} SceKernelThreadEventHandlerInfo;
SceUID sceKernelRegisterThreadEventHandler(const char *name, SceUID thid, int mask, SceKernelThreadEventHandler handler, void *common);
int sceKernelReleaseThreadEventHandler(SceUID teid);
int sceKernelReferThreadEventHandlerStatus(SceUID teid, SceKernelThreadEventHandlerInfo *info);
int sceKernelSleepThread(void);
int sceKernelSleepThreadCB(void);
int sceKernelWakeupThread(SceUID thid);
int sceKernelCancelWakeupThread(SceUID thid);
int sceKernelDonateWakeupThread(SceUID thid);
int sceKernelSuspendThread(SceUID thid);
int sceKernelResumeThread(SceUID thid);
int sceKernelWaitThreadEnd(SceUID thid, SceUInt *timeout);
int sceKernelWaitThreadEndCB(SceUID thid, SceUInt *timeout);

typedef struct SceKernelSemaOptParam {
    SceSize size;
} SceKernelSemaOptParam;

typedef struct SceKernelSemaInfo {
    SceSize size;
    char name[31 + 1];
    SceUInt attr;
    int initCount;
    int currentCount;
    int maxCount;
    int numWaitThreads;
} SceKernelSemaInfo;

SceUID sceKernelCreateSema(const char *name, SceUInt attr, int initCount, int maxCount, const SceKernelSemaOptParam *optParam);
int sceKernelDeleteSema(SceUID semid);
int sceKernelSignalSema(SceUID semid, int signalcount);
int sceKernelWaitSema(SceUID semid, int needcount, SceUInt *timeout);
int sceKernelWaitSemaCB(SceUID semid, int needcount, SceUInt *timeout);
int sceKernelPollSema(SceUID semid, int needcount);
int sceKernelCancelSema(SceUID semid, int setcount, int *numWaitThreads);
int sceKernelReferSemaStatus(SceUID semid, SceKernelSemaInfo *info);

typedef struct SceKernelEventFlagOptParam {
    SceSize size;
} SceKernelEventFlagOptParam;

typedef struct SceKernelEventFlagInfo {
    SceSize size;
    char name[31 + 1];
    SceUInt attr;
    SceUInt initPattern;
    SceUInt currentPattern;
    int numWaitThreads;
} SceKernelEventFlagInfo;
SceUID sceKernelCreateEventFlag(const char *name, SceUInt attr, SceUInt initPattern, const SceKernelEventFlagOptParam *optParam);
int sceKernelDeleteEventFlag(SceUID evfid);
int sceKernelSetEventFlag(SceUID evfid, SceUInt bitpattern);
int sceKernelClearEventFlag(SceUID evfid, SceUInt bitpattern);
int sceKernelWaitEventFlag(SceUID evfid, SceUInt bitpattern, int waitmode, SceUInt *resultpat, SceUInt *timeout);
int sceKernelWaitEventFlagCB(SceUID evfid, SceUInt bitpattern, int waitmode, SceUInt *resultpat, SceUInt *timeout);
int sceKernelPollEventFlag(SceUID evfid, SceUInt bitpattern, int waitmode, SceUInt *resultpat);
int sceKernelCancelEventFlag(SceUID evfid, SceUInt setpattern, int *numWaitThreads);
int sceKernelReferEventFlagStatus(SceUID evfid, SceKernelEventFlagInfo *info);

typedef struct SceKernelMutexOptParam {
    SceSize size;
} SceKernelMutexOptParam;

typedef struct SceKernelMutexInfo {
    SceSize size;
    char name[31 + 1];
    SceUInt attr;
    int initCount;
    int currentCount;
    SceUID currentOwner;
    int numWaitThreads;
} SceKernelMutexInfo;

SceUID sceKernelCreateMutex(const char *name, SceUInt attr, int initCount, const SceKernelMutexOptParam *optParam);
int sceKernelDeleteMutex(SceUID mtxid);
int sceKernelLockMutex(SceUID mtxid, int lockcount, SceUInt *timeout);
int sceKernelLockMutexCB(SceUID mtxid, int lockcount, SceUInt *timeout);
int sceKernelTryLockMutex(SceUID mtxid, int lockcount);
int sceKernelUnlockMutex(SceUID mtxid, int unlockcount);
int sceKernelCancelMutex(SceUID mtxid, int newlockcount, int *numWaitThreads);
int sceKernelReferMutexStatus(SceUID mtxid, SceKernelMutexInfo *info);

typedef struct SceKernelLwMutexWork {
    SceUInt32 opaque[8];
} SceKernelLwMutexWork;

typedef struct SceKernelLwMutexOptParam {
    SceSize size;
} SceKernelLwMutexOptParam;

typedef struct SceKernelLwMutexInfo {
    SceSize size;
    char name[31 + 1];
    SceUInt attr;
    SceUID uid;
    SceKernelLwMutexWork *branch;
    int initCount;
    int currentCount;
    SceUID currentOwner;
    int numWaitThreads;
} SceKernelLwMutexInfo;

int sceKernelCreateLwMutex(SceKernelLwMutexWork *work, const char *name, SceUInt attr, int initCount, const SceKernelLwMutexOptParam *optParam);
int sceKernelDeleteLwMutex(SceKernelLwMutexWork *work);
int sceKernelLockLwMutex(SceKernelLwMutexWork *work, int lockcount, SceUInt *timeout);
int sceKernelLockLwMutexCB(SceKernelLwMutexWork *work, int lockcount, SceUInt *timeout);
int sceKernelTryLockLwMutex(SceKernelLwMutexWork *work, int lockcount);
int sceKernelUnlockLwMutex(SceKernelLwMutexWork *work, int unlockcount);
int sceKernelReferLwMutexStatus(SceKernelLwMutexWork *work, SceKernelLwMutexInfo *info);
int sceKernelReferLwMutexStatusByID(SceUID lwmutexid, SceKernelLwMutexInfo *info);

typedef struct SceKernelMbxOptParam {
    SceSize size;
} SceKernelMbxOptParam;

typedef struct SceKernelMsgPacket {
    struct SceKernelMsgPacket *next;
    SceUChar msgPriority;
    SceUChar dummy[3];
} SceKernelMsgPacket;

typedef struct SceKernelMbxInfo {
    SceSize size;
    char name[31 + 1];
    SceUInt attr;
    int numWaitThreads;
    int numMessage;
    SceKernelMsgPacket *topPacket;
} SceKernelMbxInfo;

SceUID sceKernelCreateMbx(const char *name, SceUInt attr, const SceKernelMbxOptParam *optParam);
int sceKernelDeleteMbx(SceUID mbxid);
int sceKernelSendMbx(SceUID mbxid, SceKernelMsgPacket *sendmsg);
int sceKernelReceiveMbx(SceUID mbxid, SceKernelMsgPacket **recvmsg, SceUInt *timeout);
int sceKernelReceiveMbxCB(SceUID mbxid, SceKernelMsgPacket **recvmsg, SceUInt *timeout);
int sceKernelPollMbx(SceUID mbxid, SceKernelMsgPacket **recvmsg);
int sceKernelCancelReceiveMbx(SceUID mbxid, int *numWaitThreads);
int sceKernelReferMbxStatus(SceUID mbxid, SceKernelMbxInfo *info);

typedef struct SceKernelMppOptParam {
    SceSize size;
} SceKernelMppOptParam;

typedef struct SceKernelMppInfo {
    SceSize size;
    char name[31 + 1];
    SceUInt attr;
    int bufSize;
    int freeSize;
    int numSendWaitThreads;
    int numReceiveWaitThreads;
} SceKernelMppInfo;
SceUID sceKernelCreateMsgPipe(const char *name, SceUID mpid, SceUInt attr, SceSize bufsize, const SceKernelMppOptParam *optParam);
int sceKernelDeleteMsgPipe(SceUID mppid);
int sceKernelSendMsgPipe(SceUID mppid, const void *sendbuf, SceSize sendsize, int waitmode, SceSize *result, SceUInt *timeout);
int sceKernelSendMsgPipeCB(SceUID mppid, const void *sendbuf, SceSize sendsize, int waitmode, SceSize *result, SceUInt *timeout);
int sceKernelTrySendMsgPipe(SceUID mppid, const void *sendbuf, SceSize sendsize, int waitmode, SceSize *result);
int sceKernelReceiveMsgPipe(SceUID mppid, void *recvbuf, SceSize recvsize, int waitmode, SceSize *result, SceUInt *timeout);
int sceKernelReceiveMsgPipeCB(SceUID mppid, void *recvbuf, SceSize recvsize, int waitmode, SceSize *result, SceUInt *timeout);
int sceKernelTryReceiveMsgPipe(SceUID mppid, void *recvbuf, SceSize recvsize, int waitmode, SceSize *result);
int sceKernelCancelMsgPipe(SceUID mppid, int *numSendWaitThreads, int *numReceiveWaitThreads);
int sceKernelReferMsgPipeStatus(SceUID mppid, SceKernelMppInfo *info);

typedef struct SceKernelVplOptParam {
    SceSize size;
} SceKernelVplOptParam;

typedef struct SceKernelVplInfo {
    SceSize size;
    char name[31 + 1];
    SceUInt attr;
    int poolSize;
    int freeSize;
    int numWaitThreads;
} SceKernelVplInfo;

SceUID sceKernelCreateVpl(const char *name, SceUID mpid, SceUInt attr, SceSize size, const SceKernelVplOptParam *optParam);
int sceKernelDeleteVpl(SceUID vplid);
int sceKernelAllocateVpl(SceUID vplid, SceSize size, void **blockp, SceUInt *timeout);
int sceKernelAllocateVplCB(SceUID vplid, SceSize size, void **blockp, SceUInt *timeout);
int sceKernelTryAllocateVpl(SceUID vplid, SceSize size, void **blockp);
int sceKernelFreeVpl(SceUID vplid, void *block);
int sceKernelCancelVpl(SceUID vplid, int *numWaitThreads);
int sceKernelReferVplStatus(SceUID vplid, SceKernelVplInfo *info);

typedef struct SceKernelFplOptParam {
    SceSize size;
    SceSize alignment;
} SceKernelFplOptParam;

typedef struct SceKernelFplInfo {
    SceSize size;
    char name[31 + 1];
    SceUInt attr;
    int blockSize;
    int numBlocks;
    int freeBlocks;
    int numWaitThreads;
} SceKernelFplInfo;

SceUID sceKernelCreateFpl(const char *name, SceUID mpid, SceUInt attr, SceSize blockSize, int numBlocks, const SceKernelFplOptParam *optParam);
int sceKernelDeleteFpl(SceUID fplid);
int sceKernelAllocateFpl(SceUID fplid, void **blockp, SceUInt *timeout);
int sceKernelAllocateFplCB(SceUID fplid, void **blockp, SceUInt *timeout);
int sceKernelTryAllocateFpl(SceUID fplid, void **blockp);
int sceKernelFreeFpl(SceUID fplid, void *block);
int sceKernelCancelFpl(SceUID fplid, int *numWaitThreads);
int sceKernelReferFplStatus(SceUID fplid, SceKernelFplInfo *info);

typedef struct SceKernelTlsplOptParam {
    SceSize size;
    SceSize alignment;
} SceKernelTlsplOptParam;

typedef struct SceKernelTlsplInfo {
    SceSize size;
    char name[31 + 1];
    SceUInt attr;
    int idx;
    int blockSize;
    int numBlocks;
    int freeBlocks;
    int numWaitThreads;
} SceKernelTlsplInfo;

SceUID sceKernelCreateTlspl(const char *name, SceUID mpid, SceUInt attr, SceSize blockSize, int numBlocks, const SceKernelTlsplOptParam *optParam);
int sceKernelDeleteTlspl(SceUID tlsplid);
void *sceKernelGetTlsAddr(SceUID tlsplid);
int sceKernelReferTlsplStatus(SceUID tlsplid, SceKernelTlsplInfo *info);

typedef SceUInt (*SceKernelAlarmHandler)(void *common);

typedef struct SceKernelAlarmInfo {
    SceSize size;
    SceKernelSysClock schedule;
    SceKernelAlarmHandler handler;
    void *common;
} SceKernelAlarmInfo;

int sceKernelGetSystemTime(SceKernelSysClock *clk);

__extension__ unsigned long long sceKernelGetSystemTimeWide(void);

SceUInt32 sceKernelGetSystemTimeLow(void);
int sceKernelDelayThread(SceUInt usec);
int sceKernelDelayThreadCB(SceUInt usec);
int sceKernelDelaySysClockThread(const SceKernelSysClock *clk);
int sceKernelDelaySysClockThreadCB(const SceKernelSysClock *clk);

SceUID sceKernelSetAlarm(SceUInt usec, SceKernelAlarmHandler handler, void *common);
SceUID sceKernelSetSysClockAlarm(const SceKernelSysClock *clk, SceKernelAlarmHandler handler, void *common);
int sceKernelCancelAlarm(SceUID almid);
int sceKernelReferAlarmStatus(SceUID almid, SceKernelAlarmInfo *info);

int sceKernelUSec2SysClock(unsigned int usec, SceKernelSysClock *clk);
int sceKernelSysClock2USec(const SceKernelSysClock *clk, int *sec, int *usec);

__extension__ unsigned long long sceKernelUSec2SysClockWide(unsigned int usec);
__extension__ int sceKernelSysClock2USecWide(unsigned long long clk, int *sec, int *usec);

typedef SceUInt (*SceKernelVTimerHandler)(SceUID vtid, SceKernelSysClock *schedule, SceKernelSysClock *actual, void *common);

__extension__ typedef SceUInt (*SceKernelVTimerHandlerWide)(SceUID vtid, unsigned long long *schedule, unsigned long long *actual, void *common);

typedef struct SceKernelVTimerOptParam {
    SceSize size;
} SceKernelVTimerOptParam;

typedef struct SceKernelVTimerInfo {
    SceSize size;
    char name[31 + 1];
    int active;
    SceKernelSysClock base;
    SceKernelSysClock current;
    SceKernelSysClock schedule;
    SceKernelVTimerHandler handler;
    void *common;
} SceKernelVTimerInfo;

SceUID sceKernelCreateVTimer(const char *name, const SceKernelVTimerOptParam *optParam);
int sceKernelDeleteVTimer(SceUID vtid);
int sceKernelGetVTimerBase(SceUID vtid, SceKernelSysClock *base);
int sceKernelGetVTimerTime(SceUID vtid, SceKernelSysClock *clk);
int sceKernelSetVTimerTime(SceUID vtid, SceKernelSysClock *clk);
int sceKernelStartVTimer(SceUID vtid);
int sceKernelStopVTimer(SceUID vtid);
int sceKernelSetVTimerHandler(SceUID vtid, SceKernelSysClock *schedule, SceKernelVTimerHandler handler, void *common);
int sceKernelCancelVTimerHandler(SceUID vtid);

__extension__ unsigned long long sceKernelGetVTimerBaseWide(SceUID vtid);
__extension__ unsigned long long sceKernelGetVTimerTimeWide(SceUID vtid);
__extension__ unsigned long long sceKernelSetVTimerTimeWide(SceUID vtid, unsigned long long clk);
__extension__ int sceKernelSetVTimerHandlerWide(SceUID vtid, unsigned long long schedule, SceKernelVTimerHandlerWide handler, void *common);

int sceKernelReferVTimerStatus(SceUID vtid, SceKernelVTimerInfo *info);

typedef int (*SceKernelCallbackFunction)(int count, int arg, void *common);

typedef struct SceKernelCallbackInfo {
    SceSize size;
    char name[31 + 1];
    SceUID threadId;
    SceKernelCallbackFunction callback;
    void *common;
    int notifyCount;
    int notifyArg;
} SceKernelCallbackInfo;

SceUID sceKernelCreateCallback(const char *name, SceKernelCallbackFunction callback, void *common);
int sceKernelDeleteCallback(SceUID cbid);
int sceKernelNotifyCallback(SceUID cbid, int arg);
int sceKernelCancelCallback(SceUID cbid);
int sceKernelGetCallbackCount(SceUID cbid);
int sceKernelCheckCallback(void);
int sceKernelReferCallbackStatus(SceUID cbid, SceKernelCallbackInfo *info);

typedef struct SceKernelSystemStatus {
    SceSize size;
    SceUInt status;
    SceKernelSysClock idleClocks;
    SceUInt comesOutOfIdleCount;
    SceUInt threadSwitchCount;
    SceUInt vfpuSwitchCount;
} SceKernelSystemStatus;

int sceKernelReferSystemStatus(SceKernelSystemStatus *info);
int sceKernelGetThreadmanIdList(int type, SceUID *readbuf, int readbufsize, int *idcount);
int sceKernelGetThreadmanIdType(SceUID uid);

enum SceKernelIdListType {
    SCE_KERNEL_TMID_Thread = 1,
    SCE_KERNEL_TMID_Semaphore,
    SCE_KERNEL_TMID_EventFlag,
    SCE_KERNEL_TMID_Mbox,
    SCE_KERNEL_TMID_Vpl,
    SCE_KERNEL_TMID_Fpl,
    SCE_KERNEL_TMID_Mpipe,
    SCE_KERNEL_TMID_Callback,
    SCE_KERNEL_TMID_ThreadEventHandler,
    SCE_KERNEL_TMID_Alarm,
    SCE_KERNEL_TMID_VTimer,
    SCE_KERNEL_TMID_Mutex,
    SCE_KERNEL_TMID_LwMutex,
    SCE_KERNEL_TMID_Tlspl,
    SCE_KERNEL_TMID_SleepThread = 64,
    SCE_KERNEL_TMID_DelayThread,
    SCE_KERNEL_TMID_SuspendThread,
    SCE_KERNEL_TMID_DormantThread,
    SCE_KERNEL_TMID_PAD = 0x40000000
};
typedef struct SceKernelLMOption {
 SceSize size;
 SceUID mpidtext;
 SceUID mpiddata;

 unsigned int flags;
 char position;
 char access;
 char creserved[2];
} SceKernelLMOption;
typedef struct SceKernelSMOption {
 SceSize size;
 SceUID mpidstack;
 SceSize stacksize;
 int priority;
 unsigned int attribute;
} SceKernelSMOption;

SceUID sceKernelLoadModule(const char *path, int flags,
       const SceKernelLMOption *pOpt);
SceUID sceKernelLoadModuleByID(int inputid, int flag,
        const SceKernelLMOption *opt);
SceUID sceKernelLoadModuleWithBlockOffset(const char *path, SceUID block, SceOff offset);
SceUID sceKernelLoadModuleByIDWithBlockOffset(int inputid, SceUID block, SceOff offset);

SceUID sceKernelLoadModuleNpDrm(const char *path, int flags,
         const SceKernelLMOption *pOpt);

int sceKernelStartModule(SceUID modid, SceSize args, const void *argp, int *modresult,
        const SceKernelSMOption *pOpt);

int sceKernelStopModule(SceUID modid, SceSize args, const void *argp, int *modresult,
        const SceKernelSMOption *pOpt);

int sceKernelUnloadModule(SceUID modid);

int sceKernelStopUnloadSelfModule(SceSize args, const void *argp, int *modresult,
          const SceKernelSMOption *pOpt);
int sceKernelStopUnloadSelfModuleWithStatus(int exitStatus, SceSize args,
            const void *argp, int *modresult,
            const SceKernelSMOption *pOpt);

typedef struct SceKernelModuleInfoV0 {
 SceSize size;
 char nsegment;
 char reserved[3];
 int segmentaddr[4];
 int segmentsize[4];
 unsigned int entry_addr;
 unsigned int gp_value;
 unsigned int text_addr;
 unsigned int text_size;
 unsigned int data_size;
 unsigned int bss_size;
} SceKernelModuleInfoV0;

typedef struct SceKernelModuleInfo {

 SceSize size;
 char nsegment;
 char reserved[3];
 int segmentaddr[4];
 int segmentsize[4];
 unsigned int entry_addr;
 unsigned int gp_value;
 unsigned int text_addr;
 unsigned int text_size;
 unsigned int data_size;
 unsigned int bss_size;

 unsigned short modattribute;
 unsigned char modversion[2];

 char modname[27];
 char terminal;
} SceKernelModuleInfo;

int sceKernelQueryModuleInfo(SceUID uid, SceKernelModuleInfo *pInfo);

SceUID sceKernelGetModuleId(void);
SceUID sceKernelGetModuleIdByAddress(const void *base);
int sceKernelGetModuleIdList(SceUID *readbuf, int readbufsize, int *idcount);
int sceKernelGetModuleGPByAddress(const void *addr, unsigned int *pGP);
typedef struct SceIoStat {
    SceMode st_mode;
    unsigned int st_attr;
    SceOff st_size;
    ScePspDateTime st_ctime;
    ScePspDateTime st_atime;
    ScePspDateTime st_mtime;
    unsigned int st_private[6];
} SceIoStat;

int sceIoChstat(const char *name, const SceIoStat *buf, unsigned int cbit);
int sceIoGetstat(const char *name, SceIoStat *buf);
typedef struct SceIoDirent {
   SceIoStat d_stat;
 char d_name[256];
    void *d_private;
    int dummy;
} SceIoDirent;

SceUID sceIoDopen(const char *dirname);
int sceIoDclose(SceUID fd);
int sceIoDread(SceUID fd, SceIoDirent *buf);
int sceIoRemove(const char *filename);
int sceIoMkdir(const char *dirname, SceMode mode);
int sceIoRmdir(const char *dirname);
int sceIoRename(const char *oldname, const char *newname);
int sceIoChdir(const char *dirname);
int sceIoDevctl(const char *devname, int cmd, const void *arg, SceSize arglen,
                   void *bufp, SceSize buflen);
int sceIoSync(const char *devname, int flag);
int sceIoGetDevType(SceUID fd);
SceUID sceIoOpen(const char *filename, int flag, SceMode mode);
int sceIoClose(SceUID fd);
int sceIoIoctl(SceUID fd, int cmd, const void *argp, SceSize arglen,
                  void *bufp, SceSize buflen);
SceOff sceIoLseek(SceUID fd, SceOff offset, int whence);
long sceIoLseek32(SceUID fd, long offset, int whence);
SceSSize sceIoRead(SceUID fd, void *buf, SceSize nbyte);
SceSSize sceIoWrite(SceUID fd, const void *buf, SceSize nbyte);
int sceIoPollAsync(SceUID fd, SceIores *result);
int sceIoWaitAsync(SceUID fd, SceIores *result);
int sceIoWaitAsyncCB(SceUID fd, SceIores *result);
int sceIoSetAsyncCallback(SceUID fd, SceUID cbid, int arg);
SceUID sceIoOpenAsync(const char *filename, int flag, SceMode mode);
int sceIoCloseAsync(SceUID fd);
int sceIoIoctlAsync(SceUID fd, int cmd, const void *argp, SceSize arglen,
                       void *bufp, SceSize buflen);
int sceIoLseekAsync(SceUID fd, SceOff offset, int whence);
int sceIoLseek32Async(SceUID fd, long offset, int whence);
int sceIoReadAsync(SceUID fd, void *buf, SceSize nbyte);
int sceIoWriteAsync(SceUID fd, const void *buf, SceSize nbyte);
int sceIoChangeAsyncPriority(SceUID fd, int level);
int sceIoCancel(SceUID fd);
int sceIoGetFdList(SceUID *readbuf, int readbufsize, int *fdcount);

static __inline__
SceUID sceIoOpenCB(const char *filename, int flag, SceMode mode)
{
    SceUID fd;
    int res;
    SceIores iores;
    fd = sceIoOpenAsync(filename, flag, mode);
    if (fd < 0) {
        return fd;
    }
    res = sceIoWaitAsyncCB(fd, &iores);

    if (res == 0) {
        return (SceUID)iores;
    } else {
        return (SceUID)res;
    }

}

static __inline__
int sceIoCloseCB(SceUID fd)
{
    int res;
    SceIores iores;
    res = sceIoCloseAsync(fd);
    if (res < 0) {
        return res;
    }
    res = sceIoWaitAsyncCB(fd, &iores);

    if (res == 0) {
        return (int)iores;
    } else {
        return res;
    }

}

static __inline__
int sceIoIoctlCB(SceUID fd, int cmd, const void *argp, SceSize arglen,
                    void *bufp, SceSize buflen)
{
    int res;
    SceIores iores;
    res = sceIoIoctlAsync(fd, cmd, argp, arglen, bufp, buflen);
    if (res < 0) {
        return res;
    }
    res = sceIoWaitAsyncCB(fd, &iores);

    if (res == 0) {
        return (int)iores;
    } else {
        return res;
    }

}

static __inline__
SceOff sceIoLseekCB(SceUID fd, SceOff offset, int whence)
{
    int res;
    SceIores iores;
    res = sceIoLseekAsync(fd, offset, whence);
    if (res < 0) {

        return (SceOff)res;

    }
    res = sceIoWaitAsyncCB(fd, &iores);

    if (res == 0) {
        return (SceOff)iores;
    } else {
        return (SceOff)res;
    }

}

static __inline__
long sceIoLseek32CB(SceUID fd, long offset, int whence)
{
    int res;
    SceIores iores;
    res = sceIoLseek32Async(fd, offset, whence);
    if (res < 0) {

        return (long)res;

    }
    res = sceIoWaitAsyncCB(fd, &iores);

    if (res == 0) {
        return (long)iores;
    } else {
        return (long)res;
    }

}

static __inline__
SceSSize sceIoReadCB(SceUID fd, void *buf, SceSize nbyte)
{
    int res;
    SceIores iores;
    res = sceIoReadAsync(fd, buf, nbyte);
    if (res < 0) {

        return (SceSSize)res;

    }
    res = sceIoWaitAsyncCB(fd, &iores);

    if (res == 0) {
        return (SceSSize)iores;
    } else {
        return (SceSSize)res;
    }

}

static __inline__
SceSSize sceIoWriteCB(SceUID fd, const void *buf, SceSize nbyte)
{
    int res;
    SceIores iores;
    res = sceIoWriteAsync(fd, buf, nbyte);
    if (res < 0) {

        return (SceSSize)res;

    }
    res = sceIoWaitAsyncCB(fd, &iores);

    if (res == 0) {
        return (SceSSize)iores;
    } else {
        return (SceSSize)res;
    }

}

extern SceUID sceKernelAllocPartitionMemory(int mpid, const char *blockname,
     int type, unsigned int size, void *pos);
extern int sceKernelFreePartitionMemory(int mbid);
extern void * sceKernelGetBlockHeadAddr(SceUID mbid);

extern SceUID sceKernelStdin(void);
extern SceUID sceKernelStdout(void);
extern SceUID sceKernelStderr(void);

extern clock_t sceKernelLibcClock(void);
extern time_t sceKernelLibcTime(time_t *pTime);
extern int sceKernelLibcGettimeofday(struct timeval *p, struct timezone *z);

extern struct _reent *_getmodreent(void) __attribute__((weak));
extern int _clrmodreent(struct _reent *) __attribute__((weak));

static inline int FileToUID(int fd)
{
 switch(fd) {
  case 0:
   return sceKernelStdin();
  case 1:
   return sceKernelStdout();
  case 2:
   return sceKernelStderr();
  default:
   return fd;
 }
}

int _read (int file, void *ptr, size_t len)
{
 int fd = FileToUID(file);

 if (fd < 0) {
  return -9;
 } else {
  return sceIoRead(fd, ptr, len);
 }
}

int _write (int file, const void *ptr, size_t len)
{
 int fd = FileToUID(file);

 if (fd < 0) {
  return -9;
 } else {
  return sceIoWrite(fd, ptr, len);
 }
}

static int _sys_open (const char *path, int flags)
{
 return sceIoOpen(path, flags, 0644);
}

int _open (const char *path, int flags, ...)
{
 int result;
 int newflags = 0;

 switch((unsigned int) flags & 0x00000003) {
  case 0: newflags = ((0x0001)); break;
  case 1: newflags = ((0x0002)); break;
  case 2: newflags = ((0x0001)|(0x0002)); break;
  default: break;
 }
 if (flags & 0x0008) {
  newflags |= ((0x0100));
 }
 if (flags & 0x0200) {
  newflags |= ((0x0200));
 }
 if (flags & 0x0400) {
  newflags |= ((0x0400));
 }
 if (flags & 0x0800) {
  newflags |= ((0x0800));
 }
 if (flags & 0x4000) {
  newflags |= ((0x0004));
 }

 result = _sys_open(path, newflags);
 return result;
}

int _close (int file)
{
 int fd = FileToUID(file);

 if (fd < 0) {
  return -9;
 } else {
  return sceIoClose(fd);
 }
}

static off_t _sys_lseek (int file, off_t offset, int dir)
{
 return sceIoLseek(FileToUID(file), (long long int) offset, dir);
}

off_t _lseek (int file, off_t offset, int dir)

{
 off_t result;
 int newdir;
 int fd = FileToUID(file);

 if (fd < 0) {
  return -9;
 }
 switch(dir) {
  case 0: newdir = (0); break;
  case 1: newdir = (1); break;
  case 2: newdir = (2); break;
  default: newdir = dir; break;
 }

 result = _sys_lseek(fd, offset, newdir);
 return result;
}

int _fstat (int file, struct stat *st)
{
 (void)file;
  st->st_mode = 0020000;
 return 0;
}

int isatty (int file)
{
 (void)file;
 return 1;
}

int _rename(const char *oldpath, const char *newpath)
{
 return sceIoRename(oldpath, newpath);
}

int _stat(const char *file_name, struct stat *buf)
{
 (void)file_name;
 (void)buf;
 return -1;
}

int _fcntl(int fd, int cmd)
{
 (void)fd;
 (void)cmd;
 return -1;
}

int _link(const char *oldpath, const char *newpath)
{
 (void)oldpath;
 (void)newpath;
 return -1;
}

int _unlink(const char *pathname)
{
 (void)pathname;
 return -1;
}

void _exit(int status)
{
 int rtn;
 struct _reent *ptr;
 int mid;

 if (_getmodreent) {
  ptr = _getmodreent();

  if (ptr != (__getreent())) {
   sceKernelPrintf("libc:%s: should be called from main thread\n",
     __FUNCTION__);
   sceKernelExitThread(status);
  }

  _reclaim_reent(ptr);
  mid = _clrmodreent(ptr);

  if (sceKernelGetModuleId() != mid) {
   sceKernelStopModule(mid, 0, ((void *)0), &rtn, ((void *)0));
   sceKernelUnloadModule(mid);
   sceKernelExitThread(status);
  }
 }

 rtn = sceKernelStopUnloadSelfModuleWithStatus(1 , 0, ((void *)0), ((void *)0), ((void *)0));
}

int _kill (pid_t pid, int sig)
{
 (void)pid;
 (void)sig;
 return -1;
}

pid_t _getpid (void)
{
 return -1;
}

pid_t _fork(void)
{
 return -1;
}

pid_t _wait(int *status)
{
 (void)status;
 return -1;
}

int _execve(const char *filename, char *const argv[], char *const envp[])
{
 (void)filename;
 (void)argv;
 (void)envp;
 return -1;
}

static char *currentheap = ((void *)0);
static char *minheap = ((void *)0);
static char *maxheap = ((void *)0);
extern int sce_newlib_heap_kb_size __attribute__ ((weak));
static SceUID mbid = 0;

void
__free_heap (void)
{
 if (mbid != 0) {
  sceKernelFreePartitionMemory(mbid);
  mbid = 0;
 }
}

void (*const sce_newlib_stop_func)(void) = __free_heap;

void *_sbrk (ptrdiff_t incr)
{
 void *result;
 unsigned int realsize;

 if ( minheap == ((void *)0) ) {
  if (&sce_newlib_heap_kb_size == ((void *)0)) {
   realsize = 64*1024;
  } else if (sce_newlib_heap_kb_size == 0) {
   return (void *)-1;
  } else {
   realsize = sce_newlib_heap_kb_size*1024;
  }
  if (realsize > 0) {
   mbid = sceKernelAllocPartitionMemory(((SceUID)2),
            "UserSbrk",
            (3),
            realsize, (void *)4096);
   if ( mbid > 0 ) {
    minheap = currentheap = sceKernelGetBlockHeadAddr(mbid);
    maxheap = currentheap + realsize;
   }
  }
 }
 if ( minheap != ((void *)0)
  && ((currentheap+incr) >= minheap)
  && ((currentheap+incr) <= maxheap) ) {
  result = currentheap;
  currentheap += incr;
  return result;
 } else {

  return (void *)-1;
 }
}

clock_t clock(void)
{
 return (sceKernelLibcClock());
}

time_t time(time_t *pTime)
{
 return (sceKernelLibcTime(pTime));
}

int _gettimeofday(struct timeval *p, struct timezone *z)
{
 return (sceKernelLibcGettimeofday(p, z));
}

struct tms;

clock_t _times(struct tms *buf)
{
 (void)buf;
 return (clock_t)-1;
}

typedef int sigset_t;

int sigfillset(sigset_t * set)
{
 *set = ~((sigset_t) 0);
 return 0;
}

int sigprocmask(int how, const sigset_t *set, sigset_t *oldset)
{
 (void)how;
 (void)set;
 (void)oldset;
 return -1;
}