#include<stdio.h>
#include<stdlib.h>
int main()
{
    int rows = 3, cols = 3;
    int *matrix = (int *)malloc(rows*cols*sizeof(int));
    printf("Enter elements in the matrix:\n");
    for(int i=0; i<rows; i++)
    {
        for(int j=0; j<cols; j++)
        {
            scanf("%d",(matrix+i*cols+j));
        }
    }
    printf("Elements in the matrix are:\n");
    for(int i=0; i<rows; i++)
    {
        for(int j=0; j<cols; j++)
        {
            printf("%d  ",*(matrix+i*cols+j));
        }
        printf("\n");
    }
    free(matrix);
    int **matrixTwo = (int **)malloc(rows*sizeof(int *));
    for(int i=0; i<rows; i++)
    {
        matrixTwo[i] = (int *)malloc(cols*sizeof(int));
    }
    printf("Enter elements in the matrix:\n");
    for(int i=0; i<rows; i++)
    {
        for(int j=0; j<cols; j++)
        {
            scanf("%d",*(matrixTwo+i)+j);
        }
    }
    printf("Elements in the matrix are:\n");
    for(int i=0; i<rows; i++)
    {
        for(int j=0; j<cols; j++)
        {
            printf("%d  ",*(*(matrixTwo+i)+j));
        }
        printf("\n");
    }
    for(int i=0; i<rows; i++)
    {
        free(matrixTwo[i]);
    }
    free(matrixTwo);
    return 0;
}