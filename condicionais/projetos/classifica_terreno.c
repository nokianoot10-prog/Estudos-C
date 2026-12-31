/*DATA: 09/08/2026*/
/*AUTOR: PROTEUS*/
/*DESCRIÇÃO: O programa vai receber a largura e o comprimento de um terreno, calcular a área e classificar entre:Terreno popular, terreno master e terreno vip*/
/*BUGS: Largura e altura negativas*/

#include <stdio.h>
int main(){
	float largura, comprimento, area;

	printf("Digite a largura do terreno: ");
	scanf("%f",&largura);
	printf("Digite o comprimento do terreno: ");
	scanf("%f",&comprimento);
	
	if (largura > 0 && comprimento > 0){//Corrige o bug da largura e altura negativas
		area = largura * comprimento;//calcula area
	
		if (area <= 100){//classifica area
			printf("AREA = %.1f\nTERRRENO POPULAR\n",area);
		}else if (area <= 500){
			printf("AREA = %.1f\nTERRENO MASTER\n",area);
		}else{
			printf("AREA = %.1f\nTERRENO VIP",area);
		}
	}else{
		printf("\nALTURA OU COMPRIMENTO INVÁLIDOS. TENTE NOVAMENTE!\n");
	}
		
	return 0;
}
