#include <stdio.h>

int main(){
    char str[6] = {"Joel"};
    char str2[6];
    int i;

    str2[5] = '\0';

    for(i = 0; i < 6; i++){
       str2[i] = str[i];
    }

    

    for(i = 0; i < 6; i++){
        printf("%c",str2[i]);
    }

    printf("\n");
    
    return 0;
}
