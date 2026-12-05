#include "common.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include "netmgr_types.h"
#include <libhttp.h>

int sceNetInit(int poolsize, int calloutprio, int calloutstack, int netintrprio, int netintrstack);
int sceNetInetInit(void);
int sceNetResolverInit(void);
int sceNetApctlInit(int stackSize, int initPriority);
int sceNetApctlAddHandler(void (*handler)(int, int, int, int, void *), void *arg);
int sceNetApDialogDummyInit(void);
int sceNetApDialogDummyConnect(struct SceNetApDialogDummyParam *param);
int sceNetApDialogDummyGetState(struct SceNetApDialogDummyStateInfo *info);
int sceNetApctlGetInfo(int code, union SceNetApctlInfo *info);
int sceKernelGetThreadId(void);
int sceNetFreeThreadinfo(int thid);
int sceNetApctlDisconnect(void);
int sceNetApctlGetState(int *state);
int sceKernelDelayThread(unsigned int delay);
int sceNetApDialogDummyTerm(void);
int sceNetApctlDelHandler(int handlerId);
int sceNetApctlTerm(void);
int sceNetResolverTerm(void);
int sceNetInetTerm(void);
int sceNetTerm(void);
int sceNetInetClose(int s);
unsigned int sceNetInetInetAddr(const char *ip);
int sceNetResolverCreate(int *rid, void *buf, SceSize buflen);
int sceNetResolverStartNtoA(int rid, const char *hostname, struct SceNetInetInAddr *addr, unsigned int timeout, int retry);
int sceNetResolverDelete(int rid);
int sceNetInetSocket(int domain, int type, int protocol);
int sceNetInetConnect(int s, const struct SceNetInetSockaddrIn *serv_addr, int addrlen);
int sceNetInetGetErrno(void);
int sceNetInetSend(int s, const void *buf, SceSize len, int flags);
int sceNetInetRecv(int s, void *buf, SceSize len, int flags);

extern int handler_id_1EDF08;
#define handler_id handler_id_1EDF08

static void apctl_handler(int prev_state, int new_state, int event, int error_code, void *arg);
static int NetMgrIcyOpenDirect(ICY_PARAM *p);
extern int NetMgrIcyReadStatus;
#define apctl_handler apctl_handler_A268
#define NetMgrHttpRewind NetMgrHttpRewind_A56C
#define SkipBlank SkipBlank_A7D8

static void apctl_handler(int prev_state, int new_state, int event, int error_code, void *arg)
{
	if (prev_state == 4 && new_state == 0 && event == 6)
		printf("Apctl error happened, error = 0x%x\n", error_code);
}

int NetMgrInit(char *ssid)
{
	int ret;
	struct SceNetApDialogDummyStateInfo ap_dialog_dummy_state;
	struct SceNetApDialogDummyParam ap_dialog_dummy_param;
	union SceNetApctlInfo apctl_info;

	memset(&ap_dialog_dummy_param, 0, sizeof(ap_dialog_dummy_param));
	strcpy(ap_dialog_dummy_param.ssid, ssid);

	puts("sceNetInit");
	ret = sceNetInit(0x20000, 0x22, 0x1000, 0x22, 0x1000);
	if (ret < 0) {
		puts("sceNetInit() failed.");
		return -1;
	}
	ret = sceNetInetInit();
	if (ret < 0) {
		puts("sceNetInetInit() failed.");
		return -1;
	}
	ret = sceNetResolverInit();
	if (ret < 0) {
		puts("sceNetResolverInit() failed.");
		return -1;
	}
	ret = sceNetApctlInit(0x1000, 0x30);
	if (ret < 0) {
		printf("sceNetApctlInit() failed. %08x\n", ret);
		return -1;
	}
	ret = sceNetApctlAddHandler(apctl_handler, NULL);
	if (ret < 0) {
		puts("sceNetApctlAddHandler() failed.");
		return -1;
	}
	handler_id = ret;
	ret = sceNetApDialogDummyInit();
	if (ret < 0) {
		puts("sceNetApDialogDummyInit() failed.");
		return -1;
	}
	ret = sceNetApDialogDummyConnect(&ap_dialog_dummy_param);
	if (ret < 0) {
		if (ret == 0x80410D0C)
			puts("Wireless LAN switch has been turned off.");
		puts("sceNetApDialogDummyConnect() failed.");
		return -1;
	}
	for (;;) {
		ret = sceNetApDialogDummyGetState(&ap_dialog_dummy_state);
		if (ret == 0 && (ap_dialog_dummy_state.state == 2 || ap_dialog_dummy_state.state == 3))
			break;
		sceKernelDelayThread(1000000);
	}
	if (ap_dialog_dummy_state.state == 3) {
		puts("failed to Join or Get IP addr.");
		return -1;
	}
	ret = sceNetApctlGetInfo(8, &apctl_info);
	if (ret < 0) {
		puts("sceNetApctlGetInfo() failed. ");
		return -1;
	}
	printf("obtained IP addr: %s\n", apctl_info.ip_address);
	ret = sceHttpInit(0xA000);
	if (ret < 0) {
		printf("sceHttpInit() returns %x\n", ret);
		return -1;
	}
	return 0;
}

