#include<stdio.h>
int main()
{
    int size;
    printf("Enter the size: ");
    scanf("%d",&size);
    int array[size],temp;
    for(int i=0;i<size;i++)
    {
        printf("Enter a value: ");
        scanf("%d",&array[i]);
    }
    for(int i=0;i<size-1;i++)
    {
        for(int j=0;j<size-i-1;j++)
        {
            if(array[j]<array[j+1])
            {
                temp=array[j];
                array[j]=array[j+1];
                array[j+1]=temp;
            }
        }
    }
    printf("Elements in the array: \n");
    for(int i=0;i<size;i++)
    {
        printf("%d\n",array[i]);
    }
    return 0;
}