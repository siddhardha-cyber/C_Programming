#include<stdio.h>
int main()
{
    char character;
    printf("Enter a character: ");
    scanf("%c",&character);
    if((character>=65&&character<=90)||(character>=97&&character<=122))
        printf("%c is alphabet.",character);
    else if(character>='0'&&character<='9')
        printf("%c is digit.",character);
    else
        printf("%c is special character.",character);
    return 0;
}