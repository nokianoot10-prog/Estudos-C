#include <stdio.h>

int main(){
	int valor, cont;
	int cont_positivos = 0;
	float soma = 0;

	for(cont = 0; cont < 10; cont++){
		printf("Digite um valor: ");
		scanf("%d",&valor);

		if(valor > 0){
			soma += valor;
			cont_positivos++;
		}
	}
	if(cont_positivos > 0){
		printf("MÉDIA DOS POSITIVOS: %.2f\n",(soma / cont_positivos));
	}else{
		printf("NENHUM POSITIVO DIGITADO!\n");
	}

	return 0;
}
