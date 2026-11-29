#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int matriz[4][4];
    int i, j;
    int principal = 0, secundaria = 0, acima = 0;

    srand(time(NULL));

    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            matriz[i][j] = rand() % 20 + 1;

            printf("%4d", matriz[i][j]);

            if (i == j) {
                principal += matriz[i][j];
            }

            if (i + j == 3) {
                secundaria += matriz[i][j];
            }

            if (j > i) {
                acima += matriz[i][j];
            }
        }

        printf("\n");
    }

    printf("Diagonal principal: %d\n", principal);
    printf("Diagonal secundaria: %d\n", secundaria);
    printf("Acima da diagonal principal: %d\n", acima);

    return 0;
}