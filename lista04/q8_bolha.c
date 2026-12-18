#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define TAM 100

int main() {
    int v[TAM], min, max, i, j, temp;

    printf("Digite o valor minimo do intervalo: ");
    scanf("%d", &min);

    printf("Digite o valor maximo do intervalo: ");
    scanf("%d", &max);

    if (min > max) {
        temp = min;
        min = max;
        max = temp;
    }

    srand(time(NULL));

    for (i = 0; i < TAM; i++) {
        v[i] = min + rand() % (max - min + 1);
    }

    for (i = 0; i < TAM - 1; i++) {
        for (j = 0; j < TAM - 1 - i; j++) {
            if (v[j] > v[j + 1]) {
                temp = v[j];
                v[j] = v[j + 1];
                v[j + 1] = temp;
            }
        }
    }

    printf("Vetor ordenado (bolha):\n");
    for (i = 0; i < TAM; i++) {
        printf("%d ", v[i]);
    }
    printf("\n");

    return 0;
}
