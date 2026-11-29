#include <stdio.h>

int main() {
    int a[3][3], b[3][3], soma[3][3];
    int i, j;

    printf("Digite os valores da matriz A:\n");

    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    printf("Digite os valores da matriz B:\n");

    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            scanf("%d", &b[i][j]);
            soma[i][j] = a[i][j] + b[i][j];
        }
    }

    printf("\nMatriz A:\n");

    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            printf("%4d", a[i][j]);
        }
        printf("\n");
    }

    printf("\nMatriz B:\n");

    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            printf("%4d", b[i][j]);
        }
        printf("\n");
    }

    printf("\nMatriz soma:\n");

    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            printf("%4d", soma[i][j]);
        }
        printf("\n");
    }

    return 0;
}