#include<stdio.h>
int main()
{
    int j,key,numbers[5];
    for(int i=0;i<5;i++)
    {
        printf("Enter a number: ");
        scanf("%d",&numbers[i]);
    }
    for(int i=1;i<5;i++)
    {
        key=numbers[i];
        j=i-1;
        while(j>=0&&key<numbers[j])
        {
            numbers[j+1]=numbers[j];
            j-=1;
        }
        numbers[j+1]=key;
    }
    printf("Largest number in the array: %d",numbers[4]);
    return 0;
}