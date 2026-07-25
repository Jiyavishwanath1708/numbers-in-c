/*
----------------------------------------------------
Program : Palindrome Number
Author  : Jiya Vishwanath
Purpose : Check whether a number is palindrome or not.
----------------------------------------------------
*/

#include <stdio.h>

int main()
{
    int number, originalNumber, reverse = 0, remainder;

    // Read the number
    printf("Enter a number: ");
    scanf("%d", &number);

    originalNumber = number;

    // Reverse the number
    while (number != 0)
    {
        remainder = number % 10;
        reverse = reverse * 10 + remainder;
        number /= 10;
    }

    // Compare original and reversed number
    if (originalNumber == reverse)
    {
        printf("%d is a Palindrome Number.\n", originalNumber);
    }
    else
    {
        printf("%d is not a Palindrome Number.\n", originalNumber);
    }

    return 0;
}