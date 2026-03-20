#include <stdio.h>

int main() {
    float valor, saque, saldo;
    printf("Digite o valor do saque: ");
    scanf("%f", &saque);
    
    printf("Digite o saldo disponível: ");
    scanf("%f", &saldo);
    
    if (saque > saldo) {
        printf("Saldo insuficiente para o saque.\n");
    } else {
        valor = saque;
        printf("Saque realizado com sucesso. Valor sacado: %.2f\n", valor);
    }

    return 0;
}