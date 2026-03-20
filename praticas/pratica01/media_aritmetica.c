#include <stdio.h>
int main() {
    int n, i;
    float soma = 0.0, media;

    printf("Digite a quantidade de números: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        float num;
        printf("Digite o número %d: ", i + 1);
        scanf("%f", &num);
        soma += num; //Acumula a soma dos números
    }

    media = soma / n; //Calcula a média
    printf("A média aritmética é: %.2f\n", media); //Exibe a média

    return 0;
}