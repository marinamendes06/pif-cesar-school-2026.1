#include <stdio.h>

typedef union { int i; float f; char c; } Valor;
typedef enum { INTEIRO, REAL, CARACTERE } Tipo;

typedef struct {
    Tipo tipo;
    Valor val;
} Registro;

int main() {
    Registro r[3];
    int t;

    for (int i = 0; i < 3; i++) {
        printf("Registro %d - Tipo (0-Int, 1-Real, 2-Char): ", i + 1);
        scanf("%d", &t);
        r[i].tipo = (Tipo)t;

        if (r[i].tipo == INTEIRO) { printf("Valor int: "); scanf("%d", &r[i].val.i); }
        else if (r[i].tipo == REAL) { printf("Valor float: "); scanf("%f", &r[i].val.f); }
        else { printf("Valor char: "); scanf(" %c", &r[i].val.c); }
    }

    printf("\n--- Registros ---\n");
    for (int i = 0; i < 3; i++) {
        if (r[i].tipo == INTEIRO) printf("Inteiro: %d\n", r[i].val.i);
        else if (r[i].tipo == REAL) printf("Real: %.2f\n", r[i].val.f);
        else printf("Caractere: %c\n", r[i].val.c);
    }

    /*
     * sizeof(Valor) eh 4 bytes porque uma union reserva espaco suficiente
     * apenas para o seu maior membro (int e float ocupam 4 bytes, enquanto char ocupa 1).
     */
    printf("\nsizeof(Valor): %lu bytes\n", sizeof(Valor));
    return 0;
}
