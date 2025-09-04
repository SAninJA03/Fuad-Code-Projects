#include <stdio.h>

int main() {
    char operator;
    float num1, num2, result;

printf("\n--- OPERATIONS MENU ---\n");
        printf("1. Addition\n2. Subtraction\n3. Multiplication\n4. Division\n");
        printf("Enter your choice: ");
    scanf(" %c", &operator);

    printf("Enter the first numbers: ");
    scanf("%f", &num1);
    printf("Enter the second numbers: ");
    scanf("%f", &num2);

    switch (operator) {
        case '1':
            result = num1 + num2;
            printf("Result: %.2f\n", result);
            break;
        case '2':
            result = num1 - num2;
            printf("Result: %.2f\n", result);
            break;
        case '3':
            result = num1 * num2;
            printf("Result: %.2f\n", result);
            break;
        case '4':
            if (num2 != 0) {
                result = num1 / num2;
                printf("Result: %.2f\n", result);
            } else {
                printf("Error: Division by zero is not allowed.\n");
            }
            break;
        default:
            printf("Invalid operator! Please enter +, -, *, or /.\n");
    }

    return 0;
}