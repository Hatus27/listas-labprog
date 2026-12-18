#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define N 4

void preencherMatriz(int *m, int n) {
    int i, j;
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            *(m + i * n + j) = rand() % 10;
        }
    }
}

void imprimirMatriz(int *m, int n) {
    int i, j;
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            printf("%d ", *(m + i * n + j));
        }
        printf("\n");
    }
}

int somaDiagonal(int *m, int n) {
    int i, soma = 0;
    for (i = 0; i < n; i++) {
        soma = soma + *(m + i * n + i);
    }
    return soma;
}

int main() {
    int m[N][N], soma;

    srand(time(NULL));

    preencherMatriz(&m[0][0], N);

    printf("Matriz:\n");
    imprimirMatriz(&m[0][0], N);

    soma = somaDiagonal(&m[0][0], N);

    printf("Soma da diagonal principal: %d\n", soma);
    if (soma % 2 == 0) {
        printf("A soma e PAR.\n");
    } else {
        printf("A soma e IMPAR.\n");
    }

    return 0;
}
