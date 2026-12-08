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
    int major=0, maxCount=0;
    for(int i=0; i<size; i++)
    {
        int count=1;
        for(int j=0; j<size; j++)
        {
            if(i==j)
                continue;
            if(array[j]==array[i])
            {
                count++;
            }
        }
        if(count>maxCount)
        {
            maxCount=count;
            major=array[i];
        }
    }
    if(maxCount>size/2)
    {
        printf("Major elements: %d\n",major);
        printf("Maximum count: %d",maxCount);
    }
    else
        printf("No major element");
    return 0;
}