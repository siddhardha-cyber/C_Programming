#include<stdio.h>
#include<math.h>
int main()
{
    double a=10.5, b=3.2;
    printf("Value of a = %.2lf\n",a);
    printf("Value of b = %.2lf\n\n",b);
    printf("fmod(10.5,3.2)=%.2lf\n",fmod(a,b));
    printf("sqrt(25)=%.2lf\n",sqrt(25));
    printf("ceil(10.5)=%.2lf\n",ceil(a));
    printf("floor(10.5)=%.2lf\n",floor(a));
    printf("pow(2,5)=%.2lf\n",pow(2,5));
    printf("log(10)=%.2lf\n",log(10));
    printf("fabs(-15.75)=%.2lf\n",fabs(-15.75));
    return 0;
}