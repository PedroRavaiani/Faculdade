#include <stdio.h>
int main()
{
    char categoria = 'C';
    int anoFabricacao = 2024;
    float consumoMedio = 13.8;
    double preco = 98590.75;

    printf("\n=====CADASTRO DO VEÍCULO====\n");
    printf("categoria: %c\n", categoria);
    printf("Ano de Fabricação: %d\n", anoFabricacao);
    printf("Consumo Médio: %.1f", consumoMedio), printf(" km/l\n");
    printf("Preço: R$ %.2lf\n", preco);

}