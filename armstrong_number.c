#include <stdio.h>
#include <math.h>

int main()
{
    int number, originalNumber, remainder, digits = 0;
    int sum = 0;

    // Read the number
    printf("Enter a number: ");
    scanf("%d", &number);

    originalNumber = number;

    // Count the total number of digits
    while (number != 0)
    {
        digits++;
        number /= 10;
    }

    number = originalNumber;

    // Calculate the sum of each digit raised to the power of total digits
    while (number != 0)
    {
        remainder = number % 10;
        sum += pow(remainder, digits);
        number /= 10;
    }

    // Compare the calculated sum with the original number
    if (sum == originalNumber)
    {
        printf("%d is an Armstrong Number.\n", originalNumber);
    }
    else
    {
        printf("%d is not an Armstrong Number.\n", originalNumber);
    }

    return 0;
}