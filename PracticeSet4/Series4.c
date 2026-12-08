#include<stdio.h>
int main()
{
    double sum=1;
    int n;
    printf("Enter the range: ");
    scanf("%d",&n);
    for(int i=2;i<=n;i++)
    {
        if(i%2==0)
        {
            sum-=(1.0/i);
        }
        else
        {
            sum+=(1.0/i);
        }
    }
    printf("%.2lf",sum);
    return 0;
}