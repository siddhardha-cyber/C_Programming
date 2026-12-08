#include <stdio.h>
int main() 
{
    int sum = 0;
    for (int i = 1; i <= 1000; i += 3) 
    {
        sum += i;
    }
    printf("Sum: %d\n", sum);
    return 0;
}