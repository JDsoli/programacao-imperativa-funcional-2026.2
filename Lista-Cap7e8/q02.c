#include <stdio.h>
#define TAMANHO 15

int main() {
    int vet[TAMANHO];
    int num, n = 0, i;

    do {
        printf("Numero: ");
        scanf("%d", &num);

        if (num != 0) {
            vet[n++] = num;

            if (n == TAMANHO) {
                printf("BUFFER LOTADO\n");
                break;
            }
        }
    } while (num != 0);

    printf("Vetor invertido: ");

    for (i = n - 1; i >= 0; i--) {
        printf("%d ", vet[i]);
    }

    printf("\n");

    return 0;
}