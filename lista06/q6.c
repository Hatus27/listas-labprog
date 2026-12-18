#include <stdio.h>

#define TAM 5

float erroMedioQuadratico(float *a, float *b, int n) {
    int i;
    float diff, soma = 0;

    for (i = 0; i < n; i++) {
        diff = *(a + i) - *(b + i);
        soma = soma + diff * diff;
    }

    return soma / n;
}

int main() {
    float a[TAM], b[TAM], mse;
    int i;

    printf("Digite os %d elementos do vetor A:\n", TAM);
    for (i = 0; i < TAM; i++) {
        printf("A[%d]: ", i);
        scanf("%f", a + i);
    }

    printf("Digite os %d elementos do vetor B:\n", TAM);
    for (i = 0; i < TAM; i++) {
        printf("B[%d]: ", i);
        scanf("%f", b + i);
    }

    mse = erroMedioQuadratico(a, b, TAM);
    printf("Erro medio quadratico (MSE): %.4f\n", mse);

    return 0;
}
