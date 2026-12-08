#include<stdio.h>
int main()
{
    char string[8] = "RVRJCCE";
    printf("Address of each character of the string is:\n");
    for(int i=0; i<8; i++)
    {
        printf("Address of string[%d] = %p\n", i, (void*)&string[i]);
    }
    printf("%s\n",string+2);
    printf("%s\n",&string[0]);
    printf("%s\n",string+string[0]-string[2]);
    return 0;
}