#include <stdio.h>

typedef struct {
    char nome[40];
    float peso;
    int calorias;
} Dieta;

int main() {
    Dieta d[5];
    int totalCal = 0, idxMaisCal = 0;

    for (int i = 0; i < 5; i++) {
        printf("Alimento %d: ", i + 1);
        scanf(" %39[^\n]", d[i].nome);
        printf("Peso (g) e Calorias: ");
        scanf("%f %d", &d[i].peso, &d[i].calorias);

        totalCal += d[i].calorias;
        if (d[i].calorias > d[idxMaisCal].calorias) idxMaisCal = i;
    }

    printf("\n--- Refeicao ---\n");
    for (int i = 0; i < 5; i++)
        printf("- %s (%.1fg): %d kcal\n", d[i].nome, d[i].peso, d[i].calorias);

    printf("Total de calorias: %d kcal\n", totalCal);
    printf("Mais calorico: %s (%d kcal)\n", d[idxMaisCal].nome, d[idxMaisCal].calorias);
    return 0;
}