void NetMgrTerm(void)
{
	int apctl_state;
	int ret;

	ret = sceHttpEnd();
	if (ret < 0)
		printf("sceHttpEnd() returns %x\n", ret);
	sceNetFreeThreadinfo(sceKernelGetThreadId());
	ret = sceNetApctlDisconnect();
	if (ret < 0) {
		puts("sceNetApctlDisconnect() failed.");
	} else {
		for (;;) {
			ret = sceNetApctlGetState(&apctl_state);
			if (ret == 0 && apctl_state == 0)
				break;
			sceKernelDelayThread(1000000);
		}
	}
	sceNetApDialogDummyTerm();
	if (handler_id >= 0)
		sceNetApctlDelHandler(handler_id);
	sceNetApctlTerm();
	sceNetResolverTerm();
	sceNetInetTerm();
	sceNetTerm();
}

static int NetMgrHttpRewind(int fd)
{
	HTTP_PARAM *p;
	int status_code;
	int ret;
	int error_num;
	SceInt64 content_length;

	p = (HTTP_PARAM *)fd;
	if (fd <= 0) {
		printf("NetMgrHttpClose: error illigal fd %08x\n", fd);
		return -1;
	}

	p->curofst = 0;
	p->length = 0;
	p->buf_top = 0;
	p->buf_size = 0;

	if (p->request > 0) {
		ret = sceHttpAbortRequest(p->request);
		if (ret < 0)
			printf("sceHttpAbortRequest() returns %x\n", ret);
		ret = sceHttpDeleteRequest(p->request);
		if (ret < 0)
			printf("sceHttpDeleteRequest() returns %x\n", ret);
	}
	if (p->connection > 0) {
		ret = sceHttpDeleteConnection(p->connection);
		if (ret < 0)
			printf("sceHttpDeleteConnection() returns %x\n", ret);
	}

	p->connection = sceHttpCreateConnectionWithURL(p->tmpl, p->uri, 1);
	if (p->connection < 0) {
		printf("sceHttpCreateConnectionWithURL() returns %x\n", p->connection);
		return -1;
	}
	p->request = sceHttpCreateRequestWithURL(p->connection, 0, p->uri, 0);
	if (p->request < 0) {
		printf("sceHttpCreateRequestWithURL() returns %x\n", p->request);
		return -1;
	}

	ret = sceHttpSendRequest(p->request, NULL, 0);
	if (ret < 0) {
		printf("sceHttpSendRequest() returns %x\n", ret);
		if (ret == 0x80431063) {
			ret = sceHttpGetNetworkErrno(p->request, &error_num);
			if (ret < 0)
				printf("sceHttpGetNetworkErrno() returns %x\n", ret);
			else
				printf("errno = %d\n", error_num);
		}
		return ret;
	}
	ret = sceHttpGetStatusCode(p->request, &status_code);
	if (ret < 0) {
		printf("sceHttpGetStatusCode() returns %x\n", ret);
		return ret;
	}
	printf("response code = %d\n", status_code);
	if (status_code != 200)
		return -1;
	ret = sceHttpGetContentLength(p->request, &content_length);
	if (ret < 0)
		printf("sceHttpGetContentLength() returns %x\n", ret);
	else
		printf("Content-Length = %lld\n", content_length);
	p->length = content_length;
	return 0;
}

