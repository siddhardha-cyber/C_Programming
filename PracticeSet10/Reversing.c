#include<stdio.h>
int Reverse(int num)
{
    int digit, rev=0;
    while(num!=0)
    {
        digit=num%10;
        num/=10;
        rev = rev*10 + digit;
    }
    return rev;
}
int main()
{
    int number;
    printf("Enter number: ");
    scanf("%d",&number);
    printf("The reverse of %d is %d",number, Reverse(number));
    return 0;
}