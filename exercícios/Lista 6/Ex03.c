// Crie um programa para ler uma palavra (vetor de caracteres) e mostrá-la na ordem inversa. Usar
// a função strlen(string) para encontrar o tamanho da palavra. Ex: int tam; tam=strlen(palavra). A
// variável tam conterá o tamanho da palavra e pode ser usada para escrever o vetor.

#include<stdio.h>
#include<stdlib.h>

int main(){
    char palavra[70];
    int tam, i;
    i = 0;
    printf("digite uma palavra: \n");
    gets(palavra);
    tam = strlen(palavra);

    for (i = tam; i >= 0; i--){
        printf("%c",palavra[i]);
    }


    return 0;
}

