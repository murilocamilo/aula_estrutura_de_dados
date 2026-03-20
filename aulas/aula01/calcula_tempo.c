#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
   
    // o cronometro
    clock_t tempo_inicial = clock();
    
    // 0(1)
    long int soma = 10 + 20; 
    
   // desligou o cronometro
    clock_t tempo_final = clock();
    
    // calcula o tempo 
    float duracao = (float) (tempo_final - tempo_inicial) / CLOCKS_PER_SEC;
    printf("O tempo de execução foi: %.5f seg", duracao);

    tempo_inicial = clock();
    
    // 0(N^2)
    for (int i = 0 ; i < 100000; i++) {
        for(int j = 0; j < 100000; j++) {
        }
        soma = soma + 1;
    }

tempo_final = clock();

duracao = (float) (tempo_final - tempo_inicial) / CLOCKS_PER_SEC;
printf("O tempo de execução foi: %.5f seg", duracao);








    return 0;
}