#include <stdio.h>

#define TAM 100

int main() {
    char str[TAM];
    char *p = str;
    int tam = 0;

    printf("Digite uma string: ");
    fgets(str, TAM, stdin);

    while (*p != '\0' && *p != '\n') {
        tam++;
        p++;
    }

    printf("Tamanho da string: %d\n", tam);

    return 0;
}

