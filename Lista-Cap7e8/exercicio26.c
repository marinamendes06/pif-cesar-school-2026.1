#include <stdio.h>

typedef enum { PENDENTE, PAGO, ENTREGUE } Status;

typedef struct {
    int codigo;
    float valor;
    Status status;
} Pedido;

int main() {
    Pedido p[6];
    int st, codBusca, novoSt;

    for (int i = 0; i < 6; i++) {
        printf("Pedido %d - Codigo, Valor e Status (0-Pend, 1-Pago, 2-Entr): ", i + 1);
        scanf("%d %f %d", &p[i].codigo, &p[i].valor, &st);
        p[i].status = (Status)st;
    }

    printf("\nCodigo do pedido para alterar status: ");
    scanf("%d", &codBusca);
    printf("Novo status (0-Pend, 1-Pago, 2-Entr): ");
    scanf("%d", &novoSt);

    for (int i = 0; i < 6; i++) {
        if (p[i].codigo == codBusca) p[i].status = (Status)novoSt;
    }

    int qtd[3] = {0};
    float tot[3] = {0};
    char *nomesStatus[3] = {"PENDENTE", "PAGO", "ENTREGUE"};

    for (int i = 0; i < 6; i++) {
        qtd[p[i].status]++;
        tot[p[i].status] += p[i].valor;
    }

    printf("\n--- Resumo por Status ---\n");
    for (int i = 0; i < 3; i++) {
        printf("%s: %d pedidos | Total: R$ %.2f\n", nomesStatus[i], qtd[i], tot[i]);
    }
    return 0;
}
