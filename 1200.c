/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Thales Felizardo Maia
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1200
Data        : 07/12/2026
Objetivo    : Operar uma árvore binária de busca de letras (inserir, pesquisar e imprimir os percursos).
Dificuldade : 
Uso de IA   : 
-------------------------------------------------------------------------- */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct no
{
    char valor;
    struct no *esq;
    struct no *dir;
} No;

No *insere(No *raiz, char x)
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
    else if (x > raiz->valor)
    {
        raiz->dir = insere(raiz->dir, x);
    }

    return raiz;
}

int busca(No *raiz, char x)
{
    if (raiz == NULL)
    {
        return 0;
    }
    if (x == raiz->valor)
    {
        return 1;
    }
    if (x < raiz->valor)
    {
        return busca(raiz->esq, x);
    }
    return busca(raiz->dir, x);
}

void imprime(char x, int *primeiro)
{
    if (*primeiro == 0)
    {
        printf(" ");
    }
    printf("%c", x);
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

    No *raiz = NULL;
    char op[20];
    char x;
    int primeiro;

    while (scanf("%s", op) != EOF)
    {
        if (strcmp(op, "I") == 0)
        {
            scanf(" %c", &x);
            raiz = insere(raiz, x);
        }
        else if (strcmp(op, "P") == 0)
        {
            scanf(" %c", &x);
            if (busca(raiz, x))
            {
                printf("%c existe\n", x);
            }
            else
            {
                printf("%c nao existe\n", x);
            }
        }
        else if (strcmp(op, "INFIXA") == 0)
        {
            primeiro = 1;
            infixo(raiz, &primeiro);
            printf("\n");
        }
        else if (strcmp(op, "PREFIXA") == 0)
        {
            primeiro = 1;
            prefixo(raiz, &primeiro);
            printf("\n");
        }
        else if (strcmp(op, "POSFIXA") == 0)
        {
            primeiro = 1;
            posfixo(raiz, &primeiro);
            printf("\n");
        }
    }

    libera(raiz);

    return 0;
}
