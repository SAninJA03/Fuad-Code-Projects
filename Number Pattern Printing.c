#include <stdio.h>

unsigned long long factorial(int n) {
    unsigned long long f = 1;
    for(int i = 1; i <= n; i++)
        f *= i;
    return f;
}

void rightAngledTriangle(int n) {
    for(int i = 1; i <= n; i++) {
        for(int j = 1; j <= i; j++)
            printf("%d ", j);
        printf("\n");
    }
}

void invertedRightAngledTriangle(int n) {
    for(int i = n; i >= 1; i--) {
        for(int j = 1; j <= i; j++)
            printf("%d ", j);
        printf("\n");
    }
}

void pyramidPattern(int n) {
    for(int i = 1; i <= n; i++) {
        for(int s = 1; s <= n - i; s++)
            printf("  ");  // Adjusted spacing for better alignment
        for(int j = 1; j <= i; j++)
            printf("%d ", j);
        printf("\n");
    }
}

void invertedPyramidPattern(int n) {
    for(int i = n; i >= 1; i--) {
        for(int s = 1; s <= n - i; s++)
            printf("  ");  // Adjusted spacing
        for(int j = 1; j <= i; j++)
            printf("%d ", j);
        printf("\n");
    }
}

void diamondPattern(int n) {
    for(int i = 1; i <= n; i++) {
        for(int s = 1; s <= n - i; s++)
            printf("  ");
        for(int j = 1; j <= i; j++)
            printf("%d ", j);
        printf("\n");
    }
    for(int i = n - 1; i >= 1; i--) {
        for(int s = 1; s <= n - i; s++)
            printf("  ");
        for(int j = 1; j <= i; j++)
            printf("%d ", j);
        printf("\n");
    }
}

void floydsTriangle(int n) {
    int num = 1;
    for(int i = 1; i <= n; i++) {
        for(int j = 1; j <= i; j++)
            printf("%d ", num++);
        printf("\n");
    }
}

void pascalsTriangle(int n) {
    for(int i = 0; i < n; i++) {
        for(int s = 0; s < n - i - 1; s++)
            printf("  ");  // Adjusted spacing for better alignment
        for(int j = 0; j <= i; j++)
            printf("%llu ", factorial(i) / (factorial(j) * factorial(i - j)));
        printf("\n");
    }
}

int main() {
    int choice, rows;

    printf("Choose the pattern to print:\n");
    printf("1. Right-Angled Triangle Pattern\n");
    printf("2. Inverted Right-Angled Triangle Pattern\n");
    printf("3. Pyramid Pattern\n");
    printf("4. Inverted Pyramid Pattern\n");
    printf("5. Diamond Pattern\n");
    printf("6. Floyd's Triangle\n");
    printf("7. Pascal's Triangle\n");
    printf("Enter your choice (1-7): ");
    scanf("%d", &choice);

    printf("Enter the number of rows: ");
    scanf("%d", &rows);

    switch(choice) {
        case 1: rightAngledTriangle(rows); break;
        case 2: invertedRightAngledTriangle(rows); break;
        case 3: pyramidPattern(rows); break;
        case 4: invertedPyramidPattern(rows); break;
        case 5: diamondPattern(rows); break;
        case 6: floydsTriangle(rows); break;
        case 7: pascalsTriangle(rows); break;
        default: printf("Invalid choice!\n");
    }

    return 0;
}