#include <stdio.h>

int main(){
	float i = 1.0, j = 1.0, S = 0.0, cont;

	for(cont = 0; cont < 55; cont++){
		S += i / j;
		i += 2.0;
		j++;
		printf("%.2f\n",S);
	}
	printf("RESULTADO = %.2f\n",S);

	return 0;
}
