#include <stdio.h>
int main() {
    FILE *file1, *file2, *mergedFile;
    int ch;
    file1 = fopen("source.txt", "r");
    file2 = fopen("destination.txt", "r");
    mergedFile = fopen("merged.txt", "w");
    if (file1 == NULL || file2 == NULL || mergedFile == NULL) {
        printf("Error opening one or more files!\n");
        if (file1) fclose(file1);
        if (file2) fclose(file2);
        if (mergedFile) fclose(mergedFile);
        return 1;
    }
    while ((ch = fgetc(file1)) != EOF) {
        fputc(ch, mergedFile);
    }
    fputc('\n', mergedFile);
    while ((ch = fgetc(file2)) != EOF) {
        fputc(ch, mergedFile);
    }
    printf("Files merged into merged.txt successfully!\n");
    fclose(file1);
    fclose(file2);
    fclose(mergedFile);
    return 0;
}