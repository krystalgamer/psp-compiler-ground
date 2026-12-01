/* Sony's adhoc_stick_server sample (game sharing), load_modules.c: the utility-module revision */
/* cflags: -O2 */
#include "common.h"

#define SCE_UTILITY_MODULE_NET_COMMON 0x0100
#define SCE_UTILITY_MODULE_NET_ADHOC  0x0101

int sceUtilityLoadModule(int id);
int sceUtilityUnloadModule(int id);
int printf(const char *fmt, ...);

int load_required_modules(void);
int unload_required_modules(void);

int load_required_modules(void)
{
	int ret;

	ret = sceUtilityLoadModule(SCE_UTILITY_MODULE_NET_COMMON);
	if (ret < 0) {
		printf("sceUtilityLoadModule(SCE_UTILITY_MODULE_NET_COMMON) failed. ret = 0x%x\n", ret);
		unload_required_modules();
		return ret;
	}
	ret = sceUtilityLoadModule(SCE_UTILITY_MODULE_NET_ADHOC);
	if (ret < 0) {
		printf("sceUtilityLoadModule(SCE_UTILITY_MODULE_NET_ADHOC) failed. ret = 0x%x\n", ret);
		unload_required_modules();
		return ret;
	}
	return ret;
}

int unload_required_modules(void)
{
	int ret;

	ret = sceUtilityUnloadModule(SCE_UTILITY_MODULE_NET_ADHOC);
	if (ret < 0) {
		printf("sceUtilityUnloadModule(SCE_UTILITY_MODULE_NET_ADHOC) failed. ret = 0x%x\n", ret);
	}
	ret = sceUtilityUnloadModule(SCE_UTILITY_MODULE_NET_COMMON);
	if (ret < 0) {
		printf("sceUtilityUnloadModule(SCE_UTILITY_MODULE_NET_COMMON) failed. ret = 0x%x\n", ret);
	}
	return ret;
}
