#include <stdio.h>
#include <string.h>

#define TAM 100

int main() {
    char s1[TAM * 2], s2[TAM];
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

    strcat(s1, s2);
    printf("Resultado: %s\n", s1);

    return 0;
}
