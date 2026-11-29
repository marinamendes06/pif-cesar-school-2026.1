 #include <stdio.h>

#define DOBRO_ERRADO(x) x*2
#define DOBRO_CORRETO(x) ((x)*2)

int dobro(int x) {
    return x * 2;
}

int main() {
    /*
     * Explicacao: DOBRO_ERRADO(2+3) expande textualmente para 2+3*2.
     * Pela precedencia de operadores, 3*2 eh avaliado primeiro, resultando em 8.
     * Ja a funcao dobro(2+3) avalia o argumento (5) antes da chamada, resultando em 10.
     */
    printf("Macro sem parenteses: %d\n", DOBRO_ERRADO(2+3));
    printf("Funcao dobro: %d\n", dobro(2+3));
    printf("Macro corrigida com parenteses: %d\n", DOBRO_CORRETO(2+3));
    return 0;
}
