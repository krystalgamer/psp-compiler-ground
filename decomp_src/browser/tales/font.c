/* SDK libgu font.c (1.11.0.internal -O4 (= -O3) -mext): SDK 6.6.0 source, preprocessed with the SDK
   headers (-D__psp_gcc__=0x010B00); its variables stay in the module's .bss (extern). */
/* cflags: -O3 -std=iso9899:1999 */
#include "common.h"
typedef int SceUID;
typedef unsigned int SceSize;
typedef unsigned char SceUChar;
typedef unsigned int SceUInt;
typedef int SceSSize;
typedef int SceMode;
__extension__ typedef long long SceOff;
__extension__ typedef long long SceIores;
enum KernelErrorCode {
  SCE_KERNEL_ERROR_OK = 0x0,
  SCE_KERNEL_ERROR_ERROR = 0x80020001,
  SCE_KERNEL_ERROR_NOTIMP = 0x80020002,
  SCE_KERNEL_ERROR_ILLEGAL_EXPCODE = 0x80020032,
  SCE_KERNEL_ERROR_EXPHANDLER_NOUSE = 0x80020033,
  SCE_KERNEL_ERROR_EXPHANDLER_USED = 0x80020034,
  SCE_KERNEL_ERROR_SYCALLTABLE_NOUSED = 0x80020035,
  SCE_KERNEL_ERROR_SYCALLTABLE_USED = 0x80020036,
  SCE_KERNEL_ERROR_ILLEGAL_SYSCALLTABLE = 0x80020037,
  SCE_KERNEL_ERROR_ILLEGAL_PRIMARY_SYSCALL_NUMBER = 0x80020038,
  SCE_KERNEL_ERROR_PRIMARY_SYSCALL_NUMBER_INUSE = 0x80020039,
  SCE_KERNEL_ERROR_ILLEGAL_NMICODE = 0x8002003a,
  SCE_KERNEL_ERROR_ILLEGAL_CONTEXT = 0x80020064,
  SCE_KERNEL_ERROR_ILLEGAL_INTRCODE = 0x80020065,
  SCE_KERNEL_ERROR_CPUDI = 0x80020066,
  SCE_KERNEL_ERROR_FOUND_HANDLER = 0x80020067,
  SCE_KERNEL_ERROR_NOTFOUND_HANDLER = 0x80020068,
  SCE_KERNEL_ERROR_ILLEGAL_INTRLEVEL = 0x80020069,
  SCE_KERNEL_ERROR_ILLEGAL_ADDRESS = 0x8002006a,
  SCE_KERNEL_ERROR_ILLEGAL_INTRPARAM = 0x8002006b,
  SCE_KERNEL_ERROR_ILLEGAL_STACK_ADDRESS = 0x8002006c,
  SCE_KERNEL_ERROR_ALREADY_STACK_SET = 0x8002006d,
  SCE_KERNEL_ERROR_NO_TIMER = 0x80020096,
  SCE_KERNEL_ERROR_ILLEGAL_TIMERID = 0x80020097,
  SCE_KERNEL_ERROR_ILLEGAL_SOURCE = 0x80020098,
  SCE_KERNEL_ERROR_ILLEGAL_PRESCALE = 0x80020099,
  SCE_KERNEL_ERROR_TIMER_BUSY = 0x8002009a,
  SCE_KERNEL_ERROR_TIMER_NOT_SETUP = 0x8002009b,
  SCE_KERNEL_ERROR_TIMER_NOT_INUSE = 0x8002009c,
  SCE_KERNEL_ERROR_IDTYPE_EXIST = 0x800200c8,
  SCE_KERNEL_ERROR_IDTYPE_NOT_EXIST = 0x800200c9,
  SCE_KERNEL_ERROR_IDTYPE_NOT_EMPTY = 0x800200ca,
  SCE_KERNEL_ERROR_UNKNOWN_UID = 0x800200cb,
  SCE_KERNEL_ERROR_UNMATCH_UID_TYPE = 0x800200cc,
  SCE_KERNEL_ERROR_ID_NOT_EXIST = 0x800200cd,
  SCE_KERNEL_ERROR_NOT_FOUND_UIDFUNC = 0x800200ce,
  SCE_KERNEL_ERROR_UID_ALREADY_HOLDER = 0x800200cf,
  SCE_KERNEL_ERROR_UID_NOT_HOLDER = 0x800200d0,
  SCE_KERNEL_ERROR_ILLEGAL_PERM = 0x800200d1,
  SCE_KERNEL_ERROR_ILLEGAL_ARGUMENT = 0x800200d2,
  SCE_KERNEL_ERROR_ILLEGAL_ADDR = 0x800200d3,
  SCE_KERNEL_ERROR_OUT_OF_RANGE = 0x800200d4,
  SCE_KERNEL_ERROR_MEM_RANGE_OVERLAP = 0x800200d5,
  SCE_KERNEL_ERROR_ILLEGAL_PARTITION = 0x800200d6,
  SCE_KERNEL_ERROR_PARTITION_INUSE = 0x800200d7,
  SCE_KERNEL_ERROR_ILLEGAL_MEMBLOCKTYPE = 0x800200d8,
  SCE_KERNEL_ERROR_MEMBLOCK_ALLOC_FAILED = 0x800200d9,
  SCE_KERNEL_ERROR_MEMBLOCK_RESIZE_LOCKED = 0x800200da,
  SCE_KERNEL_ERROR_MEMBLOCK_RESIZE_FAILED = 0x800200db,
  SCE_KERNEL_ERROR_HEAPBLOCK_ALLOC_FAILED = 0x800200dc,
  SCE_KERNEL_ERROR_HEAP_ALLOC_FAILED = 0x800200dd,
  SCE_KERNEL_ERROR_ILLEGAL_CHUNK_ID = 0x800200de,
  SCE_KERNEL_ERROR_NOCHUNK = 0x800200df,
  SCE_KERNEL_ERROR_NO_FREECHUNK = 0x800200e0,
  SCE_KERNEL_ERROR_MEMBLOCK_NOT_NEIGHBORING = 0x800200e1,
  SCE_KERNEL_ERROR_MEMBLOCK_JOINT_FAILED = 0x800200e2,
  SCE_KERNEL_ERROR_MEMBLOCK_SEPARATE_FAILED = 0x800200e3,
  SCE_KERNEL_ERROR_ILLEGAL_ALIGNMENTSIZE = 0x800200e4,
  SCE_KERNEL_ERROR_ILLEGAL_DEVKIT_VERSION = 0x800200e5,
  SCE_KERNEL_ERROR_LINKERR = 0x8002012c,
  SCE_KERNEL_ERROR_ILLEGAL_OBJECT = 0x8002012d,
  SCE_KERNEL_ERROR_UNKNOWN_MODULE = 0x8002012e,
  SCE_KERNEL_ERROR_NOFILE = 0x8002012f,
  SCE_KERNEL_ERROR_FILEERR = 0x80020130,
  SCE_KERNEL_ERROR_MEMINUSE = 0x80020131,
  SCE_KERNEL_ERROR_PARTITION_MISMATCH = 0x80020132,
  SCE_KERNEL_ERROR_ALREADY_STARTED = 0x80020133,
  SCE_KERNEL_ERROR_NOT_STARTED = 0x80020134,
  SCE_KERNEL_ERROR_ALREADY_STOPPED = 0x80020135,
  SCE_KERNEL_ERROR_CAN_NOT_STOP = 0x80020136,
  SCE_KERNEL_ERROR_NOT_STOPPED = 0x80020137,
  SCE_KERNEL_ERROR_NOT_REMOVABLE = 0x80020138,
  SCE_KERNEL_ERROR_EXCLUSIVE_LOAD = 0x80020139,
  SCE_KERNEL_ERROR_LIBRARY_NOT_YET_LINKED = 0x8002013a,
  SCE_KERNEL_ERROR_LIBRARY_FOUND = 0x8002013b,
  SCE_KERNEL_ERROR_LIBRARY_NOTFOUND = 0x8002013c,
  SCE_KERNEL_ERROR_ILLEGAL_LIBRARY = 0x8002013d,
  SCE_KERNEL_ERROR_LIBRARY_INUSE = 0x8002013e,
  SCE_KERNEL_ERROR_ALREADY_STOPPING = 0x8002013f,
  SCE_KERNEL_ERROR_ILLEGAL_OFFSET = 0x80020140,
  SCE_KERNEL_ERROR_ILLEGAL_POSITION = 0x80020141,
  SCE_KERNEL_ERROR_ILLEGAL_ACCESS = 0x80020142,
  SCE_KERNEL_ERROR_MODULE_MGR_BUSY = 0x80020143,
  SCE_KERNEL_ERROR_ILLEGAL_FLAG = 0x80020144,
  SCE_KERNEL_ERROR_CANNOT_GET_MODULELIST = 0x80020145,
  SCE_KERNEL_ERROR_PROHIBIT_LOADMODULE_DEVICE = 0x80020146,
  SCE_KERNEL_ERROR_PROHIBIT_LOADEXEC_DEVICE = 0x80020147,
  SCE_KERNEL_ERROR_UNSUPPORTED_PRX_TYPE = 0x80020148,
  SCE_KERNEL_ERROR_ILLEGAL_PERM_CALL = 0x80020149,
  SCE_KERNEL_ERROR_CANNOT_GET_MODULE_INFORMATION = 0x8002014a,
  SCE_KERNEL_ERROR_ILLEGAL_LOADEXEC_BUFFER = 0x8002014b,
  SCE_KERNEL_ERROR_ILLEGAL_LOADEXEC_FILENAME = 0x8002014c,
  SCE_KERNEL_ERROR_NO_EXIT_CALLBACK = 0x8002014d,
  SCE_KERNEL_ERROR_MEDIA_IS_CHANGED = 0x8002014e,
  SCE_KERNEL_ERROR_TRY_TO_USE_BETA_VERSION_MODULE = 0x8002014f,
  SCE_KERNEL_ERROR_BSOD_FAULT = 0x80020150,
  SCE_KERNEL_ERROR_REBOOT_AFTER_HIBERNATION = 0x80020151,
  SCE_KERNEL_ERROR_LICENSE_EXPIRED = 0x80020152,
  SCE_KERNEL_ERROR_NO_MEMORY = 0x80020190,
  SCE_KERNEL_ERROR_ILLEGAL_ATTR = 0x80020191,
  SCE_KERNEL_ERROR_ILLEGAL_ENTRY = 0x80020192,
  SCE_KERNEL_ERROR_ILLEGAL_PRIORITY = 0x80020193,
  SCE_KERNEL_ERROR_ILLEGAL_STACK_SIZE = 0x80020194,
  SCE_KERNEL_ERROR_ILLEGAL_MODE = 0x80020195,
  SCE_KERNEL_ERROR_ILLEGAL_MASK = 0x80020196,
  SCE_KERNEL_ERROR_ILLEGAL_THID = 0x80020197,
  SCE_KERNEL_ERROR_UNKNOWN_THID = 0x80020198,
  SCE_KERNEL_ERROR_UNKNOWN_SEMID = 0x80020199,
  SCE_KERNEL_ERROR_UNKNOWN_EVFID = 0x8002019a,
  SCE_KERNEL_ERROR_UNKNOWN_MBXID = 0x8002019b,
  SCE_KERNEL_ERROR_UNKNOWN_VPLID = 0x8002019c,
  SCE_KERNEL_ERROR_UNKNOWN_FPLID = 0x8002019d,
  SCE_KERNEL_ERROR_UNKNOWN_MPPID = 0x8002019e,
  SCE_KERNEL_ERROR_UNKNOWN_ALMID = 0x8002019f,
  SCE_KERNEL_ERROR_UNKNOWN_TEID = 0x800201a0,
  SCE_KERNEL_ERROR_UNKNOWN_CBID = 0x800201a1,
  SCE_KERNEL_ERROR_DORMANT = 0x800201a2,
  SCE_KERNEL_ERROR_SUSPEND = 0x800201a3,
  SCE_KERNEL_ERROR_NOT_DORMANT = 0x800201a4,
  SCE_KERNEL_ERROR_NOT_SUSPEND = 0x800201a5,
  SCE_KERNEL_ERROR_NOT_WAIT = 0x800201a6,
  SCE_KERNEL_ERROR_CAN_NOT_WAIT = 0x800201a7,
  SCE_KERNEL_ERROR_WAIT_TIMEOUT = 0x800201a8,
  SCE_KERNEL_ERROR_WAIT_CANCEL = 0x800201a9,
  SCE_KERNEL_ERROR_RELEASE_WAIT = 0x800201aa,
  SCE_KERNEL_ERROR_NOTIFY_CALLBACK = 0x800201ab,
  SCE_KERNEL_ERROR_THREAD_TERMINATED = 0x800201ac,
  SCE_KERNEL_ERROR_SEMA_ZERO = 0x800201ad,
  SCE_KERNEL_ERROR_SEMA_OVF = 0x800201ae,
  SCE_KERNEL_ERROR_EVF_COND = 0x800201af,
  SCE_KERNEL_ERROR_EVF_MULTI = 0x800201b0,
  SCE_KERNEL_ERROR_EVF_ILPAT = 0x800201b1,
  SCE_KERNEL_ERROR_MBOX_NOMSG = 0x800201b2,
  SCE_KERNEL_ERROR_MPP_FULL = 0x800201b3,
  SCE_KERNEL_ERROR_MPP_EMPTY = 0x800201b4,
  SCE_KERNEL_ERROR_WAIT_DELETE = 0x800201b5,
  SCE_KERNEL_ERROR_ILLEGAL_MEMBLOCK = 0x800201b6,
  SCE_KERNEL_ERROR_ILLEGAL_MEMSIZE = 0x800201b7,
  SCE_KERNEL_ERROR_ILLEGAL_SPADADDR = 0x800201b8,
  SCE_KERNEL_ERROR_SPAD_INUSE = 0x800201b9,
  SCE_KERNEL_ERROR_SPAD_NOT_INUSE = 0x800201ba,
  SCE_KERNEL_ERROR_ILLEGAL_TYPE = 0x800201bb,
  SCE_KERNEL_ERROR_ILLEGAL_SIZE = 0x800201bc,
  SCE_KERNEL_ERROR_ILLEGAL_COUNT = 0x800201bd,
  SCE_KERNEL_ERROR_UNKNOWN_VTID = 0x800201be,
  SCE_KERNEL_ERROR_ILLEGAL_VTID = 0x800201bf,
  SCE_KERNEL_ERROR_ILLEGAL_KTLSID = 0x800201c0,
  SCE_KERNEL_ERROR_KTLS_FULL = 0x800201c1,
  SCE_KERNEL_ERROR_KTLS_BUSY = 0x800201c2,
  SCE_KERNEL_ERROR_UNKNOWN_MUTEXID = 0x800201c3,
  SCE_KERNEL_ERROR_MUTEX_FAILED_TO_OWN = 0x800201c4,
  SCE_KERNEL_ERROR_MUTEX_NOT_OWNED = 0x800201c5,
  SCE_KERNEL_ERROR_MUTEX_LOCK_OVF = 0x800201c6,
  SCE_KERNEL_ERROR_MUTEX_UNLOCK_UDF = 0x800201c7,
  SCE_KERNEL_ERROR_MUTEX_RECURSIVE = 0x800201c8,
  SCE_KERNEL_ERROR_MBOX_LOOP = 0x800201c9,
  SCE_KERNEL_ERROR_UNKNOWN_LWMUTEXID = 0x800201ca,
  SCE_KERNEL_ERROR_LWMUTEX_FAILED_TO_OWN = 0x800201cb,
  SCE_KERNEL_ERROR_LWMUTEX_NOT_OWNED = 0x800201cc,
  SCE_KERNEL_ERROR_LWMUTEX_LOCK_OVF = 0x800201cd,
  SCE_KERNEL_ERROR_LWMUTEX_UNLOCK_UDF = 0x800201ce,
  SCE_KERNEL_ERROR_LWMUTEX_RECURSIVE = 0x800201cf,
  SCE_KERNEL_ERROR_UNKNOWN_TLSPLID = 0x800201d0,
  SCE_KERNEL_ERROR_UTLS_FULL = 0x800201d1,
  SCE_KERNEL_ERROR_UTLS_BUSY = 0x800201d2,
  SCE_KERNEL_ERROR_DMAC_REQUEST_FAILED = 0x800202bc,
  SCE_KERNEL_ERROR_DMAC_REQUEST_DENIED = 0x800202bd,
  SCE_KERNEL_ERROR_DMAC_OP_QUEUED = 0x800202be,
  SCE_KERNEL_ERROR_DMAC_OP_NOT_QUEUED = 0x800202bf,
  SCE_KERNEL_ERROR_DMAC_OP_RUNNING = 0x800202c0,
  SCE_KERNEL_ERROR_DMAC_OP_NOT_ASSIGNED = 0x800202c1,
  SCE_KERNEL_ERROR_DMAC_OP_TIMEOUT = 0x800202c2,
  SCE_KERNEL_ERROR_DMAC_OP_FREED = 0x800202c3,
  SCE_KERNEL_ERROR_DMAC_OP_USED = 0x800202c4,
  SCE_KERNEL_ERROR_DMAC_OP_EMPTY = 0x800202c5,
  SCE_KERNEL_ERROR_DMAC_OP_ABORTED = 0x800202c6,
  SCE_KERNEL_ERROR_DMAC_OP_ERROR = 0x800202c7,
  SCE_KERNEL_ERROR_DMAC_CHANNEL_RESERVED = 0x800202c8,
  SCE_KERNEL_ERROR_DMAC_CHANNEL_EXCLUDED = 0x800202c9,
  SCE_KERNEL_ERROR_DMAC_PRIVILEGE_ADDRESS = 0x800202ca,
  SCE_KERNEL_ERROR_DMAC_NO_ENOUGHSPACE = 0x800202cb,
  SCE_KERNEL_ERROR_DMAC_CHANNEL_NOT_ASSIGNED = 0x800202cc,
  SCE_KERNEL_ERROR_DMAC_CHILD_OPERATION = 0x800202cd,
  SCE_KERNEL_ERROR_DMAC_TOO_MUCH_SIZE = 0x800202ce,
  SCE_KERNEL_ERROR_DMAC_INVALID_ARGUMENT = 0x800202cf,
  SCE_KERNEL_ERROR_MFILE = 0x80020320,
  SCE_KERNEL_ERROR_NODEV = 0x80020321,
  SCE_KERNEL_ERROR_XDEV = 0x80020322,
  SCE_KERNEL_ERROR_BADF = 0x80020323,
  SCE_KERNEL_ERROR_INVAL = 0x80020324,
  SCE_KERNEL_ERROR_UNSUP = 0x80020325,
  SCE_KERNEL_ERROR_ALIAS_USED = 0x80020326,
  SCE_KERNEL_ERROR_CANNOT_MOUNT = 0x80020327,
  SCE_KERNEL_ERROR_DRIVER_DELETED = 0x80020328,
  SCE_KERNEL_ERROR_ASYNC_BUSY = 0x80020329,
  SCE_KERNEL_ERROR_NOASYNC = 0x8002032a,
  SCE_KERNEL_ERROR_REGDEV = 0x8002032b,
  SCE_KERNEL_ERROR_NOCWD = 0x8002032c,
  SCE_KERNEL_ERROR_NAMETOOLONG = 0x8002032d,
  SCE_KERNEL_ERROR_STDIO_NOT_OPENED = 0x80020384,
  SCE_KERNEL_ERROR_DECI2P_UNKNOWN_SID = 0x800203e8,
  SCE_KERNEL_ERROR_DECI2P_ALREADYUSE_PROTOCOL = 0x800203e9,
  SCE_KERNEL_ERROR_DECI2P_TOOMANY_PROTOCOL = 0x800203ea,
  SCE_KERNEL_ERROR_DECI2P_TOOSMALL_BUFFER = 0x800203eb,
  SCE_KERNEL_ERROR_DECI2P_INVALID_PROTOCOL = 0x800203ec,
  SCE_KERNEL_ERROR_DECI2P_INVALID_HEADER = 0x800203ed,
  SCE_KERNEL_ERROR_DECI2P_NO_ROUTE = 0x800203ee,
  SCE_KERNEL_ERROR_DECI2P_NO_SPACE = 0x800203ef,
  SCE_KERNEL_ERROR_DECI2P_NO_HOSTIF = 0x800203f0,
  SCE_KERNEL_ERROR_CACHE_ALIGNMENT = 0x8002044c,
  SCE_KERNEL_ERROR_ERRORMAX = 0x8002044d
};
typedef struct _scemoduleinfo {
    unsigned short modattribute;
    unsigned char modversion[2];
    char modname[27];
    char terminal;
    void *gp_value;
    const void *ent_top;
    const void *ent_end;
    const void *stub_top;
    const void *stub_end;
} _sceModuleInfo;
typedef const _sceModuleInfo SceModuleInfo;
typedef struct SceProfilerRegs {
 volatile unsigned int en;
 volatile unsigned int n_ck;
 volatile unsigned int n_gck;
 volatile unsigned int n_stalli;
 volatile unsigned int n_stallm;
 volatile unsigned int n_slipc;
 volatile unsigned int n_stallc;
 volatile unsigned int n_sleep;
 volatile unsigned int n_bus;
 volatile unsigned int n_uld;
 volatile unsigned int n_ust;
 volatile unsigned int n_cld;
 volatile unsigned int n_cst;
 volatile unsigned int n_imiss;
 volatile unsigned int n_dmiss;
 volatile unsigned int n_wbk;
 volatile unsigned int n_cop0;
 volatile unsigned int n_fpu;
 volatile unsigned int n_vfpu;
} SceProfilerRegs;
SceProfilerRegs *sceKernelReferGlobalProfiler(void);
SceProfilerRegs *sceKernelReferThreadProfiler(void);
static __inline__ int sceKernelProfilerReset(SceProfilerRegs *pRegs);
static __inline__ int sceKernelProfilerStart(SceProfilerRegs *pRegs);
static __inline__ int sceKernelProfilerStop(SceProfilerRegs *pRegs);
static __inline__ unsigned int sceKernelProfilerGetSystemClockCycle(const SceProfilerRegs *pRegs);
static __inline__ unsigned int sceKernelProfilerGetCpuClockCycle(const SceProfilerRegs *pRegs);
static __inline__ unsigned int sceKernelProfilerGetInternalStall(const SceProfilerRegs *pRegs);
static __inline__ unsigned int sceKernelProfilerGetMemoryStall(const SceProfilerRegs *pRegs);
static __inline__ unsigned int sceKernelProfilerGetFpuStall(const SceProfilerRegs *pRegs);
static __inline__ unsigned int sceKernelProfilerGetVfpuStall(const SceProfilerRegs *pRegs);
static __inline__ unsigned int sceKernelProfilerGetSleepStall(const SceProfilerRegs *pRegs);
static __inline__ unsigned int sceKernelProfilerGetBusBusyCycle(const SceProfilerRegs *pRegs);
static __inline__ unsigned int sceKernelProfilerGetUncacheLoadCount(const SceProfilerRegs *pRegs);
static __inline__ unsigned int sceKernelProfilerGetUncacheStoreCount(const SceProfilerRegs *pRegs);
static __inline__ unsigned int sceKernelProfilerGetCacheLoadCount(const SceProfilerRegs *pRegs);
static __inline__ unsigned int sceKernelProfilerGetCacheStoreCount(const SceProfilerRegs *pRegs);
static __inline__ unsigned int sceKernelProfilerGetIcacheMissCount(const SceProfilerRegs *pRegs);
static __inline__ unsigned int sceKernelProfilerGetDcacheMissCount(const SceProfilerRegs *pRegs);
static __inline__ unsigned int sceKernelProfilerGetDcacheWritebackCount(const SceProfilerRegs *pRegs);
static __inline__ unsigned int sceKernelProfilerGetCop0Count(const SceProfilerRegs *pRegs);
static __inline__ unsigned int sceKernelProfilerGetFpuCount(const SceProfilerRegs *pRegs);
static __inline__ unsigned int sceKernelProfilerGetVfpuCount(const SceProfilerRegs *pRegs);
static __inline__ unsigned int sceKernelProfilerGetStallCycle(const SceProfilerRegs *pRegs);
static __inline__ unsigned int sceKernelProfilerGetExecInstructions(const SceProfilerRegs *pRegs);
static __inline__ float sceKernelProfilerGetCPI(const SceProfilerRegs *pRegs);
static __inline__ float sceKernelProfilerGetIcacheHitRatio(const SceProfilerRegs *pRegs);
static __inline__ float sceKernelProfilerGetDcacheHitRatio(const SceProfilerRegs *pRegs);
static __inline__ float sceKernelProfilerGetCpuAverageFreq(const SceProfilerRegs *pRegs);
static __inline__ float sceKernelProfilerGetCpuAverageLoad(const SceProfilerRegs *pRegs);
static __inline__ int sceKernelProfilerReset(SceProfilerRegs *pRegs)
{
 unsigned int en;
 en = pRegs->en;
 pRegs->en = 0U;
 __builtin_allegrex_sync();
 pRegs->n_ck = 0U;
 pRegs->n_gck = 0U;
 pRegs->n_stalli = 0U;
 pRegs->n_stallm = 0U;
 pRegs->n_slipc = 0U;
 pRegs->n_stallc = 0U;
 pRegs->n_sleep = 0U;
 pRegs->n_bus = 0U;
 pRegs->n_uld = 0U;
 pRegs->n_ust = 0U;
 pRegs->n_cld = 0U;
 pRegs->n_cst = 0U;
 pRegs->n_imiss = 0U;
 pRegs->n_dmiss = 0U;
 pRegs->n_wbk = 0U;
 pRegs->n_cop0 = 0U;
 pRegs->n_fpu = 0U;
 pRegs->n_vfpu = 0U;
 __builtin_allegrex_sync();
 return ((int)en);
}
static __inline__ int sceKernelProfilerStart(SceProfilerRegs *pRegs)
{
 unsigned int en;
 en = pRegs->en;
 if (en==0U) {
  pRegs->en = 1U;
  __builtin_allegrex_sync();
 }
 return ((int)en);
}
static __inline__ int sceKernelProfilerStop(SceProfilerRegs *pRegs)
{
 unsigned int en;
 en = pRegs->en;
 if (en!=0U) {
  pRegs->en = 0U;
  __builtin_allegrex_sync();
 }
 return ((int)en);
}
static __inline__ unsigned int sceKernelProfilerGetSystemClockCycle(const SceProfilerRegs *pRegs)
{
 return (pRegs->n_ck);
}
static __inline__ unsigned int sceKernelProfilerGetCpuClockCycle(const SceProfilerRegs *pRegs)
{
 return (pRegs->n_gck);
}
static __inline__ unsigned int sceKernelProfilerGetInternalStall(const SceProfilerRegs *pRegs)
{
 return (pRegs->n_stalli);
}
static __inline__ unsigned int sceKernelProfilerGetMemoryStall(const SceProfilerRegs *pRegs)
{
 return (pRegs->n_stallm);
}
static __inline__ unsigned int sceKernelProfilerGetFpuStall(const SceProfilerRegs *pRegs)
{
 return (pRegs->n_slipc);
}
static __inline__ unsigned int sceKernelProfilerGetVfpuStall(const SceProfilerRegs *pRegs)
{
 return (pRegs->n_stallc);
}
static __inline__ unsigned int sceKernelProfilerGetSleepStall(const SceProfilerRegs *pRegs)
{
 return (pRegs->n_sleep);
}
static __inline__ unsigned int sceKernelProfilerGetBusBusyCycle(const SceProfilerRegs *pRegs)
{
 return (pRegs->n_bus);
}
static __inline__ unsigned int sceKernelProfilerGetUncacheLoadCount(const SceProfilerRegs *pRegs)
{
 return (pRegs->n_uld);
}
static __inline__ unsigned int sceKernelProfilerGetUncacheStoreCount(const SceProfilerRegs *pRegs)
{
 return (pRegs->n_ust);
}
static __inline__ unsigned int sceKernelProfilerGetCacheLoadCount(const SceProfilerRegs *pRegs)
{
 return (pRegs->n_cld);
}
static __inline__ unsigned int sceKernelProfilerGetCacheStoreCount(const SceProfilerRegs *pRegs)
{
 return (pRegs->n_cst);
}
static __inline__ unsigned int sceKernelProfilerGetIcacheMissCount(const SceProfilerRegs *pRegs)
{
 return (pRegs->n_imiss);
}
static __inline__ unsigned int sceKernelProfilerGetDcacheMissCount(const SceProfilerRegs *pRegs)
{
 return (pRegs->n_dmiss);
}
static __inline__ unsigned int sceKernelProfilerGetDcacheWritebackCount(const SceProfilerRegs *pRegs)
{
 return (pRegs->n_wbk);
}
static __inline__ unsigned int sceKernelProfilerGetCop0Count(const SceProfilerRegs *pRegs)
{
 return (pRegs->n_cop0);
}
static __inline__ unsigned int sceKernelProfilerGetFpuCount(const SceProfilerRegs *pRegs)
{
 return (pRegs->n_fpu);
}
static __inline__ unsigned int sceKernelProfilerGetVfpuCount(const SceProfilerRegs *pRegs)
{
 return (pRegs->n_vfpu);
}
static __inline__ unsigned int sceKernelProfilerGetStallCycle(const SceProfilerRegs *pRegs)
{
 return (pRegs->n_stalli + pRegs->n_stallm + pRegs->n_slipc + pRegs->n_stallc);
}
static __inline__ unsigned int sceKernelProfilerGetExecInstructions(const SceProfilerRegs *pRegs)
{
 return (pRegs->n_gck - (pRegs->n_stalli + pRegs->n_stallm + pRegs->n_slipc + pRegs->n_stallc + pRegs->n_sleep));
}
static __inline__ float sceKernelProfilerGetCPI(const SceProfilerRegs *pRegs)
{
 unsigned int inst;
 float cpi;
 inst = sceKernelProfilerGetExecInstructions(pRegs);
 if (inst==0U) {
  return (0.0f);
 }
 cpi = ((float)pRegs->n_gck - (float)pRegs->n_sleep) / (float)inst;
 return (cpi);
}
static __inline__ float sceKernelProfilerGetIcacheHitRatio(const SceProfilerRegs *pRegs)
{
 unsigned int inst;
 float ratio;
 inst = sceKernelProfilerGetExecInstructions(pRegs);
 if (inst==0U) {
  return (0.0f);
 }
 ratio = 1.0f - (float)pRegs->n_imiss / (float)inst;
 return (ratio);
}
static __inline__ float sceKernelProfilerGetDcacheHitRatio(const SceProfilerRegs *pRegs)
{
 unsigned int ldst;
 float ratio;
 ldst = pRegs->n_cld + pRegs->n_cst;
 if (ldst==0) {
  return (0.0f);
 }
 ratio = 1.0f - (float)pRegs->n_dmiss / (float)ldst;
 return (ratio);
}
float scePowerGetPllClockFrequencyFloat(void);
static __inline__ float sceKernelProfilerGetCpuAverageFreq(const SceProfilerRegs *pRegs)
{
 float freq;
 freq = ((float)pRegs->n_gck) / ((float)pRegs->n_ck) * scePowerGetPllClockFrequencyFloat();
 return (freq);
}
static __inline__ float sceKernelProfilerGetCpuAverageLoad(const SceProfilerRegs *pRegs)
{
 float load;
 load = ((float)(pRegs->n_gck - pRegs->n_sleep)) / ((float)pRegs->n_gck);
 return (load);
}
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
int sceKernelCpuSuspendIntr(void);
void sceKernelCpuResumeIntr(int oldstat);
void sceKernelCpuResumeIntrWithSync(int oldstat);
int sceKernelIsCpuIntrSuspended(int oldstat);
int sceKernelIsCpuIntrEnable(void);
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
static __inline__ int sceKernelIsCachedAddr(const void *v);
static __inline__ int sceKernelIsUncachedAddr(const void *v);
static __inline__ int sceKernelIsCachedAddr(const void *v)
{
 return (__builtin_allegrex_ext((unsigned int)v, 30, 1)==0U);
}
static __inline__ int sceKernelIsUncachedAddr(const void *v)
{
 return (__builtin_allegrex_ext((unsigned int)v, 30, 1)!=0U);
}
static __inline__ unsigned int sceKernelMakeCachedAddrUIntPtr(const void *v);
static __inline__ unsigned int sceKernelMakeUncachedAddrUIntPtr(const void *v);
static __inline__ unsigned int sceKernelMakePhysicalAddrUIntPtr(const void *v);
static __inline__ void *sceKernelMakeCachedAddr(const void *v);
static __inline__ void *sceKernelMakeUncachedAddr(const void *v);
static __inline__ void *sceKernelMakePhysicalAddr(const void *v);
static __inline__ unsigned int sceKernelMakeCachedAddrUIntPtr(const void *v)
{
 return (__builtin_allegrex_ext((unsigned int)v, 0, 29));
}
static __inline__ void *sceKernelMakeCachedAddr(const void *_p)
{
 ScePspUnion32 u;
 u.ui = sceKernelMakeCachedAddrUIntPtr(_p);
 return u.p;
}
static __inline__ unsigned int sceKernelMakeUncachedAddrUIntPtr(const void *v)
{
 return (__builtin_allegrex_ins(0x40000000U, (unsigned int)v, 0, 29));
}
static __inline__ void *sceKernelMakeUncachedAddr(const void *_p)
{
 ScePspUnion32 u;
 u.ui = sceKernelMakeUncachedAddrUIntPtr(_p);
 return u.p;
}
static __inline__ unsigned int sceKernelMakePhysicalAddrUIntPtr(const void *v)
{
 return (__builtin_allegrex_ext((unsigned int)v, 0, 29));
}
static __inline__ void *sceKernelMakePhysicalAddr(const void *_p)
{
 ScePspUnion32 u;
 u.ui = sceKernelMakePhysicalAddrUIntPtr(_p);
 return u.p;
}
void sceKernelDcacheWritebackAll(void);
void sceKernelDcacheWritebackInvalidateAll(void);
int sceKernelDcacheWritebackRange(const void *start, unsigned int size);
int sceKernelDcacheWritebackInvalidateRange(const void *start, unsigned int size);
int sceKernelDcacheInvalidateRange(void *start, unsigned int size);
int sceKernelDcacheProbe(const void *addr);
int sceKernelDcacheProbeRange(const void *start, unsigned int size);
void sceKernelIcacheInvalidateAll(void);
int sceKernelIcacheInvalidateRange(const void *start, unsigned int size);
int sceKernelIcacheProbe(const void *addr);
static __inline__ void sceKernelDcacheFillRange(const void *start, unsigned int size);
static __inline__ void sceKernelDcacheCreateDirtyExclusiveRange(void *start, unsigned int size);
static __inline__ void sceKernelDcacheFillRange(const void *start, unsigned int size)
{
 unsigned int uiStart, uiEnd;
 unsigned int ui;
 uiStart = (unsigned int)start;
 if (__builtin_allegrex_ext(uiStart, 30, 1)!=0U) {
  return;
 }
 uiEnd = uiStart + size;
 for (ui=uiStart; ui<uiEnd; ui+=64) {
  __builtin_allegrex_cache(0x1E, (void *)ui);
 }
 return;
}
static __inline__ void sceKernelDcacheCreateDirtyExclusiveRange(void *start, unsigned int size)
{
 unsigned int uiStart, uiEnd;
 unsigned int ui;
 uiStart = (unsigned int)start;
 if (__builtin_allegrex_ext(uiStart, 30, 1)!=0U) {
  return;
 }
 uiEnd = (((uiStart + size - 64) | (64 - 1)) ^ (64 - 1));
 ui = (((uiStart + 64 - 1) | (64 - 1)) ^ (64 - 1));
 while (ui <= uiEnd) {
  __builtin_allegrex_cache(0x18, (void *)ui);
  ui += 64;
 }
 return;
}
void *sceKernelMemcpy(void *dest, const void *src, unsigned int size);
void *sceKernelMemset(void *start, int c, unsigned int size);
static __inline__ void sceKernelDcacheMemsetInline(void *start, int c, unsigned int size);
static __inline__ void sceKernelDcacheMemcpyInline(void *dest, const void *src, unsigned int size);
static __inline__ void sceKernelDcacheMemsetInline(void *start, int c, unsigned int size)
{
 __asm__ volatile (
  ".set			push\n"
  ".set			noreorder\n"
  ".set			noat\n"
  "ext			$1,  %0,  30,  1\n"
  "bne			$1,  $0,  3f\n"
  "addu			%2,  %0,  %2\n"
  "ins			%1,  %1,   8,  8\n"
  "ins			%1,  %1,  16, 16\n"
 "0:\n"
  "beq			%0,  %2,  9f\n"
  "andi			$1,  %0,  0x003F\n"
  "beq			$1,  $0,  1f\n"
  "sb				%1,  0(%0)\n"
  "j				0b\n"
  "addiu			%0,  %0,  1\n"
 "1:\n"
  "move			$1,  %2\n"
  "ins			$1,  $0,   0,  6\n"
  "beq			%0,  $1, 3f\n"
  "nop\n"
 "2:\n"
  "cache			0x18, 0(%0)\n"
  "sw				%1,   0(%0)\n"
  "sw				%1,   4(%0)\n"
  "sw				%1,   8(%0)\n"
  "sw				%1,  12(%0)\n"
  "sw				%1,  16(%0)\n"
  "sw				%1,  20(%0)\n"
  "sw				%1,  24(%0)\n"
  "sw				%1,  28(%0)\n"
  "sw				%1,  32(%0)\n"
  "sw				%1,  36(%0)\n"
  "sw				%1,  40(%0)\n"
  "sw				%1,  44(%0)\n"
  "sw				%1,  48(%0)\n"
  "sw				%1,  52(%0)\n"
  "sw				%1,  56(%0)\n"
  "addiu			%0,  %0,  64\n"
  "bne			%0,  $1,  2b\n"
  "sw				%1,  -4(%0)\n"
 "3:\n"
  "beq			%0,  %2,  9f\n"
  "addiu			%0,  %0,  1\n"
  "j				3b\n"
  "sb				%1,  -1(%0)\n"
 "9:\n"
  ".set			pop\n"
  : "+r"(start), "+r"(c), "+r"(size)
  :
  : "memory", "$1"
 );
 return;
}
static __inline__ void sceKernelDcacheMemcpyInline(void *dest, const void *src, unsigned int size)
{
 unsigned int dend;
 __asm__ volatile (
  ".set			push\n"
  ".set			noreorder\n"
  ".set			noat\n"
  "or				%3,  %0,  %1\n"
  "ext			%3,  %0,  30,  1\n"
  "bne			%3,  $0,  3f\n"
  "addu			%3,  %0,  %2\n"
  "sltu			$1,  %2,  128\n"
  "bnez			$1,  2f\n"
  "xor			$1,  %0,  %1\n"
  "andi			$1,  $1,  0x0003\n"
  "bne			$1,  $0,  3f\n"
  "addiu			%2,  %0,  63\n"
  "ins			%2,  $0,  0, 6\n"
 "0:\n"
  "beq			%2,  %0,  8f\n"
  "lbu			$1,   0(%1)\n"
  "addiu			%0,  %0,  1\n"
  "addiu			%1,  %1,  1\n"
  "j				0b\n"
  "sb				$1,  -1(%0)\n"
 "8:\n"
  "move			$1,  %3\n"
  "ins			$1,  $0,  0,  6\n"
 "1:\n"
  "cache			0x18, 0(%0)\n"
  "lw				%2,   0(%1)\n"
  "sw				%2,   0(%0)\n"
  "lw				%2,   4(%1)\n"
  "sw				%2,   4(%0)\n"
  "lw				%2,   8(%1)\n"
  "sw				%2,   8(%0)\n"
  "lw				%2,  12(%1)\n"
  "sw				%2,  12(%0)\n"
  "lw				%2,  16(%1)\n"
  "sw				%2,  16(%0)\n"
  "lw				%2,  20(%1)\n"
  "sw				%2,  20(%0)\n"
  "lw				%2,  24(%1)\n"
  "sw				%2,  24(%0)\n"
  "lw				%2,  28(%1)\n"
  "sw				%2,  28(%0)\n"
  "lw				%2,  32(%1)\n"
  "sw				%2,  32(%0)\n"
  "lw				%2,  36(%1)\n"
  "sw				%2,  36(%0)\n"
  "lw				%2,  40(%1)\n"
  "sw				%2,  40(%0)\n"
  "lw				%2,  44(%1)\n"
  "sw				%2,  44(%0)\n"
  "lw				%2,  48(%1)\n"
  "sw				%2,  48(%0)\n"
  "lw				%2,  52(%1)\n"
  "sw				%2,  52(%0)\n"
  "lw				%2,  56(%1)\n"
  "sw				%2,  56(%0)\n"
  "addiu			%0,  %0,  64\n"
  "lw				%2,  60(%1)\n"
  "addiu			%1,  %1,  64\n"
  "bne			%0,  $1,  1b\n"
  "sw				%2,  60-64(%0)\n"
 "2:\n"
  "beq			%0,  %3,  9f\n"
  "nop\n"
 "3:\n"
  "addiu			%0,  %0,  1\n"
  "lbu			%2,   0(%1)\n"
  "addiu			%1,  %1,  1\n"
  "bne			%0,  %3,  3b\n"
  "sb				%2,  -1(%0)\n"
 "9:\n"
  ".set			pop\n"
  : "+r"(dest), "+r"(src), "+r"(size), "=&r"(dend)
  :
  : "memory", "$1"
 );
 return;
}
typedef struct SceKernelUtilsMd5Context {
 unsigned int h[4];
 unsigned int pad;
 unsigned short usRemains;
 unsigned short usComputed;
 __extension__ unsigned long long int ullTotalLen;
 unsigned char buf[64];
} SceKernelUtilsMd5Context;
int sceKernelUtilsMd5Digest(const void *plain, unsigned int uiLen, unsigned char *digest);
int sceKernelUtilsMd5BlockInit(SceKernelUtilsMd5Context *pContext);
int sceKernelUtilsMd5BlockUpdate(SceKernelUtilsMd5Context *pContext, const void *plain, unsigned int uiLen);
int sceKernelUtilsMd5BlockResult(SceKernelUtilsMd5Context *pContext, unsigned char *digest);
typedef struct SceKernelUtilsSha1Context {
 unsigned int h[5];
 unsigned short usRemains;
 unsigned short usComputed;
 __extension__ unsigned long long int ullTotalLen;
 unsigned char buf[64];
} SceKernelUtilsSha1Context;
int sceKernelUtilsSha1Digest(const void *plain, unsigned int len, unsigned char *digest);
int sceKernelUtilsSha1BlockInit(SceKernelUtilsSha1Context *pContext);
int sceKernelUtilsSha1BlockUpdate(SceKernelUtilsSha1Context *pContext, const void *plain, unsigned int uiLen);
int sceKernelUtilsSha1BlockResult(SceKernelUtilsSha1Context *pContext, unsigned char *digest);
typedef struct SceKernelUtilsMt19937Context {
 unsigned int count;
 unsigned int state[624];
} SceKernelUtilsMt19937Context;
int sceKernelUtilsMt19937Init(SceKernelUtilsMt19937Context *pCtx, unsigned int seed);
unsigned int sceKernelUtilsMt19937UInt(SceKernelUtilsMt19937Context *pCtx);
int sceKernelPowerLock(int locktype);
int sceKernelPowerUnlock(int locktype);
int sceKernelVolatileMemLock(int arg, void **ppAdr, unsigned int *puiSize);
int sceKernelVolatileMemTryLock(int arg, void **ppAdr, unsigned int *puiSize);
int sceKernelVolatileMemUnlock(int arg);
int sceKernelPowerTick(int ticktype);
unsigned char sceKernelGetGPI(void);
void sceKernelSetGPO(unsigned char gpo);
void sceKernelPutUserLog(unsigned int arg0, unsigned int arg1, unsigned int arg2, unsigned int arg3);
SceUID sceKernelDeci2pOpen(const char *protoname, unsigned short protonum, SceSize bufsize, SceUInt attr, const void *optParam);
int sceKernelDeci2pClose(SceUID socketid);
int sceKernelDeci2pRead(SceUID socketid, void *buf, SceSize nbyte);
int sceKernelDeci2pWrite(SceUID socketid, const void *buf, SceSize nbyte);
int sceKernelDeci2pRegisterCallback(SceUID socketid, SceUID cbid);
int sceKernelRegisterStdoutPipe(SceUID uid);
int sceKernelRegisterStderrPipe(SceUID uid);
typedef struct SceKernelLoadExecParam {
 SceSize size;
 SceSize args;
 const void *argp;
 const char *key;
} SceKernelLoadExecParam;
int sceKernelLoadExec(const char *file, const SceKernelLoadExecParam *pParam);
int sceKernelLoadExecNpDrm(const char *file, const SceKernelLoadExecParam *pParam);
int sceKernelExitGame(void);
int sceKernelRegisterExitCallback(SceUID uid);
static __inline__ unsigned int sceGeExtractFloat24(float _float32);
static __inline__ unsigned int sceGeExtractFloat24(float _float32)
{
 ScePspUnion32 u;
 u.f = _float32;
 return (u.ui>>8);
}
unsigned int sceGeEdramGetSize(void);
void *sceGeEdramGetAddr(void);
int sceGeEdramSetAddrTranslation(int width);
unsigned int sceGeGetCmd(int cmdno);
int sceGeGetMtx(int mtxno, unsigned int *puiMtx);
typedef struct SceGeContext {
 unsigned int buffer[512];
} SceGeContext;
int sceGeSaveContext(SceGeContext *pCtx);
int sceGeRestoreContext(const SceGeContext *pCtx);
typedef struct SceGeStack {
 unsigned int buffer[8];
} SceGeStack;
typedef struct SceGeListOptParam {
 unsigned int size;
 SceGeContext *pGeContext;
 int nStackDepth;
 SceGeStack *pStackBuf;
} SceGeListOptParam;
int sceGeListEnQueue(const void *pMadr, const void *pSadr, int cbid,
 const SceGeListOptParam *pOpt);
