
#include <stdio.h>

int main()
{
    int n;

    printf("Enter number of rows: ");
    scanf("%d", &n);

    printf("\nLeft Angled Triangle:\n");

    for (int i = 1; i <= n; i++)
    {
        // Printing spaces
        for (int j = 1; j <= n - i; j++)
        {
            printf("  ");
        }

        // Printing stars
        for (int j = 1; j <= i; j++)
        {
            printf("* ");
        }

        printf("\n");
    }

    return 0;
}
