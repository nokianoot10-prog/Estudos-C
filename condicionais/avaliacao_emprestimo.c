/*DATA : 27/07/2026*/
/*AUTOR: PROTEUS*/
/*DESCRIÇÃO: O programa vai avaliar se um trabalhador pode receber um empréstimo. Se a prestação for maior que 20% do salário o empréstimo é negado, se não ele é aceito*/
/*BUG: Tem que ler o valor da prestação e não a quantidade de vezes a dividir.*/

#include <stdio.h>
#define PORCENTAGEM 0.20
int main(){
	float salario, prestacao;
	
	printf("Digite o seu salário: ");
	scanf("%f",&salario);
	printf("Digite o valor da prestação: ");
	scanf("%f",&prestacao);

	if(prestacao > (salario * PORCENTAGEM)){
		printf("Empréstimo não concedido!\n");
	}
	else{
		printf("Empréstimo concedido!\n");
	}

	return 0;
}
