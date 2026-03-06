#include <stdio.h>
#include <stdlib.h>
#include <math.h>

typedef int Item;

typedef struct no {
    Item item;
    struct no *esq;
    struct no *dir;
} *Arv;

Arv arv(Item x, Arv e, Arv d) {
    Arv n = (Arv)malloc(sizeof(struct no));
    n->item = x;
    n->esq = e;
    n->dir = d;
    return n;
}

Arv clone(Arv A) {
    if (A == NULL) return NULL;
    return arv(A->item, clone(A->esq), clone(A->dir));
}

int main() {
    Arv original = arv(10, arv(5, NULL, NULL), arv(15, NULL, NULL));
    Arv copia = clone(original);
    printf("Raiz da copia: %d\n", copia->item);
    return 0;
}