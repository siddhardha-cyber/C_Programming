#include<stdio.h>
int recursiveFunction(int num)
{
    if (num==0)
    {
        return 0;
    }
    if(num==1)
    {
        return 1;
    }
    return recursiveFunction(num-1)+recursiveFunction(num-2);
}
void normalFunction(int num)
{
    int a=0, b=1, c;
    for(int i=0; i<num; i++)
    {
        if(i<=1)
        {
            c=i;
        }
        else
        {
            c=a+b;
            a=b;
            b=c;
        }
        printf("%d ",c);
    }
}
int main()
{
    int number;
    printf("Enter the number: ");
    scanf("%d",&number);
    printf("Fibonacci series using recursive function:\n");
    for (int i = 0; i < number; i++) {
        printf("%d ", recursiveFunction(i));
    }
    printf("\nFibonacci series using normal function:\n");
    normalFunction(number);
    return 0;
}