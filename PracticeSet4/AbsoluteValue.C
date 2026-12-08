#include<stdio.h>
#include<math.h>
int main()
{
    float number;
    printf("Enter a number: ");
    scanf("%f",&number);
    printf("The absolute value of %f: %f",number,fabs(number));
    return 0;
}