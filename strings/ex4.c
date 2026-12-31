#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int main(){
    char str[10];
    int i, conta_vogais = 0;
    char vogal_consoante;
    
    printf("Digite seu nome/frase: ");
    fgets(str,10,stdin);
    printf("Digite uma vogal/consoante: ");
    scanf("%c",&vogal_consoante);
    
    for(i = 0; str[i] != '\n'; i++){
        switch(str[i]){
            case 'a':
                conta_vogais++;
                str[i] = vogal_consoante;
                break;
            case 'e':
                conta_vogais++;
                str[i] = vogal_consoante;
                break;
            case 'i':
                conta_vogais++;
                str[i] = vogal_consoante;
                break;
            case 'o':
                conta_vogais++;
                str[i] = vogal_consoante;
                break;
            case 'u':
                conta_vogais++;
                str[i] = vogal_consoante;
                break;
        }
    }

    fputs(str,stdout);

    printf("Tem %d vogais\n",conta_vogais);

    return 0;
}
