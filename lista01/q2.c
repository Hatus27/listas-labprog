#include <stdio.h>

int main() {
    float valor;

    printf("Entre com um valor real: ");
    scanf("%f", &valor);

    printf("Valor com uma casa decimal: %.1f\n", valor);

    return 0;
}
