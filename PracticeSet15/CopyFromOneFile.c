#include<stdio.h>
int main()
{
    FILE *srcFile, *destFile;
    char ch;
    srcFile = fopen("source.txt", "r");
    if(srcFile==NULL)
    {
        printf("Error: Could not open source.txt\n");
        return 1;
    }
    destFile = fopen("destination.txt", "w");
    if(destFile==NULL)
    {
        printf("Error: Could not open destination.txt\n");
        fclose(srcFile);
        return 1;
    }
    while((ch=fgetc(srcFile)) != EOF)
    {
        fputc(ch, destFile);
    }
    fclose(srcFile);
    fclose(destFile);
    printf("File copied successfully!\n");
    return 0;
}