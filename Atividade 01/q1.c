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

int contanos(Arv A) {
    if (A == NULL) return 0;
    return 1 + contanos(A->esq) + contanos(A->dir);
}

int main() {
    Arv I = arv(2, NULL, NULL);
    Arv D = arv(3, NULL, NULL);
    Arv A = arv(1, I, D);

    printf("Total de nos: %d\n", contanos(A));
    return 0;
}