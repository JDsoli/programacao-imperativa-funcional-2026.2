#include <stdio.h>
#include <string.h>

int main() {
    char nomes[5][30];
    int i, maior = 0, menor = 0, iguais = 0;

    for (i = 0; i < 5; i++) {
        printf("Nome %d: ", i + 1);
        fgets(nomes[i], sizeof(nomes[i]), stdin);
        nomes[i][strcspn(nomes[i], "\n")] = '\0';
    }

    for (i = 0; i < 5; i++) {
        if (strlen(nomes[i]) > strlen(nomes[maior])) {
            maior = i;
        }

        if (strlen(nomes[i]) < strlen(nomes[menor])) {
            menor = i;
        }

        if (nomes[i][0] != '\0' &&
            nomes[i][0] == nomes[0][0]) {
            iguais++;
        }
    }

    printf("Nome mais longo: %s\n", nomes[maior]);
    printf("Nome mais curto: %s\n", nomes[menor]);
    printf("Nomes com a mesma inicial: %d\n", iguais);

    return 0;
}