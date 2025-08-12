// Escreva um programa que leia 10 números inteiros e os armazene em um vetor. Imprima o vetor,
// a soma dos valores e a média deles.

#include <stdio.h>
#define TAMANHO 9

int vetor(int cont, int vet[]);
void printvetor(int ve[]);
float calculamedia(int v[]);

int main()
{
    int numeros[10] i;
    float result;
    i = 0;

    numeros[10] = vetor(i, numeros);
    printvetor(numeros);
    result = calculamedia(numeros);
    printf("\n");
    printf("%f", result);

    return 0;
}

int vetor(int cont, int vet[])
{
    for (cont = 0; cont <= TAMANHO; cont++)
    {
        printf("digite um número: ");
        scanf("%d", &vet[cont]);
    }

    return vet[5];
}

void printvetor(int ve[])
{
    int cont;
    cont = 0;
    for (cont = 0; cont <= TAMANHO; cont++)
    {
        printf("%d", ve[cont]);
        printf(" ");
    }
}

float calculamedia(int v[])
{
    int i, soma;
    float media;
    soma = 0;

    media = 0;

    for (i = 0; i <= TAMANHO; i++)
    {
        soma = soma + v[i];
    }

    media = soma / 10;

    return media;
}
