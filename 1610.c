/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Thales Felizardo Maia
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1610
Data        : DD/MM/2026
Objetivo    : Verificar se existe ciclo de dependências entre pacotes (grafo direcionado).
Dificuldade : 
Uso de IA   : 
-------------------------------------------------------------------------- */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX 30100

typedef struct no {
    int v;
    struct no *prox;
} No;

No *adj[MAX];
int cor[MAX];
int ciclo;

void insere(int u, int v) {
    No *novo = (No *)malloc(sizeof(No));
    novo->v = v;
    novo->prox = adj[u];
    adj[u] = novo;
}

void dfs(int u) {
    cor[u] = 1;

    No *p = adj[u];
    while (p != NULL) {
        int v = p->v;
        if (cor[v] == 1) {
            ciclo = 1;
            return;
        }
        if (cor[v] == 0) {
            dfs(v);
        }
        if (ciclo) return;
        p = p->prox;
    }

    cor[u] = 2;
}

int main() {
    int t, n, m, u, v;
    scanf("%d", &t);

    while (t--) {
        scanf("%d %d", &n, &m);

        memset(adj, 0, sizeof(adj));
        memset(cor, 0, sizeof(cor));
        ciclo = 0;

        for (int i = 0; i < m; i++) {
            scanf("%d %d", &u, &v);
            insere(u, v);
        }

        for (int i = 0; i < n; i++) {
            if (cor[i] == 0) {
                dfs(i);
            }
            if (ciclo) break;
        }

        if (ciclo)
            printf("SIM\n");
        else
            printf("NAO\n");
    }

    return 0;
}
