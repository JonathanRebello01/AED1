// Construa um programa para calcular a multiplicação de duas matrizes MA e MB. O programa
// deve ler a dimensão de MA (m x n) e de MB (p x q), onde:
// m = número de linhas da Matriz A;
// n = número de colunas da Matriz A;
// p = número de linhas da Matriz B;
// q = número de linhas da Matriz B.
// Para realizar a multiplicação de matrizes, o número de colunas de MA deve ser igual ao
// número de linhas de MB, ou seja, verificar se n == p. Caso não seja possível calcular, mostrar
// uma mensagem ao usuário.
// A matriz resultante da multiplicação deve como dimensão o número de linhas de MA e o
// número de colunas de MB, ou seja, a matriz produto deve ser m x q.

#include <stdio.h>
#include <stdlib.h>

int main()
{
    int m, n, p, q, i, j, k1, k2, aux;
    i = 0;
    j = 0;
    aux = 0;
    printf("informe a ordem (MxN) da matriz a");
    scanf("%d", &m);
    scanf("%d", &n);
    printf("informe a ordem (PxQ) da matriz B");
    scanf("%d", &p);
    scanf("%d", &q);

    float ma[m][n];
    float mb[p][q];
    float mr[m][q];

    if (n == p)
    {

        for (i = 0; i < m; i++)
        {
            printf("\n");
            for (j = 0; j < n; j++)
            {
                printf("digite o valor MA[%d][%d]: ", i + 1, j + 1);
                scanf("%f", &ma[i][j]);
            }
        }

        for (i = 0; i < m; i++)
        {
            printf("\n");
            for (j = 0; j < n; j++)
            {
                printf("%f", ma[i][j]);
                printf(" ");
            }
        }

        for (i = 0; i < p; i++)
        {
            printf("\n");
            for (j = 0; j < q; j++)
            {
                printf("digite o valor MB[%d][%d]: ", i + 1, j + 1);
                scanf("%f", &mb[i][j]);
            }
        }

        for (i = 0; i < p; i++)
        {
            printf("\n");
            for (j = 0; j < q; j++)
            {
                printf("%f", mb[i][j]);
                printf(" ");
            }
        }

        for (k1 = 0; k1 < m; k1++)
        {
            for (k2 = 0; k2 < q; k2++)
            {
                for (i = 0; i < n; i++)
                {
                    aux = aux + ma[k1][1] * mb[i][k2];
                }
                mr[k1][k2] = aux;
                aux = 0;
            }
        }

        printf("\n \n");

        for (i = 0; i < m; i++)
        {
            printf("\n");
            for (j = 0; j < q; j++)
            {
                printf("%f", mr[i][j]);
                printf(" ");
            }
        }
    }
    else
    {
        printf("esses tipos de matrizes não podem ser multiplicadas.");
    }

    return 0;
}