
/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Thales Felizardo Maia
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1069
Data        : 07/12/2026
Objetivo    : Contar quantos diamantes (<>) é possível extrair de uma sequência com areia (.), usando pilha.
Dificuldade : 
Uso de IA   : 
-------------------------------------------------------------------------- */

#include <stdio.h>

#define MAX 1001

typedef struct
{
    char dados[MAX];
    int topo;
} Pilha;

void inicializa(Pilha *p)
{
    p->topo = -1;
}

int vazia(Pilha *p)
{
    return p->topo == -1;
}

void empilha(Pilha *p, char c)
{
    p->topo = p->topo + 1;
    p->dados[p->topo] = c;
}

char desempilha(Pilha *p)
{
    char c = p->dados[p->topo];
    p->topo = p->topo - 1;
    return c;
}

int main(){

    int n, diamantes;
    char linha[MAX];
    Pilha p;

    scanf("%d", &n);

    for (int caso = 0; caso < n; caso++)
    {
        scanf("%s", linha);

        inicializa(&p);
        diamantes = 0;

        for (int i = 0; linha[i] != '\0'; i++)
        {
            if (linha[i] == '<')
            {
                empilha(&p, '<');
            }
            else if (linha[i] == '>')
            {
                if (!vazia(&p))
                {
                    desempilha(&p);
                    diamantes = diamantes + 1;
                }
            }
        }

        printf("%d\n", diamantes);
    }

    return 0;
}
