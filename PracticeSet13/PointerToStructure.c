#include<stdio.h>
struct student
{
    int id;
    char name[20];
};
int main()
{
    struct student s1 = {101, "siddu"};
    struct student *ptr = &s1;
    printf("Roll no: %d\n",ptr->id);
    printf("Name: %s",ptr->name);
    return 0;
}