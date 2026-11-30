#include <stdio.h>

typedef union {
    int i;
    float f;
    char c;
} Valor;

typedef enum {
    INTEIRO,
    REAL,
    CARACTERE
} Tipo;

typedef struct {
    Tipo tipo;
    Valor valor;
} Registro;

int main() {
    Registro registros[3];
    int i, opcao;

    for (i = 0; i < 3; i++) {
        printf("\nRegistro %d\n", i + 1);

        do {
            printf("Tipo (0-Inteiro, 1-Real, 2-Caractere): ");
            scanf("%d", &opcao);
        } while (opcao < 0 || opcao > 2);

        registros[i].tipo = opcao;

        printf("Valor: ");

        switch (registros[i].tipo) {
            case INTEIRO:
                scanf("%d", &registros[i].valor.i);
                break;

            case REAL:
                scanf("%f", &registros[i].valor.f);
                break;

            case CARACTERE:
                scanf(" %c", &registros[i].valor.c);
                break;
        }
    }

    printf("\nRegistros cadastrados:\n");

    for (i = 0; i < 3; i++) {
        switch (registros[i].tipo) {
            case INTEIRO:
                printf("Inteiro: %d\n", registros[i].valor.i);
                break;

            case REAL:
                printf("Real: %.2f\n", registros[i].valor.f);
                break;

            case CARACTERE:
                printf("Caractere: %c\n", registros[i].valor.c);
                break;
        }
    }


    printf("Tamanho de Valor: %zu bytes\n", sizeof(Valor));

    return 0;
}