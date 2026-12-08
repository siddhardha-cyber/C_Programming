#include<stdio.h>
int main()
{
    int arr[5] = {1,2,3,4,5}, (*arrPtr)[5];
    arrPtr = &arr;
    for(int i=0; i<5; i++)
    {
        printf("%d  ",(*arrPtr)[i]);
    }
    return 0;
}