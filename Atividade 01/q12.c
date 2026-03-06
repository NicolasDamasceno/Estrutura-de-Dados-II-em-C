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

int soma(Arv A) {
    if (A == NULL) return 0;
    return A->item + soma(A->esq) + soma(A->dir);
}

float media(Arv A) {
    int n = contanos(A);
    if (n == 0) return 0;
    return (float)soma(A) / n;
}

int main() {
    Arv A = arv(10, arv(20, NULL, NULL), arv(30, NULL, NULL));
    printf("Media dos itens: %.2f\n", media(A)); // (10+20+30)/3 = 20.00
    return 0;
}