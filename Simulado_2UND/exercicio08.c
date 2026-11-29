#include <stdio.h>

int somaDigitos(int n) {
    if (n == 0) return 0;
    return (n % 10) + somaDigitos(n / 10);
}

long potencia(int base, int exp) {
    if (exp == 0) return 1;
    return base * potencia(base, exp - 1);
}

int main() {
    int num, base, exp;

    printf("Digite um numero para somar os digitos: ");
    scanf("%d", &num);
    printf("Soma dos digitos: %d\n", somaDigitos(num));

    printf("Digite a base e o expoente: ");
    scanf("%d %d", &base, &exp);
    printf("Resultado da potencia: %ld\n", potencia(base, exp));

    return 0;
}
