#include<stdio.h>
int main()
{
    int size1;
    printf("Enter the size of first array: ");
    scanf("%d",&size1);
    int array1[size1];
    for(int i=0;i<size1;i++)
    {
        printf("Enter a value: ");
        scanf("%d",&array1[i]);
    }
    int size2;
    printf("Enter the size of second array: ");
    scanf("%d",&size2);
    int array2[size2];
    for(int i=0;i<size2;i++)
    {
        printf("Enter a value: ");
        scanf("%d",&array2[i]);
    }
    int size=size1+size2;
    int array[size];
    for(int i=0;i<size1;i++)
    {
        array[i]=array1[i];
    }
    for(int i=0;i<size2;i++)
    {
        array[size1+i]=array2[i];
    }
    printf("Elements in the array: \n");
    for(int i=0;i<size;i++)
    {
        printf("%d\n",array[i]);
    }
    return 0;
}