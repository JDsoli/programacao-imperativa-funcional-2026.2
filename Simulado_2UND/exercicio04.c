#include <stdio.h>

int main(){
    int idade;
    float renda, valorempre;

    printf("Olá digite sua idade :\n");
    scanf("%d",&idade);

    printf("Agora digite a sua renda mensal:\n");
    scanf("%f",&renda);

    printf("Qual valor do seu emprestimo?");
    scanf("%f",&valorempre);

    if (idade >= 18 && idade <= 70 && renda >= 2000) {
        
        if (valorempre <= renda * 10) {
            printf("Emprestimo aprovado!\n");
        } else {
            printf("Valor acima do limite permitido.\n");
        }
    } else {
        printf("Emprestimo negado.\n");
    }
    return 0;
}