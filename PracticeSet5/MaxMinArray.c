#include<stdio.h>
int main()
{
    int size;
    printf("Enter the size: ");
    scanf("%d",&size);
    int temp,minIndex,array[size];
    for(int i=0;i<size;i++)
    {
        printf("Enter a value: ");
        scanf("%d",&array[i]);
    }
    for(int i=0;i<size-1;i++)
    {
        minIndex=i;
        for(int j=i+1;j<size;j++)
        {
            if (array[j]<array[minIndex])
            {
                minIndex=j;
            }
        }
        temp=array[i];
        array[i]=array[minIndex];
        array[minIndex]=temp;
    }
    printf("Minimum element in array: %d\n",array[0]);
    printf("Maximum element in array: %d",array[size-1]);
    return 0;
}