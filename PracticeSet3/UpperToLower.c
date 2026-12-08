#include <stdio.h>
int main() 
{
    char ch;
    printf("Enter an uppercase alphabet: ");
    scanf(" %c", &ch);
    if (ch >= 'A' && ch <= 'Z')
    {
        ch = ch + 32;
        printf("Lowercase alphabet: %c\n", ch);
    } else 
    {
        printf("Invalid input! Please enter an uppercase letter (A-Z).\n");
    }
    return 0;
}