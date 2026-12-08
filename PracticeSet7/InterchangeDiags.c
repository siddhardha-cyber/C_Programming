#include<stdio.h>
int main()
{
    int size;
    printf("Enter the size of the matrix: ");
    scanf("%d",&size);
    printf("Enter the elements of the matrix:\n");
    int matrix[size][size];
    for(int i=0; i<size; i++)
        for(int j=0; j<size; j++)
            scanf("%d",&matrix[i][j]);
    int j=size-1;
    for(int i=0; i<size; i++)
    {
        int temp= matrix[i][i];
        matrix[i][i]= matrix[i][j];
        matrix[i][j]= temp;
        j--;
    }
    printf("The elements of the matrix:\n");
    for(int i=0; i<size; i++)
    {
        for(int j=0; j<size; j++)
        {
            printf("%d  ",matrix[i][j]);
        }
        printf("\n");
    }
    return 0;
}