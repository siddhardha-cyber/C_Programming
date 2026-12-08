#include<stdio.h>
int main()
{
    int n,sum=0,squaresum=0,cubesum=0;
    printf("Enter number of natural numbers:\n");
    scanf("%ld",&n);
    for(int i=1;i<=n;i++)
    {
        sum+=i;
        squaresum+=i*i;
        cubesum+=i*i*i;
    }
    printf("Sum of %ld natural numbers: %ld\n",n,sum);
    printf("Sum of squares of %ld natural numbers: %ld\n",n,squaresum);
    printf("Sum of cubes of %ld natural numbers: %ld\n",n,cubesum);
    return 0;
}