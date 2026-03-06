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

int igual(Arv A, Arv B) {
    if (A == NULL && B == NULL) return 1;
    if (A == NULL || B == NULL) return 0;
    return (A->item == B->item) && igual(A->esq, B->esq) && igual(A->dir, B->dir);
}

int main() {
    Arv T1 = arv(1, arv(2, NULL, NULL), NULL);
    Arv T2 = arv(1, arv(2, NULL, NULL), NULL);
    
    printf("Sao iguais? %s\n", igual(T1, T2) ? "Sim" : "Nao");
    return 0;
}