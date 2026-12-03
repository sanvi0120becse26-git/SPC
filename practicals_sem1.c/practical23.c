#include <stdio.h>
int main()
{
    int arr[100], n;

    printf("Enter the number of elements: ");
    scanf("%d", &n);
    printf("Enter array elements:\n");
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }
    printf("Duplicate elements are: ");
    for (int i = 0; i < n; i++)
    {
        // Skip elements that appeared earlier
        int alreadyChecked = 0;
        for (int k = 0; k < i; k++)
        {
            if (arr[i] == arr[k])
            {
                alreadyChecked = 1;
                break;
            }
        }
        if (alreadyChecked)
            continue;
        // Search for duplicates
        for (int j = i + 1; j < n; j++)
        {
            if (arr[i] == arr[j])
            {
                printf("%d ", arr[i]);
                break;
            }
        }
    }
    return 0;
}
