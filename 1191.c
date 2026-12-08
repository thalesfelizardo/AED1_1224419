/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Thales Felizardo Maia
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1191
Data        : 06/12/2026
Objetivo    : Reconstruir uma árvore binária a partir dos percursos prefixo e infixo e imprimir o percurso posfixo.
Dificuldade : 
Uso de IA   : 
-------------------------------------------------------------------------- */

#include <stdio.h>
#include <string.h>

void posfixo(char *pre, char *infixa, int iniPre, int iniIn, int n)
{
    if (n <= 0)
    {
        return;
    }

    char raiz = pre[iniPre];
    int k = iniIn;

    while (infixa[k] != raiz)
    {
        k = k + 1;
    }

    int esq = k - iniIn;

    posfixo(pre, infixa, iniPre + 1, iniIn, esq);
    posfixo(pre, infixa, iniPre + 1 + esq, k + 1, n - esq - 1);
    printf("%c", raiz);
}

int main(){

    char pre[100], infixa[100];

    while (scanf("%s %s", pre, infixa) != EOF)
    {
        posfixo(pre, infixa, 0, 0, strlen(pre));
        printf("\n");
    }

    return 0;
}
