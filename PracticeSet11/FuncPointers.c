#include<stdio.h>
int add(int a, int b)
{
    return a+b;
}
int main()
{
    int (*funcPtr)(int,int);
    funcPtr = add;
    printf("%d\n",funcPtr(1,2));
    return 0;
}