#include <stdio.h>

int main()
{
    int number, originalNumber, remainder;
    int factorial, sum = 0, i;

    // Read the number
    printf("Enter a number: ");
    scanf("%d", &number);

    originalNumber = number;

    // Calculate the sum of factorials of each digit
    while (number != 0)
    {
        remainder = number % 10;
        factorial = 1;

        // Find factorial of the current digit
        for (i = 1; i <= remainder; i++)
        {
            factorial *= i;
        }

        sum += factorial;
        number /= 10;
    }

    // Compare the calculated sum with the original number
    if (sum == originalNumber)
    {
        printf("%d is a Strong Number.\n", originalNumber);
    }
    else
    {
        printf("%d is not a Strong Number.\n", originalNumber);
    }

    return 0;
}