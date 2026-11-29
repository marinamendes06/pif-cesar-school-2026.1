#include <stdio.h>

long potencia(int base, int expoente) {
    // Caso base: qualquer numero elevado a 0 eh 1
    if (expoente == 0) return 1;
    // Passo recursivo: base * base^(expoente - 1)
    return base * potencia(base, expoente - 1);
}

int main() {
    int base, exp;
    printf("Digite a base e o expoente: ");
    scanf("%d %d", &base, &exp);

    if (exp < 0) {
        printf("Erro: o expoente deve ser nao negativo.\n");
    } else {
        printf("Resultado: %ld\n", potencia(base, exp));
    }
    return 0;
}
