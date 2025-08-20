#include <stdio.h>
#include <stdlib.h>

/*int main(void)
{
    int v1, v2, soma;

    printf("Digite um numero inteiro: ");
    scanf("%d",&v1);

    printf("Digite outro numero inteiro: ");
    scanf("%d",&v2);

    soma = v1 + v2;

    printf("O valor da soma de %d + %d = %d\n", v1, v2, soma);

    return 0;
}*/

int main(void)
{
    int v1, v2, soma, sub, mult, div, resto;

    printf("Digite um numero inteiro: ");
    scanf("%d",&v1);

    printf("Digite outro numero inteiro: ");
    scanf("%d",&v2);

    soma = v1 + v2;
    sub = v1 - v2;
    mult = v1 * v2;
    //div = v1 / v2;
    resto = v1 % 2;
   

    printf("O valor da soma de %d + %d = %d\n", v1, v2, soma);
    printf("O valor da subtracao de %d + %d = %d\n", v1, v2, sub);
    printf("O valor da multiplicacao de %d + %d = %d\n", v1, v2, mult);
    //printf("O valor da soma de %d + %d = %d\n", v1, v2, div);
    printf("O valor do resto de %d + %d = %d\n", v1, v2, resto);



    return 0;
}