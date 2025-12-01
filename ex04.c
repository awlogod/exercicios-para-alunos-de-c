// Feito por André W
#include <stdio.h>
#include <stdlib.h>

int main(){
    int raio;
    float area, pi = 3.14;

    printf("Digite o raio do círculo: ");
    scanf("%d", &raio);

    area = pi * raio * raio;

    printf("A área do círculo é: %.2f\n", area);
    return 0;
}