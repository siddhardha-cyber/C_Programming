#include<stdio.h>
#include<stdlib.h>
int main()
{
    int r,c;
    printf("Enter the number of rows and columns:\n");
    scanf("%d%d",&r,&c);
    int *arr = (int*)malloc(r*c*sizeof(int));
    printf("Enter the elements of the array:\n");
    for(int i=0; i<r; i++)
    {
        for(int j=0; j<c; j++)
        {
            scanf("%d", (arr+i*c+j));
        }
    }
    printf("The elements of the array are:\n");
    for(int i=0; i<r; i++)
    {
        for(int j=0; j<c; j++)
        {
            printf("%d  ", *(arr+i*c+j));
        }
        printf("\n");
    }
    free(arr);
    return 0;
}