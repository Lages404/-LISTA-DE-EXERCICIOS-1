#include <stdio.h>

int main()
{
    float peso, altura, imc;

    printf("Informe o peso em kg: ");
    scanf("%f", &peso);
    printf("Informe a altura em cm: ");
    scanf("%f", &altura);
    printf("\n");

    altura = altura / 100;
    imc = peso / (altura * altura);

  printf("Seu IMC e: %.2f\n", imc);
    if (imc < 18.5)
    {
        printf("Abaixo do peso\n");
    }
    else if (imc >= 18.5 && imc < 24.9)
    {
        printf("Peso Normal\n");
    }
    else if (imc >= 25 && imc < 29.9)
    {
        printf("Sobrepeso\n");
    }
    else if (imc >= 30 && imc < 34.9)
    {
        printf("Obesidade grau 1\n");
    }
    else if (imc >= 35 && imc < 39.9)
    {
        printf("Obesidade grau 2\n");
    }
    else if (imc >= 40)
    {
        printf("Obesidade grau 3\n");
    }

    return 0;
}