int sceGeListEnQueueHead(const void *pMadr, const void *pSadr, int cbid,
 const SceGeListOptParam *pOpt);
int sceGeListDeQueue(int id);
int sceGeListUpdateStallAddr(int id, const void *pSadr);
int sceGeListSync(int id, int mode);
int sceGeDrawSync(int mode);
typedef struct SceGeBreakParam {
 unsigned int buf[4];
} SceGeBreakParam;
int sceGeBreak(int mode, SceGeBreakParam *pParam);
int sceGeContinue(void);
typedef struct SceGeCbParam {
 void (*pSignalFunc)(int intrcode, void *cookie, const void *madr);
 void *pSignalCookie;
 void (*pFinishFunc)(int intrcode, void *cookie, const void *madr);
 void *pFinishCookie;
} SceGeCbParam;
int sceGeSetCallback(const SceGeCbParam *pParam);
int sceGeUnsetCallback(int id);
typedef SceGeContext SceGuContext;
int sceGuInit( void );
int sceGuTerm( void );
int sceGuStart( int mode, void *p, int size );
int sceGuFinish( void );
int sceGuFinishId( unsigned short id );
void *sceGuGetMemory( int size );
void *sceGuGetAlignedMemory(unsigned int uiAlign, unsigned int uiSize);
int sceGuCheckList( void );
void *sceGuBeginPacket(unsigned int *puiSize);
void sceGuEndPacket(void *pEnd);
int sceGuFlush(void);
void sceGuSignal( int mode, unsigned short id );
int sceGuSignalSync( unsigned short id );
void *sceGuSetCallback( int id, void (*cb)(int) );
void *sceGuSetCallback2( int id, void (*cb)(int, const void *) );
int sceGuBreak( int mode );
int sceGuContinue( void );
void sceGuCallMode( int mode );
int sceGuCallList( const void *p );
void *sceGuJumpList( const void *p );
int sceGuSendList( int mode, const void *p, SceGuContext *ctx, int nStackDepth, SceGeStack *stack );
int sceGuSignalCall(const void *p);
void sceGuSignalRet(void);
void sceGuSignalDrawSync(void);
int sceGuSync( int mode, int block );
int sceGuDisplay( int sw );
void sceGuDispBuffer( int width, int height, void *dbp, int dbw );
void sceGuDispBuffer2( int fpf, int width, int height, void *dbp, int dbw );
void sceGuDrawBuffer( int fpf, void *fbp, int fbw );
void sceGuDrawBuffer2( int fpf, void *fbp, int fbw );
void sceGuDrawBufferList( int fpf, void *fbp, int fbw );
void *sceGuSwapBuffers( void );
void sceGuDepthBuffer( void *zbp, int zbw );
void sceGuSetDither( const ScePspIMatrix4 *d );
void sceGuEnable( int cap );
void sceGuDisable( int cap );
void sceGuSetStatus( int cap, int flag );
int sceGuGetStatus( int cap );
unsigned int sceGuGetAllStatus( void );
void sceGuSetAllStatus( unsigned int status );
void sceGuBeginObject( int type, int count, const void *idx, const void *p );
int sceGuEndObject( void );
void sceGuDrawArray( int prim, int type, int count, const void *idx,
      const void *p );
