#include <stdio.h>

int main() {
    int f, i;
    long long fat = 1;

    printf("Digite um numero inteiro e positivo: ");
    scanf("%d", &f);

    for (i = 1; i <= f; i++) {
        fat = fat * i;
    }

    printf("Fatorial de %d = %lld\n", f, fat);

    return 0;
}
