#include <stdio.h>

int main(){
    float x[5], s = 0.0;
    int i;

    for(i = 0; i < 5; i++){
        scanf("%f",&x[i]);
        s += x[i];
    }

    printf("media = %.2f\n",s/5.0);

    return 0;
}
