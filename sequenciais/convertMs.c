/*(25/07/2026)O programa vai converter um valor qualquer em km/h para m/s*/

#include <stdio.h>
int main(){
  float km;
  printf("Digite a velocidade em km/h: ");
  scanf("%f",&km);
  printf("A velocidade %.2fkm/h convertida em m/s = %.2fm/s\n",km,(km/36.0)); 
  return 0;
}
