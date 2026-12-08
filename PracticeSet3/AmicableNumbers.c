#include <stdio.h>
int sumOfProperDivisors(int n) 
{
    int sum = 0;
    for (int i = 1; i <= n / 2; i++) 
    {
        if (n % i == 0) 
        {
            sum += i;
        }
    }
    return sum;
}
int main() 
{
    int num1, num2;
    printf("Enter two positive integers: ");
    scanf("%d %d", &num1, &num2);
    if (num1 != num2 &&
        sumOfProperDivisors(num1) == num2 &&
        sumOfProperDivisors(num2) == num1) {
        printf("%d and %d are Amicable numbers.\n", num1, num2);
    } else 
    {
        printf("%d and %d are NOT Amicable numbers.\n", num1, num2);
    }
    return 0;
}