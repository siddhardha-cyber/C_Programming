#include<stdio.h>
int main()
{
    int Ar[5] = {10, 20, 30, 40, 50};
    printf("The elements of the array are:\n");
    for(int i=0; i<5; i++)
    {
        printf("%d  ",Ar[i]);
    }
    printf("\n");
    printf("The address of the array is:\n");
    for(int i=0; i<5; i++)
    {
        printf("%p  ",(void *)&Ar[i]);
    }
    printf("\n");
    int (*ptr)[5] = &Ar;
    printf("The elements of the array is:\n");
    for(int i=0; i<5; i++)
    {
        printf("%d  ",(*ptr)[i]);
    }
    return 0;
}