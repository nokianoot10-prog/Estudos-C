/*DATA: 27/07/2026*/
/*AUTOR: PROTEUS*/
/*DESCRIÇÃO: O código vai comparar dois números oferecidos pelo usuário e dizer qual deles é o maior. Caso ambos forem iguais o programa também vai atender à essa condição.*/

#include <stdio.h>
int main(){
	int x,y;
	
	printf("Digite dois números: ");
	scanf("%d %d",&x,&y);

	if (x == y){/*Compara se x e y são iguais. Se não forem, executa o bloco else.*/
		printf("Números iguais!\n");
	}
	else{
		printf("O maior entre %d e %d = %d\n",x,y,(x > y ? x : y)); /*O argumento vai comparar e dizer se x é maior ou y é maior*/
	}
	
	return 0;
}
