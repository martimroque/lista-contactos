#include <stdio.h>
#include <stdlib.h>
#include "contactos.h"
#include "ficheiros.h"


int main()
{
    contacto *lista = NULL; //array
    int total = 0; //quantidade de contactos
    int capacidade = 0; //tamanho atual do array
    int opcao;
    do{
        printf("1 - Adicionar contacto\n");
        printf("2 - Listar contactos\n");
        printf("3 - Remover contacto\n");
        printf("4 - Guardar contactos\n");
        printf("0 - Sair\n");
        printf("Opcao: ");
        scanf("%d", &opcao);

        switch(opcao){
            case 1:
                adicionarContacto(&lista, &total, &capacidade);
                break;
            case 2:
                listarContactos(lista, total);
                break;
            case 3:
                removerContacto(lista, &total);
                break;
            case 4:
                guardarContactos(lista, total);
                break;
            case 0:
                printf("saindo\n");
                break;
            default:
                printf("opcao invalida\n");
        }
    }while(opcao != 0);
    return 0;
}