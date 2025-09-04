#include <stdio.h>
#include <string.h>

int main() {
    int choice;

    printf("Choice Menu: \n");
    printf("1.Number\n");
    printf("2.String\n");
    printf("Enter your choice:");
    scanf("%d", &choice);

    if (choice == 1) {
        int num, reversed = 0;

        printf("Enter a number: ");
        scanf("%d", &num);

        while (num != 0) {
            reversed = reversed * 10 + num % 10;
            num /= 10;
        }

        printf("Reversed number: %d\n", reversed);

    } else if (choice == 2) {
        char str[100], temp;
        int i, len;

        printf("Enter a string: ");
        scanf("%s", str);

        len = strlen(str);

        for (i = 0; i < len / 2; i++) {
            temp = str[i];
            str[i] = str[len - i - 1];
            str[len - i - 1] = temp;
        }

        printf("Reversed string: %s\n", str);

    } else {
        printf("Invalid choice! Please enter either 1 or 2.\n");
    }

    return 0;
}