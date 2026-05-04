void suf_insert(Lista **ptrPtr, int val) {
    // PRE: ptrPtr != NULL
    // POST: inserisce in coda un nuovo nodo con valore val

    Lista *newNode = malloc(sizeof(Lista));
    if (newNode == NULL) {
        exit(1);
    }

    newNode->valore = val;
    newNode->nextPtr = NULL;

    // lista vuota
    if (*ptrPtr == NULL) {
        *ptrPtr = newNode;
        return;
    }

    // scorro fino all'ultimo nodo
    Lista *curr = *ptrPtr;
    while (curr->nextPtr != NULL) {
        curr = curr->nextPtr;
    }

    curr->nextPtr = newNode;
}