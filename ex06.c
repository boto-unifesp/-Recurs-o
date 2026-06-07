#include <stdio.h>

int Multip_Rec(int n1, int n2) {
    if (n2 == 0) {
        return 0;
    }
    else {
        return n1 + Multip_Rec(n1, n2 - 1);
    }
}

int main() {
    int n1, n2;

    printf("Digite o primeiro numero (n1): ");
    scanf("%d", &n1);
    printf("Digite o segundo numero inteiro positivo (n2): ");
    scanf("%d", &n2);

    if (n2 >= 0) {
        printf("O resultado de %d x %d e: %d\n", n1, n2, Multip_Rec(n1, n2));
    } else {
        printf("Por favor, insira um valor nao-negativo para n2.\n");
    }

    return 0;
}