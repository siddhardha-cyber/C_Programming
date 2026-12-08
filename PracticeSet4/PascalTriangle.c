#include<stdio.h>
int main()
{
    int rows,num;
    printf("Enter number of rows: ");
    scanf("%d",&rows);
    for(int i=0;i<rows;i++)
    {
        for(int space=0;space<rows-i-1;space++)
        {
            printf(" ");
        }
        num=1;
        for(int j=0;j<=i;j++)
        {
            printf("%d ",num);
            num=num*(i-j)/(j+1);
        }
        printf("\n");
    }
    return 0;
}