#include<stdio.h>
#include<string.h>
#include<ctype.h>
int main()
{
    char stringOne[25];
    int vowelCount=0, consonantCount=0;
    printf("Enter the first string: ");
    fgets(stringOne, sizeof(stringOne), stdin);
    stringOne[strcspn(stringOne, "\n")] = '\0';
    for(int i=0; stringOne[i]!='\0'; i++)
    {
        stringOne[i] = tolower(stringOne[i]);
    }
    for(int i=0; stringOne[i]!='\0'; i++)
    {
        if(stringOne[i]=='a'||stringOne[i]=='e'||stringOne[i]=='i'||stringOne[i]=='o'||stringOne[i]=='u')
        {
            vowelCount++;
        }
        else
        {
            consonantCount++;
        }
    }
    printf("Number of vowels: %d\n", vowelCount);
    printf("Number of consonants: %d", consonantCount);
    return 0;
}