#include<stdio.h>
#include<string.h>
int main()
{
    char stringOne[25], stringTwo[25];
    printf("Enter the first string: ");
    fgets(stringOne, sizeof(stringOne), stdin);
    stringOne[strcspn(stringOne, "\n")] = '\0';
    printf("Enter the second string: ");
    fgets(stringTwo, sizeof(stringTwo), stdin);
    stringTwo[strcspn(stringTwo, "\n")] = '\0';
    if(strcmp(stringOne, stringTwo) == 0)
    {
        printf("Both strings are identical\n");
    }
    else
    {
        printf("Both strings are not identical\n");
    }
    int i=0, isEqual=1;
    while(stringOne[i]!='\0' || stringTwo[i]!='\0')
    {
        if(stringOne[i]!=stringTwo[i])
        {
            isEqual=0;
        }
        i++;
    }
    if(isEqual==1)
    {
        printf("Both strings are identical\n");
    }
    else
    {
        printf("Both strings are not identical\n");
    }
    return 0;
}