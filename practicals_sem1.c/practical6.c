
#include <stdio.h>

int main()
{
    // Different data types
    int a = 10;
    float b = 5.5;
    double c = 12.3456;
    char d = 'A';

    // Type modifiers
    short int x = 20;
    long int y = 123456;
    unsigned int z = 50;

    // Printing values
    printf("----- Data Types -----\n");
    printf("Integer: %d\n", a);
    printf("Float: %.2f\n", b);
    printf("Double: %.4lf\n", c);
    printf("Character: %c\n", d);

    printf("\n----- Type Modifiers -----\n");
    printf("Short Integer: %hd\n", x);
    printf("Long Integer: %ld\n", y);
    printf("Unsigned Integer: %u\n", z);

    // Printing sizes using sizeof()
    printf("\n----- Size of Data Types -----\n");
    printf("Size of int: %zu bytes\n", sizeof(a));
    printf("Size of float: %zu bytes\n", sizeof(b));
    printf("Size of double: %zu bytes\n", sizeof(c));
    printf("Size of char: %zu byte\n", sizeof(d));
    printf("Size of short int: %zu bytes\n", sizeof(x));
    printf("Size of long int: %zu bytes\n", sizeof(y));
    printf("Size of unsigned int: %zu bytes\n", sizeof(z));

    // Arithmetic operations
    printf("\n----- Arithmetic Operations -----\n");
    printf("Addition: %d\n", a + x);
    printf("Subtraction: %d\n", a - x);
    printf("Multiplication: %d\n", a * x);
    printf("Division: %d\n", a / 2);
    printf("Modulus: %d\n", a % 3);

    return 0;
}
