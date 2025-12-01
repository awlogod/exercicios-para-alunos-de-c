// Feito por André W
#include <stdio.h>
#include <stdlib.h>

struct Produto {
    char nome[50];
    float preco;
    int quantidade;
};

int main() {
    struct Produto produtos[3];
    float valorTotal = 0;

    printf("Digite os dados de 3 produtos:\n\n");

    for (int i = 0; i < 3; i++) {
        printf("Produto %d\n", i + 1);

        printf("Nome: ");
        scanf(" %[^\n]", produtos[i].nome);

        printf("Preço: ");
        scanf("%f", &produtos[i].preco);

        printf("Quantidade em estoque: ");
        scanf("%d", &produtos[i].quantidade);

        printf("\n");
    }

    // Cálculo do valor total
    for (int i = 0; i < 3; i++) {
        valorTotal += produtos[i].preco * produtos[i].quantidade;
    }

    printf("\n=== Valor total do estoque ===\n");
    printf("R$ %.2f\n", valorTotal);

    return 0;
}
