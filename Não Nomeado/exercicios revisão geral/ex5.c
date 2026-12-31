#include <stdio.h>

int main(){
    int vet[8];
    int a,b,i, s = 0;

    scanf("%d",&a);
    scanf(" %d",&b);

    for(i = a; i <= b; i++){
        s += i;
    }

    printf("soma = %d\n",s);

    return 0;
}
