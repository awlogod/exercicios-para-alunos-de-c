// Feito por André W
#include <stdio.h>
#include <stdlib.h>

int main(){
    int nota, reprovado;
    float recuperacao;

    printf("Digite a nota do aluno: ");
    scanf("%d", &nota);

    if(nota >= 6) {
        printf("Aluno aprovado com nota %d.\n", nota);
    } if(nota <= 4 && nota <= 5.9){
        recuperacao = 10 - nota;
        printf("Aluno em recuperação com nota %.1f. Precisa de %.1f pontos para ser aprovado.\n", (float)nota, recuperacao);
    } else {
        printf("Aluno reprovado com nota %d.\n", nota);
    }
    return 0;
    
    }