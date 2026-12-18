#include <stdio.h>

int main() {
    int a, b;

    printf("Digite o primeiro numero: ");
    scanf("%d", &a);

    printf("Digite o segundo numero: ");
    scanf("%d", &b);

    printf("%s\n", (a % b == 0) ? "E multiplo" : "Nao e multiplo");

    return 0;
}
