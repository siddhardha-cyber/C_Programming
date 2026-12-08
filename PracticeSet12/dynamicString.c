#include<stdio.h>
#include<string.h>
#include<stdlib.h>
int main()
{
    char *str = (char *)malloc(6*sizeof(char));
    strcpy(str, "Hello");
    printf("%s\n",str);
    str = (char *)realloc(str, 13*sizeof(char));
    strcat(str, " World");
    printf("%s\n",str);
    *str = 'J';
    printf("%s\n", str);
    free(str);
    return 0;
}