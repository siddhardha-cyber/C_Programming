#include<stdio.h>
void swap(int a, int b)
{
    a=a+b;
    b=a-b;
    a=a-b;
    printf("a: %d\n",a);
    printf("b: %d",b);
}
int main()
{
    int numOne, numTwo;
    printf("Enter first number: ");
    scanf("%d",&numOne);
    printf("Enter second number: ");
    scanf("%d",&numTwo);
    swap(numOne,numTwo);
    return 0;
}