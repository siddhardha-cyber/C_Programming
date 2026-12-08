#include <stdio.h>
struct Student {
    int id;
    char name[30];
    float marks;
};
int main() {
    FILE *file, *tempFile;
    struct Student s;
    int targetId = 102, found = 0;
    file = fopen("students.dat", "wb");
    struct Student initial[2] = {
        {101, "Ananya", 85.0},
        {102, "Rohan",  78.0}
    };
    fwrite(initial, sizeof(struct Student), 2, file);
    fclose(file);
    file = fopen("students.dat", "rb");
    tempFile = fopen("temp.dat", "wb");
    if (file == NULL || tempFile == NULL) {
        printf("Error opening files!\n");
        return 1;
    }
    while (fread(&s, sizeof(struct Student), 1, file) == 1) {
        if (s.id == targetId) {
            s.marks = 95.0; // Update marks
            found = 1;
        }
        fwrite(&s, sizeof(struct Student), 1, tempFile);
    }
    fclose(file);
    fclose(tempFile);
    remove("students.dat");
    rename("temp.dat", "students.dat");
    if (found) {
        printf("Record %d updated successfully!\n\n", targetId);
    } else {
        printf("Record %d not found.\n\n", targetId);
    }
    file = fopen("students.dat", "rb");
    printf("Updated File Contents:\n");
    while (fread(&s, sizeof(struct Student), 1, file) == 1) {
        printf("ID: %d | Name: %s | Marks: %.2f\n", s.id, s.name, s.marks);
    }
    fclose(file);
    return 0;
}
