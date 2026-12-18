#include <stdio.h>
#include <string.h>

#define TAM 100

int main() {
    char s1[TAM], s2[TAM];
    int i;

    printf("Digite a primeira string: ");
    fgets(s1, TAM, stdin);
    for (i = 0; s1[i] != '\0'; i++) {
        if (s1[i] == '\n') {
            s1[i] = '\0';
            break;
        }
    }

    printf("Digite a segunda string: ");
    fgets(s2, TAM, stdin);
    for (i = 0; s2[i] != '\0'; i++) {
        if (s2[i] == '\n') {
            s2[i] = '\0';
            break;
        }
    }

    if (strcmp(s1, s2) == 0) {
        printf("As strings sao iguais.\n");
    } else {
        printf("As strings sao diferentes.\n");
    }

    return 0;
}
