#include <stdio.h>

#define TAM 100

int main() {
    char str[TAM];
    int i, tam = 0;

    printf("Digite uma string: ");
    fgets(str, TAM, stdin);

    while (str[tam] != '\0' && str[tam] != '\n') {
        tam++;
    }

    printf("String invertida: ");
    for (i = tam - 1; i >= 0; i--) {
        printf("%c", str[i]);
    }
    printf("\n");

    return 0;
}
