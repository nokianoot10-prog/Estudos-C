/*O pequeno programa vai demonstrar o uso de modeladores de tipo(casts)*/

#include <stdio.h>
int main(){
  float x,y,f;//cria todas as variáveis reais
  x = y = f = 65.5;//todas recebem 65.5
  x = f/10.0;//x agora é 6.55
  y = (int) (f/10.0);/*y fica com o mesmo valor de x porém inteiro: 6.00*/
  printf("x = %f\n",x);//antes do casting
  printf("y = %f\n",y);//pós casting

  return 0;
}
