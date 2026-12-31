/*(25/07/2026): O programa vai calcular a quinta parte de um número real*/
#include <stdio.h>
int main(){
  float x;
  printf("Digite um número real:");
  scanf("%f",&x);//leitura do número real
  printf("A QUINTA PARTE DE %f = %f\n",x,x/5.0);//faz o cálculo ser um argumento (x/5.0) 
  return 0;
}
