#include <stdio.h>

int main(){
	int i, vet[10];

	for(i = 0; i < 10; i++){
		if(i % 2 == 0){
			vet[i] = 5;
		}else{
			vet[i] = 3;
		}
		printf("%d\n",vet[i]);
	}
	
	return 0;
}
