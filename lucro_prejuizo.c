#include <stdio.h>
#include <locale.h>
void main(void)
{
 setlocale(LC_ALL, "Portuguese");
 
 float pcompra, pvenda, lucro;
 
 printf ("\n Digite o valor de compra: ");
 scanf ("%f", &pcompra);
 printf ("\n Digite o valor de venda: ");
 scanf ("%f", &pvenda);
 
 lucro = pvenda - pcompra;
 
 if (lucro>0)
 printf("\n Teve Lucro | Valor de compra: %.2f | Valor de venda : %.2f | Lucro: %.2f", pcompra, pvenda, lucro);
 
 if (lucro<0)
 printf("\n Teve prejuízo | Valor de compra: %.2f | Valor de venda : %.2f | Prejuízo: %.2f", pcompra, pvenda, lucro);
 
  if (lucro==0)
 printf("\n Os valores são iguais | Valor de compra: %.2f | Valor de venda : %.2f", pcompra, pvenda);
 
}