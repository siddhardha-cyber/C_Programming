#include<stdio.h>
int main()
{
    double number1,number2;
    printf("Enter two floating point numbers:\n");
    scanf("%lf%lf",&number1,&number2);
    printf("The product of the two float numbers entered: %.2lf",number1*number2);
    return 0;
}