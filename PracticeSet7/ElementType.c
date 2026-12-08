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
    int even=0, odd=0, positive=0, negative=0;
    for(int i=0; i<size; i++)
    {
        if(array[i]%2==0)
            even++;
        else if(array[i]%2!=0)
            odd++;
        if(array[i]>0)
            positive++;
        else if(array[i]<0)
            negative++;
    }
    printf("Total positive numbers: %d\n",positive);
    printf("Total negative numbers: %d\n",negative);
    printf("Total even numbers: %d\n",even);
    printf("Total odd numbers: %d",odd);
    return 0;
}