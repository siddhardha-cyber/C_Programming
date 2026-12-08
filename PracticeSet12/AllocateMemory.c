#include<stdio.h>
#include<stdlib.h>
int main()
{
    int n = 3;
    int *arrOne = (int *)malloc(n*sizeof(int));
    printf("Enter elements in the first array:\n");
    for(int i=0; i<n; i++)
    {
        scanf("%d",arrOne+i);
    }
    for(int i=0; i<n; i++)
    {
        printf("%d  ",*(arrOne+i));
    }
    printf("\n");
    n=5;
    arrOne = (int *)realloc(arrOne, n*sizeof(int));
    arrOne[3] = 40;
    arrOne[4] = 50;
    for(int i=0; i<n; i++)
    {
        printf("%d  ",*(arrOne+i));
    }
    printf("\n");
    free(arrOne);
    int *arrTwo = (int *)calloc(n, sizeof(int));
    printf("Enter elements of the second array:\n");
    for(int i=0; i<n; i++)
    {
        scanf("%d",arrTwo+i);
    }
    for(int i=0; i<n; i++)
    {
        printf("%d  ",*(arrTwo+i));
    }
    free(arrTwo);
    return 0;
}