#include <stdio.h>

int ehPrimo(int n);

int main() {
    int n;
    printf("Digite um inteiro N: ");
    scanf("%d", &n);

    printf("Primos de 1 ate %d: ", n);
    for (int i = 1; i <= n; i++) {
        if (ehPrimo(i)) {
            printf("%d ", i);
        }
    }
    printf("\n");
    return 0;
}

int ehPrimo(int n) {
    if (n <= 1) return 0;
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) return 0;
    }
    return 1;
}
