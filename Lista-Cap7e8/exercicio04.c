#include <stdio.h>

int main() {
    int dmes[12] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    int dia, mes, diasPassados = 0;

    printf("Digite o dia e o mes (dd mm): ");
    scanf("%d %d", &dia, &mes);

    for (int i = 0; i < mes - 1; i++) {
        diasPassados += dmes[i];
    }
    diasPassados += dia;

    printf("Dias passados desde 1o de janeiro: %d\n", diasPassados);
    printf("Dias restantes para o fim do ano: %d\n", 365 - diasPassados);
    return 0;
}
