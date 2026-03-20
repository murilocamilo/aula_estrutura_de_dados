#include <stdio.h>


// Complexidade de Tempo: O(n)
// Complexidade de Espaço: O(n)
// A função é chamada n vezes (recursão), consumindo memória na pilha
long long fatorial_recursivo(int n) {
    if (n == 0 || n == 1)
        return 1;

    return n * fatorial_recursivo(n - 1);
}
int main() {
    int n;

    printf("Digite um numero inteiro positivo: "); 
    scanf("%d", &n);

// Complexidade de Tempo: O(n)
// Complexidade de Espaço: O(1)
// O laço executa n vezes e utiliza apenas variáveis simples

long long fatorial_iterativo(int n) {
    long long resultado = 1;

    for (int i = 1; i <= n; i++) {
        resultado *= i;
    }

    return resultado;
}

    printf("Fatorial (iterativo): %lld\n", fatorial_iterativo(n));
    printf("Fatorial (recursivo): %lld\n", fatorial_recursivo(n));

    return 0;
}