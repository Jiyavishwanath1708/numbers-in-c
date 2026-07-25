#include <stdio.h>

int main()
{
    int number, remainder, sum = 0;

    // Read the number
    printf("Enter a number: ");
    scanf("%d", &number);

    // Calculate the sum of digits
    while (number != 0)
    {
        remainder = number % 10;
        sum += remainder;
        number /= 10;
    }

    // Display the result
    printf("Sum of Digits = %d\n", sum);

    return 0;
}