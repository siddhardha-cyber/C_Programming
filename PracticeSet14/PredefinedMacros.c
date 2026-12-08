#include <stdio.h>

void testFunction() {
    printf("Inside function: %s (Line %d)\n", __func__, __LINE__);
}

int main() {
    printf("File Name:        %s\n", __FILE__);
    printf("Current Line:     %d\n", __LINE__);
    printf("Compilation Date: %s\n", __DATE__);
    printf("Compilation Time: %s\n", __TIME__);
    printf("ANSI C Standard:  %d\n", __STDC__);

    testFunction();

    return 0;
}
