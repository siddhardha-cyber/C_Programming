#include<stdio.h>
int main()
{
    float sanskrit,maths1a,maths1b,physics,chemistry,english,percentage;
    printf("Enter sanskrit, maths-1A, maths-1B, physics, chemistry, english marks: \n");
    scanf("%f%f%f%f%f%f",&sanskrit,&maths1a,&maths1b,&physics,&chemistry,&english);
    percentage=(sanskrit+maths1a+maths1b+physics+chemistry+english)/600*100;
    printf("You percentage: %f%%",percentage);
    return 0;
}