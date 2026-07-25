#include <stdio.h>

int main()
{
    int n, i, sum = 0;

    // Read the value of n
    printf("Enter the value of n: ");
    scanf("%d", &n);

    if (n <= 0)
    {
        printf("Please enter a positive number.\n");
        return 0;
    }

    // Calculate the sum of natural numbers
    for (i = 1; i <= n; i++)
    {
        sum += i;
    }

    // Display the result
    printf("Sum of first %d natural numbers = %d\n", n, sum);

    return 0;
}