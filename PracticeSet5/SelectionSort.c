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
    printf("Elements in the array: \n");
    for(int i=0;i<size;i++)
    {
        printf("%d\n",array[i]);
    }
    return 0;
}