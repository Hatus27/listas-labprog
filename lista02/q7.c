#include <stdio.h>

int main() {
    float a, b;

    printf("Digite o primeiro valor: ");
    scanf("%f", &a);

    do {
        printf("Digite o segundo valor (diferente de zero): ");
        scanf("%f", &b);
    } while (b == 0);

    printf("Resultado da divisao: %.2f\n", a / b);

    return 0;
}
