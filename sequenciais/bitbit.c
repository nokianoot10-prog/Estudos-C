/*Só para você se lembrar dos operadores de deslocamento bit a bit*/
#include <stdio.h>
int main(){
	int x = 1; 
   int x0 = (x << 0);//Não deslocado 0000 0001
	int x1 = (x << 1);//0000 0010
	int x2 = (x << 2);//0000 0100
	return 0;
}
