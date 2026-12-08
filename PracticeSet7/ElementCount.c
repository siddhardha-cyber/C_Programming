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
    for(int i=0; i<size; i++)
    {
        int count=0;
        int visited=0;
        for(int k=0; k<i; k++)
        {
            if(array[k]==array[i])
            {
                visited=1;
                break;
            }
        }
        if(visited)
        {
            continue;
        }
        for(int j=0; j<size; j++)
        {
            if(array[i]==array[j])
            {
                count++;
            }
        }
        printf("%d appears %d times.\n",array[i],count);
    }
    return 0;
}