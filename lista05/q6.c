#include <stdio.h>

#define TAM 100

int main() {
    char origem[TAM], destino[TAM];
    char *p1 = origem;
    char *p2 = destino;

    printf("Digite uma string: ");
    fgets(origem, TAM, stdin);

    while (*p1 != '\0' && *p1 != '\n') {
        *p2 = *p1;
        p1++;
        p2++;
    }
    *p2 = '\0';

    printf("String copiada: %s\n", destino);

    return 0;
}