static char *SearchBlank(char *p)
{
	while (*p != 0) {
		if (*p == ' ' || *p == '\t')
			break;
		p++;
	}
	return p;
}

static char *SkipBlank(char *p)
{
	while (*p != 0) {
		if (*p != ' ' && *p != '\t')
			break;
		p++;
	}
	return p;
}


static int StrGetInt(char *p)
{
	int result;
	int c;

	result = -1;
	p = SkipBlank(p);
	while (*p != 0) {
		c = *p;
		if (c < '0' || c > '9')
			break;
		p++;
		if (result < 0)
			result = 0;
		result = result * 10 + c - '0';
	}
	return result;
}

static char *StrStrLower(char *buf, char *tag)
{
	int taglen;
	int buflen;
	int i;
	int j;
	int c0;
	int c1;
	char *src;
	char *dst;

	taglen = strlen(tag);
	buflen = strlen(buf);
	if (buflen < taglen)
		return NULL;
	for (i = 0; i < buflen - taglen + 1; i++) {
		src = buf;
		dst = tag;
		for (j = 0; j < taglen; j++) {
			c0 = *src++;
			c0 = tolower(c0);
			c1 = *dst++;
			c1 = tolower(c1);
			if (c0 != c1)
				break;
		}
		if (j >= taglen)
			return buf;
		buf++;
	}
	return NULL;
}

static int StrScanInt(char *org, char *tag)
{
	int result;
	char *p;

	p = StrStrLower(org, tag);
	if (p == NULL)
		return -1;
	p += strlen(tag);
	result = StrGetInt(p);
	return result;
}

static int StrScanStr(char *org, char *tag, char *buf, int buflen)
{
	int result;
	int i;
	int c;
	char *p;

	p = StrStrLower(org, tag);
	*buf = 0;
	if (p == NULL)
		return -1;
	p += strlen(tag);
	p = SkipBlank(p);
	for (i = 0; i < buflen - 1; i++) {
		c = *p++;
		if (c == 0 || c == '\r')
			break;
		if (c == '\n')
			break;
		buf[i] = c;
	}
	buf[i] = 0;
	result = strlen(buf);
	return result;
}

static inline SceUShort16 sceNetHtons(SceUShort16 host16)
{
	return __builtin_allegrex_wsbh(host16);
}

