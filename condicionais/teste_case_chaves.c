/*DATA: 27/07/2026*/
/*DESCRIÇÃO: O programa vai fazer um cálculo com base na operação matemática digitada pelo usuário.*/

#include <stdio.h>
int main(){
	char ch;
	int a,b;
	
	printf("Digite uma operação matemática: ");
	ch = getchar();
	printf("Digite dois números inteiros: ");
	scanf("%d %d",&a,&b);

	switch(ch){ //calcula a soma de 2 números
		case '+':{
			int c = a + b;
			printf("SOMA = %d\n",c);}
			break;
		case '-':{//calcula a diferença de 2 números
			int c = a - b;
			printf("SUBTRAÇÃO = %d\n",c);}
			break;
		case '*':{//calcula o produto de 2 números
			int c = a * b;
			printf("MULTIPLICAÇÃO = %d\n",c);}
			break;
		case '/':{//calcula a divisão inteira de 2 números
			int c = a / b;
			printf("DIVISÃO = %d\n",c);}
			break;
		default://não calcula pois 'ch = getchar()' não é uma operação matemática
			printf("%c NÃO É OPERAÇÃO MATEMÁTICA!\n",ch);
		}
	return 0;
}
