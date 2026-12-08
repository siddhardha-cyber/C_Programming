#include<stdio.h>
int main()
{
    int size;
    printf("Enter the size of array: ");
    scanf("%d",&size);
    int array[size];
    for(int i=0;i<size;i++)
    {
        printf("Enter a value: ");
        scanf("%d",&array[i]);
    }
    int copy[size];
    for(int i=0;i<size;i++)
    {
        copy[i]=array[i];
    }
    printf("Elements in the copied array: \n");
    for(int i=0;i<size;i++)
    {
        printf("%d\n",copy[i]);
    }
    return 0;
}