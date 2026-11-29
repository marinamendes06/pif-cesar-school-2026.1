#include <stdio.h>

int main() {
    int vendas[4][3];
    int totalProduto[3] = {0, 0, 0};

    for (int i = 0; i < 4; i++) {
        int totalLoja = 0;
        for (int j = 0; j < 3; j++) {
            printf("Vendas Loja %d, Produto %d: ", i + 1, j + 1);
            scanf("%d", &vendas[i][j]);
            totalLoja += vendas[i][j];
            totalProduto[j] += vendas[i][j];
        }
        printf("Total vendido na Loja %d: %d\n", i + 1, totalLoja);
    }

    int prodMaisVendido = 0;
    for (int j = 1; j < 3; j++) {
        if (totalProduto[j] > totalProduto[prodMaisVendido]) {
            prodMaisVendido = j;
        }
    }

    printf("Produto mais vendido: Produto %d (%d unidades)\n", prodMaisVendido + 1, totalProduto[prodMaisVendido]);
    return 0;
}
