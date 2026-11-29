#include <stdio.h>

int main() {
    int a[3][3], b[3][3], c[3][3];

    printf("Matriz A (3x3):\n");
    for (int i = 0; i < 3; i++)
        for (int j = 0; j < 3; j++) scanf("%d", &a[i][j]);

    printf("Matriz B (3x3):\n");
    for (int i = 0; i < 3; i++)
        for (int j = 0; j < 3; j++) {
            scanf("%d", &b[i][j]);
            c[i][j] = a[i][j] + b[i][j];
        }

    printf("\nMatriz A:\n");
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) printf("%4d", a[i][j]);
        printf("\n");
    }

    printf("\nMatriz B:\n");
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) printf("%4d", b[i][j]);
        printf("\n");
    }

    printf("\nMatriz Soma (A + B):\n");
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) printf("%4d", c[i][j]);
        printf("\n");
    }
    return 0;
}
