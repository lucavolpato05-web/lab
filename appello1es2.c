#include <stdio.h>
#include <stdlib.h>

struct nodoLista {
    int valore;
    struct nodoLista *nextPtr;
};

typedef struct nodoLista Lista;

void suf_insert(Lista **ptrPtr, int val);
void print_list(Lista *ptr);
void difference(Lista *list1, Lista *list2, Lista **destPtr);

int main() {
    Lista *l1 = NULL, *l2 = NULL;
    
    suf_insert(&l1, 9);
    suf_insert(&l1, 5);
    suf_insert(&l1, 11);
    suf_insert(&l1, 42);
    suf_insert(&l1, 7);
    print_list(l1);

    suf_insert(&l2, 7);
    suf_insert(&l2, 13);
    suf_insert(&l2, 22);
    suf_insert(&l2, 5);
    print_list(l2);
    
    Lista *l3 = NULL;
    difference(l1, l2, &l3);
    print_list(l3);
    
    return 0;
}

void suf_insert(Lista **ptrPtr, int val) {
    // PRE: ptrPtr != NULL
    // POST: inserisce in coda un nuovo nodo con valore val
    Lista *temptr=*ptrPtr;
    *ptrPtr=malloc(sizeof(Lista));
    (*ptrPtr)->valore=val;
    (*ptrPtr)->nextPtr=temptr;
}

void print_list(Lista *ptr) {
    while(ptr != NULL) {
        printf("%d ", ptr->valore);
        ptr = ptr->nextPtr;
    }
    printf("\n");
}

void difference(Lista *list1, Lista *list2, Lista **destPtr) {
    // PRE: destPtr != NULL
    // POST: *destPtr contiene i valori di list1 che non sono in list2

    *destPtr = NULL;  // inizializza la lista risultato

    while (list1 != NULL) {
        int trovato = 0;  // flag per vedere se il valore esiste in list2

        
        while (list2 != NULL) {
            if (list2->valore == list1->valore) {
                trovato = 1;  // valore trovato
                
            }
            list2 = list2->nextPtr;
        }

        if (!trovato) {
            // valore non presente in list2 → aggiungilo a destPtr
            suf_insert(destPtr, list1->valore);
        }

        list1 = list1->nextPtr;
    }
}