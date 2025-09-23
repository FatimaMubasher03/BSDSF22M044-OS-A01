#include <stdio.h>
#include "../include/mystrfunctions.h"
#include "../include/myfilefunctions.h"

int main(void) {
    printf("--- Testing String Functions ---\n");
    char a[128];
    mystrcpy(a,"Hello");
    printf("mystrcpy -> %s (len=%d)\n", a, mystrlen(a));
    mystrcat(a,", world!");
    printf("after mystrcat -> %s\n", a);

    printf("\n--- Testing File Functions ---\n");
    FILE* f = fopen("sample.txt","r");
    if(f) {
        int l,w,c;
        wordCount(f,&l,&w,&c);
        printf("lines=%d words=%d chars=%d\n", l,w,c);
        fclose(f);
    } else {
        puts("create sample.txt to test file functions");
    }

    return 0;
}
