#include <stdio.h>
int main ()
{
    char inicialNome = 'P'; // usar o char pois usará somente uma Inicial dentro de aspas simples
    int idade = 20; // usará numero inteiro nesta variável
    float altura = 1.75; // usará um número com vírgula ou ponto
    double mediaFinal = 8.50000000; // pois usará diversos numeros e sera mais preciso

    printf("=====DADOS DO ALUNO====\n");
    printf("Inicial: %c\n", inicialNome);
    printf("Idade: %d\n", idade);
    printf("Altura: %f\n", altura);
    printf("Média Final: %lf\n", mediaFinal);

    return 0;
}