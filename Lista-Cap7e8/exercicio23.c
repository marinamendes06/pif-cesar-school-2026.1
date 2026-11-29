#include <stdio.h>

typedef struct { int hora, minuto; } Hora;
typedef struct {
    char placa[10];
    Hora entrada, saida;
} Veiculo;

int minutosPermanencia(Veiculo v) {
    int ini = v.entrada.hora * 60 + v.entrada.minuto;
    int fim = v.saida.hora * 60 + v.saida.minuto;
    return fim - ini;
}

int main() {
    Veiculo v;
    printf("Placa: ");
    scanf("%9s", v.placa);
    printf("Entrada (hh mm): ");
    scanf("%d %d", &v.entrada.hora, &v.entrada.minuto);
    printf("Saida (hh mm): ");
    scanf("%d %d", &v.saida.hora, &v.saida.minuto);

    int minTotal = minutosPermanencia(v);
    int horasCobradas = (minTotal + 59) / 60; // Arredonda fracao para cima
    float valor = horasCobradas * 5.0;

    printf("Veiculo %s | Permanencia: %d min | Valor a pagar: R$ %.2f\n",
           v.placa, minTotal, valor);
    return 0;
}
