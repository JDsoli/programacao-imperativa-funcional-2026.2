#include <stdio.h>
#define TAM 10

int main() {
    float temperaturas[TAM];
    float soma = 0, media, maior;
    int i, posicao = 0, acima = 0;

    for (i = 0; i < TAM; i++) {
        printf("Temperatura do dia %d: ", i + 1);
        scanf("%f", &temperaturas[i]);
        soma += temperaturas[i];
    }

    media = soma / TAM;
    maior = temperaturas[0];

    for (i = 0; i < TAM; i++) {
        if (temperaturas[i] > maior) {
            maior = temperaturas[i];
            posicao = i;
        }

        if (temperaturas[i] > media) {
            acima++;
        }
    }

    printf("Media: %.2f\n", media);
    printf("Maior temperatura: %.2f\n", maior);
    printf("Posicao: %d\n", posicao + 1);
    printf("Dias acima da media: %d\n", acima);

    return 0;
}