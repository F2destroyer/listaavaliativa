#include<stdio.h>

float calcularpreco(float preco, int quantidade){
    return preco*quantidade;
}

float aumentapreco(float precoatual){
    return precoatual*1.1;
}

float reduzpreco(float precoatual){
    return precoatual*0.9;
}

void bemvindo(){
    printf("bem vindo");
}

void atelogo(){
    printf("ate logo");
}