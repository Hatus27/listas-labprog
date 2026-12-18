#include <stdio.h>

#define TAM 100

int main() {
    char str[TAM], c;
    int i, encontrou = 0;

    printf("Digite uma string: ");
    fgets(str, TAM, stdin);

    for (i = 0; str[i] != '\0'; i++) {
        if (str[i] == '\n') {
            str[i] = '\0';
            break;
        }
    }

    printf("Digite um caractere: ");
    scanf(" %c", &c);

    for (i = 0; str[i] != '\0'; i++) {
        if (str[i] == c) {
            encontrou = 1;
            break;
        }
    }

    if (encontrou == 1) {
        printf("A string contem o caractere '%c'.\n", c);
    } else {
        printf("A string NAO contem o caractere '%c'.\n", c);
    }

    return 0;
}
