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

Item minimo(Arv A) {
    if (A == NULL) { printf("Erro: Arvore vazia\n"); abort(); }
    while (A->esq != NULL) A = A->esq;
    return A->item;
}

Item maximo(Arv A) {
    if (A == NULL) { printf("Erro: Arvore vazia\n"); abort(); }
    while (A->dir != NULL) A = A->dir;
    return A->item;
}

int main() {
    Arv A = arv(10, arv(5, NULL, NULL), arv(15, NULL, NULL));
    printf("Min: %d, Max: %d\n", minimo(A), maximo(A));
    return 0;
}