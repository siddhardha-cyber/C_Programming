#include<stdio.h>
int main()
{
    int rows,num=1;
    printf("Enter number of rows: ");
    scanf("%d",&rows);
    for(int i=0;i<rows;i++)
    {
        for(int j=0;j<=i;j++)
        {
            printf("%d ",num++);
        }
        printf("\n");
    }
    return 0;
}