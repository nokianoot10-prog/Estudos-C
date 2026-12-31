#include <stdio.h>
#include <string.h>

int main(){
    char str1[100];
    char str2[200];

    fgets(str1,100,stdin);
    setbuf(stdin,NULL);
    fgets(str2,200,stdin);

    strcat(str1,str2);

    fputs(str1,stdout);

    return 0;
}
