#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define LIN 4
#define COL 4

int main() {
    int m[LIN][COL], i, j, x, cont = 0;

    srand(time(NULL));

    printf("Matriz gerada:\n");
    for (i = 0; i < LIN; i++) {
        for (j = 0; j < COL; j++) {
            m[i][j] = rand() % 10;
            printf("%d ", m[i][j]);
        }
        printf("\n");
    }

    printf("Digite o valor de x: ");
    scanf("%d", &x);

    for (i = 0; i < LIN; i++) {
        for (j = 0; j < COL; j++) {
            if (m[i][j] == x) {
                cont++;
            }
        }
    }

    printf("O valor %d aparece %d vez(es) na matriz.\n", x, cont);

    return 0;
}
