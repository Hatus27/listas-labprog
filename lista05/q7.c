#include <stdio.h>

#define TAM 100

int main() {
    char s1[TAM * 2], s2[TAM];
    char *p1 = s1;
    char *p2 = s2;

    printf("Digite a primeira string: ");
    fgets(s1, TAM, stdin);

    printf("Digite a segunda string: ");
    fgets(s2, TAM, stdin);

    while (*p1 != '\0' && *p1 != '\n') {
        p1++;
    }

    while (*p2 != '\0' && *p2 != '\n') {
        *p1 = *p2;
        p1++;
        p2++;
    }
    *p1 = '\0';

    printf("String concatenada: %s\n", s1);

    return 0;
}

