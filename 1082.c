/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Thales Felizardo Maia
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1082
Data        : 08/12/2026
Objetivo    : Contar e listar os componentes conectados de um grafo, usando DFS.
Dificuldade : 
Uso de IA   : 
-------------------------------------------------------------------------- */

#include <stdio.h>

int mat[26][26];
int comp[26];

void dfs(int v, int n, int id)
{
    comp[v] = id;

    for (int i = 0; i < n; i++)
    {
        if (mat[v][i] == 1 && comp[i] == 0)
        {
            dfs(i, n, id);
        }
    }
}

int main(){

    int t, v, e, id;
    char a, b;

    scanf("%d", &t);

    for (int caso = 1; caso <= t; caso++)
    {
        scanf("%d %d", &v, &e);

        for (int i = 0; i < v; i++)
        {
            comp[i] = 0;
            for (int j = 0; j < v; j++)
            {
                mat[i][j] = 0;
            }
        }

        for (int i = 0; i < e; i++)
        {
            scanf(" %c %c", &a, &b);
            mat[a - 'a'][b - 'a'] = 1;
            mat[b - 'a'][a - 'a'] = 1;
        }

        id = 0;
        for (int i = 0; i < v; i++)
        {
            if (comp[i] == 0)
            {
                id = id + 1;
                dfs(i, v, id);
            }
        }

        printf("Case #%d:\n", caso);
        for (int c = 1; c <= id; c++)
        {
            for (int i = 0; i < v; i++)
            {
                if (comp[i] == c)
                {
                    printf("%c,", 'a' + i);
                }
            }
            printf("\n");
        }
        printf("%d connected components\n\n", id);
    }

    return 0;
}
