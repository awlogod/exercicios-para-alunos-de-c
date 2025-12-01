// Feito por André W
#include <stdio.h>
#include <stdlib.h>

int main(){
    int n1, n2, soma, mult, div; // declaracao das variaveis

    printf("Digite o primeiro número: "); // solicita o primeiro número
    scanf("%d", &n1);
    printf("Digite o segundo número: "); // solicita o segundo número
    scanf("%d", &n2);

    soma = n1 + n2;
    mult = n1 * n2;
    div = n1 / n2;

    printf("Soma: %d\n", soma); // mostra a soma dos números
    printf("Multiplicação: %d\n", mult); // mostra a multiplicação dos números
    printf("Divisão: %d\n", div); // mostra a divisão dos números

    return 0;
}