#include <stdio.h>

int main() {
    int n;

    printf("Entre com um numero inteiro: ");
    scanf("%d", &n);

    printf("%d e %s.\n", n, (n % 2 == 0) ? "par" : "impar");

    return 0;
}
