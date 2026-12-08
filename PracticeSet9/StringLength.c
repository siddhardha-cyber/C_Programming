#include<stdio.h>
#include<string.h>
int main()
{
    int count=0;
    char string[25];
    printf("Enter the string: ");
    fgets(string, sizeof(string), stdin);
    string[strcspn(string, "\n")] = '\0';
    printf("The length of the string using library: %d\n", strlen(string));
    for(int i=0; string[i]!='\0'; i++)
    {
        count++;
    }
    printf("The length of the string: %d", count);
    return 0;
}