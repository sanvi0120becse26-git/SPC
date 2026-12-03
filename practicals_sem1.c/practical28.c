#include <stdio.h>
struct Complex
{
    float real;
    float imag;
};

int main()
{
    struct Complex c1, c2, sum;

    // Input first complex number
    printf("Enter first complex number:\n");
    printf("Enter real part: ");
    scanf("%f", &c1.real);

    printf("Enter imaginary part: ");
    scanf("%f", &c1.imag);

    // Input second complex number
    printf("\nEnter second complex number:\n");
    printf("Enter real part: ");
    scanf("%f", &c2.real);

    printf("Enter imaginary part: ");
    scanf("%f", &c2.imag);

    // Add complex numbers
    sum.real = c1.real + c2.real;
    sum.imag = c1.imag + c2.imag;

    // Display result
    printf("\nSum of complex numbers = %.2f + %.2fi",
           sum.real, sum.imag);

    return 0;
}
