#include <stdio.h>
int main(){
	int  x,y;
	
	printf("Introduza um caractere: ");
	scanf("%d",&x);
	printf("Introduza outro caractere: ");
	scanf("%d",&y);

	printf("Os caracteres introduzidos foram: '%d' e '%d'\n",x,y);
	return 0;
}
