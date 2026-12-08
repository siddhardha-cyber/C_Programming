#include<stdio.h>
int main()
{
    int *ptr1, **ptr, num=10;
    ptr1 = &num;
    ptr = &ptr1;
    printf("%d", *ptr1);
    printf("\n%d\n", **ptr);
    printf("%d\n",*ptr);
    return 0;
}