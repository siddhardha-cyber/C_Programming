#include<stdio.h>
int main()
{
    printf("Forward goto demonstration\n");
    goto forward;
    printf("This statement is skipped\n");
    forward:
        printf("Control jumped statement\n");
        printf("Backward goto demonstration\n");
        int i=1;
    backward:
        printf("%d",i);
        i++;
        if(i<=5)
            goto backward;
    return 0;
}