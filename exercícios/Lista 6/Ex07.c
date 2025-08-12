// Desenvolva um programa para ler os coeficientes de um Sistema Linear do tipo 3x3, calcular e
// mostrar os valores de Dx, Dy, Dz, X, Y e Z, usando a Regra de Crammer.

#include <stdio.h>
#define AUX 0

int main()
{
    float sistema[3][3];
    float termoIndependente[3][1];
    float D, Dx, Dy, Dz, x, y, z;
    int i, j;
    i = 0;
    j = 0;
    D = 0;
    Dx = 0;
    Dy = 0;
    Dz = 0;
    x = 0;
    y = 0;
    z = 0;

    for (i = 0; i <= 2; i++)
    {
        printf("\n");
        for (j = 0; j <= 2; j++)
        {
            printf("digite o coeficiente sistema[%d][%d]: ",i+1,j+1);
            scanf("%f", &sistema[i][j]);
        }
    }
    for (i = 0; i <= 2; i++)
    {
        printf("\n");
        for (j = 0; j <= 0; j++)
        {
            printf("Digite os números dos termos idenpendentes das equações 1 e 2, respectivamente: ");
            scanf("%f", &termoIndependente[i][j]);
        }
    }

    printf("\no sistema eh");
    for (i = 0; i <= 2; i++)
    {
        printf("\n");
        for (j = 0; j <= 2; j++)
        {
            printf("%.2f", sistema[i][j]);
            printf(" ");
        }
    }

    printf("\n");

    printf("\nOs termos independentes sao:");

    for (i = 0; i <= 2; i++)
    {
        printf("\n");
        for (j = 0; j <= 0; j++)
        {
            printf("%.2f", termoIndependente[i][j]);
            printf(" ");
        }
    }

    printf("\n\n");

    D = ((sistema[0][0] * sistema[1][1] * sistema[2][2]) + (sistema[0][1] * sistema[1][2] * sistema[2][0]) + (sistema[0][2] * sistema[1][0] * sistema[2][1])) - ((sistema[0][2] * sistema[1][1] * sistema[2][0]) + (sistema[0][0] * sistema[1][2] * sistema[2][1]) + (sistema[0][1] * sistema[1][0] * sistema[2][2]));

    printf("o Valor de D e: %.2f", D);

    if (D == 0)
    {
        printf("O sistema nao possui raízes reais");
    }
    else
    {
        Dx = ((termoIndependente[0][0] * sistema[1][1] * sistema[2][2]) + (sistema[0][1] * sistema[1][2] * termoIndependente[2][0]) + (sistema[0][2] * termoIndependente[1][0] * sistema[2][1])) - ((sistema[0][2] * sistema[1][1] * termoIndependente[2][0]) + (termoIndependente[0][0] * sistema[1][2] * sistema[2][1]) + (sistema[0][1] * termoIndependente[1][0] * sistema[2][2]));
        printf("\nO valor de Dx corresponde a: %.2f", Dx);

        Dy = ((sistema[0][0] * termoIndependente[1][0] * sistema[2][2]) + (termoIndependente[0][0] * sistema[1][2] * sistema[2][0]) + (sistema[0][2] * sistema[1][0] * termoIndependente[2][0])) - ((sistema[0][2] * termoIndependente[1][0] * sistema[2][0]) + (sistema[0][0] * sistema[1][2] * termoIndependente[2][0]) + (termoIndependente[0][0] * sistema[1][0] * sistema[2][2]));
        printf("\nO valor de Dy corresponde a: %.2f", Dy);

        Dz = ((sistema[0][0] * sistema[1][1] * termoIndependente[2][0]) + (sistema[0][1] * termoIndependente[1][0] * sistema[2][0]) + (termoIndependente[0][0] * sistema[1][0] * sistema[2][1])) - ((termoIndependente[0][0] * sistema[1][1] * sistema[2][0]) + (sistema[0][0] * termoIndependente[1][0] * sistema[2][1]) + (sistema[0][1] * sistema[1][0] * termoIndependente[2][0]));
        printf("\nO valor de Dz corresponde a: %.2f", Dz);

        x = Dx / D;
        printf("\nO valor de x corresponde a: %.2f", x);

        y = Dy / D;
        printf("\nO valor y corresponde a: %.2f", y);

        z = Dz / D;
        printf("\nO valor z corresponde a: %.2f", z);
    }

    return 0;
}