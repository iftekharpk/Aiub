#include <stdio.h>

int checkEvenOdd() {
    int num;
    printf("Enter a number: ");
    scanf("%d", &num);
    if (num % 2 == 0)
        return 1; // Even
    else
        return 0; // Odd
}

int main() {
    int result = checkEvenOdd();
    if (result)
        printf("Even\n");
    else
        printf("Odd\n");
    return 0;
}
