#include <stdio.h>

void imprimeDecrescente(int n) {
    if (n < 0) {
        return;
    }

    printf("%d ", n);

    imprimeDecrescente(n - 1);
}

int main() {
    int n;

    printf("Digite um numero inteiro positivo N: ");
    scanf("%d", &n);

    if (n >= 0) {
        printf("Numeros de %d ate 0: ", n);
        imprimeDecrescente(n);
        printf("\n");
    } else {
        printf("Por favor, insira um numero maior ou igual a zero.\n");
    }

    return 0;
}