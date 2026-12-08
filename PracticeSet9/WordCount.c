#include<stdio.h>
#include<string.h>
#include<ctype.h>
int main()
{
    char stringOne[25];
    printf("Enter the first string: ");
    fgets(stringOne, sizeof(stringOne), stdin);
    stringOne[strcspn(stringOne, "\n")] = '\0';
    int count=1;
    for(int i=0; stringOne[i]!='\0'; i++)
    {
        if(isspace(stringOne[i]))
        {
            count++;
        }
    }
    printf("The number of words: %d", count);
    return 0;
}