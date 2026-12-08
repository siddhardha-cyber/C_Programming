#include<stdio.h>
#define DEBUG
#define VERSION 2
int main()
{

    int a = 10, b = 20;
    #ifdef DEBUG
        printf("[DEBUG] Initial values -> a = %d, b = %d\n", a, b);
    #endif
    #ifndef RELEASE
        printf("[INFO] Running in non-release mode.\n");
    #endif
    #if VERSION==1
        printf("Running Version 1.0\n");
    #elif VERSION==2
        printf("Running Version 2.0\n");
    #else
        printf("Running Unknown Version\n");
    #endif
    return 0;
}