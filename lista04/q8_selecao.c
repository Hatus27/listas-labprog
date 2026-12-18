#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define TAM 100

int main() {
    int v[TAM], min, max, i, j, pos_menor, temp;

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
        pos_menor = i;
        for (j = i + 1; j < TAM; j++) {
            if (v[j] < v[pos_menor]) {
                pos_menor = j;
            }
        }
        temp = v[i];
        v[i] = v[pos_menor];
        v[pos_menor] = temp;
    }

    printf("Vetor ordenado (selecao):\n");
    for (i = 0; i < TAM; i++) {
        printf("%d ", v[i]);
    }
    printf("\n");

    return 0;
}
