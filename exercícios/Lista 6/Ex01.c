// Desenvolva um algoritmo que efetue a leitura dos elementos inteiros de um vetor A com 5
// posições e que esses valores sejam passados para um vetor B, verificando que, se o índice do
// vetor for um número par, o elemento a ser passado deverá ser multiplicado por 5 e, se for
// ímpar, deverá ser somando de 5.

#include <stdio.h>
#define TAMANHO 4
int vetor(int cont, int vet[]);
void printvetor(int ve[]);

int main()
{

    int A[5], B[5];
    int i;

    A[5] = vetor(i, A);

    for (i = 0; i <= 4; i++)
    {
        if (i % 2 == 0)
        {
            B[i] = A[i] * 5;
        }
        else
        {
            B[i] = A[i] + 5;
        }
    }

    printvetor(A);

    printf("\n");
    
    printvetor(B);

    return 0;
}

void printvetor(int ve[])
{
    int con;
    con = 0;
    for (con = 0; con <= TAMANHO; con++){
        printf("%d", ve[con]);
        printf(" ");
    }
}

int vetor(int cont, int vet[])
{

    
    for (cont = 0; cont <= 4; cont++){
        printf("digite um número: ");
        scanf("%d", &vet[cont]);
    }

    return vet[5];
}