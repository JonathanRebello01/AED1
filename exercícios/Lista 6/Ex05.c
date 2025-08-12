// Fazer um programa para ler 5 valores de um vetor e em seguida, mostrar todos os valores lidos,
// juntamente com o maior e o menor número, e suas respectivas posições dentro do vetor.

#include <stdio.h>
#define TAMANHO 4
void printvetor(int ve[]);

int main()
{
    int valores[5];
    int i, min, max;

    printf("digite um número: ");
    scanf("%d", &valores[0]);
    max = valores[0];
    min = valores[0];

    for (i = 1; i <= TAMANHO; i++)
    {
        printf("digite um número: ");
        scanf("%d", &valores[i]);
        if (valores[i] < min)
        {
            min = valores[i];
        }
        if (valores[i] > max){
            max = valores[i];
        }
    }

    printvetor(valores);
    printf("\n o valor máximo do vetor e: %d", max);
    printf("\n o valor minimo do vetor e: %d", min);

    return 0;
}

void printvetor(int ve[])
{
    int con;
    con = 0;
    for (con = 0; con <= TAMANHO; con++)
    {
        printf("%d", ve[con]);
        printf(" ");
    }
}
