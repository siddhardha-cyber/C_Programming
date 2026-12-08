#include<stdio.h>
#include<string.h>
int main()
{
    char stringOne[25], stringTwo[25];
    printf("Enter the first string: ");
    fgets(stringOne, sizeof(stringOne), stdin);
    stringOne[strcspn(stringOne, "\n")] = '\0';
    int count = 0;
    for(int i=0; stringOne[i]!='\0'; i++)
    {
        count++;
    }
    int j=0;
    for(int i=count-1; i>=0; i--)
    {
        stringTwo[j] = stringOne[i];
        j++;
    }
    stringTwo[j] = '\0';
    printf("The reversed string: %s", stringTwo);
    return 0;
}