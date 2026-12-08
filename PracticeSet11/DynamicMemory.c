#include<stdio.h>
#include<stdlib.h>
int main()
{
    int n = 3;
    int *arr = (int *)malloc(n*sizeof(int));
    for(int i=0; i<n; i++)
    {
        scanf("%d",(arr + i));
        //*(arr + i) = (i + 1)*10;
    }
    for(int i=0; i<n; i++)
    {
        printf("%d  ", *(arr + i));
    }
    printf("\n");
    n =5;
    int *temp = (int *)realloc(arr, n*sizeof(int));
    arr = temp;
    arr[3] = 40;
    arr[4] = 50;
    for(int i=0; i<n; i++)
    {
        printf("%d  ",arr[i]);
    }
    printf("\n");
    return 0;
}