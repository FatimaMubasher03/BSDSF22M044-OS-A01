#define _GNU_SOURCE
#include "../include/myfilefunctions.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

int wordCount(FILE* file, int* lines, int* words, int* chars) {
    if (!file || !lines || !words || !chars) return -1;
    int l=0, w=0, c=0, in_word=0, ch;
    rewind(file);
    while ((ch = fgetc(file)) != EOF) {
        c++;
        if (ch=='\n') l++;
        if (isspace(ch)) { if (in_word) { w++; in_word=0; } }
        else in_word=1;
    }
    if (in_word) w++;
    *lines=l; *words=w; *chars=c;
    return 0;
}

int mygrep(FILE* fp, const char* search_str, char*** matches) {
    if (!fp || !search_str || !matches) return -1;
    size_t cap=8, count=0;
    char **arr = malloc(cap*sizeof(char*));
    if (!arr) return -1;
    char *line=NULL;
    size_t len=0;
    ssize_t nread;
    rewind(fp);
    while ((nread = getline(&line,&len,fp)) != -1) {
        if (strstr(line,search_str)) {
            if (count==cap) {
                cap*=2;
                char **tmp = realloc(arr, cap*sizeof(char*));
                if (!tmp) { for(size_t i=0;i<count;i++) free(arr[i]); free(arr); free(line); return -1; }
                arr=tmp;
            }
            arr[count++] = strdup(line);
        }
    }
    free(line);
    *matches = arr;
    return (int)count;
}

