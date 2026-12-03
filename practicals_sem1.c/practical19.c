
#include <stdio.h>
// Function to check whether a number is prime
int isPrime(int num)
{
    if (num <= 1)
        return 0;
    for (int i = 2; i <= num / 2; i++)
    {
        if (num % i == 0)
            return 0;
    }
    return 1;
}
int main()
{
    int start, end;
    // Taking interval from user
    printf("Enter starting interval: ");
    scanf("%d", &start);

    printf("Enter ending interval: ");
    scanf("%d", &end);

    printf("Prime numbers between %d and %d are:\n", start, end);
    // Checking prime numbers in the interval
    for (int i = start; i <= end; i++)
    {
        if (isPrime(i))
        {
            printf("%d ", i);
        }
    }
    return 0;
}
