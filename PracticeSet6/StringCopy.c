#include<stdio.h>
#include<string.h>
int main()
{
    int length;
    printf("Enter the length of the string: ");
    scanf("%d",&length);
    char str[length], cpy[length];
    getchar(); // removes the new line
    printf("Enter the string: ");
    gets(str);
    strcpy(cpy,str);
    printf("String in cpy %s", cpy);
    return 0;
}