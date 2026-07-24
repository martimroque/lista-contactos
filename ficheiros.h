#ifndef ficheiros_h
#define ficheiros_h

#include "contactos.h"

void guardarContactos(contacto *lista, int total);
void carregarContactos(contacto **lista, int *total, int *capacidade);
#endif