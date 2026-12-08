#include<stdio.h>
#include<math.h>
int main()
{
    double angle;
    printf("Enter angle in radians: ");
    scanf("%lf",&angle);
    printf("sin(%.2lf) = %.2lf\n",angle,sin(angle));
    printf("cos(%.2lf) = %.2lf",angle,cos(angle));
    return 0;
}