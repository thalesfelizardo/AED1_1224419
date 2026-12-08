/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Thales Felizardo Maia
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1123
Data        : 07/12/2026
Objetivo    : Encontrar o menor custo de uma cidade até o fim da rota, respeitando as regras das estradas, usando Dijkstra.
Dificuldade : 
Uso de IA   : 
-------------------------------------------------------------------------- */

#include <stdio.h>

#define INF 1000000000

int custo[250][250];
int dist[250];
int fechado[250];

int permitido(int u, int v, int c)
{
    if (u >= c)
    {
        return 1;
    }

    if (v >= c)
    {
        return 0;
    }

    if (v - u == 1 || u - v == 1)
    {
        return 1;
    }

    return 0;
}

int main(){

    int n, m, c, k, u, v, p;

    scanf("%d %d %d %d", &n, &m, &c, &k);

    while (n != 0 || m != 0 || c != 0 || k != 0)
    {
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < n; j++)
            {
                custo[i][j] = -1;
            }
        }

        for (int i = 0; i < m; i++)
        {
            scanf("%d %d %d", &u, &v, &p);
            if (custo[u][v] == -1 || p < custo[u][v])
            {
                custo[u][v] = p;
                custo[v][u] = p;
            }
        }

        for (int i = 0; i < n; i++)
        {
            dist[i] = INF;
            fechado[i] = 0;
        }
        dist[k] = 0;

        for (int rep = 0; rep < n; rep++)
        {
            int atual = -1;

            for (int i = 0; i < n; i++)
            {
                if (fechado[i] == 0 && (atual == -1 || dist[i] < dist[atual]))
                {
                    atual = i;
                }
            }

            if (atual == -1 || dist[atual] == INF)
            {
                break;
            }

            fechado[atual] = 1;

            for (int i = 0; i < n; i++)
            {
                if (custo[atual][i] != -1 && fechado[i] == 0 && permitido(atual, i, c))
                {
                    if (dist[atual] + custo[atual][i] < dist[i])
                    {
                        dist[i] = dist[atual] + custo[atual][i];
                    }
                }
            }
        }

        printf("%d\n", dist[c - 1]);

        scanf("%d %d %d %d", &n, &m, &c, &k);
    }

    return 0;
}
