#include <stdio.h>
#define TAM 5

typedef struct {
    char alimento[50];
    float peso;
    float calorias;
} Dieta;

int main() {
    Dieta alimentos[TAM];
    float total = 0;
    int i, maior = 0;

    for (i = 0; i < TAM; i++) {
        printf("\nAlimento %d\n", i + 1);

        printf("Nome: ");
        scanf(" %49[^\n]", alimentos[i].alimento);

        printf("Peso em gramas: ");
        scanf("%f", &alimentos[i].peso);

        printf("Calorias: ");
        scanf("%f", &alimentos[i].calorias);

        total += alimentos[i].calorias;

        if (alimentos[i].calorias > alimentos[maior].calorias) {
            maior = i;
        }
    }

    printf("\nLista de alimentos:\n");

    for (i = 0; i < TAM; i++) {
        printf("%s - %.2fg - %.2f kcal\n",
               alimentos[i].alimento,
               alimentos[i].peso,
               alimentos[i].calorias);
    }

    printf("Total de calorias: %.2f kcal\n", total);

    printf("Alimento mais calorico: %s\n",
           alimentos[maior].alimento);

    return 0;
}