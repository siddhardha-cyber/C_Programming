#include<stdio.h>
int main()
{
    int choice;
    float celsius,fahrenheit;
    printf("Choose one:\n");
    printf("1. Celsius\n");
    printf("2. Fahrenheit\n");
    printf("Enter your choice: ");
    scanf("%d",&choice);
    if(choice==1)
    {
        printf("Enter temperature in celsius: ");
        scanf("%f",&celsius);
        fahrenheit=celsius*9/5+32;
        printf("Temperature in fahrenheit: %f",fahrenheit);
    }
    else if(choice==2)
    {
        printf("Enter temperature in fahrenheit: ");
        scanf("%f",&fahrenheit);
        celsius=(fahrenheit-32)*5/9;
        printf("Temperature in celsius: %f",celsius);
    }
    else
    {
        printf("Invalid choice");
    }
    return 0;
}