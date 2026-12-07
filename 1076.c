#include <stdio.h>

int mat[1001][1001];
int visitado[1001];
int contador;

void dfs(int v, int total)
{
    visitado[v] = 1;
    contador = contador + 1;

    for (int i = 0; i < total; i++)
    {
        if (mat[v][i] == 1 && visitado[i] == 0)
        {
            dfs(i, total);
        }
    }
}

int main(){

    int t, n, v, a, x, y;

    scanf("%d", &t);

    for (int caso = 0; caso < t; caso++)
    {
        scanf("%d", &n);
        scanf("%d %d", &v, &a);

        for (int i = 0; i < v; i++)
        {
            visitado[i] = 0;
            for (int j = 0; j < v; j++)
            {
                mat[i][j] = 0;
            }
        }

        for (int i = 0; i < a; i++)
        {
            scanf("%d %d", &x, &y);
            mat[x][y] = 1;
            mat[y][x] = 1;
        }

        contador = 0;
        dfs(n, v);

        printf("%d\n", 2 * (contador - 1));
    }

    return 0;
}
