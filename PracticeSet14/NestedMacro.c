#include<stdio.h>
#define MAX2(a,b) ((a)>(b)?(a):(b))
#define MAX3(a,b,c) MAX2(MAX2(a,b),c)
int main()
{
    printf("Maximum of 12, 45, 30: %d",MAX3(12,45,30));
    return 0;
}