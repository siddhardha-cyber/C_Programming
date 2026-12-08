#include<stdio.h>
int main()
{
    for(int i=5;i>=1;i--)
    {
        for(int space=5;space>i;space--)
        {
            printf(" ");
        }
        for(int j=0;j<(2*i-1);j++)
        {
            printf("%c ",'A'+j);
        }
        printf("\n");
    }
    for(int i=2;i<=5;i++)
    {
        for(int space=5;space>i;space--)
        {
            printf(" ");
        }
        for(int j=0;j<(2*i-1);j++)
        {
            printf("%c ",'A'+j);
        }
        printf("\n");
    }
    return 0;
}