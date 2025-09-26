#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

int main()
{
    // Declarações de variáveis
    int num = 0;
    int resultadoLog = 0;
    int contador = 0;

    // Apresentação
    puts("-------------------------------------");
    puts("|     CALCULADORA DE LOGARITMOS     |");
    puts("-------------------------------------");
    Sleep(2000);
    system("cls");

    // Captação do Número
    puts("-------------------------------------");
    puts("      Insira um numeoro Natural:     ");
    scanf("%d", &num);
    Sleep(1000);
    system("cls");

    // Cálculo
    puts("Sequencia de somas:");
    for (int i = 1; i <= num; i++)
    {
        contador++;
        resultadoLog += contador;

        printf("%d", contador);
        if (contador != num)
        {
            printf(" + ");
        }
        else
        {
            printf(" = ");
            printf("%d", resultadoLog);
        }
        Sleep(700);
    }
    printf("\n\n");
    printf("O Logaritimo de %d e: %d\n", num, resultadoLog);

    return 0;
}