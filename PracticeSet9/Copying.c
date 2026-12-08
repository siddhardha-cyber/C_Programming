#include<stdio.h>
#include<string.h>
int main()
{
    char stringOne[25], stringTwo[25];
    printf("Enter the string: ");
    scanf("%24s", stringOne);
    int i;
    for(i=0; stringOne[i]!='\0'; i++)
    {
        stringTwo[i] = stringOne[i];
    }
    stringTwo[i] = '\0';
    printf("The string: %s", stringTwo);
    return 0;
}