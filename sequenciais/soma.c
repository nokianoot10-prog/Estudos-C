/*(25/07/2026)O programa vai calcular a soma de 3 inteiros quaisquer.*/

#include <stdio.h>
int main(){
  int x,y,z;
  printf("Digite 3 valores inteiros:");
  scanf("%d %d %d",&x,&y,&z);
  printf("O resultado de %d + %d + %d = %d\n",x,y,z,(x+y+z));
  return 0;
}
