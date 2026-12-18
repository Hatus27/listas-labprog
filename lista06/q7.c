#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define LIN 4
#define COL 4

void preencherMatriz(int *m, int lin, int col) {
    int i, j;
    for (i = 0; i < lin; i++) {
        for (j = 0; j < col; j++) {
            *(m + i * col + j) = rand() % 10;
        }
    }
}

void imprimirMatriz(int *m, int lin, int col) {
    int i, j;
    for (i = 0; i < lin; i++) {
        for (j = 0; j < col; j++) {
            printf("%d ", *(m + i * col + j));
        }
        printf("\n");
    }
}

void binarizar(int *m, int *s, int lin, int col, int t) {
    int i, j;
    for (i = 0; i < lin; i++) {
        for (j = 0; j < col; j++) {
            if (*(m + i * col + j) > t) {
                *(s + i * col + j) = 1;
            } else {
                *(s + i * col + j) = 0;
            }
        }
    }
}

int main() {
    int m[LIN][COL], s[LIN][COL], t;

    srand(time(NULL));

    preencherMatriz(&m[0][0], LIN, COL);

    printf("Matriz M:\n");
    imprimirMatriz(&m[0][0], LIN, COL);

    printf("Digite o limiar t: ");
    scanf("%d", &t);

    binarizar(&m[0][0], &s[0][0], LIN, COL, t);

    printf("Matriz S (binarizada):\n");
    imprimirMatriz(&s[0][0], LIN, COL);

    return 0;
}
