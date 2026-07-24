//Exercício 1 – if e else

//Faça um programa que:

//Peça a idade do usuário (scanf).
//Se a idade for 18 ou mais, mostre:
//Você é maior de idade.
//Caso contrário, mostre:
//Você é menor de idade.

#include <stdio.h>
int main ()
{
    int idade;

    printf("Digite sua idade: ");
    scanf("%d", &idade);


    printf("==== ELEIÇÕES 2026 ====\n");

    if (idade >= 18)
    {
        printf("Você tem %d anos ", idade); 
        printf("é maior de idade e deve votar!\n");
    }
    else{
        printf("Você ainda é menor de idade, não precisa votar!\n");
    }


}