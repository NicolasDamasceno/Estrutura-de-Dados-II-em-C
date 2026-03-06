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

void exibe_nivel(Arv A, int n) {
    if (A == NULL) return;
    if (n == 0) {
        printf("%d ", A->item);
    } else {
        exibe_nivel(A->esq, n - 1);
        exibe_nivel(A->dir, n - 1);
    }
}

int main() {
    Arv A = arv(1, arv(2, NULL, NULL), arv(3, NULL, NULL));
    printf("Itens no nivel 1: ");
    exibe_nivel(A, 1);
    printf("\n");
    return 0;
}