#include <stdio.h>
#include <stdlib.h>

struct ListNode {
     int val;
    struct ListNode *next;
};

typedef struct {
    int tam;
    struct ListNode *inicio;
} Lista;

void CriarLista(Lista *lista) {
    lista->tam = 0;
    lista->inicio = NULL;
}

void Inserir(Lista *lista, int num) {
    struct ListNode *aux, *novo = (struct ListNode*)malloc(sizeof(struct ListNode));
    novo->val = num;

    if(novo != NULL) {

        if(lista->inicio == NULL) {
            lista->inicio = novo;
           
        } else {
            aux = lista->inicio;
            while(aux->next != NULL) {
                aux = aux->next;
            }
            aux->next = novo;   
        }
        novo->next = NULL;

    } else {
        printf("Erro ao alocar memoria!");
    }
}

void deleteNode(struct ListNode* node) {
    node->val = node->next->val;
    node->next = node->next->next;
}

void Imprimir(Lista lista) {
    struct ListNode *no = lista.inicio;

    while(no) {
        printf("%d ", no->val);
        no = no->next;
    }
}



int main() {
    
    Lista lista;
    CriarLista(&lista);

    Inserir(&lista, 2);
    Inserir(&lista, 3);                 //removo o nó dessa posição
    Inserir(&lista, 5);
    Inserir(&lista, 7);
    Inserir(&lista, 11);
    Inserir(&lista, 13);

    deleteNode(lista.inicio->next);   

    Imprimir(lista);

    return 0;
}
