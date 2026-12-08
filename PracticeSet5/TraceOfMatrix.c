#include<stdio.h>
int main()
{
    int size;
    printf("Enter the size of matrix: ");
    scanf("%d",&size);
    int matrix[size][size],trace=0;
    printf("Enter the elements of array: \n");
    for(int i=0;i<size;i++)
    {
        for(int j=0;j<size;j++)
            scanf("%d",&matrix[i][j]);
    }
    for(int i=0;i<size;i++)
    {
        trace+=matrix[i][i];
    }
    printf("The trace of the matrix is: %d", trace);
    return 0;
}