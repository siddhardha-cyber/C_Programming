#include<stdio.h>
int main()
{
    int number,lastDigit;
    printf("Enter the number: ");
    scanf("%d",&number);
    lastDigit=number%10;
    printf("The last digit of %d: %d",number,lastDigit);
    return 0;
}