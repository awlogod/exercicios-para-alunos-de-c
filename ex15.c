// Feito por André W
#include <stdio.h>
#include <stdlib.h>

int main() {
    int matriz[3][3];

    printf("Digite os elementos da matriz 3x3:\n");

    // Leitura da matriz
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            printf("Elemento [%d][%d]: ", i, j);
            scanf("%d", &matriz[i][j]);
        }
    }

    printf("\nDiagonal principal:\n");

    // Impressão da diagonal principal
    for (int i = 0; i < 3; i++) {
        printf("%d ", matriz[i][i]);
    }

    printf("\n");

    return 0;
}
