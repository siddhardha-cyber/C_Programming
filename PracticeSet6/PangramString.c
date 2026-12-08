#include<stdio.h>
#include<string.h>
#include<ctype.h>
int main()
{
    int pangram=1;
    char alphabet[26]={0}, word[200];
    printf("Enter the string: ");
    gets(word);
    for(int i=0;word[i]!='\0';i++)
    {
        if(isalpha(word[i]))
        {
            word[i]=tolower(word[i]);
            alphabet[word[i]-'a']=1;
        }
    }
    for(int i=0;i<26;i++)
    {
        if(alphabet[i]==0)
        {
            pangram=0;
            break;
        }
    }
    if(pangram==1)
        printf("Pangram");
    else
        printf("Not a pangram");
    return 0;
}