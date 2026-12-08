#include<stdio.h>
#define MAX(x,y) ((x)>(y)?(x):(y))
int main()
{
    int x=10, y=15;
    printf("Maximum of %d and %d is %d",x,y,MAX(x,y));
    return 0;
}