#include<stdio.h>
#include<string.h>
#include<ctype.h>
int main()
{
    char string[25], character, c;
    printf("Enter string: ");
    fgets(string, sizeof(string), stdin);
    string[strcspn(string, "\n")] = '\0';
    printf("Enter character should be replace: ");
    scanf(" %c",&character);
    char *pos = strchr(string, character);
    if(pos!=NULL)
    {
        int index = pos-string;
        printf("Enter character that is replaced: ");
        scanf(" %c",&c);
        string[index] = c;
        printf("Updated string: %s",string);
    }
    else
    {
        printf("character is not found");
    }
    return 0;
}