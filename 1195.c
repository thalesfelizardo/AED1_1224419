/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Thales Felizardo Maia
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1195
Data        : 07/12/2026
Objetivo    : Inserir valores em uma árvore binária de busca e imprimir os percursos prefixo, infixo e posfixo.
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

void imprime(int x, int *primeiro)
{
    if (*primeiro == 0)
    {
        printf(" ");
    }
    printf("%d", x);
    *primeiro = 0;
}

void prefixo(No *raiz, int *primeiro)
{
    if (raiz != NULL)
    {
        imprime(raiz->valor, primeiro);
        prefixo(raiz->esq, primeiro);
        prefixo(raiz->dir, primeiro);
    }
}

void infixo(No *raiz, int *primeiro)
{
    if (raiz != NULL)
    {
        infixo(raiz->esq, primeiro);
        imprime(raiz->valor, primeiro);
        infixo(raiz->dir, primeiro);
    }
}

void posfixo(No *raiz, int *primeiro)
{
    if (raiz != NULL)
    {
        posfixo(raiz->esq, primeiro);
        posfixo(raiz->dir, primeiro);
        imprime(raiz->valor, primeiro);
    }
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

    int c, n, x, primeiro;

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

        primeiro = 1;
        printf("Pre.: ");
        prefixo(raiz, &primeiro);
        printf("\n");

        primeiro = 1;
        printf("In..: ");
        infixo(raiz, &primeiro);
        printf("\n");

        primeiro = 1;
        printf("Post: ");
        posfixo(raiz, &primeiro);
        printf("\n\n");

        libera(raiz);
    }

    return 0;
}
