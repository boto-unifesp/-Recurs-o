#include <stdio.h>

void imprimeParesDecrescente(int n) {
    if (n < 0) {
        return;
    }
    printf("%d ", n);

    imprimeParesDecrescente(n - 2);
}

int main() {
    int n;

    printf("Digite um numero inteiro positivo PAR (N): ");
    scanf("%d", &n);

    if (n >= 0 && n % 2 == 0) {
        printf("Numeros pares de %d ate 0: ", n);
        imprimeParesDecrescente(n);
        printf("\n");
    } else {
        printf("Por favor, insira um numero valido (positivo e par).\n");
    }

    return 0;
}