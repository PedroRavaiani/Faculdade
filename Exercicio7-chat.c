//Faça um programa que:
//Crie uma variável contador.
//Inicialize com 1.
//Enquanto o contador for menor ou igual a 10, mostre:

#include <stdio.h>

int main ()
{

    int contador = 1;

    while (contador <= 10)
    {
        printf("Número: %d\n", contador);
        contador ++;
    }
    return 0;

}