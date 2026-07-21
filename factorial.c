/*
    Program: Factorial of a Number
    Description: This program finds the factorial of a number
                 using a for loop.
*/

#include <stdio.h>

int main()
{
    int num, i, fact = 1;

    // Read a number from the user
    printf("Enter a number: ");
    scanf("%d", &num);

    // Calculate factorial
    for(i = 1; i <= num; i++)
    {
        fact = fact * i;
    }

    // Display the result
    printf("Factorial of %d = %d", num, fact);

    return 0;
}