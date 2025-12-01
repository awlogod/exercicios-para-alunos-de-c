// Feito por André W
#include <stdio.h>
#include <stdlib.h>

int main() {
    int num;

    printf("Digite um numero para ver sua tabuada: ");
    scanf("%d", &num);

    printf("\nTabuada do %d:\n", num);

    for (int i = 1; i <= 10; i++) {
        printf("%d x %d = %d\n", num, i, num * i);
    }

    return 0;
}
