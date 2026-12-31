/*DATA: 09/08/2026*/
/*AUTOR: PROTEUS*/
/*DESCRIÇÃO: O programa vai ler 2 inteiros e mostrar qual deles é o maior, senão, mostrar que os 2 são iguais*/
/*BUGS:*/

#include <stdio.h>
int main(){
	int x,y;

	printf("Digite o primeiro número: ");
	scanf("%d",&x);
	printf("Digite o segundo número: ");
	scanf("%d",&y);

	if(x > y){//Aponta qual é o maior
		printf("%d é maior que %d\n",x,y);
	}else if(y > x){
		printf("%d é maior que %d\n",y,x);
	}else{//Aponta se forem iguais
		printf("\nNão existe valor maior, os dois são iguais\n");
	}

	return 0;
}
