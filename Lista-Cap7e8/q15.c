#include <stdio.h>

int meuStrlen(char s[]);
void inverte(char s[]);
void removeChar(char s[], int pos);

int main() {
    char texto[100];
    int pos, tam;

    printf("Digite uma string: ");
    fgets(texto, sizeof(texto), stdin);

    tam = meuStrlen(texto);

    if (tam > 0 && texto[tam - 1] == '\n') {
        texto[tam - 1] = '\0';
    }

    printf("Tamanho: %d\n", meuStrlen(texto));

    inverte(texto);
    printf("String invertida: %s\n", texto);

    printf("Posicao para remover: ");
    scanf("%d", &pos);

    removeChar(texto, pos);

    printf("String final: %s\n", texto);

    return 0;
}

int meuStrlen(char s[]) {
    int i = 0;

    while (s[i] != '\0') {
        i++;
    }

    return i;
}

void inverte(char s[]) {
    int i, tam = meuStrlen(s);
    char aux;

    for (i = 0; i < tam / 2; i++) {
        aux = s[i];
        s[i] = s[tam - 1 - i];
        s[tam - 1 - i] = aux;
    }
}

void removeChar(char s[], int pos) {
    int i, tam = meuStrlen(s);

    if (pos < 0 || pos >= tam) {
        printf("Posicao invalida.\n");
        return;
    }

    for (i = pos; i < tam; i++) {
        s[i] = s[i + 1];
    }
}