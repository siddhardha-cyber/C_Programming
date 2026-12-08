#include<stdio.h>
#include<stdlib.h>
int main()
{
    int size;
    printf("Enter the size of the array: ");
    scanf("%d", &size);
    int *array = (int*)malloc(size*sizeof(int));
    printf("Enter the elements of the array:\n");
    for(int i=0; i<size; i++)
    {
        scanf("%d",&array[i]);
    }
    int max = array[0];
    for(int i=1; i<size; i++)
    {
        if(array[i]>max)
        {
            max = array[i];
        }
    }
    printf("The maximum element in the array is: %d\n", max);
    free(array);
    return 0;
}