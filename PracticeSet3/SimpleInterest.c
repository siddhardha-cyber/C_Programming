#include <stdio.h>
int main() 
{
    float principal, rate, time, simpleInterest;
    printf("Enter Principal amount: ");
    scanf("%f", &principal);
    printf("Enter Annual Rate of Interest (%%): ");
    scanf("%f", &rate);
    printf("Enter Time (in years): ");
    scanf("%f", &time);
    simpleInterest = (principal * rate * time) / 100.0;
    printf("\nSimple Interest: %.2f\n", simpleInterest);
    printf("Total Amount:    %.2f\n", principal + simpleInterest);
    return 0;
}