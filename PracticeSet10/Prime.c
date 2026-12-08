#include<stdio.h>
void primeOrNot(int num)
{
    int isPrime=1;
    for(int i=2; i<num; i++)
    {
        if(num%i==0)
        {
            isPrime=0;
        }
    }
    if(isPrime)
    {
        printf("Prime number");
    }
    else
    {
        printf("Not a prime number");
    }
}
int main()
{
    int number;
    printf("Enter the number: ");
    scanf("%d",&number);
    primeOrNot(number);
    return 0;
}