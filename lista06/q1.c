#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define TAM 8

int *primeiroPar(int *v, int tam) {
    int i;
    for (i = 0; i < tam; i++) {
        if (*(v + i) % 2 == 0) {
            return (v + i);
        }
    }
    return NULL;
}

int main() {
    int v[TAM], i;
    int *p;

    srand(time(NULL));

    printf("Vetor: ");
    for (i = 0; i < TAM; i++) {
        *(v + i) = rand() % 20;
        printf("%d ", *(v + i));
    }
    printf("\n");

    p = primeiroPar(v, TAM);

    if (p != NULL) {
        printf("Primeiro elemento par: %d\n", *p);
        printf("Endereco: %p\n", (void *)p);
    } else {
        printf("Nenhum elemento par encontrado.\n");
    }

    return 0;
}
