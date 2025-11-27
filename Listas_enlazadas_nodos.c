#include "Listas_enlazadas_nodos.h"
#include <stdio.h>
#include <stdlib.h>

// agregar al final - Nodo para modificar head si esta vacía
void push_back(Nodo **head, int v){
    Nodo *n = (Nodo*)malloc(sizeof(Nodo));
    n->val = v; n->next = NULL;
    if(*head == NULL){
        *head = n;
        return;
    }
    Nodo *t = *head;
    while(t->next) t = t->next;
    t->next = n;
}

void printList(Nodo *head){
    Nodo *p = head;
    printf("[");
    while(p){
        printf("%d", p->val);
        if(p->next) printf(", ");
        p = p->next;
    }
    printf("]\n");
}

// invertir lista
void invertir(Nodo **head){
    Nodo *prev = NULL, *cur = *head;
    while(cur){
        Nodo *nxt = cur->next;
        cur->next = prev;
        prev = cur;
        cur = nxt;
    }
    *head = prev;
}

// obtener nodo medio, Si es par devuelve la segunda del medio.
Nodo* obtenerNodoMedio(Nodo *head){
    if(!head) return NULL;
    Nodo *slow = head, *fast = head;
    while(fast && fast->next){
        slow = slow->next;
        fast = fast->next->next;
    }
    return slow;
}

// eliminar duplicados
// Implementación simple con dos punteros
void eliminarDuplicados(Nodo **head){
    if(!*head) return;
    Nodo *i = *head;
    while(i){
        Nodo *prev = i;
        Nodo *j = i->next;
        while(j){
            if(j->val == i->val){
                // eliminar j
                prev->next = j->next;
                free(j);
                j = prev->next;
            } else {
                prev = j;
                j = j->next;
            }
        }
        i = i->next;
    }
}

void freeList(Nodo *head){
    Nodo *p = head;
    while(p){
        Nodo *n = p->next;
        free(p);
        p = n;
    }
}

int main(void){
    Nodo *head = NULL;
    int arr[] = {1,6,8,3,4,1,5};
    for(int i=0;i< (int)(sizeof(arr)/sizeof(arr[0])); ++i) push_back(&head, arr[i]);

    printf("Lista inicial: ");
    printList(head);

    Nodo *medio = obtenerNodoMedio(head);
    if(medio) printf("Nodo medio: %d\n", medio->val);

    invertir(&head);
    printf("Despues invertir: ");
    printList(head);

    eliminarDuplicados(&head);
    printf("Despues eliminar Duplicados: ");
    printList(head);

    freeList(head);
    return 0;
}