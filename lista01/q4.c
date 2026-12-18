#include <stdio.h>

int main() {
    float conta;

    printf("Entre com o valor da conta: R$ ");
    scanf("%f", &conta);

    printf("Valor total: R$ %.2f\n", conta * 1.10);

    return 0;
}
