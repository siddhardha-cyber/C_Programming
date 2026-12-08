#include<stdio.h>
int main()
{
    int size;
    printf("Enter the size of matrix: ");
    scanf("%d",&size);
    int matrix[size][size],diag1=0,diag2=0;
    printf("Enter the elements of array: \n");
    for(int i=0;i<size;i++)
    {
        for(int j=0;j<size;j++)
            scanf("%d",&matrix[i][j]);
    }
    for(int i=0;i<size;i++)
    {
        diag1+=matrix[i][i];
    }
    for(int j=size-1;j>=0;j--)
    {
        for(int i=size-j-1;i==size-j-1;i++)
        {
            diag2+=matrix[i][j];
        }
    }
    int diag=diag1+diag2;
    printf("Sum of diagonals of matrix is %d",diag);
    return 0;
}