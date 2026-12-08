#include<stdio.h>
int main()
{
    int rows,cols;
    printf("Enter no.of rows and columns of the matrix: \n");
    scanf("%d%d",&rows,&cols);
    printf("Enter the elements of the matrix:\n");
    int matrix[rows][cols];
    for(int i=0;i<rows;i++)
    {
        for(int j=0;j<cols;j++)
        {
            scanf("%d",&matrix[i][j]);
        }
    }
    printf("The original matrix:\n");
    for(int i=0;i<rows;i++)
    {
        for(int j=0;j<cols;j++)
        {
            printf("%d ",matrix[i][j]);
        }
        printf("\n");
    }
    printf("The boundary elements:\n");
    for(int i=0;i<rows;i++)
    {
        if((i==0)||(i==rows-1))
        {
            for(int j=0;j<cols;j++)
            {
                printf("%d ",matrix[i][j]);
            }
            printf("\n");
        }
        else
        {
            for(int j=0;j<cols;j+=(cols-1))
            {
                printf("%d ",matrix[i][j]);
                for(int k=1;k<cols-1;k++)
                {
                    printf("  ");
                }
            }
            printf("\n");
        }
    }
    return 0;
}