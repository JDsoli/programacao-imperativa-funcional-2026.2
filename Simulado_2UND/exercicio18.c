#include <stdio.h>

typedef struct {
    char nome[50];
    int codigo;
    float salario;
} Funcionario;

int main() {
    Funcionario funcionarios[4];
    float soma = 0, media;
    int i, maior = 0;

    for (i = 0; i < 4; i++) {
        printf("\nFuncionario %d\n", i + 1);

        printf("Nome: ");
        scanf(" %49[^\n]", funcionarios[i].nome);

        printf("Codigo: ");
        scanf("%d", &funcionarios[i].codigo);

        printf("Salario: ");
        scanf("%f", &funcionarios[i].salario);

        soma += funcionarios[i].salario;

        if (funcionarios[i].salario > funcionarios[maior].salario) {
            maior = i;
        }
    }

    media = soma / 4;

    printf("\nMaior salario: %s - R$ %.2f\n",
           funcionarios[maior].nome,
           funcionarios[maior].salario);

    printf("Media salarial: R$ %.2f\n", media);

    for (i = 0; i < 4; i++) {
        if (funcionarios[i].salario < media) {
            printf("%s - Salario reajustado: R$ %.2f\n",
                   funcionarios[i].nome,
                   funcionarios[i].salario * 1.10);
        }
    }

    return 0;
}