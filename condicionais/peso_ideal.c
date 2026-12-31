/*DATA: 27/07/2026*/
/*AUTOR: PROTEUS*/
/*DESCRIÇÃO: O programa vai calcular o peso ideal do usuário com base em seu sexo e altura.*/
/*BUGS: Sexo inválido, erro do getchar puxar o enter na primeira leitura*/

#include <stdio.h>
int main(){
	float altura;
	char sexo;

	printf("Digite a sua altura: ");
	scanf("%f",&altura);
	printf("Digite o seu sexo [H/M]: ");
	getchar();//resolve o bug do getchar puxar o enter
	sexo = getchar();

	switch(sexo){
		case 'H':{
			float p = (72.7 * altura) - 58;
			printf("Como Homem o seu peso ideal é: %.2fkg\n",p);
			break;
		}
		case 'M':{
			float p = (62.1 * altura) - 44.7;
			printf("Como Mulher o seu peso ideal é: %.2fkg\n",p);
			break;
		}
		default: 
			printf("SEXO OU ALTURA INVÁLIDOS! TENTE NOVAMENTE.\n");
	}
	return 0;
}	
