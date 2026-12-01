#include "common.h"

INCLUDE_ASM("tmp/asm/gss/BOOT/nonmatchings/systemfile", checkVersion);

INCLUDE_ASM("tmp/asm/gss/BOOT/nonmatchings/systemfile", _newSystemFile);

INCLUDE_ASM("tmp/asm/gss/BOOT/nonmatchings/systemfile", keymapping);

INCLUDE_ASM("tmp/asm/gss/BOOT/nonmatchings/systemfile", realignkeys);

INCLUDE_ASM("tmp/asm/gss/BOOT/nonmatchings/systemfile", isValidType);

INCLUDE_ASM("tmp/asm/gss/BOOT/nonmatchings/systemfile", isValidSysFileHeader);

INCLUDE_ASM("tmp/asm/gss/BOOT/nonmatchings/systemfile", isValidSysFileKeyTable);

INCLUDE_ASM("tmp/asm/gss/BOOT/nonmatchings/systemfile", isValidSysFileIndexTable);

INCLUDE_ASM("tmp/asm/gss/BOOT/nonmatchings/systemfile", sceSystemFileLoadIndex2);

INCLUDE_ASM("tmp/asm/gss/BOOT/nonmatchings/systemfile", sceSystemFileLoadIndex);

INCLUDE_ASM("tmp/asm/gss/BOOT/nonmatchings/systemfile", sceSystemFileGetValue);

INCLUDE_ASM("tmp/asm/gss/BOOT/nonmatchings/systemfile", sceSystemFileGetValue2);

INCLUDE_ASM("tmp/asm/gss/BOOT/nonmatchings/systemfile", sceSystemFileOverWriteToFile);

INCLUDE_ASM("tmp/asm/gss/BOOT/nonmatchings/systemfile", sceSystemFileSave);

INCLUDE_ASM("tmp/asm/gss/BOOT/nonmatchings/systemfile", sceSystemFileLoadAll);

INCLUDE_ASM("tmp/asm/gss/BOOT/nonmatchings/systemfile", sceSystemFileLoadAll2);

INCLUDE_ASM("tmp/asm/gss/BOOT/nonmatchings/systemfile", sceSystemFileOverWriteToMem);

INCLUDE_ASM("tmp/asm/gss/BOOT/nonmatchings/systemfile", sceSystemFileFree);

INCLUDE_ASM("tmp/asm/gss/BOOT/nonmatchings/systemfile", sceSystemFileInitFormatW);

INCLUDE_ASM("tmp/asm/gss/BOOT/nonmatchings/systemfile", _indexcompare);

INCLUDE_ASM("tmp/asm/gss/BOOT/nonmatchings/systemfile", __sceSystemFilePrepareSearch);

INCLUDE_ASM("tmp/asm/gss/BOOT/nonmatchings/systemfile", _keysearch);

INCLUDE_ASM("tmp/asm/gss/BOOT/nonmatchings/systemfile", _searchindex);

INCLUDE_ASM("tmp/asm/gss/BOOT/nonmatchings/systemfile", _keysearchL);

INCLUDE_ASM("tmp/asm/gss/BOOT/nonmatchings/systemfile", _searchindexL);

INCLUDE_ASM("tmp/asm/gss/BOOT/nonmatchings/systemfile", _findblankinfo);

INCLUDE_ASM("tmp/asm/gss/BOOT/nonmatchings/systemfile", _findblankindex);

INCLUDE_ASM("tmp/asm/gss/BOOT/nonmatchings/systemfile", _findblankkey);

INCLUDE_ASM("tmp/asm/gss/BOOT/nonmatchings/systemfile", sceSystemFileSetValueSize);

INCLUDE_ASM("tmp/asm/gss/BOOT/nonmatchings/systemfile", sceSystemFileGetValuePtr);

INCLUDE_ASM("tmp/asm/gss/BOOT/nonmatchings/systemfile", sceSystemFileGetIndex);

