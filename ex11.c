#include <stdio.h>

void exibeVetor(int v[], int n) {
    if (n == 0) {
        return;
    }

    exibeVetor(v, n - 1);

    printf("%d ", v[n - 1]);
}

int main() {
    int vetor[] = {10, 20, 30, 40, 50};
    int tamanho = 5;

    printf("Elementos do vetor: ");
    exibeVetor(vetor, tamanho);
    printf("\n");

    return 0;
}