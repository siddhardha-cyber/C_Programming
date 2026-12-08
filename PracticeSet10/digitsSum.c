#include<stdio.h>
int digitSum(int num)
{
    int digit, sum=0;
    while(num!=0)
    {
        digit=num%10;
        num/=10;
        sum+=digit;
    }
    return sum;
}
int main()
{
    int number;
    printf("Enter number: ");
    scanf("%d",&number);
    printf("The sum of digits in %d is %d",number, digitSum(number));
    return 0;
}