//Crie um programa que:
//Peça ao usuário um número inteiro.
//Enquanto esse número for maior que 0, faça:
//Mostre o número digitado.
//Peça outro número.
//Quando o usuário digitar 0, encerre o programa mostrando:
////Programa encerrado.

#include <stdio.h>

int main() {
    int num1;

    printf("Digite um número: ");
    scanf("%d", &num1);

    while (num1 > 0) 
    {
        printf("Você digitou: %d\n", num1);
        printf("Digite outro número: ");
        scanf("%d", &num1);
    }

    printf("Programa encerrado.\n");

    return 0;
}
