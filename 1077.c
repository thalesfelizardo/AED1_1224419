/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Thales Felizardo Maia
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1077
Data        : 07/12/2026
Objetivo    : Converter expressões da notação infixa para a notação posfixa, usando pilha.
Dificuldade : 
Uso de IA   : 
-------------------------------------------------------------------------- */

#include <stdio.h>

#define MAX 500

typedef struct {
    char dados[MAX];
    int topo; // -1 = pilha vazia
} Pilha;

void inicializa(Pilha *p) {
    p->topo = -1;
}

int vazia(Pilha *p) {
    return p->topo == -1;
}

void empilha(Pilha *p, char c) {
    p->topo = p->topo + 1;
    p->dados[p->topo] = c;
}

char desempilha(Pilha *p) {
    char c = p->dados[p->topo];
    p->topo = p->topo - 1;
    return c;
}

char olha_topo(Pilha *p) {
    return p->dados[p->topo];
}

// prioridade dos operadores (maior = executa primeiro)
int prioridade(char c) {
    if (c == '^') return 6;
    if (c == '*' || c == '/') return 5;
    if (c == '+' || c == '-') return 4;
    if (c == '>' || c == '<' || c == '=' || c == '#') return 3;
    if (c == '.') return 2;
    if (c == '|') return 1;
    return 0; // '(' e operandos
}

int main() {
    int n;
    char expr[MAX];
    Pilha p;

    scanf("%d", &n);

    for (int caso = 0; caso < n; caso++) {
        scanf("%s", expr);

        inicializa(&p);

        for (int i = 0; expr[i] != '\0'; i++) {
            char c = expr[i];

            if (c == '(') {
                empilha(&p, c);
            }
            else if (c == ')') {
                // desempilha até achar o '('
                while (!vazia(&p) && olha_topo(&p) != '(') {
                    printf("%c", desempilha(&p));
                }
                desempilha(&p); // descarta o '('
            }
            else if (prioridade(c) > 0) {
                // é operador
                while (!vazia(&p) && olha_topo(&p) != '(' &&
                       (prioridade(olha_topo(&p)) > prioridade(c) ||
                        (prioridade(olha_topo(&p)) == prioridade(c) && c != '^'))) {
                    printf("%c", desempilha(&p));
                }
                empilha(&p, c);
            }
            else {
                // operando
                printf("%c", c);
            }
        }

        // esvazia a pilha
        while (!vazia(&p)) {
            printf("%c", desempilha(&p));
        }
        printf("\n");
    }

    return 0;
}
