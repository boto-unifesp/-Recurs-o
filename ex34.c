#include <stdio.h>

int inverterAuxiliar(int n, int acumulado) {
    if (n == 0) {
        return acumulado;
    }
    
    return inverterAuxiliar(n / 10, (acumulado * 10) + (n % 10));
}


int inverterNumero(int n) {
    return inverterAuxiliar(n, 0);
}

int main() {
    int n;

    printf("Digite um numero inteiro N: ");
    scanf("%d", &n);

    int resultado = inverterNumero(n);

    printf("O numero %d invertido fica: %d\n", n, resultado);

    return 0;
}