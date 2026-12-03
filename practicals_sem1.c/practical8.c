
#include <stdio.h>

int main()
{
    int a, b, c, greatest;
    
    // Taking input from user
    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    // Using Conditional (Ternary) Operator
    greatest = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);

    printf("\nUsing Conditional Operator:\n");
    printf("Greatest number = %d\n", greatest);

    // Using If-Else Statement
    printf("\nUsing If-Else Statement:\n");

    if (a >= b && a >= c)
        printf("Greatest number = %d\n", a);
    else if (b >= a && b >= c)
        printf("Greatest number = %d\n", b);
    else
        printf("Greatest number = %d\n", c);

    // Type Casting
    printf("\n----- Type Casting -----\n");

    int num = 10;
    float f = 5.75;
    char ch = 'A';

    // int to float
    float intToFloat = (float)num;

    // float to int
    int floatToInt = (int)f;

    // char to int
    int charToInt = (int)ch;

    // int to char
    char intToChar = (char)66;

    printf("Integer to Float: %.2f\n", intToFloat);
    printf("Float to Integer: %d\n", floatToInt);
    printf("Character to Integer: %d\n", charToInt);
    printf("Integer to Character: %c\n", intToChar);

    return 0;
}
