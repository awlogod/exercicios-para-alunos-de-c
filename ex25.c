// Feito por André W
#include <stdio.h>
#include <stdlib.h>

#define MAX 5   // tamanho da fila

struct Fila {
    int dados[MAX];
    int inicio;
    int fim;
    int tamanho;
};

// Inicializa a fila
void iniciar(struct Fila *f) {
    f->inicio = 0;
    f->fim = 0;
    f->tamanho = 0;
}

// Verifica se está vazia
int isEmpty(struct Fila *f) {
    return f->tamanho == 0;
}

// Verifica se está cheia
int isFull(struct Fila *f) {
    return f->tamanho == MAX;
}

// Inserir (enqueue)
int enqueue(struct Fila *f, int valor) {
    if (isFull(f)) {
        printf("Erro: fila cheia!\n");
        return 0;
    }

    f->dados[f->fim] = valor;
    f->fim = (f->fim + 1) % MAX;   // fila circular
    f->tamanho++;
    return 1;
}

// Remover (dequeue)
int dequeue(struct Fila *f, int *removido) {
    if (isEmpty(f)) {
        printf("Erro: fila vazia!\n");
        return 0;
    }

    *removido = f->dados[f->inicio];
    f->inicio = (f->inicio + 1) % MAX;
    f->tamanho--;
    return 1;
}

// Mostrar o primeiro da fila
int front(struct Fila *f, int *primeiro) {
    if (isEmpty(f)) {
        printf("Fila vazia!\n");
        return 0;
    }

    *primeiro = f->dados[f->inicio];
    return 1;
}

int main() {
    struct Fila f;
    iniciar(&f);

    enqueue(&f, 10);
    enqueue(&f, 20);
    enqueue(&f, 30);

    int primeiro;
    if (front(&f, &primeiro)) {
        printf("Primeiro da fila: %d\n", primeiro);
    }

    int removido;
    if (dequeue(&f, &removido)) {
        printf("Removido: %d\n", removido);
    }

    if (front(&f, &primeiro)) {
        printf("Primeiro da fila agora: %d\n", primeiro);
    }

    return 0;
}
