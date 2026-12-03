
#include <stdio.h>

int main()
{
    int num;

    // Taking number as input
    printf("Enter a number: ");
    scanf("%d", &num);

    // Checking number using switch case
    switch (num > 0 ? 1 : (num < 0 ? -1 : 0))
    {
        case 1:
            printf("%d is a Positive number.\n", num);
            break;

        case -1:
            printf("%d is a Negative number.\n", num);
            break;

        case 0:
            printf("The number is Zero.\n");
            break;
    }

    return 0;
}
