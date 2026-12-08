#include<stdio.h>
int main()
{
    int n,square,cube;
    double sum=1.0;
    printf("Enter the range: ");
    scanf("%d",&n);
    for(int i=3;i<=n;i+=2)
    {
        square=i*i;
        cube=i*i*i;
        sum+=(double)square/cube;
    }
    printf("%.2lf",sum);
    return 0;
}