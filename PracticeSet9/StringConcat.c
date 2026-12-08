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
    strcat(stringOne, stringTwo);
    printf("The concatenated word: %s", stringOne);
    return 0;
}