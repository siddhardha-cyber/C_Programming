#include<stdio.h>
int main()
{
    int n,SquareSum=0;
    printf("Enter range: ");
    scanf("%d",&n);
    for(int i=1;i<=n;i++)
    {
        SquareSum+=(i*i);
    }
    printf("Sum of square of %d natural numbers: %d",n,SquareSum);
    return 0;
}