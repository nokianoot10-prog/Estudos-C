/*DATA: 04/08/2026*/
/*AUTOR: PROTEUS*/
/*DESCRIÇÃO: O programa vai ler retas e informar se dá pra formar um triângulo, se sim, informar qual tipo (isósceles, equilátero ou escaleno)*/
/*BUGS: retas negativas*/

#include <stdio.h>
int main(){
	float reta1, reta2, reta3;

	printf("Digite a primeira reta: ");
	scanf("%f",&reta1);
	printf("Digite a segunda reta: ");
	scanf("%f",&reta2);
	printf("Digite a terceira reta: ");
	scanf("%f",&reta3);

	if (reta1 > 0 && reta2 > 0 && reta3 > 0){/*Corrige bug das retas negativas*/
		if(reta1 < reta2 + reta3 && reta2 < reta1 + reta3 && reta3 < reta1 + reta2){/*Verifica se as retas formam um triângulo*/
			/*Esse bloco vai informar qual tipo de triângulo é*/
			if(reta1 == reta2 && reta2 == reta3){//Equilátero
				printf("É um triângulo EQUILÁTERO!\n");
			}else if(reta1 == reta2 || reta2 == reta3 || reta1 == reta3){//Isósceles
				printf("É um triângulo ISÓSCELES!\n");
			}else{//Escaleno
				printf("É um triângulo ESCALENO\n");
			}
		}else{
			printf("\nAs retas não formam um triângulo\n");
		}
	}else{
		printf("\nReta ou retas inválidas. Tente novamente!\n");
	}
	return 0;
}
