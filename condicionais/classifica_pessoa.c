/*DATA: 28/07/2026*/
/*AUTOR: PROTEUS*/
/*DESCRIÇÃO: O programa vai classificar o peso do usuário com base na sua altura e peso.*/
/*BUGS: Altura negativa, peso negativo*/

#include <stdio.h>
int main(){
	float altura, peso;
	
	printf("Digite a sua altura: ");
	scanf("%f",&altura);
	printf("Digite o seu peso: ");
	scanf("%f",&peso);

	if(altura > 0 && peso > 0){//Resolve bug da altura negativa e peso negativo
		if(altura <= 1.20){//Testa todas os pesos com a altura menor que 1.20
			if(peso <= 60){
				printf("Peso A\n");
			}else if(peso <= 90){
				printf("Peso D\n");
			}else{
				printf("G\n");
			}
		}else if(altura <= 1.70){//Testa todos os pesos com a altura menor que 1.70
			if(peso <= 60){
				printf("Peso B\n");
			}else if(peso <= 90){
				printf("Peso E\n");
			}else{
				printf("Peso H\n");
			}
		}else{//O bloco testa todos os pesos para alturas maiores que 1.70
			if(peso <= 60){
				printf("Peso C\n");
			}else if(peso <= 90){
				printf("Peso F\n");
			}else{
				printf("Peso I\n");
			}
		}
	}else{
		printf("\nALTURA/PESO INVÁLIDOS! TENTE NOVAMENTE!\n");
	}

	return 0;
}
