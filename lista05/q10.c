#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define TAM 14
#define N 7

int main() {
    int x[TAM], f[N];
    int *px = x;
    int *pf = f;
    int i;

    srand(time(NULL));

    for (i = 0; i < N; i++) {
        *(pf + i) = 0;
    }

    printf("X = ");
    for (i = 0; i < TAM; i++) {
        *(px + i) = rand() % N;
        printf("%d ", *(px + i));
        (*(pf + *(px + i)))++;
    }
    printf("\n");

    printf("F = ");
    for (i = 0; i < N; i++) {
        printf("%d ", *(pf + i));
    }
    printf("\n");

    return 0;
}

