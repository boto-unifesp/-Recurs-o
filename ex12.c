#include <stdio.h>

int encontrarMenor(int v[], int n) {
    if (n == 1) {
        return v[0];
    }
    
    int menorDoResto = encontrarMenor(v, n - 1);
    
    if (v[n - 1] < menorDoResto) {
        return v[n - 1]; 
    } else {
        return menorDoResto;
    }
}

int main() {
    int vetor[] = {34, 12, 5, 78, 2, 45};
    int tamanho = 6;

    int menor = encontrarMenor(vetor, tamanho);

    printf("O menor elemento no vetor e: %d\n", menor);

    return 0;
}