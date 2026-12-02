/* zslide/psp/src/minimal_posix_support.c: zslide's minimal POSIX layer for the PSP port (reconstructed from the asm
   and DWARF: names, parameters, lines). */
/* cflags: -O3 -fno-strict-aliasing */
typedef unsigned int size_t; extern int *__errno(void); size_t strlen(const char *); char *strncpy(char *, const char *, size_t);
#define errno (*__errno())
#define EINVAL 22
#define ERANGE 34 /* + the SDK prototypes: */ int sceIoChdir(const char *); int sceIoRmdir(const char *); int sceIoMkdir(const char *, int); int sceKernelDelayThread(unsigned int);
char *getcwd(char *buf, size_t size)
{
	char localbuf[1025] = "";

	if (size == 0) {
		errno = EINVAL;
		return 0;
	}
	if (strlen(localbuf) >= size) {
		errno = ERANGE;
		return 0;
	}
	strncpy(buf, localbuf, size);
	return buf;
}







int chdir(const char *path)
{
	return (sceIoChdir(path) == 0) ? 0 : -1;
}










int rmdir(const char *path)
{
	return (sceIoRmdir(path) == 0) ? 0 : -1;
}










int mkdir(const char *path)
{
	return (sceIoMkdir(path, 0777) == 0) ? 0 : -1;
}










unsigned int sleep(unsigned int milliseconds)
{
	sceKernelDelayThread(milliseconds);
	return 0;
}
