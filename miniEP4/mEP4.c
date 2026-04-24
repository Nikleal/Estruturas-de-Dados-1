#include <stdio.h>
#include <stdlib.h>

#include "Lista.h"

Lista *criaLista() {
    Lista *lista = malloc(sizeof(Lista));
    lista->inicio = NULL;
    lista->fim = NULL;
    return lista;
}

Lista *juntaLista(Lista *l1, Lista *l2) {
    Lista *resultado = criaLista();

    if (l1->inicio == NULL){
        resultado->inicio = l2->inicio;
        resultado->fim = l2->fim;
        return resultado;
    }
    if (l2->inicio == NULL){
        resultado->inicio = l1->inicio;
        resultado->fim = l1->fim;
        return resultado;
    }
    
    No* aux1 = l1->inicio;
    No* aux2 = l2->inicio;

    if (aux1->id <= aux2->id) {
        resultado->inicio = aux1;
        resultado->fim = aux1;
        aux1 = aux1->proximo;
    } else {
        resultado->inicio = aux2;
        resultado->fim =aux2;
        aux2 = aux2->proximo;
    }

    while (aux1 != NULL && aux2 != NULL){
        if(aux1->id <= aux2->id){
            resultado->fim->proximo = aux1;
            resultado->fim = aux1;
            aux1 = aux1->proximo;
        }
        else{
            resultado->fim->proximo = aux2;
            resultado->fim = aux2;
            aux2 = aux2->proximo;
        }
    }

    if (aux1 != NULL){
        resultado->fim->proximo = aux1;
        resultado->fim = l1->fim;
    }
    else{
        resultado->fim->proximo = aux2;
        resultado->fim = l2->fim;
    }

    return resultado;
}
