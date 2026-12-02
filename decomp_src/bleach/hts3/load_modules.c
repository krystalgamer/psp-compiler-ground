#include "common.h"

int sceUtilityLoadNetModule(int module);
int sceUtilityUnloadNetModule(int module);
int printf(const char *fmt, ...);

#define SCE_UTILITY_NET_MODULE_COMMON		1
#define SCE_UTILITY_NET_MODULE_INET		3
#define SCE_UTILITY_NET_MODULE_PARSE_URI	4
#define SCE_UTILITY_NET_MODULE_PARSE_HTTP	5
#define SCE_UTILITY_NET_MODULE_HTTP		6
#define SCE_UTILITY_NET_MODULE_SSL		7

int load_required_modules(void);
int unload_required_modules(void);

int load_required_modules(void)
{
	int ret;

	ret = sceUtilityLoadNetModule(SCE_UTILITY_NET_MODULE_COMMON);
	if (ret < 0) {
		printf("sceUtilityLoadNetModule(SCE_UTILITY_NET_MODULE_COMMON) failed. ret = 0x%x\n", ret);
		goto error;
	}
	ret = sceUtilityLoadNetModule(SCE_UTILITY_NET_MODULE_INET);
	if (ret < 0) {
		printf("sceUtilityLoadNetModule(SCE_UTILITY_NET_MODULE_INET) failed. ret = 0x%x\n", ret);
		goto error;
	}
	ret = sceUtilityLoadNetModule(SCE_UTILITY_NET_MODULE_PARSE_URI);
	if (ret < 0) {
		printf("sceUtilityLoadNetModule(SCE_UTILITY_NET_MODULE_PARSE_URI) failed. ret = 0x%x\n", ret);
		goto error;
	}
	ret = sceUtilityLoadNetModule(SCE_UTILITY_NET_MODULE_PARSE_HTTP);
	if (ret < 0) {
		printf("sceUtilityLoadNetModule(SCE_UTILITY_NET_MODULE_PARSE_HTTP) failed. ret = 0x%x\n", ret);
		goto error;
	}
	ret = sceUtilityLoadNetModule(SCE_UTILITY_NET_MODULE_HTTP);
	if (ret < 0) {
		printf("sceUtilityLoadNetModule(SCE_UTILITY_NET_MODULE_HTTP) failed. ret = 0x%x\n", ret);
		goto error;
	}
	ret = sceUtilityLoadNetModule(SCE_UTILITY_NET_MODULE_SSL);
	if (ret < 0) {
		printf("sceUtilityLoadNetModule(SCE_UTILITY_NET_MODULE_SSL) failed. ret = 0x%x\n", ret);
		goto error;
	}
	return ret;

error:
	unload_required_modules();
	return ret;
}

int unload_required_modules(void)
{
	int ret;

	ret = sceUtilityUnloadNetModule(SCE_UTILITY_NET_MODULE_SSL);
	if (ret < 0) {
		printf("sceUtilityUnloadNetModule(SCE_UTILITY_NET_MODULE_SSL) failed. ret = 0x%x\n", ret);
	}
	ret = sceUtilityUnloadNetModule(SCE_UTILITY_NET_MODULE_HTTP);
	if (ret < 0) {
		printf("sceUtilityUnloadNetModule(SCE_UTILITY_NET_MODULE_HTTP) failed. ret = 0x%x\n", ret);
	}
	ret = sceUtilityUnloadNetModule(SCE_UTILITY_NET_MODULE_PARSE_HTTP);
	if (ret < 0) {
		printf("sceUtilityUnloadNetModule(SCE_UTILITY_NET_MODULE_PARSE_HTTP) failed. ret = 0x%x\n", ret);
	}
	ret = sceUtilityUnloadNetModule(SCE_UTILITY_NET_MODULE_PARSE_URI);
	if (ret < 0) {
		printf("sceUtilityUnloadNetModule(SCE_UTILITY_NET_MODULE_PARSE_URI) failed. ret = 0x%x\n", ret);
	}
	ret = sceUtilityUnloadNetModule(SCE_UTILITY_NET_MODULE_INET);
	if (ret < 0) {
		printf("sceUtilityUnloadNetModule(SCE_UTILITY_NET_MODULE_INET) failed. ret = 0x%x\n", ret);
	}
	ret = sceUtilityUnloadNetModule(SCE_UTILITY_NET_MODULE_COMMON);
	if (ret < 0) {
		printf("sceUtilityUnloadNetModule(SCE_UTILITY_NET_MODULE_COMMON) failed. ret = 0x%x\n", ret);
	}
	return ret;
}
