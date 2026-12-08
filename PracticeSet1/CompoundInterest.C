#include<stdio.h>
#include<math.h>
int main()
{
    double principalAmount,rate,time,compoundInterest,amount;
    printf("Enter principal amount: ");
    scanf("%lf",&principalAmount);
    printf("Enter rate of interest: ");
    scanf("%lf",&rate);
    printf("Enter time (in years): ");
    scanf("%lf",&time);
    amount=principalAmount*pow((1+rate/100),time);
    compoundInterest=amount-principalAmount;
    printf("Compound interest: %lf",compoundInterest);
    return 0;
}