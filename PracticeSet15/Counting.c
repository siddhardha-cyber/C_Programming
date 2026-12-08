#include<stdio.h>
#include<ctype.h>
int main()
{
    FILE *file;
    int ch, words=0, lines=0, characters=0, inword=0;
    file = fopen("source.txt","r");
    if(file==NULL)
    {
        printf("Error: Could not open source.txt\n");
        return 1;
    }
    while((ch=fgetc(file))!=EOF)
    {
        characters++;
        if(ch=='\n')
        {
            lines++;
        }
        if(isspace(ch))
        {
            inword=0;
        }
        else if(inword==0)
        {
            inword=1;
            words++;
        }
    }
    fclose(file);
    printf("Characters: %d\n", characters);
    printf("Words:      %d\n", words);
    printf("Lines:      %d\n", lines);
    return 0;
}