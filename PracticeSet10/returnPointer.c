#include<stdio.h>
int* pointer(int *num)
{
    (*num)++;
    return num;
}
int main()
{
    int number;
    printf("Enter a number: ");
    scanf("%d",&number);
    int *ptr;
    ptr = pointer(&number);
    printf("%d  %p",*ptr, (void*)ptr);
    return 0;
}