#include <stdio.h>

float celsius(float fahr) {
    return (fahr - 32.0) * 5.0 / 9.0;
}

int main() {
    float f;
    printf("Temperatura em Fahrenheit: ");
    scanf("%f", &f);

    printf("Celsius: %.2f\n", celsius(f));
    return 0;
}
