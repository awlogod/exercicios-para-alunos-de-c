// Feito por André W
#include <stdio.h>
#include <stdlib.h>

int main() {
    float notas[10];
    float soma = 0, media;

    printf("Digite as 10 notas:\n");

    for (int i = 0; i < 10; i++) {
        printf("Nota %d: ", i + 1);
        scanf("%f", &notas[i]);
        soma += notas[i];
    }

    media = soma / 10;

    printf("\nA média da turma é: %.2f\n", media);

    return 0;
}
