#include <stdio.h>

#define TAM 5

int main() {
    int v[TAM], i, j, temp;
    int *p = v;

    for (i = 0; i < TAM; i++) {
        printf("Digite o elemento %d: ", i + 1);
        scanf("%d", p + i);
    }

    for (i = 0; i < TAM - 1; i++) {
        for (j = 0; j < TAM - 1 - i; j++) {
            if (*(p + j) > *(p + j + 1)) {
                temp = *(p + j);
                *(p + j) = *(p + j + 1);
                *(p + j + 1) = temp;
            }
        }
    }

    printf("Vetor ordenado (bolha): ");
    for (i = 0; i < TAM; i++) {
        printf("%d ", *(p + i));
    }
    printf("\n");

    return 0;
}

