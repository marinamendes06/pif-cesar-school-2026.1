#include <stdio.h>

/*
 * Por que se torna lenta: A recursao dupla (fibonacci(n-1) + fibonacci(n-2))
 * recalcula os mesmos subproblemas repetidas vezes, gerando uma arvore de
 * chamadas com complexidade exponencial O(2^n).
 */
long fibonacci(int n) {
    if (n == 0) return 0;
    if (n == 1) return 1;
    return fibonacci(n - 1) + fibonacci(n - 2);
}

int main() {
    int termos;
    printf("Quantidade de termos: ");
    scanf("%d", &termos);

    for (int i = 0; i < termos; i++) {
        printf("%ld ", fibonacci(i));
    }
    printf("\n");
    return 0;
}
