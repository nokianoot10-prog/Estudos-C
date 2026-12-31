/*DATA DO CÓDIGO: 27/07/2026*/
/*AUTOR: PROTEUS*/
/*DESCRIÇÃO: O código vai comparar dois números e dizer qual deles é o maior.*/

#include <stdio.h>
int main(){
	int x, y;

	printf("Digite dois números: ");
	scanf("%d %d",&x,&y);

	printf("O maior entre %d e %d = %d\n",x,y,(x > y ? x : y));/*O argumento vai testar qual dois dois números é o maior.*/
	return 0;
}
