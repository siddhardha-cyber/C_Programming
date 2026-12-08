#include<stdio.h>
#include<string.h>
#include<ctype.h>
int main()
{
    char string[25];
    printf("Enter string: ");
    fgets(string, sizeof(string), stdin);
    string[strcspn(string, "\n")] = '\0';
    for(int i=0; string[i]!='\0'; i++)
    {
        int alreadyCounted = 0;
        for (int k = 0; k < i; k++)
        {
            if (string[k] == string[i])
            {
                alreadyCounted = 1;
                break;
            }
        }
        if (alreadyCounted)
        {
            continue;
        }
        int count = 0;
        for(int j=0; string[j]!='\0'; j++)
        {
            if(string[i]==string[j])
            {
                count++;
            }
        }
        printf("%c  %d\n",string[i], count);
    }
    return 0;
}