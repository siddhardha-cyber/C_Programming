#include<stdio.h>
#define PI 3.14
double circleAreaPeri(double *radius, double *area, double *perimeter)
{
    *area = PI * (*radius) * (*radius);
    *perimeter = 2 * PI *(*radius);
    return *area,*perimeter;
}
int main()
{
    double radius;
    printf("Enter the radius of the circle: ");
    scanf("%lf",&radius);
    double area, perimeter;
    circleAreaPeri(&radius, &area, &perimeter);
    printf("Area: %.2lf, Perimeter: %.2lf",area,perimeter);
    return 0;
}