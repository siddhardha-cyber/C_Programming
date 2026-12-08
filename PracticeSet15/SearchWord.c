#include<stdio.h>
#include<string.h>
int main()
{
    FILE *file;
    file = fopen("source.txt", "r");
    if(file==NULL)
    {
        printf("Error: Could not open source.txt\n");
        return 1;
    }
    char line[256];
    char searchWord[50];
    int linenum=0, found=0;
    printf("Enter the word to search: ");
    scanf("%49s",searchWord);
    while(fgets(line, sizeof(line), file)!=NULL)
    {
        linenum++;
        if(strstr(line, searchWord)!=NULL)
        {
            printf("Found \"%s\" on line %d: %s", searchWord, linenum, line);
            found = 1;
        }
    }
    if (!found) {
        printf("\"%s\" was not found in the file.\n", searchWord);
    }
    fclose(file);
    return 0;
}