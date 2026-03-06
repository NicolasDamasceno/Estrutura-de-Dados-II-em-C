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

int cheia(Arv A) {
    if (A == NULL) return 1;
    if ((A->esq == NULL && A->dir != NULL) || (A->esq != NULL && A->dir == NULL))
        return 0;
    return cheia(A->esq) && cheia(A->dir);
}

int main() {
    Arv A = arv(1, arv(2, NULL, NULL), arv(3, NULL, NULL)); // Cheia
    Arv B = arv(1, arv(2, NULL, NULL), NULL);              // Nao cheia
    
    printf("A e cheia? %s\n", cheia(A) ? "Sim" : "Nao");
    printf("B e cheia? %s\n", cheia(B) ? "Sim" : "Nao");
    return 0;
}