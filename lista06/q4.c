#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define TAM 6

void preencher(float *v, int tam) {
    int i;
    for (i = 0; i < tam; i++) {
        *(v + i) = (float)(rand() % 100) / 10.0;
    }
}

void somar(float *v, int tam, float *soma) {
    int i;
    *soma = 0;
    for (i = 0; i < tam; i++) {
        *soma = *soma + *(v + i);
    }
}

int main() {
    float v[TAM], soma;
    int i;

    srand(time(NULL));

    preencher(v, TAM);

    printf("Vetor: ");
    for (i = 0; i < TAM; i++) {
        printf("%.1f ", *(v + i));
    }
    printf("\n");

    somar(v, TAM, &soma);

    printf("Somatorio: %.2f\n", soma);

    return 0;
}
