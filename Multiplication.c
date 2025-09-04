#include <stdio.h>

int main() {
    int num1, num2, pro;

    printf("Enter the first numbers: ");
    scanf("%d", &num1);
    printf("Enter the second numbers: ");
    scanf("%d", &num2);

    pro = num1 * num2;

    printf("Product: %d\n", pro);

    return 0;
}