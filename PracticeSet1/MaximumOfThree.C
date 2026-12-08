#include<stdio.h>
int main()
{
    double number1,number2,number3;
    printf("Enter three numbers:\n");
    scanf("%lf%lf%lf",&number1,&number2,&number3);
    printf("The maximum of three numbers: %lf",(number1>number2)?((number1>number3)?number1:number3):(number2>number3)?number2:number3);
    return 0;
}