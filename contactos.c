#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "contactos.h"

void adicionarContacto(contacto **lista, int *total, int *capacidade){
    if(*capacidade == 0){ //se ainda nao ha capacidade, alocar a primeira vez
        *capacidade = 2; //começamos com 2 contactos
        *lista = malloc(*capacidade * sizeof(contacto));
        if(*lista  == NULL){
            printf("Erro ao alocar memoria.\n");
            exit(1);
        }
    }
    if(*total == *capacidade){ //se o array esta cheio, aumentamos o realloc
        *capacidade *= 2; //dobra a capacidade
        *lista = realloc(*lista, (*capacidade) * sizeof(contacto));
        if(*lista == NULL){
            printf("Erro ao alocar memoria.\n");
            exit(1);
        }
    }
    printf("Nome: "); //ler dados do novo contacto
    scanf(" %49[^\n]", (*lista)[*total].nome);
    printf("Telemovel: ");
    scanf(" %19[^\n]", (*lista)[*total].telemovel);
    (*total)++; //aumentar o total de contactos

    printf("Contacto adicionado!!!\n");
}

void listarContactos(contacto *lista, int total){
    if(total == 0){
        printf("Nao existem contactos guardados.\n");
        return;
    }
    printf("\n=== Lista de Contactos ===\n");
    for(int i = 0; i < total; i++){
        printf("Nome: %s   .Telemovel: %s\n", lista[i].nome, lista[i].telemovel);
    }
}

void removerContacto(contacto *lista, int *total){
    if(*total == 0){
        printf("Nao existem contactos para remover.\n");
        return;
    }
    int indice;
    printf("introduza o numero do contacto a remover: ");
    scanf("%d", &indice);
    if(indice < 1 || indice > *total){
        printf("Indice invalido.\n");
        return;
    }
    indice--;
    for(int i = indice; i < *total - 1; i++){
        lista[i] = lista[i + 1];
    }
    (*total)--;
    printf("Contacto removido com sucesso!!!\n");
}