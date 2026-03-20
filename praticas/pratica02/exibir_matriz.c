#include <stdio.h>
#include <time.h>

#define TAM 10

int main() {
    int matriz[TAM][TAM];
    clock_t inicio1, fim1, inicio2, fim2;
    double tempo1, tempo2;

    // Preenchendo a matriz
    for (int i = 0; i < TAM; i++) {
        for (int j = 0; j < TAM; j++) {
            matriz[i][j] = i + j;
        }
    }

    //  1. DOIS LAÇOS (tempo 1)
    inicio1 = clock();

// Complexidade: O(n²)
// Dois laços aninhados percorrem todos os elementos da matriz
    for (int i = 0; i < TAM; i++) {
        for (int j = 0; j < TAM; j++) {
            printf("%d ", matriz[i][j]);
        }
        printf("\n");
    }

    fim1 = clock();
    tempo1 = (double)(fim1 - inicio1) / CLOCKS_PER_SEC;

    printf("\nTempo com dois loops: %f segundos\n\n", tempo1);

    //  2. UM LAÇO (tempo 2)
    inicio2 = clock();

// Complexidade: O(n²)
// Um único laço percorre n² elementos
    for (int k = 0; k < TAM * TAM; k++) {
        int i = k / TAM;
        int j = k % TAM;

        printf("%d ", matriz[i][j]);

        if ((k + 1) % TAM == 0) {
            printf("\n");
        }
    }

    fim2 = clock();
    tempo2 = (double)(fim2 - inicio2) / CLOCKS_PER_SEC;

    printf("\nTempo com um loop: %f segundos\n", tempo2);

    return 0;
}