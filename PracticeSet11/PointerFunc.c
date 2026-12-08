#include<stdio.h>
int *largest(int *a, int *b)
{
    if(*a>*b)
    {
        return a;
    }
    else
    {
        return b;
    }
}
int main()
{
    int x = 25, y =40;
    int *ptrFunc = largest(&x, &y);
    printf("%d\n",*ptrFunc);
    *ptrFunc = 70;
    printf("%d",y);
    return 0;
}