/*Conversor de decimais utilizando operadores bit a bit*/
#include <stdio.h>
int main(){
  unsigned char x, y; //declaração de variáveis tipo char
  x = 44;
  printf("x = %d\n",x);
  y = x & 167; //operando binários 0 e 1 = 0/ 0 e 0 = 0
  printf("x & 167 = %d\n",y);
  y = x | 129;
  printf("x | 129 = %d\n",y);
  y = x ^ 167;
  printf("x ^ 129 = %d\n",y);
  return 0;
}

