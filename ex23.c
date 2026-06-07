#include <stdio.h>

int somaVetor(int v[], int n) {
    if (n == 0) {
        return 0;
    }
    else {
        return v[n - 1] + somaVetor(v, n - 1);
    }
}

int main() {
    int vetor[] = {5, 10, 15, 20, 25};
    int tamanho = 5;

    int total = somaVetor(vetor, tamanho);

    printf("A soma de todos os elementos do vetor e: %d\n", total);

    return 0;
}