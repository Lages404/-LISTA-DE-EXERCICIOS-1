#include <stdio.h>
#include <stdlib.h>

int main()
{

    float ladoA, ladoB, ladoC;

    printf("Informe o valor do primeiro lado do triangulo: ");
    scanf("%f", &ladoA);
    printf("Informe o valor do segundo lado do triangulo: ");
    scanf("%f", &ladoB);
    printf("Informe o valor do terceiro lado do triangulo: ");
    scanf("%f", &ladoC);


    if(ladoA == ladoB && ladoB == ladoC){
        printf("O triangulo e equilatero.\n");
    } else if(ladoA == ladoB || ladoB == ladoC || ladoA == ladoC){
        printf("O triangulo e isosceles.\n");
    } else {
        printf("O triangulo e escaleno.\n");
    }

    return 0;
}