#include <stdio.h>

int main() {
    int a, b, soma;
    int *pa = &a;
    int *pb = &b;
    int *ps = &soma;

    printf("Digite o primeiro numero: ");
    scanf("%d", pa);

    printf("Digite o segundo numero: ");
    scanf("%d", pb);

    *ps = *pa + *pb;

    printf("Soma: %d\n", *ps);
    printf("Endereco da soma: %p\n", (void *)ps);

    return 0;
}

