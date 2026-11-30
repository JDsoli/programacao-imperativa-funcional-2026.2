#include <stdio.h>

typedef struct {
    int hora, minuto;
} Hora;

typedef struct {
    char placa[10];
    Hora entrada, saida;
} Veiculo;

int permanencia(Veiculo v);

int main() {
    Veiculo v;
    int minutos, horas;
    float valor;

    printf("Placa: ");
    scanf("%9s", v.placa);

    printf("Horario de entrada (h m): ");
    scanf("%d %d", &v.entrada.hora, &v.entrada.minuto);

    printf("Horario de saida (h m): ");
    scanf("%d %d", &v.saida.hora, &v.saida.minuto);

    minutos = permanencia(v);
    horas = (minutos + 59) / 60;
    valor = horas * 5.0;

    printf("Permanencia: %d minutos\n", minutos);
    printf("Horas cobradas: %d\n", horas);
    printf("Valor a pagar: R$ %.2f\n", valor);

    return 0;
}

int permanencia(Veiculo v) {
    int inicio, fim, total;

    inicio = v.entrada.hora * 60 + v.entrada.minuto;
    fim = v.saida.hora * 60 + v.saida.minuto;

    total = fim - inicio;

    if (total < 0) {
        total += 1440;
    }

    return total;
}