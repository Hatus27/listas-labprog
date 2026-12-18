#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <math.h>

#define TAM 3

int main() {
    int v[TAM], i, soma = 0;
    float produto = 1, media_a, media_g;

    srand(time(NULL));

    printf("Vetor gerado: ");
    for (i = 0; i < TAM; i++) {
        v[i] = rand() % 20;
        printf("%d ", v[i]);
        soma = soma + v[i];
        produto = produto * v[i];
    }
    printf("\n");

    media_a = (float)soma / TAM;
    media_g = pow(produto, 1.0 / TAM);

    printf("Media aritmetica: %.2f\n", media_a);
    printf("Media geometrica: %.2f\n", media_g);

    return 0;
}
