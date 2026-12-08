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
    printf("Common elements in both arrays: \n");
    for(int i=0;i<size1;i++)
    {
        for(int j=0;j<size2;j++)
        {
            if(array1[i]==array2[j])
            {
                printf("%d\n",array1[i]);
            }
        }
    }
    return 0;
}