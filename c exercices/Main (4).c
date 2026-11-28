#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <strings.h>

typedef struct { char *l, *id; int e, y, d; } T;
T a[10005];
char b[1 << 16], c[1 << 16];

char *tr(char *s) {
    while (isspace((unsigned char)*s)) s++;
    char *e = s + strlen(s);
    while (e > s && isspace((unsigned char)e[-1])) *--e = 0;
    return s;
}

int sp(char *s, char **f) {
    int n = 0;
    char *p = s;
    f[n++] = p;
    for (; *p; p++)
        if (*p == ',' && n < 6) { *p = 0; f[n++] = p + 1; }
    for (int i = 0; i < n; i++) f[i] = tr(f[i]);
    return n;
}

int er(char *s) {
    if (!strcasecmp(s, "PhD")) return 0;
    if (!strcasecmp(s, "Masters")) return 1;
    if (!strcasecmp(s, "Undergraduate")) return 2;
    return 3;
}

int tz(char *s) {
    int g = 1, h, m = 0;
    char *e;
    if (*s == '-') { g = -1; s++; }
    else if (*s == '+') s++;
    h = strtol(s, &e, 10);
    if (*e == ':') m = atoi(e + 1);
    return g * (h * 60 + m);
}

int hd(char *s, char *d) {
    char *q, *t;
    strcpy(c, s);
    for (t = strtok_r(c, ";", &q); t; t = strtok_r(NULL, ";", &q))
        if (!strcasecmp(tr(t), d)) return 1;
    return 0;
}

int cmp(const void *x, const void *y) {
    const T *p = x, *q = y;
    if (p->e != q->e) return p->e - q->e;
    if (p->y != q->y) return q->y - p->y;
    if (p->d != q->d) return p->d - q->d;
    return strcmp(p->id, q->id);
}

int main() {
    char *f[8], *cid, *dom;
    int n = 0, X, Y, D, re, i, ct = 0, ci = -1, k, m = 0;
    static char ids[10005][64];
    static int tt[10005];
    if (!fgets(b, sizeof b, stdin)) return 0;
    sp(b, f);
    cid = strdup(f[0]);
    X = atoi(f[1]);
    re = er(f[2]);
    Y = atoi(f[3]);
    dom = strdup(f[4]);
    D = abs(atoi(f[5])) * 60;
    fgets(b, sizeof b, stdin);
    while (fgets(b, sizeof b, stdin)) {
        int L = strlen(b);
        while (L && (b[L - 1] == '\n' || b[L - 1] == '\r')) b[--L] = 0;
        if (!L) continue;
        char *o = strdup(b);
        if (sp(b, f) < 6) { free(o); continue; }
        a[n].l = o;
        strncpy(ids[n], f[0], 63);
        a[n].id = ids[n];
        a[n].e = er(f[3]);
        a[n].y = atoi(f[4]);
        tt[n] = tz(f[5]);
        a[n].d = hd(f[2], dom);
        if (!strcmp(f[0], cid)) { ci = n; ct = tt[n]; }
        n++;
    }
    if (ci >= 0) puts(a[ci].l);
    for (i = 0; i < n; i++) {
        if (i == ci) continue;
        int ok = a[i].d && a[i].e <= re && a[i].y >= Y && abs(tt[i] - ct) <= D;
        int dd = abs(tt[i] - ct);
        if (ok) {
            a[m] = a[i];
            a[m].d = dd;
            m++;
        }
    }
    qsort(a, m, sizeof(T), cmp);
    for (k = 0; k < m && k < X; k++) puts(a[k].l);
    return 0;
    
    
}
