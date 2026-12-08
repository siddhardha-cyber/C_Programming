#include<stdio.h>
int main()
{
    int num = 10;
    int *ptr = &num;
    printf("%d\n",*ptr);
    printf("%p\n",(void*)&num);
    printf("%p\n",(void*)ptr);
    *ptr=25;
    printf("%d\n",num);
    int arr[3] = {1,2,3};
    int *arrPtr = arr;
    for(int i=0; i<3; i++)
    {
        printf("%d  ",*arrPtr);
        arrPtr++;
    }
    return 0;
}