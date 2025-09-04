#include <stdio.h>

void inputMatrix(int matrix[10][10], int rows, int cols, char name) {
    printf("Enter elements of matrix %c:\n", name);
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            scanf("%d", &matrix[i][j]);
        }
    }
}

void displayMatrix(int matrix[10][10], int rows, int cols, char *operation) {
    printf("%s:\n", operation);
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            printf("%d\t", matrix[i][j]);
        }
        printf("\n");
    }
}

void matrixAddition(int A[10][10], int B[10][10], int result[10][10], int rows, int cols) {
    for (int i = 0; i < rows; i++)
        for (int j = 0; j < cols; j++)
            result[i][j] = A[i][j] + B[i][j];
    displayMatrix(result, rows, cols, "Addition Result");
}

void matrixSubtraction(int A[10][10], int B[10][10], int result[10][10], int rows, int cols) {
    for (int i = 0; i < rows; i++)
        for (int j = 0; j < cols; j++)
            result[i][j] = A[i][j] - B[i][j];
    displayMatrix(result, rows, cols, "Subtraction Result");
}

void matrixMultiplication(int A[10][10], int B[10][10], int result[10][10], int rowsA, int colsA, int colsB) {
    for (int i = 0; i < rowsA; i++)
        for (int j = 0; j < colsB; j++) {
            result[i][j] = 0;
            for (int k = 0; k < colsA; k++)
                result[i][j] += A[i][k] * B[k][j];
        }
    displayMatrix(result, rowsA, colsB, "Multiplication Result");
}

void matrixDivision(int A[10][10], int B[10][10], float result[10][10], int rows, int cols) {
    for (int i = 0; i < rows; i++)
        for (int j = 0; j < cols; j++) {
            if (B[i][j] != 0)
                result[i][j] = (float)A[i][j] / B[i][j];
            else
                result[i][j] = 0;
        }
    printf("Division Result:\n");
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            printf("%.2f\t", result[i][j]);
        }
        printf("\n");
    }
}

int main() {
    int rows, cols, choice;
    int A[10][10], B[10][10], result[10][10];
    float resultDiv[10][10];

    printf("Choose an operation:\n");
    printf("1. Addition\n2. Subtraction\n3. Multiplication\n4. Division\n");
    printf("Enter your choice (1-4): ");
    scanf("%d", &choice);

    printf("Enter the number of rows and columns: ");
    scanf("%d %d", &rows, &cols);

    inputMatrix(A, rows, cols, 'A');
    inputMatrix(B, rows, cols, 'B');

    switch (choice) {
        case 1:
            matrixAddition(A, B, result, rows, cols);
            break;
        case 2:
            matrixSubtraction(A, B, result, rows, cols);
            break;
        case 3:
            matrixMultiplication(A, B, result, rows, cols, cols); // Assuming square matrices for multiplication
            break;
        case 4:
            matrixDivision(A, B, resultDiv, rows, cols);
            break;
        default:
            printf("Invalid choice! Please enter a number between 1 and 4.\n");
    }

    return 0;
}