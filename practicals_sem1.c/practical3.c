
#include <stdio.h>  

#define PI 3.14
#define LENGTH 10
#define SQUARE(x) ((x) * (x))

int main()
{
    float radius, area;
    int number;

    radius = 5;
    area = PI * radius * radius;

    number = LENGTH;

    printf("Value of PI = %.2f\n", PI);
    printf("Radius = %.2f\n", radius);
    printf("Area of Circle = %.2f\n", area);

    printf("Length = %d\n", LENGTH);
    printf("Square of %d = %d\n", number, SQUARE(number));

    return 0;
}