#ifdef NON_MATCHING
/* close: path_name/format-string registers swapped, retry loop scheduled differently */
static int NetMgrIcyOpenDirect(ICY_PARAM *p)
{
	int ret;
	unsigned int temp;
	int i;
	int c;
	char *src;
	char *dst;
	char get_cmd[1024];
	int tcp_len;

	dst = p->server_name;
	p->s = -1;
	p->buf_top = 0;
	p->buf_size = 0;
	p->header_skip = 0;
	p->header_count = 0;
	p->header_buf[0] = 0;
	p->meta_int = 0;
	p->meta_count = 0;
	p->meta_tagint = 0;
	p->meta_tagcount = 0;
	p->meta_buf_index = 0;
	p->meta_buf[0][0] = 0;
	p->meta_buf[1][0] = 0;

	src = p->uri;
	while (*src != 0) {
		src++;
		if (src[-1] == ':')
			break;
	}
	while (*src == '/')
		src++;
	while (*src != 0 && *src != '/' && *src != ':')
		*dst++ = *src++;
	*dst = 0;
	p->port_number = 80;
	if (*src == ':') {
		p->port_number = 0;
		src++;
		while ((c = *src) != 0 && c != '/' && c >= '0' && c <= '9') {
			p->port_number = p->port_number * 10 + c - '0';
			src++;
		}
	}
	if (*src == 0)
		src = "/";
	strcpy(p->path_name, src);
	printf("server:'%s'  path:'%s' port:%d \n", p->server_name, p->path_name, p->port_number);

	p->sin.sin_family = 2;
	temp = sceNetInetInetAddr(p->server_name);
	if (temp == (unsigned int)-1) {
		int rid;
		char buf[1024];
		int buflen;

		ret = sceNetResolverCreate(&rid, buf, sizeof(buf));
		if (ret < 0) {
			printf("sceNetResolverCreate() failed. ret = 0x%x\n", ret);
			return -1;
		}
		ret = sceNetResolverStartNtoA(rid, p->server_name, &p->sin.sin_addr, 5000000, 5);
		if (ret < 0) {
			printf("sceNetResolverStartNtoA() failed. ret = 0x%x\n", ret);
			return -1;
		}
		sceNetResolverDelete(rid);
	} else {
		p->sin.sin_addr.s_addr = temp;
	}
	p->sin.sin_port = sceNetHtons(p->port_number);

	i = 0;
	for (;;) {
		p->s = sceNetInetSocket(2, 1, 0);
		i++;
		if (p->s < 0) {
			printf("sceNetInetSocket() failed (errno=%d)\n", sceNetInetGetErrno());
			return -1;
		}
		if (sceNetInetConnect(p->s, &p->sin, sizeof(p->sin)) == 0)
			break;
		printf("sceNetInetConnect() failed (errno=%d)\n", sceNetInetGetErrno());
		sceNetInetClose(p->s);
		if (sceNetInetGetErrno() != 111)
			return -1;
		if (i >= 5) {
			puts("too many refused");
			return -1;
		}
	}

	sprintf(get_cmd, "GET %s HTTP/1.0\r\nHost: %s\r\nUser-Agent: PSPHTTP-Test/0.1\r\nAccept: */*\r\nIcy-MetaData:%d\r\n\r\n",
		p->path_name, p->server_name, 1);
	printf("\n%s\n", get_cmd);
	tcp_len = strlen(get_cmd);
	ret = sceNetInetSend(p->s, get_cmd, tcp_len, 0);
	if (ret != tcp_len) {
		printf("sceNetInetSend() failed (errno=%d)\n", sceNetInetGetErrno());
		sceNetInetClose(p->s);
		p->s = -1;
		return -1;
	}
	return (int)p;
}
#else
INCLUDE_ASM("tmp/asm/UTST99261/BOOT/nonmatchings/mp3/netmgr", NetMgrIcyOpenDirect);
#endif

int NetMgrIcyOpen(const char *uri, int flag, SceMode mode)
{
	ICY_PARAM *p;
	int ret;

	p = malloc(sizeof(ICY_PARAM));
	if (p == NULL) {
		puts("NetMgrIcyOpen: error memory full ");
		return -1;
	}
	memset(p, 0, sizeof(ICY_PARAM));
	p->uri = strdup(uri);
	ret = NetMgrIcyOpenDirect(p);
	if (ret < 0) {
		free(p->uri);
		free(p);
		return -1;
	}
	return (int)p;
}

static int NetMgrIcyCloseDirect(ICY_PARAM *p)
{
	if (p->s > 0) {
		sceNetInetClose(p->s);
		p->s = -1;
	}
	return 0;
}

int NetMgrIcyClose(int fd)
{
	ICY_PARAM *p;

	p = (ICY_PARAM *)fd;
	if (fd <= 0) {
		printf("NetMgrIcyClose: error illigal fd %08x\n", fd);
		return -1;
	}
	NetMgrIcyCloseDirect(p);
	free(p->uri);
	free(p);
	return 0;
}

