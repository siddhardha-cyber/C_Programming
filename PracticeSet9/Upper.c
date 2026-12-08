#include<stdio.h>
#include<string.h>
#include<ctype.h>
int main()
{
    char string[25];
    printf("Enter string in lowercase: ");
    fgets(string, sizeof(string), stdin);
    string[strcspn(string, "\n")] = '\0';
    for(int i=0; string[i]!='\0'; i++)
    {
        string[i] = toupper(string[i]);
    }
    printf("String in upper case is %s", string);
    return 0;
}