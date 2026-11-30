#include <stdio.h>
#define TAM 6

typedef enum {
    PENDENTE,
    PAGO,
    ENTREGUE
} Status;

typedef struct {
    int codigo;
    float valor;
    Status status;
} Pedido;

int main() {
    Pedido pedidos[TAM];
    int quantidade[3] = {0};
    float total[3] = {0};
    int i, codigo, opcao, encontrado = 0;

    for (i = 0; i < TAM; i++) {
        printf("\nPedido %d\n", i + 1);

        printf("Codigo: ");
        scanf("%d", &pedidos[i].codigo);

        printf("Valor: ");
        scanf("%f", &pedidos[i].valor);

        do {
            printf("Status (0-Pendente, 1-Pago, 2-Entregue): ");
            scanf("%d", &opcao);
        } while (opcao < 0 || opcao > 2);

        pedidos[i].status = opcao;
    }

    printf("\nCodigo do pedido para alterar: ");
    scanf("%d", &codigo);

    for (i = 0; i < TAM; i++) {
        if (pedidos[i].codigo == codigo) {
            do {
                printf("Novo status (0, 1 ou 2): ");
                scanf("%d", &opcao);
            } while (opcao < 0 || opcao > 2);

            pedidos[i].status = opcao;
            encontrado = 1;
            break;
        }
    }

    if (!encontrado) {
        printf("Pedido nao encontrado.\n");
    }

    for (i = 0; i < TAM; i++) {
        quantidade[pedidos[i].status]++;
        total[pedidos[i].status] += pedidos[i].valor;
    }

    printf("\nPendentes: %d - R$ %.2f\n",
           quantidade[PENDENTE], total[PENDENTE]);

    printf("Pagos: %d - R$ %.2f\n",
           quantidade[PAGO], total[PAGO]);

    printf("Entregues: %d - R$ %.2f\n",
           quantidade[ENTREGUE], total[ENTREGUE]);

    return 0;
}