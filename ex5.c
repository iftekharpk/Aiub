#include <stdio.h>

// Function to add two integers
// Takes two integers (a and b) as input
// Returns their sum as an integer
int add(int a, int b) {
    return a + b;
}

int main() {
    int num1 = 10;
    int num2 = 25;
    int sum;

    // Call the add function and store the result
    sum = add(num1, num2);

    // Print the result
    printf("--- Addition Function ---\n");
    printf("Numbers: %d and %d\n", num1, num2);
    printf("Sum: %d\n", sum);
    printf("-------------------------\n");

    return 0;
}