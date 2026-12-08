#include<stdio.h>
int main()
{
    int size;
    printf("Enter the size: ");
    scanf("%d",&size);
    int sum=0,array[size];
    double average;
    for(int i=0;i<size;i++)
    {
        printf("Enter a value: ");
        scanf("%d",&array[i]);
    }
    for(int j=0;j<size;j++)
    {
        sum+=array[j];
        average=(double)sum/size;
    }
    printf("Average of the array: %.2lf",average);
    return 0;
}