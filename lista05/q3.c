#include <stdio.h>

int main() {
    int n, menor, primeiro = 1;
    int *pn = &n;
    int *pm = &menor;

    while (1) {
        printf("Digite um numero (0 para sair): ");
        scanf("%d", pn);

        if (*pn == 0) {
            break;
        }

        if (primeiro == 1) {
            *pm = *pn;
            primeiro = 0;
        } else if (*pn < *pm) {
            *pm = *pn;
        }

        printf("Menor ate agora: %d\n", *pm);
    }

    if (primeiro == 1) {
        printf("Nenhum numero foi digitado.\n");
    } else {
        printf("Menor valor fornecido: %d\n", *pm);
    }

    return 0;
}

