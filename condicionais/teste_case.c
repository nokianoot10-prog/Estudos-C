/*DATA DO CÓDIGO: 27/07/2026*/
/*DESCRIÇÃO: O código vai utilizar o switch para testar se o caractere digitado pelo usuário é algum caractere de pontuação específico*/

#include <stdio.h>
int main(){
	char ch;
	
	printf("Digite um caractere de pontuação: ");
	ch = getchar();
	
	switch(ch){
		case '.': 
			printf("Ponto.\n"); break;
		case ',':
			printf("Vírgula,\n"); break;
		case ':':
			printf("Dois pontos:\n"); break;
		case ';':
			printf("Ponto e vírgula;\n"); break;
		default:
			printf("Não é pontuação\n");
	}

	return 0;
}
