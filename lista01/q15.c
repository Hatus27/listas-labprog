#include <stdio.h>

int main() {
    float valor_hora, horas, inss, bruto, liquido;

    printf("Digite o valor da hora aula: ");
    scanf("%f", &valor_hora);

    printf("Digite as horas trabalhadas: ");
    scanf("%f", &horas);

    printf("Digite o desconto do INSS (%%): ");
    scanf("%f", &inss);

    bruto = valor_hora * horas;
    liquido = bruto - (bruto * inss / 100);

    printf("Salario bruto: R$ %.2f\n", bruto);
    printf("Salario liquido: R$ %.2f\n", liquido);

    return 0;
}
