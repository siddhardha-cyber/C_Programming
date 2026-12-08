#include<stdio.h>
int main()
{
    int size, lowersum=0, uppersum=0;
    printf("Enter the size of the matrix: ");
    scanf("%d",&size);
    printf("Enter the elements of the matrix:\n");
    int matrix[size][size];
    for(int i=0; i<size; i++)
        for(int j=0; j<size; j++)
            scanf("%d",&matrix[i][j]);
    for(int i=0; i<size-1; i++)
    {
        for(int j=i+1; j<size; j++)
        {
            lowersum+=matrix[i][j];
        }
    }
    printf("Sum of lower triangle matrix: %d\n",lowersum);
    for(int i=1; i<size; i++)
    {
        for(int j=0; j<i; j++)
        {
            uppersum+=matrix[i][j];
        }
    }
    printf("Sum of upper triangle matrix: %d\n",uppersum);
    return 0;
}