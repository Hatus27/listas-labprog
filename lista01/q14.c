#include <stdio.h>

int main() {
    int dias;
    float salario, gratificacao, bruto, liquido;

    printf("Digite os dias trabalhados: ");
    scanf("%d", &dias);

    salario = dias * 50.25;

    if (dias <= 10) {
        gratificacao = 0;
    } else if (dias <= 20) {
        gratificacao = salario * 0.20;
    } else {
        gratificacao = salario * 0.30;
    }

    bruto = salario + gratificacao;
    liquido = bruto - bruto * 0.10;

    printf("Valor liquido: R$ %.2f\n", liquido);

    return 0;
}
