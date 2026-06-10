#include <stdio.h>

int soma(int a, int b)
{
    return a + b;
}

int subtracao(int a, int b)
{
    return a - b;
}

int multiplicacao(int a, int b)
{
    return a * b;
}

int divisao(int a, int b)
{
    return a / b;
}

int main()
{
    int (*operacoes[4])(int, int);

    operacoes[0] = soma;
    operacoes[1] = subtracao;
    operacoes[2] = multiplicacao;
    operacoes[3] = divisao;

    int opcao;
    int a, b;

    printf("1 - Soma\n");
    printf("2 - Subtracao\n");
    printf("3 - Multiplicacao\n");
    printf("4 - Divisao\n");
    printf("Escolha: ");
    scanf("%d", &opcao);

    printf("Digite dois numeros: ");
    scanf("%d %d", &a, &b);

    if(opcao >= 1 && opcao <= 4)
    {
        printf("Resultado = %d\n",
               operacoes[opcao - 1](a, b));
    }
    else
    {
        printf("Opcao invalida!\n");
    }

    return 0;
}