INCLUDE_ASM("tmp/asm/gss/BOOT/nonmatchings/systemfile", __sceSystemFileNewIndex);

INCLUDE_ASM("tmp/asm/gss/BOOT/nonmatchings/systemfile", sceSystemFileAddIndexW);

INCLUDE_ASM("tmp/asm/gss/BOOT/nonmatchings/systemfile", sceSystemFileRemoveIndexW);

INCLUDE_ASM("tmp/asm/gss/BOOT/nonmatchings/systemfile", __sceSystemFileRemoveIndex);

INCLUDE_ASM("tmp/asm/gss/BOOT/nonmatchings/systemfile", sceSystemFileGetFD);

INCLUDE_ASM("tmp/asm/gss/BOOT/nonmatchings/systemfile", sceSystemFileGetIndexInfo);

INCLUDE_ASM("tmp/asm/gss/BOOT/nonmatchings/systemfile", sceSystemFileGetHeader);

INCLUDE_ASM("tmp/asm/gss/BOOT/nonmatchings/systemfile", sceSystemFileSetHeaderW);

INCLUDE_RODATA("tmp/asm/gss/BOOT/nonmatchings/systemfile", D_0002F6A0);

INCLUDE_RODATA("tmp/asm/gss/BOOT/nonmatchings/systemfile", D_0002F6A8);

INCLUDE_ASM("tmp/asm/gss/BOOT/nonmatchings/systemfile", __sceSystemFileTypeValue2Str);

INCLUDE_ASM("tmp/asm/gss/BOOT/nonmatchings/systemfile", str2num);

INCLUDE_ASM("tmp/asm/gss/BOOT/nonmatchings/systemfile", str2alignment);

INCLUDE_ASM("tmp/asm/gss/BOOT/nonmatchings/systemfile", __sceSystemFileStr2TypeValue);

INCLUDE_ASM("tmp/asm/gss/BOOT/nonmatchings/systemfile", sceSystemFileSetMallocFunc);

INCLUDE_ASM("tmp/asm/gss/BOOT/nonmatchings/systemfile", _heapCreate);

INCLUDE_ASM("tmp/asm/gss/BOOT/nonmatchings/systemfile", _heapDelete);

INCLUDE_ASM("tmp/asm/gss/BOOT/nonmatchings/systemfile", sf_malloc);

INCLUDE_ASM("tmp/asm/gss/BOOT/nonmatchings/systemfile", sf_free);

INCLUDE_ASM("tmp/asm/gss/BOOT/nonmatchings/systemfile", sf_memcpy);

INCLUDE_ASM("tmp/asm/gss/BOOT/nonmatchings/systemfile", sf_memset);

INCLUDE_ASM("tmp/asm/gss/BOOT/nonmatchings/systemfile", sf_memcmp);

INCLUDE_ASM("tmp/asm/gss/BOOT/nonmatchings/systemfile", sf_strcpy);

INCLUDE_ASM("tmp/asm/gss/BOOT/nonmatchings/systemfile", sf_strlen);

INCLUDE_ASM("tmp/asm/gss/BOOT/nonmatchings/systemfile", sf_strcmp);

INCLUDE_ASM("tmp/asm/gss/BOOT/nonmatchings/systemfile", sf_bsearch);

INCLUDE_ASM("tmp/asm/gss/BOOT/nonmatchings/systemfile", blockswap);

INCLUDE_ASM("tmp/asm/gss/BOOT/nonmatchings/systemfile", sf_ssort);

INCLUDE_ASM("tmp/asm/gss/BOOT/nonmatchings/systemfile", sf_qsort);

INCLUDE_RODATA("tmp/asm/gss/BOOT/nonmatchings/systemfile", D_0002F6D0);

INCLUDE_RODATA("tmp/asm/gss/BOOT/nonmatchings/systemfile", __psp_libinfo___2F6D8);
