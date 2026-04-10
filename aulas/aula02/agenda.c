#include <stdio.h>
#include "agenda.h"

agenda criar_agenda(int tamanho) {
    agenda agenda;
    agenda.tamanho = tamanho;
    agenda.quantidade = 0;
    return agenda;
} 

void adicionar_contato(agenda *agenda, contato contato) {
    if (agenda->tamanho == agenda->quantidade) {
        printf("Agenda lotada\n");
        return;
    }
 agenda->contatos[agenda->quantidade] = contato;
    agenda->quantidade++;
}
void listar_contatos(agenda *agenda) {
   if (agenda->quantidade == 0) {
        printf("Agenda vazia\n");
        return;
    }
   
    for (int i = 0; i < agenda->quantidade; i++) {
        printf(" %s - %s\n", agenda->contatos[i].nome, agenda->contatos[i].telefone);
    }
}
