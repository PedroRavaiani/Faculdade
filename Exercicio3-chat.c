#include <stdio.h>
int main ()
{
    char inicialmarca = 'H'; // usar o char pois usará somente uma Inicial dentro de aspas simples	
    int fabricacao	= 2026;
    int cilindrada	= 160;
    float peso = 150.56;
    double valor = 23999.99;

    printf("==== CADASTRO DA MOTOCICLETA ====\n");
    printf("Inicial da Marca: %c\n",inicialmarca);
    printf("Ano de fabricação: %d\n", fabricacao);
    printf ("Cilindrada: %d cc\n", cilindrada);
    printf("Peso total da Moto: %.2f kg\n", peso);
    printf("Valor da Moto:R$ %.2lf\n", valor);

return 0;
}