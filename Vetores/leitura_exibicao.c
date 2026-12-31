#include <stdio.h>

int main(){
	int num[5], i, p;

	for(i = 0; i < 5; i++){
		scanf("%d",&num[i]);
	}
	printf("\n");
	for(p = 0; p < 5; p++){
		printf("%d\n",num[p]);
	}


	return 0;
}
