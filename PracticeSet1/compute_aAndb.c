#include<stdio.h>
#include<math.h>
int main()
{
    double a,b,sumsquare,sumcube,subsquare,subcube;
    printf("Enter a and b:\n");
    scanf("%lf%lf",&a,&b);
    printf("(a+b)^2 = %lf\n",pow(a+b,2));
    printf("(a+b)^3 = %lf\n",pow(a+b,3));
    printf("(a-b)^2 = %lf\n",pow(a-b,2));
    printf("(a-b)^3 = %lf\n",pow(a-b,3));
    return 0;
}