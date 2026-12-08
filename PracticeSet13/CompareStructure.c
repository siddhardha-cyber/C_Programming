#include<stdio.h>
#include<string.h>
struct student
{
    int id;
    char name[20];
};
int areEqual(struct student s1, struct student s2)
{
    if(s1.id==s2.id && strcmp(s1.name, s2.name)==0)
    {
        return 1;
    }
    return 0;
}
int main()
{
    struct student s1 = {101, "siddu"};
    struct student s2 = {101, "siddu"};
    if(areEqual(s1, s2))
    {
        printf("Equal");
    }
    else
    {
        printf("not equal");
    }
    return 0;
}