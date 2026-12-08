#include <stdio.h>

int main(){
int i;
int j;
int n;

    printf("Entre com um n para printar triangulo:\n");
    scanf("%d", &n);

    printf("\n");

    i = 1;
    while(i <= n){
        j = 1;
            while(j - 1 < i){
                printf("%2d", i);
            j++;
            }
    i++;
    printf("\n");
    }

return 0;
}