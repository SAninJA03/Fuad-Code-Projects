#include <stdio.h>

int main() {
    int num1, num2, sum;

    printf("Enter the first numbers: ");
    scanf("%d", &num1);
    printf("Enter the second numbers: ");
    scanf("%d", &num2);

    sum = num1 + num2;

    printf("Sum: %d\n", sum);

    return 0;
}