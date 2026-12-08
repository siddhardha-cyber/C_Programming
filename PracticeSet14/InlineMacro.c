#include<stdio.h>
#define CUBE_MACRO(x) ((x)*(x)*(x))
static inline int cubeInline(int x)
{
    return x*x*x;
}
int main()
{
    int a = 3, b = 3;

    printf("Using Macro:           %d\n", CUBE_MACRO(4));
    printf("Using Inline Function: %d\n\n", cubeInline(4));

    // Key difference with increment operator (++):
    // Macro expands to ((a++) * (a++) * (a++)) -> evaluates 'a++' 3 times!
    printf("Macro with a++:        %d (a is now %d)\n", CUBE_MACRO(a++), a);

    // Inline function evaluates 'b++' once before passing 3 to the function
    printf("Inline func with b++:  %d (b is now %d)\n", cubeInline(b++), b);
    return 0;
}