#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define TAM 14
#define N 7

int main() {
    int x[TAM], y[TAM], m[N][N];
    int *px = x;
    int *py = y;
    int i, j, r, yi;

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
        r = 1 + rand() % 10;

        if (r > 0 && r <= 3) {
            yi = *(px + i);
        } else if (r > 3 && r <= 5) {
            yi = *(px + i) - 1;
        } else if (r > 5 && r <= 7) {
            yi = *(px + i) + 1;
        } else if (r > 8 && r <= 9) {
            yi = *(px + i) - 2;
        } else if (r > 9 && r <= 10) {
            yi = *(px + i) + 2;
        } else {
            yi = *(px + i);
        }

        if (yi < 0) {
            yi = 0;
        }
        if (yi >= N) {
            yi = N - 1;
        }

        *(py + i) = yi;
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

