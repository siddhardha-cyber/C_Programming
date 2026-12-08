#include<stdio.h>
int main()
{
    int rows,cols;
    printf("Enter no.of rows and columns:\n");
    scanf("%d%d",&rows,&cols);
    int matrix[rows][cols],symmetric=1;
    printf("Enter the elements of the matrix:\n");
    for(int i=0;i<rows;i++)
    {
        for(int j=0;j<cols;j++)
        {
            scanf("%d",&matrix[i][j]);
        }
    }
    for(int i=0;i<rows;i++)
    {
        for(int j=0;j<cols;j++)
        {
            if(matrix[i][j]!=matrix[j][i])
            {
                symmetric=0;
                break;
            }
        }
        if(symmetric==0)
        {
            break;
        }
    }
    printf("The matrix:\n");
    for(int i=0;i<rows;i++)
    {
        for(int j=0;j<cols;j++)
        {
            printf("%d ",matrix[i][j]);
        }
        printf("\n");
    }
    if(symmetric!=0)
    {
        printf("The matrix is symmetric.");
    }
    else
    {
        printf("The matrix is not symmetric.");
    }
    return 0;
}