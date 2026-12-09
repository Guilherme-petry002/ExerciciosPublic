#include <stdio.h>

int main(){

    int x;
    int maior;
    int primeiro = 1;

    FILE * arq = fopen("meuArq.txt", "r");

        while(fscanf(arq, "%d", &x) == 1){
            if(primeiro || x > maior){
                maior = x;
                primeiro = 0;
            }
        }

    fclose(arq);

    if(primeiro){
        printf("Vazio!\n");
    } else {
        printf("%d\n", maior);
    }

return 0;
}