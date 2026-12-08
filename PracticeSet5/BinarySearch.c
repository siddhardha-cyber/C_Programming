#include<stdio.h>
void BinarySearch(int low, int high, int array[], int target)
{
    int mid;
    if(low>high)
    {
        printf("Target not found");
        return;
    }
    mid=low+(high-low)/2;
    if(array[mid]==target)
    {
        printf("Target found at index: %d",mid);
        return;
    }
    else if(array[mid]>target)
    {
        BinarySearch(low,mid-1,array,target);
    }
    else
    {
        BinarySearch(mid+1,high,array,target);
    }
}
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
    int target;
    printf("Enter target: ");
    scanf("%d",&target);
    BinarySearch(0,sizeof(array)/sizeof(int),array,target);
    return 0;
}