/*O programa vai ler um número qualquer e retornar seu sucessor e antecessor*/
#include <stdio.h>
int main(){
  int x;
  printf("Digite um número:");//leitura do número inteiro
  scanf("%d",&x);
  x += 1;//(x = n + 1) -> sucessor;
  printf("SUCESSOR = %d\n",x);
  x -= 2;//(x = n - 2) -> antecessor;
  printf("ANTECESSOR = %d\n",x);
  return 0;
}
