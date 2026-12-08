#include<stdio.h>
int main()
{
    float years,salary,HRA=0,DA=0,bonus=0,totalSalary;
    printf("Enter number of years you worked for the company: ");
    scanf("%f",&years);
    printf("Enter your salary: ");
    scanf("%f",&salary);
    if(years>15)
    {
        HRA=salary*25/100;
        DA=salary*10/100;
        bonus=1500;
        totalSalary=salary+HRA+DA+bonus;
        printf("Salary: %f\n",salary);
        printf("HRA: %f\n",HRA);
        printf("DA: %f\n",DA);
        printf("Bonus: %f\n",bonus);
        printf("Total Salary: %f\n",totalSalary);
    }
    else
    {
        totalSalary=salary+HRA+DA+bonus;
        printf("Salary: %f\n",salary);
        printf("HRA: %f\n",HRA);
        printf("DA: %f\n",DA);
        printf("Bonus: %f\n",bonus);
        printf("Total Salary: %f\n",totalSalary);
    }
    return 0;
}