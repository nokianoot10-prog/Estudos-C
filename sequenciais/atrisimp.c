/*O programa vai permitir operar e atribuir ao mesmo tempo*/

#include <stdio.h>
int main(){
	{ //Este bloco irá imprimir o jeito errado de usar
	  	printf("JEITO ERRADO DE USAR SOMA E ATRIBUI\n\n"); 
		int x = 10, y = 20;//atribui valores literais
		x = x * y - 10;
		printf("x = %d\n",x);
		x = x - 5 + y

	}	
  return 0;
}
