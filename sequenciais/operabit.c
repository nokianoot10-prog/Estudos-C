/*(26/07/2026) O programa vai ler dois inteiros e mostrar o resultado de: Ou exclusivo, ou bit a bit, e bit a bit entre os dois*/

#include <stdio.h>
int main(){
	int x, y;

	printf("Digite o primeiro número: ");
	scanf("%d",&x);
	printf("Digite o segundo número: ");
	scanf("%d",&y);
	
	printf("x&y = %d\nx|y = %d\nx^y = %d\n",x&y,x|y,x^y);
	return 0;
}
