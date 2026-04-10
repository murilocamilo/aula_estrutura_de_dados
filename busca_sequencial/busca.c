#include <stdlib.h>
#include <stdio.h>
#include <string.h>

// Função para realizar busca sequencial por ID
int busca_sequencial_por_id(int *ids, int tamanho, int id_alvo) {
    for (int i = 0; i < tamanho; i++) {
        if (ids[i] == id_alvo) {
            return i; // Retorna o índice se encontrado
        }
    }
    return -1; // Retorna -1 se não encontrado
}

// Função para ler dataset de IDs de um arquivo
int* ler_dataset_ids(const char *nome_arquivo, int *tamanho) {
    FILE *arquivo = fopen(nome_arquivo, "r");
    if (arquivo == NULL) {
        printf("Erro ao abrir o arquivo %s\n", nome_arquivo);
        return NULL;
    }

    int *ids = NULL;
    int capacidade = 0;
    int count = 0;
    char linha[256];

    while (fgets(linha, sizeof(linha), arquivo)) {
        int id;

        // Lê apenas o ID (funciona tanto pra CSV quanto pra lista simples)
        if (sscanf(linha, "%d,", &id) == 1 || sscanf(linha, "%d", &id) == 1) {

            if (count >= capacidade) {
                capacidade = (capacidade == 0) ? 10 : capacidade * 2;

                // Correção do realloc
                int *temp = realloc(ids, capacidade * sizeof(int));
                if (temp == NULL) {
                    printf("Erro de alocacao de memoria\n");
                    free(ids);
                    fclose(arquivo);
                    return NULL;
                }
                ids = temp;
            }

            ids[count++] = id;
        }
    }

    fclose(arquivo);
    *tamanho = count;
    return ids;
}

int main() {
    const char *nome_arquivo = "dataset2.csv"; // Troque se necessário
    int tamanho;
    int *ids = ler_dataset_ids(nome_arquivo, &tamanho);

    if (ids == NULL) {
        return 1;
    }

    printf("Dataset carregado com %d IDs.\n", tamanho);

    int id_alvo;
    printf("Digite o ID a buscar: ");

    // Validação de entrada
    if (scanf("%d", &id_alvo) != 1) {
        printf("Entrada inválida!\n");
        free(ids);
        return 1;
    }

    int indice = busca_sequencial_por_id(ids, tamanho, id_alvo);

    if (indice != -1) {
        printf("ID %d encontrado na posicao %d\n", id_alvo, indice);
    } else {
        printf("ID nao encontrado\n");
    }

    free(ids);
    return 0;
}