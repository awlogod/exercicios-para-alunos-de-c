// Feito por André W
#include <stdio.h>
#include <stdlib.h>

int main(){
    int n, vetor[5];

    for(int i = 0; i < 5; i++){
        printf("Digite o %dº número: ", i + 1);
        scanf("%d", &n);
        vetor[i] = n;
    }
    printf("Números na ordem inversa:\n");
    for(int i = 4; i >= 0; i--){
        printf("%d\n", vetor[i]);
    }
    return 0;
}