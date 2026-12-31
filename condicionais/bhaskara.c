/*DATA: 29/07/2026*/
/*AUTOR: PROTEUS*/
/*DESCRIÇÃO: O programa vai pedir 3 coeficientes de uma equação do segundo grau. Em seguida */
/*BUGS: a variável A tem que ser diferente de zero, se o delta for negativo imprimir não existe raiz,
se delta for igual a 0 imprimir raiz unica, se o delta for maior que 0 existem 2 raizes reais, imprima elas*/

#include <stdio.h>
#include <math.h>

int main(){
	double a,b,c;//coeficientes
	double delta, x1, x2;//fórmula do delta e raizes
	
	printf("Digite o primeiro coeficiente: ");
	scanf("%lf",&a);
	printf("Digite o segundo coeficiente: ");
	scanf("%lf",&b);
	printf("Digite o terceiro coeficiente: ");
	scanf("%lf",&c);

	if(a != 0){//desvia pro else caso a = 0
		delta = pow(b,2) - (4 * a * c);//fórmula do delta
		if(delta < 0){
			printf("\nNão existe raiz!\n");
		}else if(delta == 0){//raiz única
			printf("\nExiste uma raiz única = %lf\n",-b/(2.0 * a));
		}else{//mostra 2 raizes
			x1 = (-b + sqrt(delta)) / (2.0 * a);
			x2 = (-b - sqrt(delta)) / (2.0 * a);
			printf("X1 = %lf\nX2 = %lf\n",x1,x2);
		}	
	}else{
		printf("\nNão é equação do segundo grau\n.");
	}
	
	return 0;
}
