#include <stdio.h>

void contagem(int n) {
    if (n == 0) {
        printf("Fogo!\n");
        return;
    }
    printf("%d\n", n);
    contagem(n - 1);
}

/*
 * Explicacao: Quando o printf vem ANTES da chamada recursiva, o numero eh
 * impresso na fase de empilhamento (ordem decrescente: n ate 1).
 * Quando o printf vem DEPOIS da chamada recursiva (como abaixo), a impressao
 * ocorre apenas na fase de desempilhamento (ordem crescente: 1 ate n).
 */
void contagemCrescente(int n) {
    if (n == 0) return;
    contagemCrescente(n - 1);
    printf("%d\n", n);
}

int main() {
    int n;
    printf("Digite um inteiro positivo: ");
    scanf("%d", &n);

    if (n > 0) {
        printf("--- Regressiva ---\n");
        contagem(n);
        printf("--- Crescente ---\n");
        contagemCrescente(n);
    } else {
        printf("Valor invalido! Digite um numero positivo.\n");
    }
    return 0;
}
