
#include <stdio.h>
int main()
{
    int i;
    // Demonstrating break
    printf("----- Break Statement -----\n");

    for (i = 1; i <= 5; i++)
    {
        if (i == 4)
            break;

        printf("%d ", i);
    }
    // Demonstrating continue
    printf("\n\n----- Continue Statement -----\n");

    for (i = 1; i <= 5; i++)
    {
        if (i == 3)
            continue;

        printf("%d ", i);
    }
    // Demonstrating goto
    printf("\n\n----- Goto Statement -----\n");
    i = 1;
    start:
    if (i <= 5)
    {
        printf("%d ", i);
        i++;
        goto start;
    }
    return 0;
}

