#include <stdio.h>
int main(){
    
    int num, N, maior, primeiro;
    
    printf("Digite a quantidade de numeros:");
    scanf("%d", &N);
    printf("Digite 1 numero:");
    scanf("%d",&primeiro);
    maior = primeiro;
    for(int i =0; i<N-1; i++){
         printf("Digite o %d numero:", i+2);
         scanf ("%d", &num);
         if(num > maior){
            maior = num;
         }
    }
    printf("O maior numero e: %d", maior);

    return 0;
}