#include <stdio.h>

int main() {
    int num1, num2, quo, rem;

    printf("Enter the first number: ");
    scanf("%d", &num1);
    printf("Enter the second number: ");
    scanf("%d", &num2);

    if (num2 != 0) {
        quo = num1 / num2;
        rem = num1 % num2;

        printf("Quotient: %d\n", quo);
        printf("Remainder: %d\n", rem);
    } else {
        printf("Error: Division by zero is not allowed.\n");
    }

    return 0;
}