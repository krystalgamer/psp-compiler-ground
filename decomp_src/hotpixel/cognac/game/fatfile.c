/* lang: c++ */
/* cflags: -O3 -fno-builtin-memcpy */
#pragma interface
#include "cxx/defer_asm.h"
#include "common.h"
#include <iostream>
#include <vector>
extern "C" {
int strcmp(const char *, const char *);
char *strncpy(char *, const char *, unsigned);
struct stat {
    char pad0[0x10];
    long st_size;
    char pad1[0x40 - 0x14];
};
int stat(const char *, struct stat *);
void free(void *);
void *malloc(unsigned);
int read(int, void *, unsigned);
int strncmp(const char *, const char *, unsigned);
extern const char D_00315068[];
int close(int);
int open(const char *, int, ...);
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
    bool initializeFilesList(const char *, const void *, unsigned);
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
template <> void EV::_M_insert_aux(EV::iterator, const FatFile::FatFileHeaderEntry &);
EV::iterator erase_stub(EV *, EV::iterator, EV::iterator) __asm__("_ZNSt6vectorIN12fatFileMaker7FatFile18FatFileHeaderEntryESaIS2_EE5eraseEN9__gnu_cxx17__normal_iteratorIPS2_S4_EES8_");

namespace fatFileMaker {
FatFile::FatFile()
{
    content = 0;
    fd = -1;
    appendMode = false;
}
}

FatFile::~FatFile()
{
    close();
}

void FatFile::attach(const void *data, unsigned size)
{
    close();
    initializeFilesList(0, data, size);
}

bool FatFile::open(const char *name, EOpenMode mode)
{
    bool ret = false;
    close();
    openMode = mode;
    if (appendMode) {
        fd = ::open(name, 0);
        if (fd != -1) {
            strncpy(path, name, 0x100);
            ret = initializeFilesList(name, 0, 0);
            if (!ret) {
                ::close(fd);
                if (files.size()) {
                    unsigned base = files[0].offset;
                    for (unsigned i = 0; i < files.size(); i++)
                        files[i].offset -= base;
                }
            }
        }
        fd = ::open(name, 0x202);
        if (fd == -1)
            ret = true;
    } else {
        fd = ::open(name, mode);
        if (fd == -1) {
            ret = true;
        } else {
            strncpy(path, name, 0x100);
            if (openMode == OPEN_READ)
                ret = initializeFilesList(name, 0, 0);
        }
    }
    return ret;
}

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

struct FatHdr {
    unsigned checksum;
    char magic[8];
    unsigned version, count, entries;
};
/* STAND-IN: the original returns the error code (1..5) as an int while open()/attach() see it as bool (a declared int return adds an instruction in open()); defined as a free function carrying the member's mangled name */
extern "C++" int initFilesListImpl(FatFile *self, const char *name, const void *buf, unsigned size) __asm__("_ZN12fatFileMaker7FatFile19initializeFilesListEPKcPKvj");
int initFilesListImpl(FatFile *self, const char *name, const void *buf, unsigned size)
{
    if (!buf || !size) {
        struct stat st;
        if (stat(name, &st) != 0) {
            self->close();
            return 1;
        }
        size = st.st_size;
        self->content = (char *)malloc(size);
        if (!self->content) {
            self->close();
            return 2;
        }
        if (st.st_size != read(self->fd, self->content, st.st_size)) {
            self->close();
            return 1;
        }
    } else {
        self->content = (char *)buf;
    }
    FatHdr *h = (FatHdr *)self->content;
    if (strncmp(h->magic, D_00315068, 8) != 0) {
        self->close();
        return 3;
    }
    if (h->version >= 2) {
        self->close();
        return 4;
    }
    if (self->DJBHash(self->content + 4, size - 4, 0x100) != h->checksum) {
        self->close();
        return 5;
    }
    FatFile::FatFileHeaderEntry *entries = (FatFile::FatFileHeaderEntry *)(self->content + h->entries);
    for (unsigned i = 0; i < h->count; i++)
        self->files.push_back(entries[i]);
    return 0;
}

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

bool FatFile::addFile(const char *path)
{
    if (findFile(path) == -1) {
        if (fd == -1 || openMode != OPEN_WRITE)
            return false;
        struct stat st;
        if (stat(path, &st) != 0)
            return false;
        FatFileHeaderEntry e;
        strncpy(e.name, path, 0x80);
        e.offset = getSaveFilesCurrentSize();
        e.size = st.st_size;
        files.push_back(e);
    }
    return true;
}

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

/* names the asm (.ctors/.dtors, .eh_frame) uses for this object's static init: from a discarded function output last */
static void hotpixel_asm_names(void) __attribute__((section(".discard.asm"), used));
static void hotpixel_asm_names(void)
{
    __asm__(".globl _Z41__static_initialization_and_destruction_0ii_1DF4F8\n_Z41__static_initialization_and_destruction_0ii_1DF4F8 = _Z41__static_initialization_and_destruction_0ii\n"
            ".globl _GLOBAL__I__ZN12fatFileMaker7FatFileC2Ev\n"
            ".globl _GLOBAL__D__ZN12fatFileMaker7FatFileC2Ev\n");
}
