// Feito por André W
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX 50  // quantidade máxima de produtos no supermercado

struct Produto {
    char nome[50];
    float preco;
    int quantidade;
};

struct Removido {
    char nome[50];
    int quantidade;
};

// Vetores globais
struct Produto estoque[MAX];
int totalProdutos = 0;

struct Removido removidos[MAX];
int totalRemovidos = 0;

// =============================================
// Função: Adicionar produto ao estoque
// =============================================
void adicionarProduto() {
    if (totalProdutos >= MAX) {
        printf("Estoque cheio! Nao e possivel adicionar mais produtos.\n");
        return;
    }

    printf("\n=== Adicionar Produto ===\n");
    printf("Nome: ");
    scanf(" %[^\n]", estoque[totalProdutos].nome);

    printf("Preco: ");
    scanf("%f", &estoque[totalProdutos].preco);

    printf("Quantidade: ");
    scanf("%d", &estoque[totalProdutos].quantidade);

    totalProdutos++;
    printf("Produto adicionado com sucesso!\n");
}


// =============================================
// Função: Mostrar estoque completo
// =============================================
void mostrarEstoque() {
    printf("\n=== Estoque Atual ===\n");

    if (totalProdutos == 0) {
        printf("Nao ha produtos no estoque.\n");
        return;
    }

    for (int i = 0; i < totalProdutos; i++) {
        printf("%d - %s | Preco: R$%.2f | Quantidade: %d\n",
               i + 1,
               estoque[i].nome,
               estoque[i].preco,
               estoque[i].quantidade);
    }
}


// =============================================
// Função: Verificar disponibilidade
// =============================================
int verificarDisponibilidade(char nome[]) {
    for (int i = 0; i < totalProdutos; i++) {
        if (strcmp(estoque[i].nome, nome) == 0) {
            return i; // retorna o índice do produto
        }
    }
    return -1;
}


// =============================================
// Função: Comprar produto (reduz estoque)
// =============================================
void comprarProduto() {
    char nome[50];
    int qtd;

    printf("\n=== Comprar Produto ===\n");
    printf("Nome do produto: ");
    scanf(" %[^\n]", nome);

    int indice = verificarDisponibilidade(nome);

    if (indice == -1) {
        printf("Produto nao encontrado!\n");
        return;
    }

    printf("Quantidade desejada: ");
    scanf("%d", &qtd);

    if (estoque[indice].quantidade == 0) {
        printf("Produto esgotado!\n");
        return;
    }

    if (qtd > estoque[indice].quantidade) {
        printf("Quantidade insuficiente em estoque!\n");
        return;
    }

    estoque[indice].quantidade -= qtd;
    printf("Compra realizada com sucesso!\n");
}


// =============================================
// Função: Remover produto do estoque
// =============================================
void removerProduto() {
    char nome[50];

    printf("\n=== Remover Produto ===\n");
    printf("Nome do produto a remover: ");
    scanf(" %[^\n]", nome);

    int indice = verificarDisponibilidade(nome);

    if (indice == -1) {
        printf("Produto nao encontrado!\n");
        return;
    }

    // Registrar no histórico de removidos
    strcpy(removidos[totalRemovidos].nome, estoque[indice].nome);
    removidos[totalRemovidos].quantidade = estoque[indice].quantidade;
    totalRemovidos++;

    // Remover deslocando
    for (int i = indice; i < totalProdutos - 1; i++) {
        estoque[i] = estoque[i + 1];
    }

    totalProdutos--;
    printf("Produto removido com sucesso!\n");
}


// =============================================
// Histórico opcional: mostrar produtos removidos
// =============================================
void mostrarRemovidos() {
    printf("\n=== Historico de Produtos Removidos ===\n");

    if (totalRemovidos == 0) {
        printf("Nenhum produto removido ainda.\n");
        return;
    }

    for (int i = 0; i < totalRemovidos; i++) {
        printf("%d - %s | Quantidade removida: %d\n",
               i + 1,
               removidos[i].nome,
               removidos[i].quantidade);
    }
}


// =============================================
// Programa principal (menu)
// =============================================
int main() {
    int opcao;

    do {
        printf("\n==== SISTEMA DE SUPERMERCADO ====\n");
        printf("1 - Adicionar produto\n");
        printf("2 - Remover produto\n");
        printf("3 - Mostrar estoque\n");
        printf("4 - Verificar disponibilidade\n");
        printf("5 - Comprar produto\n");
        printf("6 - Ver historico de produtos removidos\n");
        printf("0 - Sair\n");
        printf("Escolha: ");
        scanf("%d", &opcao);

        switch (opcao) {
            case 1:
                adicionarProduto();
                break;

            case 2:
                removerProduto();
                break;

            case 3:
                mostrarEstoque();
                break;

            case 4: {
                char nome[50];
                printf("Nome do produto: ");
                scanf(" %[^\n]", nome);
                int pos = verificarDisponibilidade(nome);
                if (pos == -1)
                    printf("Produto nao encontrado.\n");
                else
                    printf("%s está disponível! Quantidade: %d\n",
                           estoque[pos].nome,
                           estoque[pos].quantidade);
                break;
            }

            case 5:
                comprarProduto();
                break;

            case 6:
                mostrarRemovidos();
                break;

            case 0:
                printf("Saindo...\n");
                break;

            default:
                printf("Opcao invalida!\n");
        }

    } while (opcao != 0);

    return 0;
}
