
#include <stdio.h>

int main()
{
    int num, temp, digit, count = 0, reverse = 0;

    // Taking input from user
    printf("Enter a number: ");
    scanf("%d", &num);

    temp = num;

    // Counting digits and reversing the number
    while (temp != 0)
    {
        digit = temp % 10;

        count++;
        reverse = reverse * 10 + digit;

        temp = temp / 10;
    }

    // Displaying results
    printf("Number of digits = %d\n", count);
    printf("Reverse of the number = %d\n", reverse);

    return 0;
}
