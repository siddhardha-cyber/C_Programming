#include <stdio.h>
int main() 
{
    int n;
    long long sum = 0;
    printf("Enter a positive integer n: ");
    scanf("%d", &n);
    for (int i = 1; i <= n; i++) 
    {
        sum += (long long)i * i;
    }
    long long formulaSum = (long long)n * (n + 1) * (2 * n + 1) / 6;
    printf("Sum using loop:    %lld\n", sum);
    printf("Sum using formula: %lld\n", formulaSum);
    return 0;
}