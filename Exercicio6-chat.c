#include <stdio.h>

//temperatura
//umidade
//nivel de estoque 
int main()
{

    float temperatura, umidade;
    int nivelDeEstoque;


    printf("==== VERIFICAÇÃO DE ESTOQUE ====\n");

    printf("Para verificação do dia informe os niveis\n");

    printf("Informe a temperatura: ");
    scanf("%f", &temperatura);

    printf("Informe o nivel de umidade: ");
    scanf("%f", &umidade);

    printf("Informe o Nivel de estoque: ");
    scanf("%d", &nivelDeEstoque);

    printf("Lembre-se para que possamos trabalhar a temperatura\n");
    printf("Temperatura abaixo de 32.5º\n");
    printf("Umidade abaixo de 15\n");
    printf("Nivel de Estoque acima de 25\n");

    printf("\n\n Seus níveis são: Temperatura %.1f,\n Umidade %.1f,\n Nivel de estoque %d\n\n", temperatura, umidade, nivelDeEstoque);

    if (temperatura > 32.6)
    {
        printf("!!!! A temperatura está muito alta! Abaixe imediatamente!!!!\n");
    }else{
        printf("A temperatura está ideal\n");
    }

    if (umidade >= 15)
    {
        printf("!!!! A umidade está muito alta! Abaixe imediatamente!!!!\n");
    }else{
        printf("A umidade está ideal\n");
    }

    if (nivelDeEstoque <= 24)
    {
        printf("!!!! O nivel de estoque está baixo!!!!\n");
    }else{
        printf("O nivel de estoque está aceitável\n");
    }
    return 0;
}