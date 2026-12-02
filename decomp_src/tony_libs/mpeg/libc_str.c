/* cflags: -O2 -frename-registers -fno-merge-constants */
#include "common.h"

/* --- declarations --- */
#include "mpeg.h"

extern char *D_00007D80;

static __inline__ int __strtok_find(const char *d, char c)
{
	int sc;

	while ((sc = *d++) != '\0') {
		if (sc == c)
			return sc;
	}
	return 0;
}
int __tolower_i(int c) __asm__("func_0000720C");
extern const char D_00007994[];

extern const StreamTypeInfo D_000078F4[];
/* --- end declarations --- */

char *func_000066F4(const char *s, char c)
{
	if (s == NULL)
		return NULL;
	do {
		if (*s == c)
			return (char *)s;
	} while (*s++ != '\0');
	return NULL;
}

int func_00006724(const char *s1, const char *s2)
{
	if (s1 == NULL || s2 == NULL) {
		if (s1 == s2)
			return 0;
		return (s1 == NULL) ? -1 : 1;
	}
	while (*s1 == *s2++) {
		if (*s1++ == '\0')
			return 0;
	}
	return *s1 - *(s2 - 1);
}

int func_000067A4(const char *s1, const char *s2)
{
	if (s1 == NULL || s2 == NULL) {
		if (s1 == s2)
			return 0;
		return (s1 == NULL) ? -1 : 1;
	}
	while (tolower(*s1) == tolower(*s2++)) {
		if (*s1++ == '\0')
			return 0;
	}
	return tolower(*s1) - tolower(*(s2 - 1));
}

int func_0000684C(const char *s, const char *reject)
{
	const char *p;
	const char *r;

	for (p = s; *p != '\0'; p++) {
		for (r = reject; *r != '\0'; r++) {
			if (*r == *p)
				break;
		}
		if (*r != '\0')
			break;
	}
	return p - s;
}

char *func_000068B8(const char *s, char c)
{
	if (s == NULL)
		return NULL;
	do {
		if (*s == c)
			return (char *)s;
	} while (*s++ != '\0');
	return NULL;
}

char *func_000068E8(const char *s, char c)
{
	const char *p = s;

	if (s == NULL)
		return NULL;
	while (*p++ != '\0')
		;
	p--;
	do {
		if (*p == c)
			return (char *)p;
	} while (s < p--);
	return NULL;
}

int func_00006930(const char *s)
{
	int n = 0;

	if (s == NULL)
		return 0;
	while (*s++ != '\0')
		n++;
	return n;
}

char *strncat(char *dest, const char *src, int nn)
{
	char *s1 = dest;
	const char *s2 = src;
	int n = nn;
	char *w = NULL;

	if (dest == NULL || src == NULL)
		return w;
	while (*s1++)
		;
	s1--;
	while ((*s1++ = *s2++) != 0) {
		if (--n < 0) {
			s1[-1] = '\0';
			break;
		}
	}
	return dest;
}

int func_000069CC(const char *s1, const char *s2, int n)
{
	if (s1 == NULL || s2 == NULL) {
		if (s1 == s2)
			return 0;
		return (s1 == NULL) ? -1 : 1;
	}
	while (--n >= 0 && *s1 == *s2++) {
		if (*s1++ == '\0')
			return 0;
	}
	return (n < 0) ? 0 : *s1 - *(s2 - 1);
}

int strncasecmp(const char *s1, const char *s2, int nn)
{
	int n = nn;

	if (s1 == NULL || s2 == NULL) {
		if (s1 == s2)
			return 0;
		return (s1 == NULL) ? -1 : 1;
	}
	while (--n >= 0 && tolower(*s1) == tolower(*s2++)) {
		if (*s1++ == '\0')
			return 0;
	}
	return (n < 0) ? 0 : tolower(*s1) - tolower(s2[-1]);
}

char *func_00006B28(char *dst, const char *src, int n)
{
	char *p = dst;
	int i;

	if (dst == NULL || src == NULL)
		return NULL;
	for (i = 0; i < n; i++) {
		if ((*p++ = *src++) == '\0') {
			for (i++; i < n; i++)
				*p++ = '\0';
			return dst;
		}
	}
	return dst;
}

char *strpbrk(const char *s1, const char *s2)
{
	char *s = (char *)s1;
	char *k;

	for (; *s != '\0'; s++) {
		for (k = (char *)s2; *k != '\0'; k++) {
			if (*k == *s)
				return s;
		}
	}
	return NULL;
}

char *func_00006BFC(const char *s, char c)
{
	const char *p = s;

	if (s == NULL)
		return NULL;
	while (*p++ != '\0')
		;
	p--;
	do {
		if (*p == c)
			return (char *)p;
	} while (s < p--);
	return NULL;
}

