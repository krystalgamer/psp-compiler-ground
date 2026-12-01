/* Sony's adhoc_stick_server sample: handler.c (the SDK 1.5.0 samples' handler.c plus the
   fifth event, SCE_NET_ADHOCCTL_EVENT_GAMEMODE) */
/* cflags: -O2 */
#include "common.h"

int printf(const char *fmt, ...);
int sceKernelDelayThread(unsigned int usec);

#define SCE_NET_ADHOCCTL_EVENT_ERROR      0
#define SCE_NET_ADHOCCTL_EVENT_CONNECT    1
#define SCE_NET_ADHOCCTL_EVENT_DISCONNECT 2
#define SCE_NET_ADHOCCTL_EVENT_SCAN       3
#define SCE_NET_ADHOCCTL_EVENT_GAMEMODE   4

/* static in the sample; the module's .data/.bss (asm) define them */
extern int evf;
extern int error_code;
extern char event_str[5][16];

#define EVF_ERROR		0x01
#define EVF_CONNECT		0x02
#define EVF_DISCONNECT	0x04
#define EVF_SCAN		0x08
#define EVF_GAMEMODE	0x10

void
clear_evf(void) {
	evf = 0;
	error_code = 0;

	return;
}

void
adhocctl_handler(int event, int error, void *arg)
{
	(void)arg;
	printf("event: [%s] error_code = 0x%x\n", event_str[event], error);

	if (event == SCE_NET_ADHOCCTL_EVENT_ERROR) {
		error_code = error;
		evf |= EVF_ERROR;
	}
	else if (event == SCE_NET_ADHOCCTL_EVENT_CONNECT) {
		error_code = 0;
		evf |= EVF_CONNECT;
	}
	else if (event == SCE_NET_ADHOCCTL_EVENT_DISCONNECT) {
		error_code = 0;
		evf |= EVF_DISCONNECT;
	}
	else if (event == SCE_NET_ADHOCCTL_EVENT_SCAN) {
		error_code = 0;
		evf |= EVF_SCAN;
	}
	else if (event == SCE_NET_ADHOCCTL_EVENT_GAMEMODE) {
		error_code = 0;
		evf |= EVF_GAMEMODE;
	}

	return;
}

int
polling_error(void) {
	if (evf & EVF_ERROR) {
		evf &= ~EVF_ERROR;
		return error_code;
	}

	return 0;
}

int
wait_connect(void) {
	int ret = 0;
	while(1){
		if(evf & EVF_CONNECT)
			break;
		if(evf & EVF_ERROR) {
			evf &= ~EVF_ERROR;
			ret = error_code;
			break;
		}
	sceKernelDelayThread(1000 * 1000);
	}
	evf &= ~EVF_CONNECT;

	return ret;
}

int
wait_disconnect(void) {
	while(1){
		if(evf & EVF_DISCONNECT)
			break;
	sceKernelDelayThread(1000 * 1000);
	}
	evf &= ~EVF_DISCONNECT;

	return 0;
}

int
wait_scan(void) {
	int ret = 0;
	while(1){
		if(evf & EVF_SCAN)
			break;
		if(evf & EVF_ERROR) {
			evf &= ~EVF_ERROR;
			ret = error_code;
			break;
		}
	sceKernelDelayThread(1000 * 1000);
	}
	evf &= ~EVF_SCAN;

	return ret;
}
