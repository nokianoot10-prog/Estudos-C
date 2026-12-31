/*DATA DO CÓDIGO: 27/07/2026*/
/*DESCRIÇÃO: O código vai comparar uma expressão condicional e retornar o maior número.*/

#include <stdio.h>
int main(){
	int x,y,z;

	printf("Digite o primeiro número: ");
	scanf("%d",&x);
	printf("Digite o segundo número: ");
	scanf("%d",&y);

	z = x > y ? x : y;//comparou x e y. Se a expressão condicional for verdadeira o z recebe o x senão ele recebe o y;

	printf("O maior número entre %d e %d = %d\n",x,y,z);

	return 0;
}
