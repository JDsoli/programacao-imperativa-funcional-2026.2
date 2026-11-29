#include <stdio.h>
#define TAM 8

int somaVetor(int v[], int n);
int maiorValor(int v[], int n);
int buscaValor(int v[], int n, int x);

int main() {
    int vet[TAM];
    int i, x, posicao;

    for (i = 0; i < TAM; i++) {
        printf("Numero %d: ", i + 1);
        scanf("%d", &vet[i]);
    }

    printf("Valor para buscar: ");
    scanf("%d", &x);

    printf("Soma: %d\n", somaVetor(vet, TAM));
    printf("Maior valor: %d\n", maiorValor(vet, TAM));

    posicao = buscaValor(vet, TAM, x);

    printf("Posicao da busca: %d\n", posicao);

    return 0;
}

int somaVetor(int v[], int n) {
    int i, soma = 0;

    for (i = 0; i < n; i++) {
        soma += v[i];
    }

    return soma;
}

int maiorValor(int v[], int n) {
    int i, maior = v[0];

    for (i = 1; i < n; i++) {
        if (v[i] > maior) {
            maior = v[i];
        }
    }

    return maior;
}

int buscaValor(int v[], int n, int x) {
    int i;

    for (i = 0; i < n; i++) {
        if (v[i] == x) {
            return i;
        }
    }

    return -1;
}