#include <stdio.h>
#include <string.h>

int main(){
    char str1[10];
    char str2[10];
    int result;

    fgets(str1,10,stdin);
    setbuf(stdin,NULL);
    fgets(str2,10,stdin);

    result = strcmp(str1,str2);

    if(result == 0){
        printf("Está contida\n");
    }else{
        printf("Não está contida\n");
    }

    return 0;
}
