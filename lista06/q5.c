#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define TAM 10

void ordenar(int *v, int tam) {
    int i, j, temp;
    for (i = 0; i < tam - 1; i++) {
        for (j = 0; j < tam - 1 - i; j++) {
            if (*(v + j) > *(v + j + 1)) {
                temp = *(v + j);
                *(v + j) = *(v + j + 1);
                *(v + j + 1) = temp;
            }
        }
    }
}

float calcularMedia(int *v, int tam) {
    int i, soma = 0;
    for (i = 0; i < tam; i++) {
        soma = soma + *(v + i);
    }
    return (float)soma / tam;
}

float calcularMediana(int *v, int tam) {
    ordenar(v, tam);
    if (tam % 2 == 0) {
        return (*(v + tam / 2 - 1) + *(v + tam / 2)) / 2.0;
    } else {
        return *(v + tam / 2);
    }
}

int calcularModa(int *v, int tam, int *maxFreq) {
    int i, j, freq, moda = *v;
    *maxFreq = 0;

    for (i = 0; i < tam; i++) {
        freq = 0;
        for (j = 0; j < tam; j++) {
            if (*(v + j) == *(v + i)) {
                freq++;
            }
        }
        if (freq > *maxFreq) {
            *maxFreq = freq;
            moda = *(v + i);
        }
    }
    return moda;
}

int main() {
    int v[TAM], i, moda, maxFreq;
    float media, mediana;

    srand(time(NULL));

    printf("Vetor: ");
    for (i = 0; i < TAM; i++) {
        *(v + i) = rand() % 10;
        printf("%d ", *(v + i));
    }
    printf("\n");

    media = calcularMedia(v, TAM);
    mediana = calcularMediana(v, TAM);
    moda = calcularModa(v, TAM, &maxFreq);

    printf("Vetor ordenado: ");
    for (i = 0; i < TAM; i++) {
        printf("%d ", *(v + i));
    }
    printf("\n");

    printf("Media: %.2f\n", media);
    printf("Mediana: %.2f\n", mediana);
    printf("Moda: %d (aparece %d vez(es))\n", moda, maxFreq);

    return 0;
}
