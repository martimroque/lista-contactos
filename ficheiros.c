#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "ficheiros.h"

void guardarContactos(contacto *lista, int total){
    FILE *f = fopen("contactos.txt", "w");
    if(f == NULL){
        printf("Erro ao abrir ficheiro.\n");
        return;
    }
    for(int i = 0; i < total; i++){
        fprintf(f, "%s;%s\n", lista[i].nome, lista[i].telemovel);
    }
    fclose(f);
    printf("Contactos guardados!!!\n");
}