#include<stdio.h>
int main()
{
    double sum=0;
    int n,fact;
    printf("Enter the range: ");
    scanf("%d",&n);
    for(int i=1;i<=n;i++)
    {
        fact=1;
        for(int j=i;j>0;j--)
        {
            fact*=j;
        }
        sum += (double)i / fact;
    }
    printf("%.2lf",sum);
    return 0;
}