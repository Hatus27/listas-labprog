#include <stdio.h>

int main() {
    int horas, minutos, segundos, total;

    printf("Entre com as horas: ");
    scanf("%d", &horas);

    printf("Entre com os minutos: ");
    scanf("%d", &minutos);

    printf("Entre com os segundos: ");
    scanf("%d", &segundos);

    total = horas * 3600 + minutos * 60 + segundos;
    printf("Total de segundos: %d\n", total);

    return 0;
}
