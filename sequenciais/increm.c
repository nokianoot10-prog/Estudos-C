/*O programa vai usar incrementos*/
#include <stdio.h>
int main(){
  int x = 10, y = 10;
  y = ++x;//atribui ao x e y recebe o valor de x;
  printf("PRÉ-INCREMENTO:\n");
  printf("x = %d\n",x);
  printf("y = %d\n",y);
  x = 10, y = 10;
  printf("PÓS-INCREMENTO:\n");
  y = x++;//atribui primeiro o valor em y e depois soma o x;
  printf("x = %d\n",x);
  printf("y = %d\n",y);
  return 0;
}
