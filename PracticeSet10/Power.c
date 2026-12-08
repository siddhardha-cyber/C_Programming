#include<stdio.h>
#include<math.h>
int powerNum(int num, int pow)
{
    int res=1;
    for(int i=0; i<pow; i++)
    {
        res*=num;
    }
    return res;
}
int main()
{
    int number, power;
    printf("Enter a number: ");
    scanf("%d",&number);
    printf("Enter power: ");
    scanf("%d",&power);
    printf("%d^%d = %d", number, power, powerNum(number,power));
    return 0;
}