#include <stdio.h>

// Comente a linha abaixo para compilar sem o modo de depuracao
#define DEBUG

/*
 * Diferenca de comportamento:
 * - COM #define DEBUG: O bloco #ifdef DEBUG eh mantido pelo pre-processador,
 *   imprimindo o valor acumulado da soma a cada iteracao do laco.
 * - SEM #define DEBUG: O pre-processador descarta o printf interno antes da
 *   compilacao, exibindo apenas o resultado final na main().
 */
int somaAteN(int n) {
    int soma = 0;
    for (int i = 1; i <= n; i++) {
        soma += i;
#ifdef DEBUG
        printf("[DEBUG] i = %d | soma parcial = %d\n", i, soma);
#endif
    }
    return soma;
}

int main() {
    int n;
    printf("Digite N: ");
    scanf("%d", &n);

    int total = somaAteN(n);
    printf("Soma total de 1 ate %d: %d\n", n, total);
    return 0;
}
