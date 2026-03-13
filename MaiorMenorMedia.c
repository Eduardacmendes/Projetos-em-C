#include <stdio.h>

int main(){

    int N, num, primeiro;
    float media = 0, maior = 0, menor = 0, soma = 0;

    printf("Digite a quantidade de números: ");
    scanf("%d", &N);

    printf("Digite o 1º número: ");
    scanf("%d", &primeiro);

    menor = maior = primeiro;
    soma += primeiro;
    for(int i = 0; i < N-1; i++) {
        printf("Digite o %dº número: ", i+2);
        scanf("%d", &num);
        soma += num;
        if(num > maior){
           maior = num;
        }if(num < menor){
            menor = num;
        }
    }   
    media = soma/ N;
    printf("%.2f %.2f %.2f ", menor, maior, media);

    return 0;
}