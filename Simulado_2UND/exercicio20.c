#include <stdio.h>

typedef struct {
    int hora;
    int minuto;
} Horario;

int duracao(Horario ini, Horario fim) {
    int inicio, final;

    inicio = ini.hora * 60 + ini.minuto;
    final = fim.hora * 60 + fim.minuto;

    return final - inicio;
}

int main() {
    Horario ini, fim;
    int minutos;

    printf("Hora e minuto de inicio: ");
    scanf("%d %d", &ini.hora, &ini.minuto);

    printf("Hora e minuto de fim: ");
    scanf("%d %d", &fim.hora, &fim.minuto);

    minutos = duracao(ini, fim);

    printf("Duracao em minutos: %d\n", minutos);
    printf("Duracao: %dh%02dmin\n", minutos / 60, minutos % 60);

    return 0;
}