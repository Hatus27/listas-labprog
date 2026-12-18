#include <stdio.h>

int main() {
    int x;

    printf("Entre com um valor inteiro: ");
    scanf("%d", &x);

    printf("Antecessor: %d\nSucessor: %d\n", x - 1, x + 1);

    return 0;
}
