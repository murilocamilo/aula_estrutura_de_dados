#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int busca_sequencial(int vetor[], int tamanho, int valor) {
    for (int i = 0; i < tamanho; i++) {
        if (vetor[i] == valor) {
            return i;
        }
    }
    return -1;
}

int main() {
    int vetor[100];
    int valor, posicao;

    // Inicializa números aleatórios
    srand(time(NULL));

    // Preenche o vetor automaticamente
    for (int i = 0; i < 100; i++) {
        vetor[i] = rand() % 100; // números de 0 a 99
    }

    // Mostra o vetor (opcional, mas bom pra visualizar)
    printf("Vetor gerado:\n");
    for (int i = 0; i < 100; i++) {
        printf("%d ", vetor[i]);
    }

    printf("\n\nDigite o valor a ser buscado: ");
    scanf("%d", &valor);

    // Busca
    posicao = busca_sequencial(vetor, 100, valor);

    if (posicao != -1) {
        printf("Valor encontrado na posicao %d\n", posicao);
    } else {
        printf("Valor nao encontrado\n");
    }

    return 0;
}