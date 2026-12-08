#include<stdio.h>
struct student
{
    int id;
    char name[20];
};
int main()
{
    struct student s1 = {101, "siddu"};
    printf("Roll no: %d\n",s1.id);
    printf("Name: %s",s1.name);
    return 0;
}