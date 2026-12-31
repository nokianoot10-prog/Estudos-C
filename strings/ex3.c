#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int main(){
    char str[10];
    int i, quanti;

    fgets(str,10,stdin);
    
    quanti = strlen(str);

    for(i = quanti; i >= 0; i--){
        printf("%c",str[i]);
    }

    return 0;
}
