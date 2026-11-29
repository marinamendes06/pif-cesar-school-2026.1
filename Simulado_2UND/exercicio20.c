#include <stdio.h>

typedef struct {
    int hora;
    int minuto;
} Horario;

int duracao(Horario ini, Horario fim) {
    int minIni = ini.hora * 60 + ini.minuto;
    int minFim = fim.hora * 60 + fim.minuto;
    return minFim - minIni;
}

int main() {
    Horario ini, fim;

    printf("Horario de inicio (hh mm): ");
    scanf("%d %d", &ini.hora, &ini.minuto);
    printf("Horario de fim (hh mm): ");
    scanf("%d %d", &fim.hora, &fim.minuto);

    int totalMin = duracao(ini, fim);
    int horas = totalMin / 60;
    int minutos = totalMin % 60;

    printf("Duracao: %d minutos (%dh%02dmin)\n", totalMin, horas, minutos);
    return 0;
}
