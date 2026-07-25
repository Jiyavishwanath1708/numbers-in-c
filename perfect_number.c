#include <stdio.h>

int main()
{
    int number, i, sum = 0;

    // Read the number
    printf("Enter a number: ");
    scanf("%d", &number);

    // Find the sum of proper divisors
    for (i = 1; i < number; i++)
    {
        if (number % i == 0)
        {
            sum += i;
        }
    }

    // Compare the sum with the original number
    if (sum == number)
    {
        printf("%d is a Perfect Number.\n", number);
    }
    else
    {
        printf("%d is not a Perfect Number.\n", number);
    }

    return 0;
}