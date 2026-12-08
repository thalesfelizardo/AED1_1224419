/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Thales Felizardo Maia
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1191
Data        : 07/12/2026
Objetivo    : Reconstruir uma árvore binária a partir dos percursos prefixo e infixo e imprimir o percurso posfixo.
Dificuldade : 
Uso de IA   : 
-------------------------------------------------------------------------- */
#include <stdio.h>

int main(){

    int n, q;
    char tipo;
    int total = 0, coelhos = 0, ratos = 0, sapos = 0;

    scanf("%d", &n);

    for (int i = 0; i < n; i++)
    {
        scanf("%d %c", &q, &tipo);

        total = total + q;

        if (tipo == 'C')
        {
            coelhos = coelhos + q;
        }
        else if (tipo == 'R')
        {
            ratos = ratos + q;
        }
        else if (tipo == 'S')
        {
            sapos = sapos + q;
        }
    }

    printf("Total: %d cobaias\n", total);
    printf("Total de coelhos: %d\n", coelhos);
    printf("Total de ratos: %d\n", ratos);
    printf("Total de sapos: %d\n", sapos);
    printf("Percentual de coelhos: %.2f %%\n", (float)coelhos * 100 / total);
    printf("Percentual de ratos: %.2f %%\n", (float)ratos * 100 / total);
    printf("Percentual de sapos: %.2f %%\n", (float)sapos * 100 / total);

    return 0;
}
