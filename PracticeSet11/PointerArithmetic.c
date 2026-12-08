#include<stdio.h>
int main()
{
    int num[5] = {1,2,3,4,5};
    int *ptr1 = &num[0];
    int *ptr2 = &num[3];
    printf("%p  %d\n",(void*)ptr1, *ptr1);
    ptr1++; //Incremented by sizeof(int)
    printf("%p  %d\n",(void*)ptr1, *ptr1);
    ptr1 = ptr1+2; //moves forward by 2*sizeof(int)
    printf("%p  %d\n",(void*)ptr1, *ptr1);
    ptr2--;
    printf("%p  %d\n",(void*)ptr2, *ptr2);
    return 0;
}