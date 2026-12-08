#include<stdio.h>
#include<string.h>
int main()
{
    int length;
    printf("Enter the length of the string: ");
    scanf("%d",&length);
    char word[length+1];
    printf("Enter the string: ");
    scanf("%s",word);
    char reverse[length+1];
    for(int i=strlen(word)-1,j=0; i>=0 && j<strlen(word);i--,j++)
    {
        reverse[j]=word[i];
    }
    reverse[strlen(word)]='\0';
    printf("Original: %s\n",word);
    printf("Reverse: %s\n",reverse);
    if(strcmp(reverse,word)==0)
    {
        printf("Palindrome");
    }
    else
    {
        printf("Not a palindrome");
    }
    return 0;
}