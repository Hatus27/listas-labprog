#include <stdio.h>

int main() {
    int x, modulo;

    printf("Entre com um valor inteiro: ");
    scanf("%d", &x);

    modulo = (x < 0) ? -x : x;
    printf("Valor absoluto: %d\n", modulo);

    return 0;
}
