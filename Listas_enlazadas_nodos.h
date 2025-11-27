#include <stddef.h>

typedef struct Nodo {
    int val;
    struct Nodo* next;
} Nodo;

// operaciones
void push_back(Nodo **head, int v);
void printList(Nodo *head);
void invertir(Nodo **head);            // invierte la lista
Nodo* obtenerNodoMedio(Nodo *head);    // devuelve puntero al nodo medio
void eliminarDuplicados(Nodo **head);  // elimina duplicados
void freeList(Nodo *head);