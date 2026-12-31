/*DATA: 29/07/2026*/
/*AUTOR: PROTEUS*/
/*DESCRIÇÃO: O programa vai ser uma calculadora de médias. O usuário irá selecionar o tipo de
média a ser calculada e vai calcular somente inteiros positivos*/
/*BUGS: Inteiros negativos(ou especificamente, 1 inteiro), número da 
tabela negativo, número fora da tabela*/

#include <stdio.h>
#include <math.h>
int main(){
	int x,y,z,seletor;
	
	printf("\n===MÉDIAS===\n[1]Geométrica\n[2]Ponderada\n[3]Harmônica\n[4]Aritmética\n");
	scanf("%d",&seletor);
	
	/*O bloco if resolve: Números negativos da tabela e números fora da tabela*/
	if(seletor > 0 && seletor <= 4){
		
		printf("Digite o primeiro número: ");
		scanf("%d",&x);
		printf("Digite o segundo número: ");
		scanf("%d",&y);
		printf("Digite o terceiro número: ");
		scanf("%d",&z);
		
		if(x > 0 && y > 0 && z > 0){//Resolve bug das entradas negativas
			switch(seletor){
				case 1://Para Média Geométrica
					printf("A Média Geométrica = %.1f\n",(float)pow((x* y * z),1.0/3.0));
					break;
				
				case 2://Para Média Ponderada
					printf("A Média Ponderada = %.1f\n",(float)((x + (2.0*y) + (3.0*z)) / 6.0));
					break;
			
				case 3://Para Média Armônica
					printf("A Média Armônica = %.1f\n",(float)(3.0 / ((1.0/x) + (1.0/y) + (1.0/z))));
					break;
			
				case 4://Para Média Aritmética
					printf("A Média Aritmética = %.1f\n",(float)((x + y + z) / 3.0))	;
					break;
			}
		}else{
			printf("\nNÚMERO/NÚMEROS INVÁLIDOS. TENTE NOVAMENTE!\n");
		}
		
	}else{
		printf("\nDÍGITO/DÍGITOS DA TABELA INVÁLIDOS. TENTE NOVAMENTE!\n");
	}

	return 0;
}