#include <stdio.h>

int main()
{
    int numero = 0;
    int maior = 0;
    int soma = 0;

    printf("Digite um número ou  ( 0 )  para encerrar: ");
        scanf("%d", &numero);
    
        while (numero != 0) 
    {
        
        soma += numero;
        if (numero > maior)
            {
                maior = numero;
            }

        printf("Digite um número ou  ( 0 )  para encerrar: ");
        scanf("%d", &numero);
        
    }

    printf("\n\nMaior número digitado: %d\n", maior);
    printf("A soma é: %d\n", soma);
    printf("Programa encerrado.\n");

    return 0;
}
