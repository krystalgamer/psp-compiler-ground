/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#pragma interface
#include "cxx/defer_asm.h"
#include "common.h"
#include <vector>
extern "C" {
int strcmp(const char *, const char *);
void free(void *);
int close(int);
}
namespace fatFileMaker {
class FatFile {
public:
    enum EOpenMode { OPEN_READ = 0, OPEN_WRITE = 0x202 };
    struct FatFileHeaderEntry {
        char name[0x80];
        unsigned offset;
        unsigned size;
    };
    FatFile();
    virtual ~FatFile();
    void attach(const void *, unsigned);
    bool open(const char *, EOpenMode);
    void close();
    void initializeFilesList(const char *, const void *, unsigned);
    void createFatFileContent();
    unsigned getSaveFilesCurrentSize() const;
    bool addFile(const char *);
    unsigned getFilesCount() const;
    unsigned getTotalFilesSize() const;
    int findFile(const char *) const;
    unsigned getFileSize(unsigned) const;
    const char *getFileName(unsigned) const;
    const void *getFileContent(unsigned) const;
    unsigned DJBHash(const char *, unsigned, unsigned);
    bool isAppendMode();
    void setAppendMode(bool);
    char path[0x100];
    std::vector<FatFileHeaderEntry> files;
    int openMode;
    bool appendMode;
    int fd;
    char *content;
};
}
using namespace fatFileMaker;
typedef std::vector<FatFile::FatFileHeaderEntry> EV;
EV::iterator erase_stub(EV *, EV::iterator, EV::iterator) __asm__("_ZNSt6vectorIN12fatFileMaker7FatFile18FatFileHeaderEntryESaIS2_EE5eraseEN9__gnu_cxx17__normal_iteratorIPS2_S4_EES8_");

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/fatfile", _Z41__static_initialization_and_destruction_0ii_1DF4F8);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/fatfile", _ZN12fatFileMaker7FatFileC2Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/fatfile", _ZN12fatFileMaker7FatFileC1Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/fatfile", _ZN12fatFileMaker7FatFileD2Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/fatfile", _ZN12fatFileMaker7FatFileD1Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/fatfile", _ZN12fatFileMaker7FatFileD0Ev);

void FatFile::attach(const void *data, unsigned size)
{
    close();
    initializeFilesList(0, data, size);
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/fatfile", _ZN12fatFileMaker7FatFile4openEPKcNS0_9EOpenModeE);

void FatFile::close()
{
    if (fd != -1) {
        if (openMode == OPEN_WRITE)
            createFatFileContent();
        ::close(fd);
        fd = -1;
        EV::iterator last = files.end();
        erase_stub(&files, files.begin(), last);
        if (content) {
            free(content);
            content = 0;
        }
    }
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/fatfile", _ZN12fatFileMaker7FatFile19initializeFilesListEPKcPKvj);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/fatfile", _ZN12fatFileMaker7FatFile20createFatFileContentEv);

unsigned FatFile::getSaveFilesCurrentSize() const
{
    unsigned r = 0;
    if (files.size()) {
        const FatFileHeaderEntry &e = files[files.size() - 1];
        r = e.offset + e.size;
    }
    return r;
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/fatfile", _ZN12fatFileMaker7FatFile7addFileEPKc);

unsigned FatFile::getFilesCount() const
{
    return files.size();
}

unsigned FatFile::getTotalFilesSize() const
{
    unsigned total = 0;
    unsigned n = getFilesCount();
    for (unsigned i = 0; i < n; i++)
        total += getFileSize(i);
    return total;
}

int FatFile::findFile(const char *name) const
{
    int idx = -1;
    for (unsigned i = 0; i < files.size(); i++) {
        if (strcmp(name, files[i].name) == 0) {
            idx = i;
            break;
        }
    }
    return idx;
}

unsigned FatFile::getFileSize(unsigned i) const
{
    if (i < files.size())
        return files[i].size;
    return 0;
}

const char *FatFile::getFileName(unsigned i) const
{
    return i < files.size() ? files[i].name : 0;
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/fatfile", _ZNK12fatFileMaker7FatFile14getFileContentEj);

unsigned FatFile::DJBHash(const char *s, unsigned len, unsigned n)
{
    if (len == 0 || n == 0)
        return 0;
    unsigned step = (len << 8) / n;
    int pos = 0;
    unsigned hash = 5381;
    for (unsigned i = 0; i < n; i++) {
        hash = hash * 33 + s[pos >> 8];
        pos += step;
    }
    return hash & 0x7FFFFFFF;
}

bool FatFile::isAppendMode()
{
    return appendMode;
}

void FatFile::setAppendMode(bool b)
{
    appendMode = b;
}

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/fatfile", _GLOBAL__I__ZN12fatFileMaker7FatFileC2Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/fatfile", _GLOBAL__D__ZN12fatFileMaker7FatFileC2Ev);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/fatfile", _ZNSt6vectorIN12fatFileMaker7FatFile18FatFileHeaderEntryESaIS2_EE5eraseEN9__gnu_cxx17__normal_iteratorIPS2_S4_EES8_);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/fatfile", _ZNSt6vectorIN12fatFileMaker7FatFile18FatFileHeaderEntryESaIS2_EE13_M_insert_auxEN9__gnu_cxx17__normal_iteratorIPS2_S4_EERKS2_);

INCLUDE_ASM("tmp/asm/hotpixel/cognac/nonmatchings/game/fatfile", _ZSt24__uninitialized_copy_auxIN9__gnu_cxx17__normal_iteratorIPN12fatFileMaker7FatFile18FatFileHeaderEntryESt6vectorIS4_SaIS4_EEEES9_ET0_T_SB_SA_12__false_type);
