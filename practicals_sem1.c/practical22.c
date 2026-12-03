
#include <stdio.h>

int main()
{
    int marks[100], n;
    int total = 0, highest, lowest;
    float average;

    printf("Enter the number of students: ");
    scanf("%d", &n);

    printf("Enter marks of %d students:\n", n);

    for (int i = 0; i < n; i++)
    {
        scanf("%d", &marks[i]);
    }
    highest = lowest = marks[0];
    for (int i = 0; i < n; i++)
    {
        total = total + marks[i];

        if (marks[i] > highest)
            highest = marks[i];

        if (marks[i] < lowest)
            lowest = marks[i];
    }
    average = (float)total / n;
    printf("\nTotal marks = %d", total);
    printf("\nAverage marks = %.2f", average);
    printf("\nHighest marks = %d", highest);
    printf("\nLowest marks = %d", lowest);

    return 0;
}
