#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define TAM 8

void primeiroEUltimoPar(int *v, int tam, int **res) {
    int i;
    *(res + 0) = NULL;
    *(res + 1) = NULL;

    for (i = 0; i < tam; i++) {
        if (*(v + i) % 2 == 0) {
            if (*(res + 0) == NULL) {
                *(res + 0) = (v + i);
            }
            *(res + 1) = (v + i);
        }
    }
}

int main() {
    int v[TAM], i;
    int *pares[2];

    srand(time(NULL));

    printf("Vetor: ");
    for (i = 0; i < TAM; i++) {
        *(v + i) = rand() % 20;
        printf("%d ", *(v + i));
    }
    printf("\n");

    primeiroEUltimoPar(v, TAM, pares);

    if (*(pares + 0) != NULL) {
        printf("Primeiro par: %d | endereco: %p\n", **(pares + 0), (void *)*(pares + 0));
        printf("Ultimo par:   %d | endereco: %p\n", **(pares + 1), (void *)*(pares + 1));
    } else {
        printf("Nenhum elemento par encontrado.\n");
    }

    return 0;
}
