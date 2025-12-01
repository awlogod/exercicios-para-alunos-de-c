// Feito por André W
#include <stdio.h>
#include <stdlib.h>

struct Aluno {
    char nome[50];
    int matricula;
    float nota;
};

int main() {
    struct Aluno alunos[3];
    int indiceMaior = 0;

    printf("Digite os dados dos 3 alunos:\n\n");

    for (int i = 0; i < 3; i++) {
        printf("Aluno %d\n", i + 1);

        printf("Nome: ");
        scanf(" %[^\n]", alunos[i].nome);  

        printf("Matricula: ");
        scanf("%d", &alunos[i].matricula);

        printf("Nota: ");
        scanf("%f", &alunos[i].nota);

        printf("\n");
    }

    // Encontrar o aluno com maior nota
    for (int i = 1; i < 3; i++) {
        if (alunos[i].nota > alunos[indiceMaior].nota) {
            indiceMaior = i;
        }
    }

    printf("\n=== Aluno com maior nota ===\n");
    printf("Nome: %s\n", alunos[indiceMaior].nome);
    printf("Matricula: %d\n", alunos[indiceMaior].matricula);
    printf("Nota: %.2f\n", alunos[indiceMaior].nota);

    return 0;
}
