/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Thales Felizardo Maia
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1557
Data        : 08/12/2026
Objetivo    : Construir uma matriz quadrada de potências de 2 (alocada dinamicamente) e imprimir com os valores alinhados à direita.
Dificuldade : 
Uso de IA   : 
-------------------------------------------------------------------------- */

#include <stdio.h>
#include <stdlib.h>

int main() {
    int n;

    scanf("%d", &n);

    while (n != 0) {
        int **m = (int**)malloc(n * sizeof(int*));

        for (int i = 0; i < n; i++) {
            m[i] = (int*)malloc(n * sizeof(int));
        }

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                int valor = 1;
                for (int k = 0; k < i + j; k++) {
                    valor = valor * 2;
                }
                m[i][j] = valor;
            }
        }

        int maior = m[n - 1][n - 1];
        int t = 0;
        while (maior > 0) {
            t = t + 1;
            maior = maior / 10;
        }

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                if (j > 0) {
                    printf(" ");
                }
                printf("%*d", t, m[i][j]);
            }
            printf("\n");
        }
        printf("\n");

        for (int i = 0; i < n; i++) {
            free(m[i]);
        }
        free(m);

        scanf("%d", &n);
    }

    return 0;
}
