#include <stdio.h>

void imprimeParesCrescente(int n) {
    if (n < 0) {
        return;
    }

    imprimeParesCrescente(n - 2);

    printf("%d ", n);
}

int main() {
    int n;

    printf("Digite um numero inteiro positivo par (N): ");
    scanf("%d", &n);

    if (n >= 0 && n % 2 == 0) {
        printf("Numeros pares de 0 ate %d: ", n);
        imprimeParesCrescente(n);
        printf("\n");
    } else {
        printf("Por favor, insira um numero valido (positivo e par).\n");
    }

    return 0;
}