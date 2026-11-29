#include <stdio.h>

typedef struct { float x, y; } Ponto;
typedef struct { Ponto inf_esq; Ponto sup_dir; } Retangulo;

float area(Retangulo r) {
    return (r.sup_dir.x - r.inf_esq.x) * (r.sup_dir.y - r.inf_esq.y);
}

float perimetro(Retangulo r) {
    float base = r.sup_dir.x - r.inf_esq.x;
    float alt = r.sup_dir.y - r.inf_esq.y;
    return 2 * (base + alt);
}

int contemPonto(Retangulo r, Ponto p) {
    return (p.x >= r.inf_esq.x && p.x <= r.sup_dir.x &&
            p.y >= r.inf_esq.y && p.y <= r.sup_dir.y);
}

int main() {
    Retangulo r1, r2;
    Ponto p;

    printf("Inferior esquerdo (x y): ");
    scanf("%f %f", &r1.inf_esq.x, &r1.inf_esq.y);
    printf("Superior direito (x y): ");
    scanf("%f %f", &r1.sup_dir.x, &r1.sup_dir.y);
    printf("Ponto (x y): ");
    scanf("%f %f", &p.x, &p.y);

    r2 = r1; // Copia direta de estrutura

    printf("Area (r2): %.2f\n", area(r2));
    printf("Perimetro (r2): %.2f\n", perimetro(r2));
    printf("Ponto esta dentro? %s\n", contemPonto(r2, p) ? "Sim" : "Nao");
    return 0;
}
