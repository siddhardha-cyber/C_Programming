#include<stdio.h>
int main()
{
    int rows, cols;
    printf("Enter no.of rows and columns:\n");
    scanf("%d%d",&rows,&cols);
    int matrix[rows][cols];
    printf("Enter the elements of the matrix:\n");
    for(int i=0; i<rows; i++)
    {
        for(int j=0; j<cols; j++)
        {
            scanf("%d",&matrix[i][j]);
        }
    }
    for(int i=0; i<rows; i++)
    {
        int sum=0;
        for(int j=0; j<cols; j++)
        {
            sum+=matrix[i][j];
        }
        printf("Sum of %dst row: %d\n",i,sum);
    }
    for(int j=0; j<cols; j++)
    {
        int sum=0;
        for(int i=0; i<rows; i++)
        {
            sum+=matrix[i][j];
        }
        printf("Sum of %dst column: %d\n",j,sum);
    }
    return 0;
}