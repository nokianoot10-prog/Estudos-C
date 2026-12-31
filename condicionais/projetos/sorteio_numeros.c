/*DATA: 05/08/2026*/
/*AUTOR: PROTEUS*/
/*DESCRIÇÃO: O jogo vai sortear um número entre 1 e 5 e o jogador vai ter que adivinhar*/
/*BUGS/AINDA FALTA
 *[x] Números maiores que 5
 * */

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(){
	srand(time(0));
	int numero, num_sorteado;

	printf("Digite um número: ");
	scanf("%d",&numero);
	
	if(numero >= 1 && numero <= 5){
		num_sorteado = rand() % 6;

		numero == num_sorteado ? printf("VOCÊ GANHOU!\nNumero sorteado: %d\n",num_sorteado) : printf("Você perdeu. Tente novamente\n");
	}else{
		printf("Valor inválido. Digite valores menores que 5 e maiores ou iguais a 1\n");
	}
	
	return 0;
}
