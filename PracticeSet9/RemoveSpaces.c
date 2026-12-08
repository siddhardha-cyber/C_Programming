#include<stdio.h>
#include<string.h>
#include<ctype.h>
int main()
{
    char string[25];
    int i, j=0;
    printf("Enter string: ");
    fgets(string, sizeof(string), stdin);
    string[strcspn(string, "\n")] = '\0';
    for(int i=0; string[i]!='\0'; i++)
    {
        if(!isspace(string[i]))
        {
            string[j] = string[i];
            j++;
        }
    }
    string[j] = '\0';
    printf("String without spaces %s", string);
    return 0;
}