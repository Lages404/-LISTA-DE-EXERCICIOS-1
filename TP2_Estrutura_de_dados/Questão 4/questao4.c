#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    srand(time(NULL));
    int valor = (rand() % 100) + 1, valorinformado;
    char desejo = 's';

    while(desejo == 's' || desejo == 'S')
    {
        printf("Informe um numero: ");
        scanf("%d", &valorinformado);

        if (valor == valorinformado)
        {
            printf("Parabens voce acertou!\n");
            break;
        }
        else if (valor > valorinformado)
        {
            printf("Muito alto, tente um numero menor!\n");
        }
        else if (valor < valorinformado)
        {
            printf("Muito baixo, tente um numero maior!\n");
        }
        printf("Deseja tentar novamente? (s/n): ");
        scanf(" %c", &desejo); 
    }
 printf("O numero era: %d\n", valor);
    return 0;
}