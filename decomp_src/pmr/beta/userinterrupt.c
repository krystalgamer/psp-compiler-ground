/* pmr: userinterrupt.o (2.4.1.internal, gcc 4.0.3; devkit/internal/driver/src/display, no source): the
   display library's user-mode VBLANK callback registration (interrupt 30 = VBLANK) */
/* cflags: -O4 -std=gnu9x */
int sceKernelRegisterSubIntrHandler(int intno, int no, void *handler, void *arg);
int sceKernelReleaseSubIntrHandler(int intno, int no);
int sceKernelEnableSubIntr(int intno, int no);

int sceDisplaySetVblankCallback(int idx, void (*pFunc)(int idx, void *cookie), void *cookie)
{
	int ret;

	if (pFunc) {
		ret = sceKernelRegisterSubIntrHandler(30, idx, (void *)pFunc, cookie);
		if (ret < 0)
			return ret;
		return sceKernelEnableSubIntr(30, idx);
	}
	return sceKernelReleaseSubIntrHandler(30, idx);
}
