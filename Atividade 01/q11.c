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

Item segundo_min(Arv A) {
    if (A == NULL || (A->esq == NULL && A->dir == NULL)) {
        printf("Erro: Elementos insuficientes\n"); abort();
    }
    Arv pai = NULL;
    Arv atual = A;
    while (atual->esq != NULL) {
        pai = atual;
        atual = atual->esq;
    }
    // Se o mínimo tem subárvore à direita, o 2º menor está lá
    if (atual->dir != NULL) return minimo(atual->dir);
    // Caso contrário, o pai do mínimo é o 2º menor
    return pai->item;
}

int main() {
    Arv A = arv(10, arv(5, NULL, arv(7, NULL, NULL)), arv(15, NULL, NULL));
    printf("Segundo menor: %d\n", segundo_min(A)); // Deve ser 7
    return 0;
}