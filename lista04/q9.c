#include <stdio.h>

#define TAM 3

int main() {
    int m[TAM][TAM], i, j;

    for (i = 0; i < TAM; i++) {
        for (j = 0; j < TAM; j++) {
            printf("Digite m[%d][%d]: ", i, j);
            scanf("%d", &m[i][j]);
        }
    }

    printf("Diagonal principal: ");
    for (i = 0; i < TAM; i++) {
        printf("%d ", m[i][i]);
    }
    printf("\n");

    return 0;
}
