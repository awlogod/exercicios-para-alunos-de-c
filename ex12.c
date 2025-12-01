// Feito por André W
#include <stdio.h>
#include <stdlib.h>

int main() {
    int num, maior;

    printf("Digite um numero (0 para parar): ");
    scanf("%d", &num);

    maior = num; // Inicializa o maior com o primeiro número digitado

    do {
        if (num > maior) {
            maior = num;
        }

        printf("Digite um numero (0 para parar): ");
        scanf("%d", &num);

    } while (num != 0);

    printf("O maior numero digitado foi: %d\n", maior);

    return 0;
}
