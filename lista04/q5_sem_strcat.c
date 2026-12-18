#include <stdio.h>

#define TAM 100

int main() {
    char s1[TAM * 2], s2[TAM];
    int i, j;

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

    i = 0;
    while (s1[i] != '\0') {
        i++;
    }

    j = 0;
    while (s2[j] != '\0') {
        s1[i] = s2[j];
        i++;
        j++;
    }
    s1[i] = '\0';

    printf("Resultado: %s\n", s1);

    return 0;
}
