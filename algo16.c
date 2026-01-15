#include <stdio.h>

int main() {
    int n, m, p;

    // Input sizes
    printf("Enter rows of matrix A: ");
    scanf("%d", &n);
    printf("Enter columns of matrix A (and rows of B): ");
    scanf("%d", &m);
    printf("Enter columns of matrix B: ");
    scanf("%d", &p);

    int A[n][m], B[m][p], C[n][p];

    // Input A
    printf("Enter matrix A:\n");
    for(int i = 0; i < n; i++)
        for(int j = 0; j < m; j++)
            scanf("%d", &A[i][j]);

    // Input B
    printf("Enter matrix B:\n");
    for(int i = 0; i < m; i++)
        for(int j = 0; j < p; j++)
            scanf("%d", &B[i][j]);

    // Multiply
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < p; j++) {
            C[i][j] = 0;
            for(int k = 0; k < m; k++) {
                C[i][j] += A[i][k] * B[k][j];
            }
        }
    }

    // Output C
    printf("Result matrix C = A × B :\n");
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < p; j++) {
            printf("%d ", C[i][j]);
        }
        printf("\n");
    }

    return 0;
}
