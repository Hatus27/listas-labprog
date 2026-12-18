#include <stdio.h>

#define TAM 100

int main() {
    char str[TAM], c;
    char *p = str;
    int pos = 0, encontrou = 0;

    printf("Digite uma string: ");
    fgets(str, TAM, stdin);

    printf("Digite o caractere a buscar: ");
    scanf(" %c", &c);

    while (*p != '\0' && *p != '\n') {
        if (*p == c) {
            printf("Caractere '%c' encontrado na posicao %d.\n", c, pos);
            encontrou = 1;
            break;
        }
        p++;
        pos++;
    }

    if (encontrou == 0) {
        printf("Caractere '%c' nao encontrado na string.\n", c);
    }

    return 0;
}

