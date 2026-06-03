#ifndef AGENDA_H
#define LIMITE 100

typedef struct contato_t {
    char nome[101];
    char telefone[16];
} contato;

typedef struct agenda_t {
    contato contatos[LIMITE];
    int tamanho;
    int quantidade;
} agenda;

agenda criar_agenda(int tamanho);
void adicionar_contato(agenda agenda, contato contato);
void imprimir_agenda(agenda agenda);
void remover_contato(agenda agenda, char* nome);
void bloquear_contato(agenda agenda, char* nome);
void desbloquear_contato(agenda agenda, char* nome);
void listar_contatos(agenda *agenda);

#endif
