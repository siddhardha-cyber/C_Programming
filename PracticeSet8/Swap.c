#include<stdio.h>
void swapByReference(int *a, int *b)
{
    int temp = *a;
    *a = *b;
    *b = temp;
}
void swapByValue(int a, int b)
{
    int temp = a;
    a = b;
    b = temp;
    printf("Inside swapping by value: a = %d, b = %d\n",a,b);
}
int main()
{
    int a,b;
    printf("Enter two numbers: ");
    scanf("%d%d",&a,&b);
    printf("Before swapping: a = %d, b = %d\n",a,b);
    swapByReference(&a,&b);
    printf("After swapping by reference: a = %d, b = %d\n",a,b);
    swapByValue(a,b);
    printf("After swapping by value: a = %d, b = %d\n",a,b);
    return 0;
}