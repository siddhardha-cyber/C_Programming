#include<stdio.h>
#include<string.h>
int main()
{
    int length1, length2;
    printf("Enter the lengths of the first and second string: \n");
    scanf("%d%d",&length1,&length2);
    char string1[length1], string2[length2];
    printf("Enter the first and second string:\n");
    scanf("%s%s",string1,string2);
    printf("Concatinate first and second string: %s",strcat(string1,string2));
    return 0;
}