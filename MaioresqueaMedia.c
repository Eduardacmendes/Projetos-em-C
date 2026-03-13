#include <stdio.h>
int main(){
    int N = 10;
    int media = 0, num, soma = 0;

    for(int i = 0; i<N;i++){
        printf("Digite o %d numero: ", i +1);
        scanf("%d", &num);
        soma += num;
        media = soma/N;
        if(num>media){
            num;
        }
        }
    }