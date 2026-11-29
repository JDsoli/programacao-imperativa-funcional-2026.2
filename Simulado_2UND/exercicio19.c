#include <stdio.h>

typedef enum {
    VISITANTE = 1,
    USUARIO,
    ADMIN
} Nivel;

typedef struct {
    char nome[50];
    Nivel nivel;
} Usuario;

int main() {
    Usuario usuario;
    int opcao;

    printf("Nome: ");
    scanf(" %49[^\n]", usuario.nome);

    printf("1 - Visitante\n");
    printf("2 - Usuario\n");
    printf("3 - Administrador\n");
    printf("Nivel: ");
    scanf("%d", &opcao);

    usuario.nivel = opcao;

    switch (usuario.nivel) {
        case VISITANTE:
            printf("Apenas leitura\n");
            break;

        case USUARIO:
            printf("Leitura e escrita\n");
            break;

        case ADMIN:
            printf("Leitura, escrita e gerenciamento de usuarios\n");
            break;

        default:
            printf("Nivel invalido\n");
    }

    return 0;
}