// Feito por André W
#include <stdio.h>
#include <stdlib.h>

// Função que conta quantos números pares existem no vetor
int contarPares(int vetor[], int tamanho) {
    int contador = 0;

    for (int i = 0; i < tamanho; i++) {
        if (vetor[i] % 2 == 0) {  
            contador++;
        }
    }

    return contador;
}

int main() {
    int numeros[10];
    int qtd;

    printf("Digite 10 numeros:\n");
    for (int i = 0; i < 10; i++) {
        printf("Numero %d: ", i + 1);
        scanf("%d", &numeros[i]);
    }

    qtd = contarPares(numeros, 10);

    printf("\nQuantidade de numeros pares: %d\n", qtd);

    return 0;
}
