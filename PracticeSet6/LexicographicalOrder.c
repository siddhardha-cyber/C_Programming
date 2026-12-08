#include<stdio.h>
#include<string.h>
int main()
{
    int n;
    printf("Enter no.of strings: ");
    scanf("%d",&n);
    char str[n][100], temp[100];
    getchar(); // removes the new line
    printf("Enter the strings:\n");
    for(int i=0; i<n; i++)
        gets(str[i]);
    for(int i=0; i<n-1; i++)
    {
        for(int j=i+1; j<n; j++)
        {
            if(strcmp(str[i],str[j])>0)
            {
                strcpy(temp,str[i]);
                strcpy(str[i],str[j]);
                strcpy(str[j],temp);
            }
        }
    }
    printf("Strings in lexicographical order:\n");
    for(int i=0; i<n; i++)
    {
        puts(str[i]);
    }
    return 0;
}