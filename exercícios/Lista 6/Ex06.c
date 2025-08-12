// Faça um programa para ler os coeficientes de um Sistema Linear do tipo 2x2, calcular e mostrar
// os valores de Dx, Dy, X e Y, usando a Regra de Crammer.

#include <stdio.h>

int main()
{
    float sistema[2][2];
    float termoIndependente[2][1];
    int i, j, D, Dx, Dy, x, y;
    i = 0;
    j = 0;
    D = 0;
    Dx = 0;
    Dy = 0;
    x = 0;
    y = 0;

    for (i = 0; i <= 1; i++)
    {
        printf("\n");
        for (j = 0; j <= 1; j++)
        {
            printf("digite o coeficiente csistema[%d][%d]: ",i+1,j+1);
            scanf("%f", &sistema[i][j]);
        }
    }
    for (i = 0; i <= 1; i++)
    {
        printf("\n");
        for (j = 0; j <= 0; j++)
        {
            printf("Digite os números dos termos idenpendentes das equações 1 e 2, respectivamente: ");
            scanf("%f", &termoIndependente[i][j]);
        }
    }

    printf("\no sistema eh");
    for (i = 0; i <= 1; i++)
    {
        printf("\n");
        for (j = 0; j <= 1; j++)
        {
            printf("%.2f", sistema[i][j]);
            printf(" ");
        }
    }

    printf("\n");

    printf("\nOs termos independentes sao:");

    for (i = 0; i <= 1; i++)
    {
        printf("\n");
        for (j = 0; j <= 0; j++)
        {
            printf("%.2f", termoIndependente[i][j]);
            printf(" ");
        }
    }

    printf("\n\n");

    D = (sistema[0][0] * sistema[1][1]) - (sistema[0][1] * sistema[1][0]);

    if (D == 0)
    {
        printf("O sistema nao possui raízes reais");
    }
    else
    {
        Dx = (termoIndependente[0][0] * sistema[1][1]) - (sistema[0][1] * termoIndependente[1][0]);
        printf("\nO valor de Dx corresponde a: %.2f", Dx);
        Dy = (sistema[0][0] * termoIndependente[1][0]) - (termoIndependente[0][0] * sistema[1][0]);
        printf("\nO valor de Dy corresponde a: %.2f", Dy);
        x = Dx / D;
        printf("\nO valor de x corresponde a: %.2f", x);
        y = Dy / D;
        printf("\nO valor y corresponde a: %.2f", y);
    }

    return 0;
}