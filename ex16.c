// Feito por André W
#include <stdio.h>
#include <stdlib.h>

int main() {
    int A[2][2], B[2][2], R[2][2];

    printf("Digite os valores da matriz A (2x2):\n");
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) {
            printf("A[%d][%d]: ", i, j);
            scanf("%d", &A[i][j]);
        }
    }

    printf("\nDigite os valores da matriz B (2x2):\n");
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) {
            printf("B[%d][%d]: ", i, j);
            scanf("%d", &B[i][j]);
        }
    }

    // Soma das matrizes
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) {
            R[i][j] = A[i][j] + B[i][j];
        }
    }

    printf("\nResultado da soma A + B:\n");
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) {
            printf("%d ", R[i][j]);
        }
        printf("\n");
    }

    return 0;
}
