#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include "../Arquivos FIla/fila.h"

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

void largura(Arv A) {
    if (A == NULL) return;
    Fila F = fila(100);
    enfileira(A, F);
    while (!vaziaf(F)) {
        Arv atual = desenfileira(F);
        printf("%d ", atual->item);
        if (atual->esq != NULL) enfileira(atual->esq, F);
        if (atual->dir != NULL) enfileira(atual->dir, F);
    }
}

int main() {
    Arv A = arv(1, arv(2, NULL, NULL), arv(3, NULL, NULL));
    printf("Percurso em largura: ");
    largura(A);
    printf("\n");
    return 0;
}