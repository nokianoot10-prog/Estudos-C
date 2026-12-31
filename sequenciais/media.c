/*(25/07/2026)O programa vai calcular a média de 4 valores reais quaisquer*/

#include <stdio.h>
int main(){
  float a,b,c,d;//declaração de todos os valores
  printf("Digite 4 valores reais:");
  scanf("%f %f %f %f",&a,&b,&c,&d);//leitura de todos os valores
  printf("A media dos valores: %.2f, %.2f, %.2f e %.2f = %.2f\n",a,b,c,d,(a+b+c+d)/4.0);//o calculo da média é passado como argumento
  return 0;
}
