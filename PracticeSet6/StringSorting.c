#include<stdio.h>
#include<string.h>
int main()
{
    int length;
    printf("Enter the length of the string: ");
    scanf("%d",&length);
    char word[length];
    printf("Enter the string: ");
    scanf("%s",word);
    for(int i=0;i<strlen(word)-1;i++)
    {
        for(int j=0;j<strlen(word)-i-1;j++)
        {
            if(word[j]>word[j+1])
            {
                char temp=word[j];
                word[j]=word[j+1];
                word[j+1]=temp;
            }
        }
    }
    printf("Sorted string: %s",word);
    return 0;
}