#include <stdio.h>

int main() {
    int a, b, temp;

    printf("Entre com o valor de A: ");
    scanf("%d", &a);

    printf("Entre com o valor de B: ");
    scanf("%d", &b);

    temp = a;
    a = b;
    b = temp;

    printf("Apos a troca:\nA = %d\nB = %d\n", a, b);

    return 0;
}
