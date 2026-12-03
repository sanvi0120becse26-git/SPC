
#include <stdio.h>

// Global variable for extern demonstration
int x = 100;

// Function to demonstrate static variable
void staticDemo()
{
    static int count = 0;

    count++;

    printf("Static variable count = %d\n", count);
}

int main()
{
    // Auto variable
    auto int a = 10;
    printf("Auto variable = %d\n", a);

    // Static variable
    printf("\nStatic variable demonstration:\n");
    staticDemo();
    staticDemo();
    staticDemo();

    // Register variable
    register int r = 20;
    printf("\nRegister variable = %d\n", r);

    // Extern variable
    extern int x;
    printf("\nExtern variable = %d\n", x);
    return 0;
}
