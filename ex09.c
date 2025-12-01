// Feito por André W
#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main() {
    int opcao;
    float base, altura, lado, raio, area;

    printf("Escolha uma opção para calcular a área:\n");
    printf("1 - Triângulo\n");
    printf("2 - Quadrado\n");
    printf("3 - Círculo\n");
    printf("Digite sua opção: ");
    scanf("%d", &opcao);

    if (opcao == 1) {
        // Área do triângulo
        printf("Digite a base do triângulo: ");
        scanf("%f", &base);
        printf("Digite a altura do triângulo: ");
        scanf("%f", &altura);
        area = (base * altura) / 2;
        printf("A área do triângulo é: %.2f\n", area);
    } else if (opcao == 2) {
        // Área do quadrado
        printf("Digite o lado do quadrado: ");
        scanf("%f", &lado);
        area = lado * lado;
        printf("A área do quadrado é: %.2f\n", area);
    } else if (opcao == 3) {
        // Área do círculo
        printf("Digite o raio do círculo: ");
        scanf("%f", &raio);
        area = M_PI * raio * raio; // M_PI é uma constante definida em math.h
        printf("A área do círculo é: %.2f\n", area);
    } else {
        printf("Opção inválida!\n");
    }

    return 0;
}