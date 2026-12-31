/*DATA: 27/07/2026*/
/*AUTOR: PROTEUS*/
/*DESCRIÇÃO DO CÓDIGO: O programa vai ler um número, se ele for positivo vai calcular ele ao quadrado e a raiz dele*/
/*BUGS: O zero tinha ficado de fora. Ajustado com if(x >= 0)*/

#include <stdio.h>
#include <math.h>

int main(){
	double x;

	printf("Digite um número: ");
	scanf("%lf",&x);

		if(x >= 0){
		printf("Raiz de %.2lf = %.2lf\nQuadrado de %.2lf = %.2lf\n",x,sqrt(x),x,pow(x,2)); /*O cálculo de raiz e potência vai ser passado como argumento*/
	}
	else{/*Leitura comum por 'int x;' ter valor negativo*/
		printf("O seu número é: %.2lf\n",x);
	}

	return 0;
}
