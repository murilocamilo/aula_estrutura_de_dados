#include <stdio.h>
    int main() {
        
        float base, expoente, resultado;
        
        printf("Digite a base: ");
        scanf("%f", &base);

        printf("Digite o expoente: "); //Lê a base e o expoente do usuário
        scanf("%f", &expoente);
        
        resultado = 1; //Inicializa o resultado como 1
        for (int i = 0; i < expoente; i++) {
            resultado *= base; //Multiplica a base por ela mesma expoente vezes
        }
        printf("%.2f elevado a %.2f é: %.2f\n", base, expoente, resultado); //Exibe o resultado
        return 0;
    }