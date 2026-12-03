#include <stdio.h>
struct Employee
{
    int empID;
    char name[50];
    float salary[3];
};
int main()
{
    // Array of structures
    struct Employee emp[5];

    int i, j;
    // Input employee details
    for (i = 0; i < 5; i++)
    {
        printf("\nEnter details of Employee %d:\n", i + 1);
        printf("Enter Employee ID: ");
        scanf("%d", &emp[i].empID);

        printf("Enter Employee Name: ");
        scanf(" %49[^\n]", emp[i].name);

        // Array within structure
        for (j = 0; j < 3; j++)
        {
            printf("Enter salary for month %d: ", j + 1);
            scanf("%f", &emp[i].salary[j]);
        }
    }
    // Display employee details
    printf("\n======= EMPLOYEE INFORMATION =======\n");
    for (i = 0; i < 5; i++)
    {
        printf("\nEmployee %d\n", i + 1);

        printf("Employee ID: %d\n", emp[i].empID);
        printf("Employee Name: %s\n", emp[i].name);

        printf("Monthly Salaries:\n");
        for (j = 0; j < 3; j++)
        {
            printf("Month %d: %.2f\n",
                   j + 1, emp[i].salary[j]);
        }
    }
    return 0;
}