int NetMgrIcyRead(int fd, void *buf, SceSize size)
{
	ICY_PARAM *p;
	unsigned char *dst;
	int total;
	int redirect;
	int n;
	int len;
	int ret;
	int c;
	int code;
	int need;
	char loc[1024];

	NetMgrIcyReadStatus = 0;
	p = (ICY_PARAM *)fd;
	redirect = 0;
	if (fd <= 0)
		goto bad;
restart:
	dst = buf;
	total = 0;
	while (size != 0) {
		need = p->buf_top < p->buf_size;
		NetMgrIcyReadStatus = 1;
		if (!need) {
			NetMgrIcyReadStatus = fd;
			len = sceNetInetRecv(p->s, p->recv_buf, sizeof(p->recv_buf), 0);
			NetMgrIcyReadStatus = 7;
			if (len < 0) {
				NetMgrIcyReadStatus = 9;
				return len;
			}
			NetMgrIcyReadStatus = 8;
			p->buf_top = 0;
			p->buf_size = len;
			if (len == 0)
				goto done;
		}
		n = p->buf_size - p->buf_top;
		NetMgrIcyReadStatus = 2;
		if (size < n)
			n = size;
		if (p->header_skip >= 0) {
			NetMgrIcyReadStatus = 3;
			for (len = 0; len < n; len++) {
				c = p->recv_buf[p->buf_top++];
				if (p->header_count < 0x3FF) {
					p->header_buf[p->header_count++] = c;
					p->header_buf[p->header_count] = 0;
				}
				if (c == '\n' || c == '\r') {
					p->header_skip++;
					if (p->header_skip >= 4) {
						p->header_skip = -1;
						printf("\ncount: %d\n%s\n", p->header_count, p->header_buf);
						code = StrGetInt(SearchBlank(SkipBlank(p->header_buf)));
						printf("retcode:%d\n", code);
						if (code == 302)
							goto redirect_it;
						if (code != 200)
							return -1;
						p->meta_int = StrScanInt(p->header_buf, "icy-metaint:");
						p->meta_buf[p->meta_buf_index][0] = 0;
						p->meta_count = 0;
						p->meta_tagint = 0;
						p->meta_tagcount = 0;
						printf("metaint:%d\n", p->meta_int);
						break;
					}
				} else {
					p->header_skip = 0;
				}
			}
		} else {
			NetMgrIcyReadStatus = 4;
			for (len = 0; len < n; len++) {
				if (p->meta_int <= 0 || p->meta_count < p->meta_int) {
					if (dst) {
						*dst++ = p->recv_buf[p->buf_top++];
					}
					size--;
					total++;
					p->meta_count++;
				} else {
					if (p->meta_tagint > 0) {
						p->meta_buf[p->meta_buf_index][p->meta_tagcount++] = p->recv_buf[p->buf_top++];
						p->meta_buf[p->meta_buf_index][p->meta_tagcount] = 0;
						if (p->meta_tagcount < p->meta_tagint)
							continue;
						if (strcmp(p->meta_buf[p->meta_buf_index], p->meta_buf[p->meta_buf_index ^ 1]) != 0) {
							printf("meta-tag size:%d\n'%s'\n", p->meta_tagint, p->meta_buf[p->meta_buf_index]);
							p->meta_buf_index ^= 1;
						}
					} else {
						p->meta_tagcount = 0;
						p->meta_tagint = p->recv_buf[p->buf_top++] << 4;
						if (p->meta_tagint > 0) {
							p->meta_buf[p->meta_buf_index][0] = 0;
							continue;
						}
						p->meta_count = 0;
						continue;
					}
					p->meta_tagint = 0;
					p->meta_tagcount = 0;
					p->meta_count = 0;
				}
			}
		}
		NetMgrIcyReadStatus = 5;
	}
done:
	return total;
redirect_it:
	redirect++;
	if (redirect >= 3)
		return -1;
	NetMgrIcyCloseDirect(p);
	free(p->uri);
	StrScanStr(p->header_buf, "location:", loc, sizeof(loc));
	printf("Location:'%s'\n", loc);
	p->uri = strdup(loc);
	ret = NetMgrIcyOpenDirect(p);
	if (ret < 0)
		return -1;
	goto restart;
bad:
	printf("NetMgrIcyRead: error illigal fd %08x\n", fd);
	return -1;
}


SceOff NetMgrIcySeek(int fd, SceOff offset, SceInt32 whence)
{
	return 0;
}
