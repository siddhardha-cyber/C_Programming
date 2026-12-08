#include<stdio.h>
int main()
{
    int a=10;
    printf("a: %p  %x  %u   %d\n",&a,&a,&a,*(&a));
    char b='a';
    printf("b: %p   %x  %u  %c\n",&b,&b,&b,*(&b));
    float c=1.1;
    printf("c: %p   %x  %u  %f\n",&c,&c,&c,*(&c));
    double d=2.2;
    printf("d: %p   %x  %u  %lf\n",&d,&d,&d,*(&d));
    return 0;
}