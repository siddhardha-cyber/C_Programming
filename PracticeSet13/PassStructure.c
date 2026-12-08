#include<stdio.h>
struct student
{
    int id;
    char name[20];
};
void display(struct student s)
{
    printf("ID: %d\nName: %s", s.id, s.name);
}
int main()
{
    struct student s1 = {101, "siddu"};
    display(s1);
    return 0;
}