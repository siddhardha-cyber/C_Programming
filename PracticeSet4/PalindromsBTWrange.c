#include<stdio.h>
int main()
{
    int start,end,number,temp,digit,reverse;
    printf("Enter the range: \n");
    scanf("%d%d",&start,&end);
    printf("Palindroms in between %d and %d are: \n",start,end);
    for(number=start;number<=end;number++)
    {
        temp=number;
        reverse=0;
        while(temp!=0)
        {
            digit=temp%10;
            reverse=reverse*10+digit;
            temp/=10;
        }
        if(reverse==number)
            printf("%d\t",number);
    }
    return 0;
}