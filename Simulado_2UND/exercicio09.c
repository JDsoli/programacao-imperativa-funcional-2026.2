#include <stdio.h>

float calculaIMC(float peso, float altura) {
    return peso / (altura * altura);
}

void classificaIMC(float imc) {
    if (imc < 18.5) {
        printf("Abaixo do peso\n");
    } else if (imc < 25.0) {
        printf("Peso normal\n");
    } else if (imc < 30.0) {
        printf("Sobrepeso\n");
    } else {
        printf("Obesidade\n");
    }
}

int main() {
    float peso, altura, imc;

    printf("Digite o peso: ");
    scanf("%f", &peso);

    printf("Digite a altura: ");
    scanf("%f", &altura);

    if (peso <= 0 || altura <= 0) {
        printf("Valores invalidos.\n");
        return 1;
    }

    imc = calculaIMC(peso, altura);

    printf("IMC: %.2f\n", imc);

    classificaIMC(imc);

    return 0;
}