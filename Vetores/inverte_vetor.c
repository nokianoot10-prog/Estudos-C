#include <stdio.h>

int main(){
	int vet_1[10],	vet_2[10], i, p;

	for(i = 0; i < 10; i++){
		scanf("%d",&vet_1[i]);
	}

	for(p = 0; p < 10; p++){
		i--;
		vet_2[p] = vet_1[i];
		printf("%d ",vet_2[p]);
   }


	return 0;
}
