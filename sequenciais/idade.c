/*(25/07/2026)O programa vai descobrir seu ano de nascimento com base na sua idade e no ano atual*/

#include <stdio.h>
int main(){
  int idade;
  printf("Digite a sua idade:");
  scanf("%d",&idade);
  printf("O seu ano de nascimento é %d\n",(2026 - idade));
  return 0;
}
