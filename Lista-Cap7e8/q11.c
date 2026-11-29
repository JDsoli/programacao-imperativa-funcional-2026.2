#include <stdio.h>

int main() {
    int ocup[3][2][4];
    int i, j, k;
    int totalBloco, totalGeral = 0;

    for (i = 0; i < 3; i++) {
        for (j = 0; j < 2; j++) {
            for (k = 0; k < 4; k++) {
                printf("Bloco %d, andar %d, apartamento %d: ",
                       i + 1, j + 1, k + 1);

                scanf("%d", &ocup[i][j][k]);
            }
        }
    }

    for (i = 0; i < 3; i++) {
        totalBloco = 0;

        for (j = 0; j < 2; j++) {
            for (k = 0; k < 4; k++) {
                totalBloco += ocup[i][j][k];
            }
        }

        printf("Total do bloco %d: %d\n", i + 1, totalBloco);

        totalGeral += totalBloco;
    }

    printf("Total de moradores: %d\n", totalGeral);

    return 0;
}