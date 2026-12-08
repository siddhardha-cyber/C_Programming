#include<stdio.h>
int main()
{
    int operator;
    double a,b;
    printf("Enter a and b:\n");
    scanf("%lf%lf",&a,&b);
    printf("Choose an operator:\n");
    printf("1. Addition\n");
    printf("2. Subtraction\n");
    printf("3. Multiplication\n");
    printf("4. Division\n");
    printf("Enter your choice: ");
    scanf("%d",&operator);
    switch(operator)
    {
        case 1:
            printf("%lf + %lf = %lf",a,b,a+b);
            break;
        case 2:
            printf("%lf - %lf = %lf",a,b,a-b);
            break;
        case 3:
            printf("%lf * %lf = %lf",a,b,a*b);
            break;
        case 4:
            if(b==0)
            {
                printf("Division not possible.\n");
                break;
            }
            printf("%lf / %lf = %lf",a,b,a/b);
            break;
        default:
            printf("Invalid choice.");
    }
    return 0;
}