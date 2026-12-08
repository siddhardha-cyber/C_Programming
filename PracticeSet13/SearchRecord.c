#include<stdio.h>
struct student
{
    int id;
    char name[20];
};
int main()
{
    struct student students[3] = {{101, "siddu"}, {102, "Ravi"}, {103, "John"}};
    int search;
    printf("Enter search ID: ");
    scanf("%d",&search);
    for(int i=0; i<3; i++)
    {
        if(students[i].id == search)
        {
            printf("Name: %s\n",students[i].name);
            break;
        }
    }
    return 0;
}