int func_00006C44(const char *s, const char *accept)
{
	const char *p;
	const char *a;

	for (p = s; *p != '\0'; p++) {
		for (a = accept; *a != '\0'; a++) {
			if (*a == *p)
				break;
		}
		if (*a == '\0')
			break;
	}
	return p - s;
}

char *strstr(const char *s1, const char *s2)
{
	const char *w1, *w2;

	if (*s2 == '\0')
		return (char *)s1;
	while (*s1 != '\0') {
		for (w1 = s1, w2 = s2; ; w1++, w2++) {
			if (*w2 == '\0')
				return (char *)s1;
			if (*w1 == '\0')
				return NULL;
			if (*w1 != *w2)
				break;
		}
		s1++;
	}
	return NULL;
}

char *strtok_r(char *s1, const char *s2, char **lasts)
{
	char *s;
	char *d;
	char *p, *t;
	char *w;
	int mark;
	char c;

	s = s1;
	if (s == NULL) {
		s = *lasts;
		if (s == NULL)
			return NULL;
	}
	while ((c = *s++) != '\0') {
		mark = 0;
		for (d = (char *)s2; *d != '\0'; d++) {
			if (c == *d) {
				mark = 1;
				break;
			}
		}
		if (!mark)
			break;
	}
	if (c == '\0') {
		*lasts = NULL;
		return NULL;
	}
	t = s - 1;
	while ((c = *s++) != '\0') {
		for (d = (char *)s2; *d != '\0'; d++) {
			if (c == *d) {
				s[-1] = '\0';
				*lasts = s;
				return t;
			}
		}
	}
	*lasts = NULL;
	return t;
}

static inline int __strtol_digit(int c)
{
	int f = __ctype_flags(c);

	if (f & 4)
		return c - '0';
	if (__ctype_flags(c) & 3)
		return __tolower_i(c) - 'a' + 10;
	return 9999999;
}

long func_00006DE8(const char *s, char **endptr, int base)
{
	int neg = 1;
	long v = 0;
	long cutoff;
	int d;

	if (s == NULL)
		return 0;
	while (__ctype_flags(*s) & 8)
		s++;
	while (*s == '-') {
		s++;
		neg = -neg;
	}
	if ((unsigned int)(base - 2) >= 35)
		base = 0;
	if (base == 0)
		base = 10;
	if (*s == '0') {
		s++;
		switch (*s) {
		case 'x':
		case 'X':
			s++;
			base = 16;
			break;
		case 'b':
		case 'B':
			s++;
			base = 2;
			break;
		}
	} else if (toupper(*s) == 'O') {
		s++;
		base = 8;
	}
	while ((d = __strtol_digit(*s++)) < base) {
		/* STAND-IN: dead overflow bound; keeps the original's divide-by-zero trap in the loop */
		cutoff = (unsigned long)0x7FFFFFFF / base;
		v *= base;
		v += d;
	}
	if (endptr != NULL)
		*endptr = (char *)s - 1;
	return v * neg;
}

unsigned long func_00006FB8(const char *s, char **endptr, int base)
{
	unsigned long v = 0;
	int c;
	int f;
	unsigned int d;

	if (s == NULL)
		return 0;
	while (__ctype_flags(*s) & 8)
		s++;
	if ((unsigned int)(base - 2) >= 35)
		base = 0;
	if (base == 0)
		base = 10;
	if (*s == '0') {
		s++;
		switch (*s) {
		case 'x':
		case 'X':
			s++;
			base = 16;
			break;
		case 'b':
		case 'B':
			s++;
			base = 2;
			break;
		}
	} else if (toupper(*s) == 'O') {
		s++;
		base = 8;
	}
	for (;;) {
		c = *s;
		f = __ctype_flags(c);
		s++;
		if (f & 4)
			d = c - '0';
		else if (__ctype_flags(c) & 3)
			d = __tolower_i(c) - 'a' + 10;
		else
			d = 9999999;
		if (d >= (unsigned int)base)
			break;
		v *= base;
		v += d;
	}
	if (endptr != NULL)
		*endptr = (char *)s - 1;
	return v;
}

char *func_00007140(char *dst, const char *src)
{
	char *p = dst;

	if (dst == NULL || src == NULL)
		return NULL;
	while ((*p++ = *src++) != '\0')
		;
	return dst;
}

char *func_00007178(char *s, const char *delim)
{
	return strtok_r(s, delim, &D_00007D80);
}

int func_00007198(const char *s, int *out)
{
	char *end;

	*out = strtol(s, &end, 10);
	return (int)end;
}
