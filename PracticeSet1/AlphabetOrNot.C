#include<stdio.h>
int main()
{
    char alphabet;
    printf("Enter an alphabet: ");
    scanf("%c",&alphabet);
    if((alphabet>=65&&alphabet<=90)||(alphabet>=97&&alphabet<=122))
    {
        printf("%c is alphabet",alphabet);
    }
    else
    {
        printf("%c is not alphabet",alphabet);
    }
    return 0;
}