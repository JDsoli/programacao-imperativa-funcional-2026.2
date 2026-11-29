#include <stdio.h>

int main() {
    int matriz[3][4], transposta[4][3];
    int i, j;

    printf("Digite os valores da matriz:\n");

    for (i = 0; i < 3; i++) {
        for (j = 0; j < 4; j++) {
            scanf("%d", &matriz[i][j]);
            transposta[j][i] = matriz[i][j];
        }
    }

    printf("\nMatriz original:\n");

    for (i = 0; i < 3; i++) {
        for (j = 0; j < 4; j++) {
            printf("%4d", matriz[i][j]);
        }

        printf("\n");
    }

    printf("\nMatriz transposta:\n");

    for (i = 0; i < 4; i++) {
        for (j = 0; j < 3; j++) {
            printf("%4d", transposta[i][j]);
        }

        printf("\n");
    }

    return 0;
}