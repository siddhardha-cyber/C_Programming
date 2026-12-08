#include<stdio.h>
#include<string.h>
#include<ctype.h>
int main()
{
    char string[25], sub[25];
    printf("Enter string: ");
    fgets(string, sizeof(string), stdin);
    string[strcspn(string, "\n")] = '\0';
    printf("Enter substring to find: ");
    fgets(sub, sizeof(sub), stdin);
    sub[strcspn(sub, "\n")] = '\0';
    char *pos = strstr(string, sub);
    if(pos!=NULL)
    {
        int index = pos-string;
        printf("Substring is found at index: %d", index);
    }
    else
    {
        printf("Substring is not found");
    }
    return 0;
}