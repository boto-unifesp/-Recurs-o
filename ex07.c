#include <stdio.h>

void imprimeCrescente(int n) {
    if (n < 0) {
        return; 
    }
    
    imprimeCrescente(n - 1);
    
    printf("%d ", n);
}

int main() {
    int n;

    printf("Digite um numero inteiro positivo N: ");
    scanf("%d", &n);

    if (n >= 0) {
        printf("Numeros de 0 ate %d: ", n);
        imprimeCrescente(n);
        printf("\n");
    } else {
        printf("Por favor, insira um numero maior ou igual a zero.\n");
    }

    return 0;
}