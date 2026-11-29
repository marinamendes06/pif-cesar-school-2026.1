#include <stdio.h>

float calculaSubtotal(float preco, int quantidade) {
    return preco * quantidade;
}

float aplicaDesconto(float valor, int opcaoPagamento) {
    if (opcaoPagamento == 1) {
        return valor * 0.90;
    }
    return valor;
}

float calculaTroco(float total, float pago) {
    return pago - total;
}

int main() {
    float preco, pago;
    int qtd, pagto;

    printf("Preco unitario: R$ ");
    scanf("%f", &preco);
    printf("Quantidade: ");
    scanf("%d", &qtd);
    printf("Forma de pagamento (1 - A vista | 2 - Outros): ");
    scanf("%d", &pagto);
    printf("Valor pago: R$ ");
    scanf("%f", &pago);

    float subtotal = calculaSubtotal(preco, qtd);
    float total = aplicaDesconto(subtotal, pagto);
    float troco = calculaTroco(total, pago);

    printf("\nSubtotal: R$ %.2f\n", subtotal);
    printf("Total a pagar: R$ %.2f\n", total);
    printf("Troco: R$ %.2f\n", troco);
    return 0;
}
