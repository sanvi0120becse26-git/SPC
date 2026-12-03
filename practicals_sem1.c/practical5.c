
#include <stdio.h>

// Global variable
int globalNumber = 100;

int main()
{
    // Local variables of different data types
    int age = 18;
    float marks = 92.5;
    char grade = 'A';

    // Displaying variable values
    printf("Integer value (Age): %d\n", age);
    printf("Float value (Marks): %.2f\n", marks);
    printf("Character value (Grade): %c\n", grade);

    // Accessing global variable
    printf("Global variable: %d\n", globalNumber);

    // Block scope
    {
        int localNumber = 50;
        printf("Block scope variable: %d\n", localNumber);
    }

    return 0;
}
