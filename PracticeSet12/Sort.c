#include<stdio.h>
#include<stdlib.h>
int main()
{
    int *arr = (int *)malloc(5*sizeof(int));
    printf("Enter elements of the array:\n");
    for(int i=0; i<5; i++)
    {
        scanf("%d",arr+i);
    }
    for(int i=0; i<4; i++)
    {
        int minIndex = i;
        for(int j=i+1; j<5; j++)
        {
            if(arr[j]<arr[minIndex])
            {
                minIndex = j;
            }
        }
        int temp = arr[minIndex];
        arr[minIndex] = arr[i];
        arr[i] = temp;
    }
    for(int i=0; i<5; i++)
    {
        printf("%d  ",*(arr+i));
    }
    return 0;
}