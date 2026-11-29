#include <stdio.h>

void mostrarTabuleiro(char tab[3][3]);
int verificarResultado(char tab[3][3]);

int main() {
    char tab[3][3] = {
        {' ', ' ', ' '},
        {' ', ' ', ' '},
        {' ', ' ', ' '}
    };

    char jogador = 'X';
    int linha, coluna, resultado;

    mostrarTabuleiro(tab);

    do {
        printf("Jogador %c, digite linha e coluna: ", jogador);

        if (scanf("%d %d", &linha, &coluna) != 2) {
            printf("Entrada invalida.\n");
            return 1;
        }

        if (linha < 0 || linha > 2 || coluna < 0 || coluna > 2) {
            printf("Posicao invalida!\n");
            continue;
        }

        if (tab[linha][coluna] != ' ') {
            printf("Posicao ocupada!\n");
            continue;
        }

        tab[linha][coluna] = jogador;

        mostrarTabuleiro(tab);

        resultado = verificarResultado(tab);

        if (resultado == 1) {
            printf("Jogador %c venceu!\n", jogador);
            break;
        }

        if (resultado == 2) {
            printf("Empate!\n");
            break;
        }

        if (jogador == 'X') {
            jogador = 'O';
        } else {
            jogador = 'X';
        }

    } while (1);

    return 0;
}

void mostrarTabuleiro(char tab[3][3]) {
    int i;

    printf("\n    0   1   2\n");

    for (i = 0; i < 3; i++) {
        printf("%d   %c | %c | %c\n",
               i, tab[i][0], tab[i][1], tab[i][2]);

        if (i < 2) {
            printf("   ---+---+---\n");
        }
    }

    printf("\n");
}

int verificarResultado(char tab[3][3]) {
    int i, j;

    for (i = 0; i < 3; i++) {
        if (tab[i][0] != ' ' &&
            tab[i][0] == tab[i][1] &&
            tab[i][1] == tab[i][2]) {
            return 1;
        }

        if (tab[0][i] != ' ' &&
            tab[0][i] == tab[1][i] &&
            tab[1][i] == tab[2][i]) {
            return 1;
        }
    }

    if (tab[0][0] != ' ' &&
        tab[0][0] == tab[1][1] &&
        tab[1][1] == tab[2][2]) {
        return 1;
    }

    if (tab[0][2] != ' ' &&
        tab[0][2] == tab[1][1] &&
        tab[1][1] == tab[2][0]) {
        return 1;
    }

    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            if (tab[i][j] == ' ') {
                return 0;
            }
        }
    }

    return 2;
}