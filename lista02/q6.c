#include <stdio.h>

int main() {
    int voto, paulo = 0, renata = 0, brancos = 0, nulos = 0, total = 0;
    char confirma;

    while (1) {
        printf("\n=== URNA ELETRONICA ===\n");
        printf("5 - Paulo\n7 - Renata\n0 - Branco\nOutro - Nulo\nNegativo - Encerrar\n");
        printf("Digite seu voto: ");
        scanf("%d", &voto);

        if (voto < 0) {
            break;
        }

        printf("Confirmar voto (%d)? (S/N): ", voto);
        scanf(" %c", &confirma);

        if (confirma == 'S' || confirma == 's') {
            if (voto == 5) {
                paulo++;
            } else if (voto == 7) {
                renata++;
            } else if (voto == 0) {
                brancos++;
            } else {
                nulos++;
            }
            total++;
            printf("Voto computado!\n");
        } else {
            printf("Voto cancelado.\n");
        }
    }

    if (total == 0) {
        printf("\nNenhum voto foi registrado.\n");
    } else {
        printf("\n=== RESULTADO ===\n");
        printf("Paulo (5): %.2f%% (%d voto(s))\n", (paulo * 100.0) / total, paulo);
        printf("Renata (7): %.2f%% (%d voto(s))\n", (renata * 100.0) / total, renata);
        printf("Brancos: %.2f%% (%d voto(s))\n", (brancos * 100.0) / total, brancos);
        printf("Nulos: %.2f%% (%d voto(s))\n", (nulos * 100.0) / total, nulos);

        if (paulo > renata) {
            printf("Candidato eleito: Paulo\n");
        } else if (renata > paulo) {
            printf("Candidato eleito: Renata\n");
        } else {
            printf("Empate entre Paulo e Renata.\n");
        }
    }

    return 0;
}
