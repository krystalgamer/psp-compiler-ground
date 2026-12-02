/* cflags: -O2 -frename-registers -fno-merge-constants */
#include "common.h"

/* --- declarations --- */
#include "adhocctl.h"

static inline int check_group_name(const struct SceNetAdhocctlGroupName *group_name)
{
	int i;

	for (i = 0; i < 8; i++) {
		if (group_name->data[i] == '\0')
			break;
		if (!isalnum(group_name->data[i]))
			return ERR_INVALID_ARG;
	}
	return i;
}
/* --- end declarations --- */

int func_000047FC(struct gm_request *gm, SceUInt64 start, int id, void *data, int len)
{
	unsigned short port;
	struct SceNetEtherAddr mac;
	struct SceNetEtherAddr done[15];
	unsigned int tmo;
	int size;
	int ret;
	int n;
	int sock;
	int i;

	ret = 0;
	sock = 0;
	memset(done, 0, sizeof(done));
	for (n = 0; n < gm->num - 1; ) {
		ret = get_timeout(gm, start, &tmo);
		if (ret < 0)
			goto out;
		ret = sceNetAdhocPtpAccept(id, &mac, &port, tmo, 0);
		if (ret < 0)
			goto out;
		sock = ret;
		if (port != 0x8001) {
reject:
			sceNetAdhocPtpClose(sock, 0);
			sock = 0;
			continue;
		}
		for (i = 1; i < gm->num; i++) {
			if (memcmp(&gm->macs[i], &mac, sizeof(mac)) == 0)
				break;
		}
		if (i == gm->num)
			goto reject;
		for (i = 0; i < n; i++) {
			if (memcmp(&done[i], &mac, sizeof(mac)) == 0) {
				sceNetAdhocPtpClose(sock, 0);
				sock = 0;
			}
		}
		ret = get_timeout(gm, start, &tmo);
		if (ret < 0)
			goto out;
		size = len;
		ret = sceNetAdhocPtpSend(sock, data, &size, tmo, 0);
		if (ret < 0)
			goto out;
		ret = get_timeout(gm, start, &tmo);
		if (ret < 0)
			goto out;
		if (tmo > 3000000)
			tmo = 3000000;
		ret = sceNetAdhocPtpFlush(sock, tmo, 0);
		if (ret < 0) {
			if (tmo != 3000000 || (ret != 0x80410715 && ret != 0x8041070C))
				goto out;
		}
		ret = sceNetAdhocPtpClose(sock, 0);
		sock = 0;
		if (ret < 0)
			return ret;
		memcpy(&done[n], &mac, sizeof(mac));
		n++;
	}
out:
	if (sock > 0)
		sceNetAdhocPtpClose(sock, 0);
	return ret;
}

int func_00004BB4(struct gm_request *gm, SceUInt64 start, int id, unsigned char *buf, int len)
{
	unsigned int tmo;
	int size;
	int ret;

	ret = 0;
	while (len > 0) {
		ret = get_timeout(gm, start, &tmo);
		if (ret < 0)
			break;
		size = len;
		ret = sceNetAdhocPtpRecv(id, buf, &size, tmo, 0);
		if (ret < 0)
			break;
		len -= size;
		buf += size;
	}
	return ret;
}

unsigned char *func_00004CC4(int type, unsigned char *buf, int len, int *outlen)
{
	unsigned char *end;
	unsigned short l;
	int t;
	unsigned char tp = type;

	end = buf + len;
	while (buf < end) {
		t = *buf++;
		if ((unsigned int)(end - buf) < 2)
			return NULL;
		memcpy(&l, buf, 2);
		buf += 2;
		l = ntohs16(l);
		if (end - buf < l)
			return NULL;
		if (t == tp) {
			*outlen = l;
			return buf;
		}
		buf += l;
	}
	return NULL;
}
