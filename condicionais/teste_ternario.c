/*DATA DO CÓDIGO: 26/07/2026*/
/*DESCRIÇÃO: O programa vai testar se um número qualquer é maior que outro número qualquer e atribuílo à uma variável especial*/

#include <stdio.h>
int main(){
	int x,y,z;

	printf("Digite o primeiro número: ");
	scanf("%d",&x);
	printf("Digite o segundo número: ");
	scanf("%d",&y);

	z  = x > y ? x : y;//	

	printf("O maior entre %d e %d = %d\n",x,y,z);

	return 0;
}
