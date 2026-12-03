
#include <stdio.h>
#include <math.h>

int main()
{
    int num, original, remainder, digits = 0;
    int sum = 0;

    // Taking input from user
    printf("Enter a number: ");
    scanf("%d", &num);

    original = num;

    // Counting number of digits
    for (int temp = num; temp > 0; temp = temp / 10)
    {
        digits++;
    }
    // Calculating sum of powers of digits
    for (int temp = num; temp > 0; temp = temp / 10)
    {
        remainder = temp % 10;
        sum = sum + (int)pow(remainder, digits);
    }
    // Checking Armstrong number
    if (sum == original)
        printf("%d is an Armstrong number.\n", original);
    else
        printf("%d is not an Armstrong number.\n", original);

    return 0;
}
