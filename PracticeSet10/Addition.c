#include<stdio.h>
int addition(int numOne, int numTwo)
{
    int result;
    result = numOne+numTwo;
    return result;
}
int main()
{
    int numOne, numTwo;
    printf("Enter first number: ");
    scanf("%d",&numOne);
    printf("Enter second number: ");
    scanf("%d",&numTwo);
    printf("Result: %d",addition(numOne,numTwo));
    return 0;
}