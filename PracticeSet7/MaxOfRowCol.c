#include<stdio.h>
int main()
{
    int rows, cols;
    printf("Enter no.of rows and columns:\n");
    scanf("%d%d",&rows,&cols);
    int matrix[rows][cols];
    printf("Enter the elements of the matrix:\n");
    for(int i=0; i<rows; i++)
        for(int j=0; j<cols; j++)
            scanf("%d",&matrix[i][j]);
    for(int i=0; i<rows; i++)
    {
        int max= (matrix[i][0]>matrix[i][1])?(matrix[i][0]>matrix[i][2]?matrix[i][0]:matrix[i][2]):(matrix[i][1]>matrix[i][2]?matrix[i][1]:matrix[i][2]);
        printf("Maximum element of the %d row: %d\n",i,max);
    }
    for(int j=0; j<cols; j++)
    {
        int max= (matrix[0][j]>matrix[1][j])?(matrix[0][j]>matrix[2][j]?matrix[0][j]:matrix[2][j]):(matrix[1][j]>matrix[2][j]?matrix[1][j]:matrix[2][j]);
        printf("Maximum element of the %d column: %d\n",j,max);
    }
    return 0;
}