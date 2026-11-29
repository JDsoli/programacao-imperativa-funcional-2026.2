#include <stdio.h>
#include <string.h>

int ehPalindromo(char s[]);

int main() {
    char palavra[100];

    printf("Digite uma palavra: ");
    scanf("%99s", palavra);

    if (ehPalindromo(palavra)) {
        printf("Eh um palindromo.\n");
    } else {
        printf("Nao eh um palindromo.\n");
    }

    return 0;
}

int ehPalindromo(char s[]) {
    int i, tam = strlen(s);

    for (i = 0; i < tam / 2; i++) {
        if (s[i] != s[tam - 1 - i]) {
            return 0;
        }
    }

    return 1;
}