#include<stdio.h>
void PassingArray(int array[], int size)
{
    for(int i=0; i<size; i++)
    {
        printf("%d  ",array[i]);
    }
}
int main()
{
    int size;
    printf("Enter size of the array: ");
    scanf("%d",&size);
    int array[size];
    for(int i=0; i<size; i++)
    {
        printf("Enter a number: ");
        scanf("%d",&array[i]);
    }
    PassingArray(array, size);
    return 0;
}