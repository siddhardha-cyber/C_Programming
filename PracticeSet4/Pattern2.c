#include <stdio.h>

int main()
{
    int i, j, space, star;

    /* Upper half */
    for(i = 5; i >= 1; i--)
    {
        /* Print spaces */
        for(space = 5; space > i; space--)
        {
            printf(" ");
        }

        /* Print stars */
        for(star = 1; star <= (2 * i - 1); star++)
        {
            printf("%d ",star);
        }

        printf("\n");
    }

    /* Lower half */
    for(i = 2; i <= 5; i++)
    {
        /* Print spaces */
        for(space = 5; space > i; space--)
        {
            printf(" ");
        }

        /* Print stars */
        for(star = 1; star <= (2 * i - 1); star++)
        {
            printf("%d ",star);
        }

        printf("\n");
    }

    return 0;
}