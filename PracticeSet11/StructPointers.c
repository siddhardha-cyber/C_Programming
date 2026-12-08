#include<stdio.h>
#include<string.h>
struct student
{
    int id;
    char name[25];
    float marks;
};
void updateMarks(struct student *s, float bonus)
{
    s->marks+=bonus;
}
int main()
{
    struct student s1 = {101, "Ananya", 85.5};
    struct student *ptr = &s1;
    printf("----Before update----\n");
    printf("id: %d\n", ptr->id);
    printf("name: %s\n", ptr->name);
    printf("marks: %f\n", ptr->marks);
    strcpy(ptr->name, "Ananya Rao");
    updateMarks(ptr, 4.5);
    printf("----After update----\n");
    printf("id: %d\n", (*ptr).id);
    printf("name: %s\n", (*ptr).name);
    printf("marks: %f\n", (*ptr).marks);
    return 0;
}