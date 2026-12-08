#include<stdio.h>
struct student
{
    int id;
    char name[20];
};
int main()
{
    struct student students[3] = {{101, "siddu"}, {102, "Ravi"}, {103, "John"}};
    int search, n=3;
    printf("Enter ID to delete: ");
    scanf("%d",&search);
    int found = -1;
    for(int i=0; i<n; i++)
    {
        if(students[i].id == search)
        {
            found = i;
            break;
        }
    }
    if(found!=-1)
    {
        for(int i=found; i<n-1; i++)
        {
            students[i] = students[i+1];
        }
        n--;
    }
    for(int i=0; i<n; i++)
    {
        printf("Roll no: %d\n",students[i].id);
        printf("Name: %s\n",students[i].name);
    }
    return 0;
}