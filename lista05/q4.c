#include <stdio.h>

#define TAM 5

int main() {
    int vi[TAM], i;
    char vc[TAM] = {'a', 'b', 'c', 'd', 'e'};
    float vf[TAM] = {1.0, 2.0, 3.0, 4.0, 5.0};
    int *pi = vi;
    char *pc = vc;
    float *pf = vf;

    for (i = 0; i < TAM; i++) {
        printf("Digite o elemento %d (int): ", i + 1);
        scanf("%d", pi + i);
    }

    printf("\nVetor int (valor e endereco):\n");
    for (i = 0; i < TAM; i++) {
        printf("vi[%d] = %d | endereco = %p\n", i, *(pi + i), (void *)(pi + i));
    }

    printf("\nComparando com char:\n");
    for (i = 0; i < TAM; i++) {
        printf("vc[%d] = %c | endereco = %p\n", i, *(pc + i), (void *)(pc + i));
    }

    printf("\nComparando com float:\n");
    for (i = 0; i < TAM; i++) {
        printf("vf[%d] = %.1f | endereco = %p\n", i, *(pf + i), (void *)(pf + i));
    }

    /* Observacao: os enderecos consecutivos avancam sizeof(tipo) bytes
       (1 byte para char, 4 bytes para int e float). */

    return 0;
}

