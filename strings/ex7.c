#include <stdio.h>
#include <string.h>

int main(){
    char str1[10];
    char str2[10];
    int result;
    int i, contador = 0;

    fgets(str1, 10, stdin);
    setbuf(stdin,NULL);
    fgets(str2, 10, stdin);

    for(i = 0; str1[i] != '\n'; i++){
       result = strcmp(str1,str2);

       if(result == 0){
           contador++;
       }
    }

    if(result == 0){
        printf("Está contido %d vezes\n",contador);
    }else{
        printf("Não está contido\n");
    }

    return 0;
}
