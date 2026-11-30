#include <stdio.h>

typedef struct {
    int horas, minutos, segundos;
} Tempo;

Tempo somaTempo(Tempo a, Tempo b);

int main() {
    Tempo a, b, resultado;

    printf("Primeiro tempo (h m s): ");
    scanf("%d %d %d", &a.horas, &a.minutos, &a.segundos);

    printf("Segundo tempo (h m s): ");
    scanf("%d %d %d", &b.horas, &b.minutos, &b.segundos);

    resultado = somaTempo(a, b);

    printf("Resultado: %02d:%02d:%02d\n",
           resultado.horas,
           resultado.minutos,
           resultado.segundos);

    return 0;
}

Tempo somaTempo(Tempo a, Tempo b) {
    Tempo resultado;

    resultado.segundos = a.segundos + b.segundos;
    resultado.minutos = a.minutos + b.minutos;
    resultado.horas = a.horas + b.horas;

    resultado.minutos += resultado.segundos / 60;
    resultado.segundos %= 60;

    resultado.horas += resultado.minutos / 60;
    resultado.minutos %= 60;

    return resultado;
}