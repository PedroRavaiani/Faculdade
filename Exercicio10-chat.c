// Exercício

// Crie um programa que:

// 1. Peça um número ao usuário.
// 2. Enquanto o número for diferente de 0:
//    - Some esse número em uma variável chamada soma.
//    - Peça outro número.
// 3. Quando o usuário digitar 0, mostre:
//    - Soma total: 27
//    - Programa encerrado.

// Exemplo de execução:

// Digite um número: 10
// Digite outro número: 8
// Digite outro número: 4
// Digite outro número: 5
// Digite outro número: 0

// Soma total: 27
// Programa encerrado.



#include <stdio.h>
int main ()
{
int num1;
int soma = 0;

printf("Digite um número: ");
scanf ("%d", &num1);

while (num1 != 0)
{
    soma += num1;
    printf("Você digitou: %d\n", num1);
    printf("Digite outro Número:");
    scanf ("%d", &num1);
}
printf("Soma total: %d\n", soma);
printf("Programa encerrado.\n");


return 0;
}