void sceGuDrawArrayN( int prim, int type, int n_verts, int n_prims,
      const void *idx, const void *p );
void sceGuDrawBezier( int type, int ucount, int vcount, const void *idx,
      const void *p );
void sceGuDrawSpline( int type, int ucount, int vcount, int uflag, int vflag,
      const void *idx, const void *p );
void sceGuDrawSprite( int x, int y, int z, int u, int v, int flip, int rotate );
void sceGuPatchDivide( int udiv, int vdiv );
void sceGuPatchPrim( int prim );
void sceGuSpriteMode( int sw, int sh, int dw, int dh );
void sceGuClearColor( unsigned int col );
void sceGuClearStencil( int stencil );
void sceGuClearDepth( int depth );
void sceGuClear( int mask );
void sceGuCopyImage( int mode, int sx, int sy, int width, int height,
     int sbw, void *sbp, int dx, int dy, int dbw, void *dbp );
void sceGuCopyImage2( int mode, int sx, int sy, int width, int height,
     int sbw, void *sbp, int dx, int dy, int dbw, void *dbp,
     int sbh, int dbh, int sbm, int dbm );
void sceGuViewport( int x, int y, int width, int height );
void sceGuDepthRange( int r_near, int r_far );
void sceGuDepthOffset( int offset );
void sceGuOffset( int x, int y );
void sceGuAmbient( unsigned int col );
void sceGuColor( unsigned int col );
void sceGuColorMaterial( int type );
void sceGuMaterial( int type, unsigned int col );
void sceGuAmbientColor( unsigned int ac );
void sceGuModelColor( unsigned int mec, unsigned int mac, unsigned int mdc,
      unsigned int msc );
