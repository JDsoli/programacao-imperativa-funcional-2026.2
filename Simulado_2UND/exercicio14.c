#include <stdio.h>
#include <string.h>

int main() {
    char mensagem[100];
    int k, i;

    printf("Digite a mensagem em letras maiusculas: ");
    fgets(mensagem, sizeof(mensagem), stdin);

    mensagem[strcspn(mensagem, "\n")] = '\0';

    printf("Digite o deslocamento: ");
    scanf("%d", &k);

    k = (k % 26 + 26) % 26;

    for (i = 0; mensagem[i] != '\0'; i++) {
        if (mensagem[i] >= 'A' && mensagem[i] <= 'Z') {
            mensagem[i] = (mensagem[i] - 'A' + k) % 26 + 'A';
        }
    }

    printf("Mensagem criptografada: ");
    puts(mensagem);

    return 0;
}