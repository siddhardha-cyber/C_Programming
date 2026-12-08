#include<stdio.h>
struct student
{
    int id;
    char name[20];
};
int main()
{
    struct student students[3] = {{101, "siddu"}, {102, "Ravi"}, {103, "John"}};
    for(int i=0; i<3; i++)
    {
        printf("Roll no: %d\n",students[i].id);
        printf("Name: %s\n",students[i].name);
    }
    return 0;
}