#include <stdio.h>

int ehPrimo(int n);

int main() {
    int n, i;

    printf("Digite um numero: ");
    scanf("%d", &n);

    printf("Numeros primos: ");

    for (i = 1; i <= n; i++) {
        if (ehPrimo(i)) {
            printf("%d ", i);
        }
    }

    printf("\n");

    return 0;
}

int ehPrimo(int n) {
    int i;

    if (n < 2) {
        return 0;
    }

    for (i = 2; i <= n / 2; i++) {
        if (n % i == 0) {
            return 0;
        }
    }

    return 1;
}