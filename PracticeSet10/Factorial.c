#include<stdio.h>
int recursiveFunction(int num)
{
    if(num==1 || num==0)
    {
        return 1;
    }
    return num*recursiveFunction(num-1);
}
int normalFunction(int num)
{
    int sum = 1;
    for(int i=1; i<=num; i++)
    {
        sum*=i;
    }
    return sum;
}
int main()
{
    int number;
    printf("Enter the number: ");
    scanf("%d",&number);
    printf("Factorial of %d using recursive function: %d\n", number, recursiveFunction(number));
    printf("Factorial of %d using normal function: %d", number, normalFunction(number));
    return 0;
}