//Exercício 1 – Tema 2
//Crie um programa que:
//Peça ao usuário:
//a inicial do nome (char);
//a idade (int);
//a altura (float);
//a média final (double).
//Armazene os valores usando scanf().
//Exiba todas as informações usando printf().

#include <stdio.h>
int main ()
{
    
char inicialNome;
int idade;
float altura;
double mediaFinal;

printf("=====DADOS DO ALUNO====\n");

printf("Digite a inicial do seu nome: ");
scanf(" %c", &inicialNome);

printf("Digite sua idade: ");
scanf("%d", &idade);

printf ("Digite sua altura: ");
scanf("%f", &altura);

printf ("Digite a média final: ");
scanf("%lf", &mediaFinal);

printf("\n\n\n====SEUS DADOS SÃO====\n\n\n");

printf ("Inicial do nome:  %c\n"
        "Sua idade:  %d\n"
        "Sua altura:  %.2f\n"
        "Sua média final:  %.2lf\n", inicialNome, idade, altura, mediaFinal);
return 0;
}