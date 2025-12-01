// Feito por André W
#include <stdio.h>
#include <stdlib.h>

int main(){
    int n1;

    printf("Digite um número inteiro: ");
    scanf("%d", &n1);

    if( n1 % 2 == 0){ // verifico se a divisao do numero por 2, tem resto 0
        printf("O número %d é par.\n", n1);
    } else {
        printf("O número %d é ímpar.\n", n1);
    }
    
    return 0;
}