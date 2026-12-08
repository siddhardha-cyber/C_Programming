#include<stdio.h>
struct Student
{
    int id;
    char name[30];
    float marks;
};
int main()
{
    FILE *file;
    struct Student s1 = {101, "Ananya", 91.5};
    struct Student sRead;
    file = fopen("student.dat", "wb");
    if(file==NULL)
    {
        printf("Error opening file for writing!\n");
        return 1;
    }
    fwrite(&s1, sizeof(struct Student), 1, file);
    fclose(file);
    printf("Structure saved to student.dat successfully!\n\n");
    file = fopen("student.dat", "rb");
    if(file==NULL)
    {
        printf("Error opening file for reading!\n");
        return 1;
    }
    fread(&sRead, sizeof(struct Student), 1, file);
    fclose(file);
    printf("Retrieved Data:\n");
    printf("ID: %d | Name: %s | Marks: %.2f\n", sRead.id, sRead.name, sRead.marks);
    return 0;
}