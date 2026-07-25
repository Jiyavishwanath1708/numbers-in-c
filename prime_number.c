
#include <stdio.h>

int main()
{
    int number, i, isPrime = 1;

    // Read the number
    printf("Enter a number: ");
    scanf("%d", &number);

    if (number <= 1)
    {
        isPrime = 0;
    }
    else
    {
        // Check divisibility from 2 to number/2
        for (i = 2; i <= number / 2; i++)
        {
            if (number % i == 0)
            {
                isPrime = 0;
                break;
            }
        }
    }

    // Display the result
    if (isPrime)
    {
        printf("%d is a Prime Number.\n", number);
    }
    else
    {
        printf("%d is not a Prime Number.\n", number);
    }

    return 0;
}