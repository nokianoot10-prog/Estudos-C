#include <stdio.h>

int main(){
    int x[10];
    int i, p = 0;

    for(i = 0; i < 10; i++){
        scanf("%d",&x[i]);
        if(x[i] % 2 == 0){
            p++;
        }
    }

    printf("Pares = %d\n",p);

    return 0;
}
