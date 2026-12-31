/*DATA: 29/07/2026*/
/*AUTOR: PROTEUS*/
/*DESCRIÇÃO: O código vai mostrar uma tabela com operações aritméticas. Após isso,
o programa vai pedir 2 números e entregar o resultado do operador respectivo*/
/*BUGS: Operador aritmético fora da tabela,números
decimais*/

#include <stdio.h>
int main(){
	float a,b;
	int seletor;
	
	printf("\n===CALCULADORA PROTEUS===\n[1]Adição\n[2]Subtração\n[3]Multiplicação\n[4]Divisão\n");
	scanf("%d",&seletor);
	
	if(seletor > 0 && seletor <= 4){//Isso resolve o bug das opções negativas e fora da tabela
		printf("Digite o primeiro número: ");
		scanf("%f",&a);
		printf("Digite o segundo número: ");
		scanf("%f",&b);
	
		switch(seletor){
			case 1://Para soma
				printf("%.2f + %.2f = %.2f\n",a,b,a+b);
				break;
			case 2://Para subtração
				printf("%.2f - %.2f = %.2f\n",a,b,a-b);
				break;
			case 3://Para multiplicação
				printf("%.2f x %.2f = %.2f\n",a,b,a*b);
				break;
			case 4://Para divisão
				if(b != 0){
					printf("%.2f / %.2f = %.2f\n",a,b,a/b);
				}else{
					printf("Não existe divisão por zero. Bobão\n\n");
				}
				break;
					
		}
	}else{
		printf("\nDÍGITO INVÁLIDO. TENTE NOVAMENTE!\n\n");
	}
	
	return 0;
}