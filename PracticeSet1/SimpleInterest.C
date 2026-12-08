#include<stdio.h>
int main()
{
    double principalAmount,rate,time,simpleInterest;
    printf("Enter principal amount: ");
    scanf("%lf",&principalAmount);
    printf("Enter Rate of Interest: ");
    scanf("%lf",&rate);
    printf("Enter time (int years): ");
    scanf("%lf",&time);
    simpleInterest=principalAmount*rate*time/100;
    printf("Simple interest: %lf",simpleInterest);
    return 0;
}