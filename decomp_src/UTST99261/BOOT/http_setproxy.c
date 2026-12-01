/* cflags: -O1 */
#include "common.h"
#include "http_lib.h"
extern char htlib_cstrPROXYAUTHORIZATION[];
unsigned int strlen(const char *s);
void *memcpy(void *d, const void *s, unsigned int n);
int http_setproxy(int h, char *proxy, int port, char *user, char *passwd)
{
    HttpObj *o = HTTP_OBJ(h);
    int r;

    if (h == 0)
        return -100;
    if (proxy == NULL || user == NULL) {
        if (o->puser != NULL) {
            if ((r = http_setproxyheader(h, htlib_cstrPROXYAUTHORIZATION, 0)) != 0)
                return r;
            MEM_free(0, o->puser);
            o->puser = NULL;
            MEM_free(0, o->ppasswd);
            o->ppasswd = NULL;
        }
    } else {
        if (o->puser != NULL)
            MEM_free(0, o->puser);
        if (o->ppasswd != NULL)
            MEM_free(0, o->ppasswd);
        o->puser = MEM_malloc(0, strlen(user) + 1);
        if (o->puser == NULL) {
            if (o->error == 0)
                o->error = -103;
            return o->error;
        }
        memcpy(o->puser, user, strlen(user));
        if (passwd == NULL)
            passwd = "";
        o->ppasswd = MEM_malloc(0, strlen(passwd) + 1);
        if (o->ppasswd == NULL) {
            if (o->error == 0)
                o->error = -103;
            return o->error;
        }
        memcpy(o->ppasswd, passwd, strlen(passwd));
        if (o->proxy != NULL)
            MEM_free(0, o->proxy);
        o->proxy = MEM_malloc(0, strlen(proxy) + 1);
        if (o->proxy == NULL) {
            if (o->error == 0)
                o->error = -103;
            return o->error;
        }
        memcpy(o->proxy, proxy, strlen(proxy));
        o->pport = port;
    }
    return 0;
}


