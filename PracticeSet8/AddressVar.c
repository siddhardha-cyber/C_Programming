#include<stdio.h>
int main()
{
    int *ptrA,a=10;
    char *ptrB,b='a';
    float *ptrC,c=1.1;
    double *ptrD,d=2.2;
    ptrA=&a;
    ptrB=&b;
    ptrC=&c;
    ptrD=&d;
    printf("a: %p   %d\n",ptrA,*ptrA);
    printf("b: %p   %c\n",ptrB,*ptrB);
    printf("c: %p   %.2f\n",ptrC,*ptrC);
    printf("d: %p   %.2lf\n",ptrD,*ptrD);
    return 0;
}