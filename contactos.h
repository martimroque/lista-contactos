#ifndef contactos_h
#define contactos_h

typedef struct {
    char nome[30];
    char telemovel[20];
} contacto;

void adicionarContacto(contacto **lista, int *total, int *capacidade);
void listarContactos(contacto *lista, int total);
void removerContacto(contacto *lista, int *total);
#endif