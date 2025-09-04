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
        int num, reversed = 0, original, remainder;

        printf("Enter a number: ");
        scanf("%d", &num);

        original = num;

        while (num != 0) {
            remainder = num % 10;
            reversed = reversed * 10 + remainder;
            num /= 10;
        }

        if (original == reversed) {
            printf("%d is a palindrome.\n", original);
        } else {
            printf("%d is not a palindrome.\n", original);
        }

    } else if (choice == 2) {
        char str[100];
        int i, len, isPalindrome = 1;

        printf("Enter a string: ");
        scanf("%s", str);

        len = strlen(str);

        for (i = 0; i < len / 2; i++) {
            if (str[i] != str[len - i - 1]) {
                isPalindrome = 0;
                break;
            }
        }

        if (isPalindrome) {
            printf("\"%s\" is a palindrome.\n", str);
        } else {
            printf("\"%s\" is not a palindrome.\n", str);
        }

    } else {
        printf("Invalid choice! Please enter either 1 or 2.\n");
    }

    return 0;
}