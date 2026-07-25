#include <stdio.h>

int main()
{
    int number, reverse = 0, remainder;

    // Read the number
    printf("Enter a number: ");
    scanf("%d", &number);

    // Reverse the digits
    while (number != 0)
    {
        remainder = number % 10;
        reverse = reverse * 10 + remainder;
        number /= 10;
    }

    // Display the reversed number
    printf("Reversed Number = %d\n", reverse);

    return 0;
}