#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define TAM 14
#define N 7

int main() {
    int x[TAM], y[TAM], m[N][N];
    int *px = x;
    int *py = y;
    int i, j;

    srand(time(NULL));

    for (i = 0; i < N; i++) {
        for (j = 0; j < N; j++) {
            m[i][j] = 0;
        }
    }

    printf("X = ");
    for (i = 0; i < TAM; i++) {
        *(px + i) = rand() % N;
        printf("%d ", *(px + i));
    }
    printf("\n");

    printf("Y = ");
    for (i = 0; i < TAM; i++) {
        *(py + i) = rand() % N;
        printf("%d ", *(py + i));
    }
    printf("\n");

    for (i = 0; i < TAM; i++) {
        m[*(py + i)][*(px + i)]++;
    }

    printf("\nMatriz M:\n");
    for (i = 0; i < N; i++) {
        for (j = 0; j < N; j++) {
            printf("%d ", m[i][j]);
        }
        printf("\n");
    }

    return 0;
}

