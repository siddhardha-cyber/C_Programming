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
    int sum=0;
    for(int i=0; i<5; i++)
    {
        sum+=arr[i];
    }
    printf("Sum: %d",sum);
    return 0;
}