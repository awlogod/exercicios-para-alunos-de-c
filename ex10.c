// Feito por André W
#include <stdio.h>
#include <stdlib.h>

int main() {
    int i;

    // Loop de 1 até 100
    for (i = 1; i <= 100; i++) {
        // Verifica se o número é par
        if (i % 2 == 0) {
            printf("%d\n", i);
        }
    }

    return 0;
}