void sceGuSpecular( float power );
void sceGuFrontFace( int mode );
void sceGuShadeModel( int model );
void sceGuLight( int n, int type, int comp, const ScePspFVector3 *vec );
void sceGuLightMode( int ssc );
void sceGuLightAtt( int n, float a, float b, float c );
void sceGuLightSpot( int n, float s, float c, const ScePspFVector3 *vec );
void sceGuLightColor( int n, int type, unsigned int col );
void sceGuTexMode( int tpf, int maxlod, int mc, int hsm );
void sceGuTexFilter( int min, int mag );
void sceGuTexFunc( int func, int component );
void sceGuTexEnvColor( unsigned int col );
void sceGuTexWrap( int uwrap, int vwrap );
void sceGuTexLevelMode( int calc, float offset );
void sceGuTexMapMode( int map, int lu, int lv );
void sceGuTexSync( void );
void sceGuTexFlush( void );
void sceGuTexImage( int level, int width, int height, int w, const void *tbp );
void sceGuTexScale( float su, float sv );
void sceGuTexOffset( float tu, float tv );
void sceGuTexProjMapMode( int mode );
void sceGuTexSlope( float tslope );
void sceGuClutMode( int cpf, int shift, int mask, int csa );
void sceGuClutLoad( int np, const void *cbp );
void sceGuClutCopyLoad( int np, const void *cbp );
void sceGuFog( float zs, float ze, unsigned int col );
void sceGuColorFunc( int func, unsigned int cref, unsigned int cmsk );
void sceGuAlphaFunc( int func, unsigned int aref, unsigned int amsk );
void sceGuDepthFunc( int func );
void sceGuDepthMask( int flag );
void sceGuScissor( int x, int y, int width, int height );
void sceGuStencilFunc( int func, unsigned int sref, unsigned int smsk );
void sceGuStencilOp( int sfail, int zfail, int zpass );
void sceGuBlendFunc( int equ, int asel, int bsel, unsigned int afix, unsigned int bfix );
void sceGuLogicalOp( int lop );
void sceGuPixelMask( unsigned int pmsk );
void sceGuBoneMatrix( int n, const ScePspFMatrix4 *m );
void sceGuMorphWeight( int n, float f );
void sceGuSetMatrix( int mode, const ScePspFMatrix4 *f );
void sceGuDebugPrint( int x, int y, unsigned int col, const char *str );
void sceGuDebugFlush( void );
static const unsigned int fonttex[] =
{
 0x00000000, 0x00000000,
 0x10101010, 0x00100000,
 0x00282828, 0x00000000,
 0x287c2828, 0x0028287c,
 0x38147810, 0x00103c50,
 0x10204c0c, 0x00606408,
 0x08141408, 0x00582454,
 0x00102040, 0x00000000,
 0x10102040, 0x00402010,
 0x10100804, 0x00040810,
 0x10385410, 0x00105438,
 0x7c101000, 0x00001010,
 0x00000000, 0x08101000,
 0x7c000000, 0x00000000,
 0x00000000, 0x00181800,
 0x10204000, 0x00000408,
 0x54644438, 0x0038444c,
 0x10141810, 0x007c1010,
 0x20404438, 0x007c0418,
 0x30404438, 0x00384440,
 0x24283020, 0x0020207c,
 0x403c047c, 0x00384440,
 0x3c040830, 0x00384444,
 0x1020447c, 0x00101010,
 0x38444438, 0x00384444,
 0x78444438, 0x00182040,
 0x00100000, 0x00001000,
 0x00100000, 0x08101000,
 0x0c183060, 0x00603018,
 0x007c0000, 0x0000007c,
 0x6030180c, 0x000c1830,
 0x20404438, 0x00100010,
 0x54744438, 0x00380474,
 0x44442810, 0x0044447c,
 0x3c48483c, 0x003c4848,
 0x04044830, 0x00304804,
 0x4848281c, 0x001c2848,
 0x3c04047c, 0x007c0404,
 0x3c04047c, 0x00040404,
 0x74044438, 0x00384444,
 0x7c444444, 0x00444444,
 0x10101038, 0x00381010,
 0x20202070, 0x00182420,
 0x0c142444, 0x00442414,
 0x04040404, 0x007c0404,
 0x54546c44, 0x00444444,
 0x544c4c44, 0x00446464,
 0x44444438, 0x00384444,
 0x3c44443c, 0x00040404,
 0x44444438, 0x00582454,
 0x3c44443c, 0x00442414,
 0x38044438, 0x00384440,
 0x1010107c, 0x00101010,
 0x44444444, 0x00384444,
 0x44444444, 0x00102828,
 0x54444444, 0x00446c54,
 0x10284444, 0x00444428,
 0x38444444, 0x00101010,
 0x1020407c, 0x007c0408,
 0x10101070, 0x00701010,
 0x10080400, 0x00004020,
 0x1010101c, 0x001c1010,
 0x00442810, 0x00000000,
 0x00000000, 0x007c0000,
 0x00000000, 0x00000000, /* '`' is blank in this revision */
 0x40380000, 0x00784478,
 0x4c340404, 0x00344c44,
 0x44380000, 0x00384404,
 0x64584040, 0x00586444,
 0x44380000, 0x0038047c,
 0x7c105020, 0x00101010,
 0x64580000, 0x38405864,
 0x4c340404, 0x00444444,
 0x10180010, 0x00381010,
 0x10180010, 0x0c121010,
 0x14240404, 0x0024140c,
 0x10101018, 0x00381010,
 0x542c0000, 0x00545454,
 0x4c340000, 0x00444444,
 0x44380000, 0x00384444,
 0x4c340000, 0x0404344c,
 0x64580000, 0x40405864,
 0x4c340000, 0x00040404,
 0x04780000, 0x003c403c,
 0x083c0808, 0x00304808,
 0x24240000, 0x00582424,
 0x44440000, 0x00102844,
 0x54440000, 0x00285454,
 0x28440000, 0x00442810,
 0x44440000, 0x38405864,
 0x207c0000, 0x007c0810,
 0x04080830, 0x00300808,
 0x10101010, 0x00101010,
 0x2010100c, 0x000c1010,
 0x0000007c, 0x00000000,
 0x00000000, 0x00000000,
};
void _sceGuDebugFontInit(void);
void _sceGuDebugSwapBuffer(void);
void _sceGuDebugDispBuffer(int fpf, int width, int height);
void _sceGuDebugDrawBuffer(int fpf, void *fbp, int fbw);
extern void _sceGuSetDebugFontCallback(
    void (*psceGuDebugFlush)(void),
    void (*p_sceGuDebugSwapBuffer)(void),
    void (*p_sceGuDebugDispBuffer)(int fpf, int width, int height),
    void (*p_sceGuDebugDrawBuffer)(int fpf, void *fbp, int fbw));
