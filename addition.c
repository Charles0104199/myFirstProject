#include <stdio.h>

int main() {
    int num1, num2, sums;

    // Ask the user for input
    printf("Enter the first number: ");
    scanf("%d", &num1);

    printf("Enter the second number: ");
    scanf("%d", &num2);

    // Calculate the sum
    sums = num1 + num2;

    // Display the result
    printf("The sum of %d and %d is %d\n", num1, num2, sums);

    return 0;
}

