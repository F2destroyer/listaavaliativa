#include <stdio.h>
#include <stdbool.h>
int calculatamanho(char nome[35]){
    int i = 0;
    while(nome[i]!='\0'){
        i++;
    }   
    return i;
}

void mostrarcaracteres(char nome[35],int tamanho){
for (int i = 0; i < tamanho; i++)
{
    printf("%c\n",nome[i]);
}
}

bool buscarcaractere(char nome[35],int tamanho,char caracter){
    int i = 0;
    bool achou = false;
    while(i<tamanho){
        if(caracter==nome[i]){
            achou = true;
            break;
        }
        i++;
    }
    return achou;
}
int buscarposicao(char nome[35], int tamanho, char caracter){
    int i; 
    bool achou = false;
    
    for (i = 0; i < tamanho; i++){
        if(nome[i] == caracter){
            achou = true;
            break;
        }
    }
    if(achou){
        return i;
    } else {
        return -1; 
    }
}
char *alterarvalor(char nome1[35], char nome2[35]){
    int i = 0;
    while(nome2[i]!='\0'){
        nome1[i]=nome2[i];
        i++;
    }
    nome1[i+1] = '\0';
    return nome1;
}
char *concatenarvalores(char nome1[35], char nome2[35]){
    int i = 0;
    while(nome1[i]!='\0'){
        i++;
    }
    int j = 0;
    while(nome2[j]!='\0'){
        nome1[i+j]=nome2[j];
        j++;
    }
    return nome1;
}