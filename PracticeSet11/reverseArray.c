#include<stdio.h>
int main()
{
    int arr[5] = {1, 2, 3, 4, 5};
    int start, end;
    for(start = 0, end = 4; start<end; start++, end--)
    {
        int temp = arr[start];
        arr[start] = arr[end];
        arr[end] = temp;
    }
    for(int i=0; i<5; i++)
    {
        printf("%d  ", arr[i]);
    }
    return 0;
}