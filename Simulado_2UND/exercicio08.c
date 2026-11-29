#include <stdio.h>

int somaDigitos(int n) {
    if (n == 0) {
        return 0;
    }

    return n % 10 + somaDigitos(n / 10);
}

long potencia(int base, int exp) {
    if (exp == 0) {
        return 1;
    }

    return base * potencia(base, exp - 1);
}

int main() {
    int n, base, exp;

    printf("Digite um numero inteiro nao negativo: ");
    scanf("%d", &n);

    printf("Digite a base: ");
    scanf("%d", &base);

    printf("Digite o expoente: ");
    scanf("%d", &exp);

    if (n < 0 || exp < 0) {
        printf("Valor invalido.\n");
        return 1;
    }

    printf("Soma dos digitos: %d\n", somaDigitos(n));
    printf("Potencia: %ld\n", potencia(base, exp));

    return 0;
}