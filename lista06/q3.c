#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define TAM 8

void acharMinMax(int *x, int tam, int *min, int *max) {
    int i;
    *min = *x;
    *max = *x;

    for (i = 1; i < tam; i++) {
        if (*(x + i) < *min) {
            *min = *(x + i);
        }
        if (*(x + i) > *max) {
            *max = *(x + i);
        }
    }
}

void normalizar(int *x, float *xn, int tam, int min, int max) {
    int i;
    int diff = max - min;

    for (i = 0; i < tam; i++) {
        if (diff == 0) {
            *(xn + i) = 0;
        } else {
            *(xn + i) = (float)(*(x + i) - min) / diff;
        }
    }
}

int main() {
    int x[TAM], i, min, max;
    float xn[TAM];

    srand(time(NULL));

    printf("X = ");
    for (i = 0; i < TAM; i++) {
        *(x + i) = rand() % 50;
        printf("%d ", *(x + i));
    }
    printf("\n");

    acharMinMax(x, TAM, &min, &max);
    normalizar(x, xn, TAM, min, max);

    printf("Min: %d | Max: %d\n", min, max);
    printf("X' = ");
    for (i = 0; i < TAM; i++) {
        printf("%.2f ", *(xn + i));
    }
    printf("\n");

    return 0;
}
