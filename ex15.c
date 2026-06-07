#include <stdio.h>

double calculaSerie(int n) {
    if (n == 1) {
        return 2.0; 
    }
    else {
        double termoAtual = (1.0 + (n * n)) / n;
        return termoAtual + calculaSerie(n - 1);
    }
}

int main() {
    int n;

    printf("Digite um valor inteiro n (n > 0): ");
    scanf("%d", &n);

    if (n > 0) {
        printf("O valor da serie S para n = %d e: %.2f\n", n, calculaSerie(n));
    } else {
        printf("Por favor, insira um numero maior que zero.\n");
    }

    return 0;
}