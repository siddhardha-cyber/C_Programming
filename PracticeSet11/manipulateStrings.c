#include<stdio.h>
int stringLength(char *str)
{
    char *ptr = str;
    while(*ptr!='\0')
    {
        ptr++;
    }
    return ptr-str;
}
void stringCopy(char *dest, char *src)
{
    while((*dest++ = *src++)!='\0'){}
}
void stringReverse(char *str)
{
    char *start = str;
    char *end = str;
    while(*end!='\0')
    {
        end++;
    }
    end--;
    while(start<end)
    {
        char temp = *start;
        *start = *end;
        *end = temp;
        start++;
        end--;
    }
}
int main()
{
    char original[] = "Pointer";
    char copy[50];

    printf("Original String: %s\n", original);

    // Length
    printf("Length:          %d\n", stringLength(original));

    // Copy
    stringCopy(copy, original);
    printf("Copied String:   %s\n", copy);

    // Reverse
    stringReverse(copy);
    printf("Reversed String: %s\n", copy);
    return 0;
}