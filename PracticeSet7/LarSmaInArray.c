#include<stdio.h>
int main()
{
    int size;
    printf("Enter the size of the array: ");
    scanf("%d",&size);
    int array[size];
    printf("Enter the elements of the array:\n");
    for(int i=0; i<size; i++)
    {
        scanf("%d",&array[i]);
    }
    int min=0, max=0;
    for(int i=0; i<size; i++)
    {
        if(array[i]<array[min])
            min=i;
        if(array[i]>array[max])
            max=i;
    }
    printf("The minimum number in array: %d\n",array[min]);
    printf("The maximum number in array: %d",array[max]);
    return 0;
}