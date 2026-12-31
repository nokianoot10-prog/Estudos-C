/*Este pequeno programa encontra a área de qualquer círculo.*/

#include <stdio.h>
#define PI 3.14159 //A constante PI tem valor 3.14159

int main(){
  float raio,area;//Declaração das variáveis reais
  printf("Digite o valor do raio:");
  scanf("%f",&raio);
  area = raio * raio * PI;//Cálculo da área
  printf("ÁREA = %f\n",area);//Resultado do cálculo
  return 0;
}
