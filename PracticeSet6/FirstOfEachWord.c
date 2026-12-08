#include<stdio.h>
#include<string.h>
int main()
{
    char sentence[200];
    printf("Enter the sentence: ");
    gets(sentence);
    printf("First letters: ");
    printf("%c ",sentence[0]);
    for(int i=0; sentence[i]!='\0'; i++)
    {
        if(sentence[i]==' ')
        {
            printf("%c ",sentence[i+1]);
        }
    }
    return 0;
}