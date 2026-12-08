#include<stdio.h>
struct date
{
    int day;
    int month;
    int year;
};
struct student
{
    int id;
    char name[20];
    struct date DOB;
};
int main()
{
    struct student s1 = {101, "siddu", {03, 04, 2008}};
    printf("Roll no: %d\n",s1.id);
    printf("Name: %s\n",s1.name);
    printf("DOB: %d-%d-%d", s1.DOB.day, s1.DOB.month, s1.DOB.year);
    return 0;
}