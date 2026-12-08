#include<stdio.h>
#include<string.h>
#include<stdlib.h>
int main()
{
    int n, isPalindrome=1;
    printf("Enter the size of the string: ");
    scanf("%d",&n);
    char string[n+1];
    char *str = (char *)malloc((n+1)*sizeof(char));
    printf("Enter the string: ");
    scanf("%s",string);
    strcpy(str, string);
    char *start = str;
    char *end = str;
    while(*end!='\0')
    {
        end++;
    }
    end--;
    while(start<end)
    {
        if(*start!=*end)
        {
            isPalindrome=0;
            break;
        }
        start++;
        end--;
    }
    if(isPalindrome)
    {
        printf("Palindrome.");
    }
    else
    {
        printf("Not a palindrome");
    }
    free(str);
    return 0;
}