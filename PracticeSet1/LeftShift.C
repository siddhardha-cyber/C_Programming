#include<stdio.h>
int main()
{
    int number,product;
    printf("Enter a number: ");
    scanf("%d",&number);
    product=number<<2;
    printf("4 * %d = %d",number,product);
    return 0;
}