
#include <stdio.h>

int main()
{
    int a = 10, b = 5;

    // Arithmetic Operators
    printf("----- Arithmetic Operators -----\n");
    printf("Addition: %d\n", a + b);
    printf("Subtraction: %d\n", a - b);
    printf("Multiplication: %d\n", a * b);
    printf("Division: %d\n", a / b);
    printf("Modulus: %d\n", a % b);

    // Relational Operators
    printf("\n----- Relational Operators -----\n");
    printf("a > b: %d\n", a > b);
    printf("a < b: %d\n", a < b);
    printf("a == b: %d\n", a == b);
    printf("a != b: %d\n", a != b);
    printf("a >= b: %d\n", a >= b);
    printf("a <= b: %d\n", a <= b);

    // Logical Operators
    printf("\n----- Logical Operators -----\n");
    printf("(a > b) && (b > 0): %d\n", (a > b) && (b > 0));
    printf("(a < b) || (b > 0): %d\n", (a < b) || (b > 0));
    printf("!(a > b): %d\n", !(a > b));

    // Assignment Operators
    printf("\n----- Assignment Operators -----\n");
    int x = 10;
    printf("Initial x: %d\n", x);

    x += 5;
    printf("x += 5: %d\n", x);

    x -= 3;
    printf("x -= 3: %d\n", x);

    x *= 2;
    printf("x *= 2: %d\n", x);

    x /= 4;
    printf("x /= 4: %d\n", x);

    // Increment and Decrement Operators
    printf("\n----- Increment/Decrement Operators -----\n");
    int n = 5;
    printf("Initial n: %d\n", n);
    printf("Post-increment: %d\n", n++);
    printf("After increment: %d\n", n);
    printf("Pre-increment: %d\n", ++n);
    printf("Post-decrement: %d\n", n--);
    printf("After decrement: %d\n", n);
    printf("Pre-decrement: %d\n", --n);

    // Bitwise Operators
    printf("\n----- Bitwise Operators -----\n");
    printf("Bitwise AND: %d\n", a & b);
    printf("Bitwise OR: %d\n", a | b);
    printf("Bitwise XOR: %d\n", a ^ b);
    printf("Bitwise NOT of a: %d\n", ~a);
    printf("Left Shift: %d\n", a << 1);
    printf("Right Shift: %d\n", a >> 1);

    return 0;
}
