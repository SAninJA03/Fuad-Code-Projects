#include <stdio.h>

int main() {
    int num1, num2, dif;

    printf("Enter the first numbers: ");
    scanf("%d", &num1);
    printf("Enter the second numbers: ");
    scanf("%d", &num2);

    dif = num1 - num2;

    printf("Difference: %d\n", dif);

    return 0;
}