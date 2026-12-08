#include<stdio.h>
int main()
{
    int age;
    printf("Enter your age: ");
    scanf("%d",&age);
    if(age>=18&&age<=65)
    {
        printf("You are an adult.\n");
        printf("You are eligible to vote.");
    }
    else if(age<18)
    {
        printf("You are minor\n");
        printf("You are not eligible to vote.");
    }
    else if(age>65)
    {
        printf("You are senior.\n");
        printf("You are eligible to vote.");
    }
    return 0;
}