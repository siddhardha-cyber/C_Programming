#include<stdio.h>
int main()
{
    int number,temp,digit,reverse=0;
    printf("Enter a number: ");
    scanf("%d",&number);
    temp=number;
    while(temp!=0)
    {
        digit=temp%10;
        reverse=reverse*10+digit;
        temp/=10;
    }
    while(reverse!=0)
    {
        digit=reverse%10;
        reverse/=10;
        switch(digit)
        {
            case 1:
                printf("one ");
                break;
            case 2:
                printf("two ");
                break;
            case 3:
                printf("three ");
                break;
            case 4:
                printf("four ");
                break;
            case 5:
                printf("five ");
                break;
            case 6:
                printf("six ");
                break;
            case 7:
                printf("seven ");
                break;
            case 8:
                printf("eight ");
                break;
            case 9:
                printf("nine ");
                break;
            case 0:
                printf("zero ");
                break;
        }
    }
    return 0;
}