#include <stdio.h>
#include <stdlib.h>
#include <math.h>

#define SIZE 10

void inputMatrix(int mat[SIZE][SIZE], int rows, int cols) {
    for(int i = 0; i < rows; i++)
        for(int j = 0; j < cols; j++)
            scanf("%d", &mat[i][j]);
}

void printMatrix(int mat[SIZE][SIZE], int rows, int cols) {
    for(int i = 0; i < rows; i++) {
        for(int j = 0; j < cols; j++)
            printf("%d ", mat[i][j]);
        printf("\n");
    }
}

void addMatrices(int A[SIZE][SIZE], int B[SIZE][SIZE], int R[SIZE][SIZE], int rows, int cols) {
    for(int i = 0; i < rows; i++)
        for(int j = 0; j < cols; j++)
            R[i][j] = A[i][j] + B[i][j];
}

void subtractMatrices(int A[SIZE][SIZE], int B[SIZE][SIZE], int R[SIZE][SIZE], int rows, int cols) {
    for(int i = 0; i < rows; i++)
        for(int j = 0; j < cols; j++)
            R[i][j] = A[i][j] - B[i][j];
}

void scalarMultiply(int A[SIZE][SIZE], int R[SIZE][SIZE], int rows, int cols, int scalar) {
    for(int i = 0; i < rows; i++)
        for(int j = 0; j < cols; j++)
            R[i][j] = scalar * A[i][j];
}

void multiplyMatrices(int A[SIZE][SIZE], int B[SIZE][SIZE], int R[SIZE][SIZE], int r1, int c1, int c2) {
    for(int i = 0; i < r1; i++)
        for(int j = 0; j < c2; j++) {
            R[i][j] = 0;
            for(int k = 0; k < c1; k++)
                R[i][j] += A[i][k] * B[k][j];
        }
}

void transposeMatrix(int A[SIZE][SIZE], int R[SIZE][SIZE], int rows, int cols) {
    for(int i = 0; i < rows; i++)
        for(int j = 0; j < cols; j++)
            R[j][i] = A[i][j];
}

int determinant(int A[SIZE][SIZE], int n) {
    int det = 0;
    if(n == 1)
        return A[0][0];
    if(n == 2)
        return A[0][0]*A[1][1] - A[0][1]*A[1][0];

    int temp[SIZE][SIZE];
    int sign = 1;

    for(int f = 0; f < n; f++) {
        int subi = 0;
        for(int i = 1; i < n; i++) {
            int subj = 0;
            for(int j = 0; j < n; j++) {
                if(j == f)
                    continue;
                temp[subi][subj++] = A[i][j];
            }
            subi++;
        }
        det += sign * A[0][f] * determinant(temp, n - 1);
        sign = -sign;
    }

    return det;
}

void inverse2x2(int A[SIZE][SIZE]) {
    int det = A[0][0]*A[1][1] - A[0][1]*A[1][0];
    if(det == 0) {
        printf("Matrix is not invertible.\n");
        return;
    }

    int temp = A[0][0];
    A[0][0] = A[1][1];
    A[1][1] = temp;
    A[0][1] *= -1;
    A[1][0] *= -1;

    printf("Inverse:\n");
    for(int i = 0; i < 2; i++) {
        for(int j = 0; j < 2; j++)
            printf("%.2f ", (float)A[i][j] / det);
        printf("\n");
    }
}

void identityMatrix(int A[SIZE][SIZE], int size) {
    for(int i = 0; i < size; i++)
        for(int j = 0; j < size; j++)
            A[i][j] = (i == j) ? 1 : 0;
}

int traceMatrix(int A[SIZE][SIZE], int size) {
    int trace = 0;
    for(int i = 0; i < size; i++)
        trace += A[i][i];
    return trace;
}

int rankMatrix(int A[SIZE][SIZE], int m, int n) {
    int rank = n;

    for (int row = 0; row < rank; row++) {
        if (A[row][row]) {
            for (int col = 0; col < m; col++) {
                if (col != row) {
                    float mult = (float)A[col][row] / A[row][row];
                    for (int i = 0; i < rank; i++)
                        A[col][i] -= mult * A[row][i];
                }
            }
        } else {
            int reduce = 1;
            for (int i = row + 1; i < m; i++) {
                if (A[i][row]) {
                    for (int j = 0; j < rank; j++) {
                        int temp = A[row][j];
                        A[row][j] = A[i][j];
                        A[i][j] = temp;
                    }
                    reduce = 0;
                    break;
                }
            }

            if (reduce) {
                rank--;
                for (int i = 0; i < m; i++)
                    A[i][row] = A[i][rank];
            }
            row--;
        }
    }
    return rank;
}

