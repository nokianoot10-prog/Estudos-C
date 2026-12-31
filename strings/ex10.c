#include <stdio.h>
#include <string.h>

int main(){
    char str[10];
    int i,j;

    fgets(str, 10, stdin);
    setbuf(stdin,NULL);
    scanf("%d",&i);
    setbuf(stdin,NULL);
    scanf("%d",&j);

    for(;i <= j; i++){
        printf("%c",str[i]);
    }

    printf("\n");

    return 0;
}
