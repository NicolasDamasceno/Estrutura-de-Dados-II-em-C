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

int completa(Arv A) {
    if (A == NULL) return 1;
    int h = altura(A);
    int n = contanos(A);
    return n == (pow(2, h + 1) - 1);
}

int main() {
    Arv A = arv(1, arv(2, NULL, NULL), arv(3, NULL, NULL));
    printf("A e completa? %s\n", completa(A) ? "Sim" : "Nao");
    return 0;
}