// Feito por André W
#include <stdio.h>
#include <stdlib.h>

// Função para calcular o fatorial (versão iterativa)
long long fatorial(int n) {
    long long fat = 1;

    for (int i = 1; i <= n; i++) {
        fat *= i;
    }

    return fat;
}

int main() {
    int num;

    printf("Digite um numero para calcular o fatorial: ");
    scanf("%d", &num);

    printf("Fatorial de %d é: %lld\n", num, fatorial(num));

    return 0;
}
