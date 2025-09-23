#include "../include/mystrfunctions.h"
#include <stddef.h>

int mystrlen(const char* s) {
    if (!s) return -1;
    int len = 0;
    while (*s++) len++;
    return len;
}

int mystrcpy(char* dest, const char* src) {
    if (!dest || !src) return -1;
    int n = 0;
    while ((*dest++ = *src++)) n++;
    return n;
}

int mystrncpy(char* dest, const char* src, int n) {
    if (!dest || !src || n < 0) return -1;
    int i;
    for (i = 0; i < n && src[i]; ++i) dest[i] = src[i];
    for (; i < n; ++i) dest[i] = '\0';
    return i;
}

int mystrcat(char* dest, const char* src) {
    if (!dest || !src) return -1;
    char *d = dest;
    while (*d) d++;
    int i = 0;
    while ((d[i] = src[i]) != '\0') i++;
    return (d - dest) + i;
}

