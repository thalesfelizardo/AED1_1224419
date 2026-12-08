/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Thales Felizardo Maia
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1466
Data        : 08/12/2026
Objetivo    : Inserir valores em uma árvore binária de busca e imprimir os nós por nível (percurso em largura), usando fila.
Dificuldade : 
Uso de IA   : 
-------------------------------------------------------------------------- */

#include <stdio.h>
#include <stdlib.h>

typedef struct no
{
    int valor;
    struct no *esq;
    struct no *dir;
} No;

No *insere(No *raiz, int x)
{
    if (raiz == NULL)
    {
        No *novo = (No*)malloc(sizeof(No));
        novo->valor = x;
        novo->esq = NULL;
        novo->dir = NULL;
        return novo;
    }

    if (x < raiz->valor)
    {
        raiz->esq = insere(raiz->esq, x);
    }
    else
    {
        raiz->dir = insere(raiz->dir, x);
    }

    return raiz;
}

void porNivel(No *raiz, int n)
{
    if (raiz == NULL)
    {
        return;
    }

    No **fila = (No**)malloc(n * sizeof(No*));
    int inicio = 0, fim = 0;

    fila[fim] = raiz;
    fim = fim + 1;

    while (inicio < fim)
    {
        No *atual = fila[inicio];
        inicio = inicio + 1;

        if (inicio > 1)
        {
            printf(" ");
        }
        printf("%d", atual->valor);

        if (atual->esq != NULL)
        {
            fila[fim] = atual->esq;
            fim = fim + 1;
        }
        if (atual->dir != NULL)
        {
            fila[fim] = atual->dir;
            fim = fim + 1;
        }
    }

    free(fila);
}

void libera(No *raiz)
{
    if (raiz != NULL)
    {
        libera(raiz->esq);
        libera(raiz->dir);
        free(raiz);
    }
}

int main(){

    int c, n, x;

    scanf("%d", &c);

    for (int caso = 1; caso <= c; caso++)
    {
        No *raiz = NULL;

        scanf("%d", &n);

        for (int i = 0; i < n; i++)
        {
            scanf("%d", &x);
            raiz = insere(raiz, x);
        }

        printf("Case %d:\n", caso);
        porNivel(raiz, n);
        printf("\n\n");

        libera(raiz);
    }

    return 0;
}
