#include <stdio.h>

int main() {
    int n, centena, dezena, unidade, invertido;

    printf("Entre com um numero inteiro de tres digitos: ");
    scanf("%d", &n);

    centena = n / 100;
    dezena = (n / 10) % 10;
    unidade = n % 10;

    invertido = unidade * 100 + dezena * 10 + centena;
    printf("Numero invertido: %d\n", invertido);

    return 0;
}
