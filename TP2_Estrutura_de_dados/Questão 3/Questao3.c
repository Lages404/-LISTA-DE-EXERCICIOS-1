#include <stdio.h>

int main()
{

    int quantidade, valor, notaescolhida;

    printf("Informe o valor que deseja sacar: ");
    scanf("%d", &valor);
    if (valor % 100 == 0 || valor % 50 == 0 || valor % 20 == 0 || valor % 10 == 0 || valor % 5 == 0 || valor % 2 == 0)
    {
        printf("\n");

        printf("As cedulas disponiveis sao:\n * 100 Reais|\n * 50 Reais |\n * 20 Reais |\n * 10 Reais |\n * 5 Reais  |\n * 2 Reais  |\n");
        printf("Informe em qual cedula deseja sacar:\n");
        scanf("%d", &notaescolhida);
        if ((notaescolhida == 100 || notaescolhida == 50 || notaescolhida == 20 || notaescolhida == 10 || notaescolhida == 5 || notaescolhida == 2))
        {
            quantidade = valor / notaescolhida;
            printf("Voce ira receber %d notas de %d Reais\n", quantidade, notaescolhida);
        }
        else
        {
            printf("Nao e possivel sacar com essa nota.\n");
        }
    }
    else
    {
        printf("Erro: Valor invalido!\n");
        return 0;
    }
}