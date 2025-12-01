// Feito por André W
#include <stdio.h>
#include <stdlib.h>

// Função que retorna o maior entre dois números
int maior(int a, int b) {
    if (a > b)
        return a;
    else
        return b;
}

int main() {
    int x, y;

    printf("Digite o primeiro numero: ");
    scanf("%d", &x);

    printf("Digite o segundo numero: ");
    scanf("%d", &y);

    printf("\nO maior numero é: %d\n", maior(x, y));

    return 0;
}
