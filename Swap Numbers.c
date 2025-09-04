#include <stdio.h>

int main() {
    int num1, num2, temp;

    printf("Enter the 1st: ");
    scanf("%d", &num1);
    printf("Enter the 2nd: ");
    scanf("%d", &num2);

    temp = num1;
    num1 = num2;
    num2 = temp;

    printf("After swapping:\n");
    printf("1st number: %d\n", num1);
    printf("2nd number: %d\n", num2);

    return 0;
}