#include <stdio.h>

int main() {
    int a, b, temp;
    int *pa = &a;
    int *pb = &b;

    printf("Digite o valor de A: ");
    scanf("%d", pa);

    printf("Digite o valor de B: ");
    scanf("%d", pb);

    temp = *pa;
    *pa = *pb;
    *pb = temp;

    printf("Apos a troca:\nA = %d\nB = %d\n", *pa, *pb);

    return 0;
}