int main() {
    int A[SIZE][SIZE], B[SIZE][SIZE], R[SIZE][SIZE];
    int rows1, cols1, rows2, cols2, scalar, choice;

    do {
        printf("\n--- MATRIX OPERATIONS MENU ---\n");
        printf("1. Addition\n2. Subtraction\n3. Scalar Multiplication\n4. Matrix Multiplication\n");
        printf("5. Transpose\n6. Determinant\n7. Inverse (2x2 only)\n8. Identity Matrix\n");
        printf("9. Rank\n10. Trace\n0. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1:
                printf("Enter rows and columns of matrices: ");
                scanf("%d%d", &rows1, &cols1);
                printf("Enter Matrix A:\n");
                inputMatrix(A, rows1, cols1);
                printf("Enter Matrix B:\n");
                inputMatrix(B, rows1, cols1);
                addMatrices(A, B, R, rows1, cols1);
                printf("Result:\n");
                printMatrix(R, rows1, cols1);
                break;

            case 2:
                printf("Enter rows and columns of matrices: ");
                scanf("%d%d", &rows1, &cols1);
                printf("Enter Matrix A:\n");
                inputMatrix(A, rows1, cols1);
                printf("Enter Matrix B:\n");
                inputMatrix(B, rows1, cols1);
                subtractMatrices(A, B, R, rows1, cols1);
                printf("Result:\n");
                printMatrix(R, rows1, cols1);
                break;

            case 3:
                printf("Enter rows and columns: ");
                scanf("%d%d", &rows1, &cols1);
                printf("Enter matrix:\n");
                inputMatrix(A, rows1, cols1);
                printf("Enter scalar: ");
                scanf("%d", &scalar);
                scalarMultiply(A, R, rows1, cols1, scalar);
                printf("Result:\n");
                printMatrix(R, rows1, cols1);
                break;

            case 4:
                printf("Enter rows and columns of A: ");
                scanf("%d%d", &rows1, &cols1);
                printf("Enter rows and columns of B: ");
                scanf("%d%d", &rows2, &cols2);
                if(cols1 != rows2) {
                    printf("Matrix multiplication not possible!\n");
                    break;
                }
                printf("Enter Matrix A:\n");
                inputMatrix(A, rows1, cols1);
                printf("Enter Matrix B:\n");
                inputMatrix(B, rows2, cols2);
                multiplyMatrices(A, B, R, rows1, cols1, cols2);
                printf("Result:\n");
                printMatrix(R, rows1, cols2);
                break;

            case 5:
                printf("Enter rows and columns: ");
                scanf("%d%d", &rows1, &cols1);
                printf("Enter matrix:\n");
                inputMatrix(A, rows1, cols1);
                transposeMatrix(A, R, rows1, cols1);
                printf("Transpose:\n");
                printMatrix(R, cols1, rows1);
                break;

            case 6:
                printf("Enter size of square matrix (max 3): ");
                scanf("%d", &rows1);
                if(rows1 > 3) {
                    printf("Only up to 3x3 supported.\n");
                    break;
                }
                printf("Enter matrix:\n");
                inputMatrix(A, rows1, rows1);
                printf("Determinant: %d\n", determinant(A, rows1));
                break;

            case 7:
                printf("Enter 2x2 matrix:\n");
                inputMatrix(A, 2, 2);
                inverse2x2(A);
                break;

            case 8:
                printf("Enter size: ");
                scanf("%d", &rows1);
                identityMatrix(R, rows1);
                printf("Identity Matrix:\n");
                printMatrix(R, rows1, rows1);
                break;

            case 9:
                printf("Enter rows and columns: ");
                scanf("%d%d", &rows1, &cols1);
                printf("Enter matrix:\n");
                inputMatrix(A, rows1, cols1);
                printf("Rank: %d\n", rankMatrix(A, rows1, cols1));
                break;

            case 10:
                printf("Enter size of square matrix: ");
                scanf("%d", &rows1);
                printf("Enter matrix:\n");
                inputMatrix(A, rows1, rows1);
                printf("Trace: %d\n", traceMatrix(A, rows1));
                break;

            case 0:
                printf("Exiting program.\n");
                break;

            default:
                printf("Invalid choice!\n");
        }

    } while(choice != 0);

    return 0;
}