typedef struct SceGuDebugFont {
 int x, y;
 unsigned int col;
 char c;
 unsigned char pad[3];
} SceGuDebugFont;
extern SceGuDebugFont gu_fontbuf[2][1024];
extern int gu_fontcnt[2];
extern int gu_debug_frame;
extern int gu_debug_initialized;
extern unsigned char *gu_debug_vramtop;
extern int gu_debug_fpf;
extern unsigned int gu_debug_wbp;
extern int gu_debug_fbw;
extern int gu_debug_sw;
extern int gu_debug_sh;
void _sceGuDebugFontInit(void)
{
 gu_debug_vramtop = (unsigned char *)sceGeEdramGetAddr();
 gu_debug_frame = 0;
 _sceGuSetDebugFontCallback(sceGuDebugFlush, _sceGuDebugSwapBuffer, _sceGuDebugDispBuffer, _sceGuDebugDrawBuffer);
 gu_debug_initialized = 1;
 return;
}
void _sceGuDebugSwapBuffer(void)
{
 gu_debug_frame = !gu_debug_frame;
 return;
}
void _sceGuDebugDispBuffer(int fpf, int width, int height)
{
 gu_debug_fpf = fpf;
 gu_debug_sw = width;
 gu_debug_sh = height;
 return;
}
void _sceGuDebugDrawBuffer(int fpf, void *fbp, int fbw)
{
 (void)fpf;
 gu_debug_wbp = (unsigned int)fbp;
 gu_debug_fbw = fbw;
 return;
}
void sceGuDebugPrint(int x, int y, unsigned int col, const char *str)
{
 int r, g, b, a;
 int fx, fy;
 int code;
 int fontcnt;
 SceGuDebugFont *fontbuf;
 if (gu_debug_initialized == 0) {
  _sceGuDebugFontInit();
 }
 fontbuf = gu_fontbuf[gu_debug_frame];
 fontcnt = gu_fontcnt[gu_debug_frame];
 if (fontcnt >= 1024) {
  return;
 }
 fontbuf = &fontbuf[ fontcnt ];
 fx = x;
 fy = y;
 r = (col >> 0) & 0xff;
 g = (col >> 8) & 0xff;
 b = (col >> 16) & 0xff;
 a = (col >> 24) & 0xff;
 if (gu_debug_fpf == 0) {
  r = r >> 3;
  g = g >> 2;
  b = b >> 3;
  col = (b << 11) | (g << 5) | r;
 } else if (gu_debug_fpf == 1) {
  r = r >> 3;
  g = g >> 3;
  b = b >> 3;
  a = a >> 7;
  col = (a << 15) | (b << 10) | (g << 5) | r;
 } else if (gu_debug_fpf == 2) {
  r = r >> 4;
  g = g >> 4;
  b = b >> 4;
  a = a >> 4;
  col = (a << 12) | (b << 8) | (g << 4) | r;
 }
 while (*str) {
  if (*str == '\n') {
   fx = x;
   fy += 8;
   str++;
   continue;
  }
  code = *str - '!' + 1;
  fontbuf->x = fx;
  fontbuf->y = fy;
  fontbuf->col = col;
  fontbuf->c = code++;
  fx += 8;
  str++;
  fontcnt++;
  if (fontcnt >= 1024) {
   break;
  }
  fontbuf++;
 }
 gu_fontcnt[gu_debug_frame] = fontcnt;
 return;
}
void sceGuDebugFlush(void)
{
 unsigned short *fp;
 unsigned int data;
 unsigned int mask;
 int code;
 int u, v;
 int col;
 int fx, fy;
 int fontcnt;
 SceGuDebugFont *fontbuf;
 if (gu_debug_initialized == 0) {
  _sceGuDebugFontInit();
 }
 fontbuf = gu_fontbuf[gu_debug_frame];
 fontcnt = gu_fontcnt[gu_debug_frame];
 if (fontcnt == 0) {
  return;
 }
 data = 0;
 mask = 0;
 while (fontcnt) {
  fx = fontbuf->x;
  fy = fontbuf->y;
  if (((fy + 7) < gu_debug_sh) && ((fx + 7) < gu_debug_sw) && (fy >= 0) && (fx >= 0)) {
   code = fontbuf->c;
   col = fontbuf->col;
   for(v = 0; v < 8; v++) {
    if (v == 0) {
     data = fonttex[code * 2];
     mask = 1;
    } else if (v == 4) {
     data = fonttex[code * 2 + 1];
     mask = 1;
    }
    for(u = 0; u < 8; u++) {
     if (gu_debug_fpf == 3) {
      fp = (unsigned short *)sceKernelMakeUncachedAddr(gu_debug_vramtop + gu_debug_wbp + ((fy + v) * gu_debug_fbw + (fx + u)) * 4);
      if (data & mask) {
       fp[0] = col&0xffff;
       fp[1] = (col >> 16) & 0xffff;
      }
     } else {
      fp = (unsigned short *)sceKernelMakeUncachedAddr(gu_debug_vramtop + gu_debug_wbp + ((fy + v) * gu_debug_fbw + (fx + u)) * 2);
      if (data & mask) {
       *fp = (unsigned short)col;
      }
     }
     mask = mask << 1;
    }
   }
  }
  fontbuf++;
  fontcnt--;
 }
 gu_fontcnt[gu_debug_frame] = 0;
 return;
}
