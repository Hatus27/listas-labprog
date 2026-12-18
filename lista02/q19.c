#include <stdio.h>

int main() {
    int a, b, temp, i, soma = 0, qtd = 0;
    float media;

    printf("Digite o inicio da faixa: ");
    scanf("%d", &a);

    printf("Digite o fim da faixa: ");
    scanf("%d", &b);

    if (a > b) {
        temp = a;
        a = b;
        b = temp;
    }

    for (i = a; i <= b; i++) {
        soma = soma + i;
        qtd++;
    }

    media = (float)soma / qtd;
    printf("Media aritmetica: %.2f\n", media);

    return 0;
}
