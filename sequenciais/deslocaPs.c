/*(26/07/2026) O programa vai ler dois inteiros e mostrar o deslocamento à esquerda e à direita do primeiro pelo segundo*/

#include <stdio.h>
int main(){
	int x,y;
	
	printf("Digite o primeiro número: ");
	scanf("%d",&x);
	printf("Digite o segundo número: ");
	scanf("%d",&y);

	printf("DESLOCA A ESQUERDA = %d\nDESLOCA À DIREITA = %d\n",x<<y,x>>y);
	return 0;
}
