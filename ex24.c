// Feito por André W
#include <stdio.h>
#include <stdlib.h>

#define MAX 5   // tamanho máximo da pilha

struct Pilha {
    int dados[MAX];
    int topo;
};

// Inicializa a pilha
void iniciar(struct Pilha *p) {
    p->topo = -1;
}

// Verifica se está vazia
int isEmpty(struct Pilha *p) {
    return p->topo == -1;
}

// Verifica se está cheia
int isFull(struct Pilha *p) {
    return p->topo == MAX - 1;
}

// Função PUSH – empilhar
int push(struct Pilha *p, int valor) {
    if (isFull(p)) {
        printf("Erro: pilha cheia!\n");
        return 0;
    }
    p->dados[++(p->topo)] = valor;
    return 1;
}

// Função POP – desempilhar
int pop(struct Pilha *p, int *removido) {
    if (isEmpty(p)) {
        printf("Erro: pilha vazia!\n");
        return 0;
    }
    *removido = p->dados[(p->topo)--];
    return 1;
}

int main() {
    struct Pilha p;
    iniciar(&p);

    push(&p, 10);
    push(&p, 20);
    push(&p, 30);

    int valor;
    if (pop(&p, &valor)) {
        printf("Valor removido: %d\n", valor);
    }

    if (pop(&p, &valor)) {
        printf("Valor removido: %d\n", valor);
    }

    return 0;
}
