#include <stdio.h>

int checkEvenOdd(int num) {
    if (num % 2 == 0)
        return 1; // Even
    else
        return 0; // Odd
}

int main() {
    int number, result;
    printf("Enter a number: ");
    scanf("%d", &number);
    result = checkEvenOdd(number);
    if (result)
        printf("Even\n");
    else
        printf("Odd\n");
    return 0;
}
