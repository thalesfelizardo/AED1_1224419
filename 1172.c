/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Thales Felizardo Maia
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1172
Data        : 07/12/2026
Objetivo    : Ler um vetor de 10 valores e substituir os valores menores ou iguais a zero por 1, usando apenas ponteiros.
Dificuldade : 
Uso de IA   : 
-------------------------------------------------------------------------- */

#include <stdio.h>
#include <stdlib.h>

int main(){

    int *x;

    x = (int*)malloc(10 * sizeof(int));

    for (int i = 0; i < 10; i++)
    {
        scanf("%d", &x[i]);

    }

    for (int i = 0; i < 10; i++)
    {
        if (x[i] <= 0)
        {
            x[i] = 1;
        }
        
    }

    for (int i = 0; i < 10; i++)
    {
        printf("X[%d] = %d\n",i, x[i]);
    }

    
    
    return 0;
}
