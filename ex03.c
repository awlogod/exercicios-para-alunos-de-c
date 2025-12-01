// Feito por André W
#include <stdio.h>
#include <stdlib.h>

int main(){
    int idade;
    char nome;

    printf("Digite seu nome: ");
    scanf("%s", &nome);
    printf("Digite sua idade: ");
    scanf("%d", &idade);

    printf("Olá, %s! Você tem %d anos.\n", nome, idade);
    return 0;
}