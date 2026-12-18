#include <stdio.h>

int main() {
    int i;
    unsigned long long graos = 1;
    unsigned long long soma = 0;

    for (i = 1; i <= 64; i++) {
        soma = soma + graos;
        if (i < 64) {
            graos = graos * 2;
        }
    }

    printf("Total de graos de trigo: %llu\n", soma);

    return 0;
}
