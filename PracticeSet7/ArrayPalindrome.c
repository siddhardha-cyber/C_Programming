#include<stdio.h>
#include<stdbool.h>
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
    int i=0, j=size-1;
    bool palindrome=true;
    while(i!=j)
    {
        if(array[i]!=array[j])
        {
            palindrome=false;
            break;
        }
        i++;
        j--;
    }
    if(palindrome)
        printf("The array is palindrome.");
    else
        printf("The array is not palindrome.");
    return 0;
}