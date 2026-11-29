#include <stdio.h>
#include "areas.h"

int main() {
    float r, b, h;
    printf("Raio do circulo: ");
    scanf("%f", &r);
    printf("Base e altura (retangulo/triangulo): ");
    scanf("%f %f", &b, &h);

    printf("Area do Circulo: %.2f\n", A_CIRC(r));
    printf("Area do Retangulo: %.2f\n", A_RET(b, h));
    printf("Area do Triangulo: %.2f\n", A_TRI(b, h));
    return 0;
}
