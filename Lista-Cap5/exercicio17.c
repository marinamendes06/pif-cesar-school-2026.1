#include <stdio.h>

long fatorialIterativo(int n) {
    long fat = 1;
    for (int i = 2; i <= n; i++) {
        fat *= i;
    }
    return fat;
}

long fatorialRecursivo(int n) {
    if (n <= 1) return 1;
    return n * fatorialRecursivo(n - 1);
}

int main() {
    int n;
    printf("Digite um inteiro nao negativo: ");
    scanf("%d", &n);

    long iter = fatorialIterativo(n);
    long rec = fatorialRecursivo(n);

    printf("Iterativo: %ld\n", iter);
    printf("Recursivo: %ld\n", rec);
    if (iter == rec) {
        printf("Os resultados coincidem!\n");
    }
    return 0;
}
