#include<stdio.h>
int findGCD(int a, int b)
{
    if(b==0)
    {
        return a;
    }
    return findGCD(b, a%b);
}
int findLCM(int a, int b)
{
    if(a==0 || b==0)
    {
        return 0;
    }
    return (a*b)/findGCD(a,b);
}
int main()
{
    int numOne, numTwo;
    printf("Enter first number: ");
    scanf("%d",&numOne);
    printf("Enter second number: ");
    scanf("%d",&numTwo);
    printf("LCM of %d and %d is %d\n", numOne, numTwo, findLCM(numOne, numTwo));
    printf("GCD of %d and %d is %d", numOne, numTwo, findGCD(numOne, numTwo));
    return 0;
}