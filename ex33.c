#include <stdio.h>

void inverterVetor(double v[], int esquerda, int direita) {
    if (esquerda >= direita) {
        return;
    }

    double aux = v[esquerda];
    v[esquerda] = v[direita];
    v[direita] = aux;

    inverterVetor(v, esquerda + 1, direita - 1);
}

int main() {
    int tamanho = 100;
    double vetor[100];

    for (int i = 0; i < tamanho; i++) {
        vetor[i] = i + 1.0;
    }

    printf("--- Primeiros e ultimos elementos ANTES da inversao ---\n");
    printf("Inicio: %.1f, %.1f, %.1f ... ", vetor[0], vetor[1], vetor[2]);
    printf("Fim: ... %.1f, %.1f, %.1f\n\n", vetor[97], vetor[98], vetor[99]);

    inverterVetor(vetor, 0, tamanho - 1);

    printf("--- Primeiros e ultimos elementos DEPOIS da inversao ---\n");
    printf("Inicio: %.1f, %.1f, %.1f ... ", vetor[0], vetor[1], vetor[2]);
    printf("Fim: ... %.1f, %.1f, %.1f\n", vetor[97], vetor[98], vetor[99]);

    return 0;
}