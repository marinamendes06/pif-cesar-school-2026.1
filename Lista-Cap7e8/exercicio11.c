#include <stdio.h>

int main() {
    int ocup[3][2][4], totalGeral = 0;

    for (int b = 0; b < 3; b++) {
        int totalBloco = 0;
        for (int a = 0; a < 2; a++) {
            for (int ap = 0; ap < 4; ap++) {
                printf("Bloco %d, Andar %d, Ap %d: ", b + 1, a + 1, ap + 1);
                scanf("%d", &ocup[b][a][ap]);
                totalBloco += ocup[b][a][ap];
            }
        }
        printf("Total Bloco %d: %d moradores\n", b + 1, totalBloco);
        totalGeral += totalBloco;
    }

    printf("\nTotal geral do condominio: %d moradores\n", totalGeral);
    return 0;
}
