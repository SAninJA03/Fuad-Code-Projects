#include <stdio.h>

int main() {
    int choice, n, space;

    printf("Choose a pattern:\n");
    printf("1. Right-Angled Triangle\n");
    printf("2. Pyramid\n");
    printf("3. Inverted Pyramid\n");
    printf("4. Diamond\n");
    printf("Enter your choice (1-4): ");
    scanf("%d", &choice);

    printf("Enter the number of rows: ");
    scanf("%d", &n);

    switch (choice) {
        case 1:
            for (int i = 1; i <= n; i++) {
                for (int j = 1; j <= i; j++) {
                    printf("* ");
                }
                printf("\n");
            }
            break;

        case 2:
            for (int i = 1; i <= n; i++) {
                for (space = 1; space <= n - i; space++) {
                    printf(" ");
                }
                for (int j = 1; j <= (2 * i - 1); j++) {
                    printf("*");
                }
                printf("\n");
            }
            break;

        case 3:
            for (int i = n; i >= 1; i--) {
                for (space = 1; space <= n - i; space++) {
                    printf(" ");
                }
                for (int j = 1; j <= (2 * i - 1); j++) {
                    printf("*");
                }
                printf("\n");
            }
            break;

        case 4:
            for (int i = 1; i <= n; i++) {
                for (space = 1; space <= n - i; space++) {
                    printf(" ");
                }
                for (int j = 1; j <= (2 * i - 1); j++) {
                    printf("*");
                }
                printf("\n");
            }
            for (int i = n - 1; i >= 1; i--) {
                for (space = 1; space <= n - i; space++) {
                    printf(" ");
                }
                for (int j = 1; j <= (2 * i - 1); j++) {
                    printf("*");
                }
                printf("\n");
            }
            break;

        default:
            printf("Invalid choice! Please enter a number between 1 and 4.\n");
    }

    return 0;
}