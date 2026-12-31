#include <stdio.h>
#include <string.h>

int main(){
    char str[6];
    char enter[]= {"oi"};
    int result;
    
    printf("Digite enter para começar: ");
    fgets(str, 6,stdout);

    result = strcmp(str,enter);
    
    if(result == 0){
        printf("Começou");
    }

    printf("\n");

    return 0;
}
