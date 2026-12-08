#include<stdio.h>
#include<string.h>
int main()
{
    int length1, length2;
    printf("Enter the length of first and second string:\n");
    scanf("%d%d",&length1,&length2);
    char string1[length1], string2[length2];
    getchar(); // removes the newline
    printf("Enter first and second string:\n");
    gets(string1);
    gets(string2);
    if(strcmp(string1,string2) < 0)
        printf("length of \"%s\" is less than length of \"%s\"", string1, string2);
    else if(strcmp(string1, string2) == 0)
        printf("Both strings are equal");
    else if(strcmp(string1, string2) > 0)
        printf("length of \"%s\" is greater than length of \"%s\"", string1, string2);
    return 0;
}