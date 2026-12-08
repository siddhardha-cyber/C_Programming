#include <stdio.h>

int main()
{
    double x, sinx = 0, cosx = 0;
    double term;
    int i;

    printf("Enter angle in radians: ");
    scanf("%lf", &x);

    /* Calculate sin(x) */
    term = x;
    sinx = term;

    for(i = 1; i <= 10; i++)
    {
        term = -term * x * x / ((2 * i) * (2 * i + 1));
        sinx = sinx + term;
    }

    /* Calculate cos(x) */
    term = 1;
    cosx = term;

    for(i = 1; i <= 10; i++)
    {
        term = -term * x * x / ((2 * i - 1) * (2 * i));
        cosx = cosx + term;
    }

    printf("sin(%.2lf) = %.4lf\n", x, sinx);
    printf("cos(%.2lf) = %.4lf\n", x, cosx);

    return 0;
}