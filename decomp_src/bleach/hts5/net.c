#include "common.h"





int load_required_modules(void);
int unload_required_modules(void);
int sceNetInit(int poolsize, int calloutprio, int calloutstack, int netintrprio, int netintrstack);
int sceNetTerm(void);
int sceNetInetInit(void);
int sceNetInetTerm(void);
int sceNetResolverInit(void);
int sceNetResolverTerm(void);
int sceNetApctlInit(int stackSize, int initPriority);
int sceNetApctlTerm(void);
int sceSslInit(int poolsize);
int sceSslEnd(void);
int sceHttpInit(unsigned int poolsize);
int sceHttpEnd(void);
int sceHttpsInit(int a, int b, int c, int d);
int sceHttpsEnd(void);
int sceHttpsLoadDefaultCert(int a, int b);
int sceHttpLoadSystemCookie(void);
int sceHttpSaveSystemCookie(void);
int printf(const char *, ...);

int net_init(void);
void net_term(void);
static int init_apnet(void);
static void term_apnet(void);
static int init_http(void);
static void term_http(void);

int net_init(void)
{
	int ret;

	ret = load_required_modules();
	if (ret < 0) {
		return ret;
	}
	ret = sceNetInit(0x20000, 42, 0, 42, 0);
	if (ret < 0) {
		printf("sceNetInit() failed. ret = 0x%x\n", ret);
		return ret;
	}
	ret = sceNetInetInit();
	if (ret < 0) {
		printf("sceNetInetInit() failed. ret = 0x%x\n", ret);
		goto error;
	}
	ret = sceNetResolverInit();
	if (ret < 0) {
		printf("sceNetResolverInit() failed. ret = 0x%x\n", ret);
		goto error;
	}
	ret = init_apnet();
	if (ret < 0) {
		goto error;
	}
	ret = init_http();
	if (ret < 0) {
		goto error;
	}
	return ret;

error:
	net_term();
	return ret;
}

void net_term(void)
{
	int ret;

	term_http();
	term_apnet();
	ret = sceNetResolverTerm();
	if (ret < 0) {
		printf("sceNetResolverTerm() failed. ret = 0x%x\n", ret);
	}
	ret = sceNetInetTerm();
	if (ret < 0) {
		printf("sceNetInetTerm() failed. ret = 0x%x\n", ret);
	}
	ret = sceNetTerm();
	if (ret < 0) {
		printf("sceNetTerm() failed. ret = 0x%x\n", ret);
	}
	unload_required_modules();
}

static int init_apnet(void)
{
	int ret;

	ret = sceNetApctlInit(0x1800, 48);
	if (ret < 0) {
		printf("sceNetApctlInit() failed. ret = 0x%x\n", ret);
	}
	return ret;
}

static void term_apnet(void)
{
	int ret;

	ret = sceNetApctlTerm();
	if (ret < 0) {
		printf("sceNetApctlTerm() failed. ret = 0x%x\n", ret);
	}
}

static int init_http(void)
{
	int ret;

	ret = sceSslInit(0x28000);
	if (ret < 0) {
		printf("sceSslInit() failed. ret = 0x%x\n", ret);
		return ret;
	}
	ret = sceHttpInit(0x25800);
	if (ret < 0) {
		printf("sceHttpInit() failed. ret = 0x%x\n", ret);
		goto error;
	}
	ret = sceHttpsInit(0, 0, 0, 0);
	if (ret < 0) {
		printf("sceHttpsInit() failed. ret = 0x%x\n", ret);
		goto error;
	}
	ret = sceHttpsLoadDefaultCert(0, 0);
	if (ret < 0) {
		printf("sceHttpsLoadDefaultCert() failed. ret = 0x%x\n", ret);
		goto error;
	}
	ret = sceHttpLoadSystemCookie();
	if (ret < 0) {
		printf("sceHttpLoadSystemCookie() failed. ret = 0x%x\n", ret);
		goto error;
	}
	return ret;

error:
	term_http();
	return ret;
}

static void term_http(void)
{
	int ret;

	ret = sceHttpSaveSystemCookie();
	if (ret < 0) {
		printf("sceHttpSaveSystemCookie() failed. ret = 0x%x\n", ret);
	}
	ret = sceHttpsEnd();
	if (ret < 0) {
		printf("sceHttpsEnd() failed. ret = 0x%x\n", ret);
	}
	ret = sceHttpEnd();
	if (ret < 0) {
		printf("sceHttpEnd() failed. ret = 0x%x\n", ret);
	}
	ret = sceSslEnd();
	if (ret < 0) {
		printf("sceSslEnd() failed. ret = 0x%x\n", ret);
	}
}
