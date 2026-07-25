#include <stdio.h>

int main()
{
    int number, originalNumber, remainder, sum;

    // Read the number
    printf("Enter a number: ");
    scanf("%d", &number);

    originalNumber = number;

    // Repeat until the number becomes 1 or 4
    while (number != 1 && number != 4)
    {
        sum = 0;

        // Find the sum of squares of digits
        while (number != 0)
        {
            remainder = number % 10;
            sum += remainder * remainder;
            number /= 10;
        }

        number = sum;
    }

    // Display the result
    if (number == 1)
    {
        printf("%d is a Happy Number.\n", originalNumber);
    }
    else
    {
        printf("%d is not a Happy Number.\n", originalNumber);
    }

    return 0;
}