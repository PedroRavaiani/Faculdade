//Um desafio para você
//Agora quero aumentar um pouquinho a dificuldade.
//Sem usar for (ainda), faça um programa que imprima a tabuada do 7:
//7 x 1 = 7
//7 x 2 = 14
//7 x 3 = 21
//...
//7 x 10 = 70
//Use apenas:
//int
//while
//printf()
//💡 Dica: você precisará de duas variáveis:
//uma para guardar o número da tabuada (7);
//outra para controlar a repetição (de 1 até 10).
//Esse exercício é excelente para fixar o uso do while e preparar você para quando estudar for.
// Tenho certeza de que você consegue fazê-lo sozinho. 🚀

#include <stdio.h>

int main ()
{
int vari1 = 7;
int vari2 = 0;

while (vari2 <= 70)
{
    printf("%d\n", vari2);
    vari2 = vari2 + 7;
}
return 0;

}