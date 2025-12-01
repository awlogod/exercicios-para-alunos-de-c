// Feito por André W
#include <stdio.h>
#include <stdlib.h>

int main(){
    int n1;

    printf("Digite um número inteiro: ");
    scanf("%d", &n1);

    if(n1 < 0){
        printf("O número %d é negativo.\n", n1);
    } else if(n1 > 0){
        printf("O número %d é positivo.\n", n1);
    } else {
        printf("O número é zero.\n");
    }

    return 0;
}

// outra forma:

/*
int main(){
    int n1;

    printf("Digite um número inteiro: ");
    scanf("%d", &n1);

    if(n1 < 0){
        printf("O número %d é negativo.\n", n1);
    } if(n1 > 0){
        printf("O número %d é positivo.\n", n1);
    } else {
        printf("O número é zero.\n");
    }

    return 0;
}
*/