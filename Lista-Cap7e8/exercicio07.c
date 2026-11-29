#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int m[4][4], somaPrin = 0, somaSec = 0, somaAcima = 0;
    srand(time(NULL));

    printf("Matriz 4x4:\n");
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            m[i][j] = rand() % 20 + 1;
            printf("%4d", m[i][j]);

            if (i == j) somaPrin += m[i][j];
            if (i + j == 3) somaSec += m[i][j];
            if (j > i) somaAcima += m[i][j];
        }
        printf("\n");
    }

    printf("\nSoma diagonal principal: %d\n", somaPrin);
    printf("Soma diagonal secundaria: %d\n", somaSec);
    printf("Soma acima da diagonal principal: %d\n", somaAcima);
    return 0;
}
