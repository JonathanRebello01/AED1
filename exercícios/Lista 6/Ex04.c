// Dado um vetor com 10 números inteiros, calcule mostre quantos números negativos estão
// contidos nesse vetor

#include<stdio.h>




int main(){
    int vetor[10] = {-1,-2,-3,-4,-5,1,2,3,4,5};
    int i, contador;
    contador = 0;
    for (i = 0 ; i <= 9 ; i++){
        if(vetor[i] <= 0){
            contador = contador+1;
        }
    }
    printf("a quantidade de numeros negativos e: %d", contador);


    return 0;
}