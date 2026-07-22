#include<stdio.h>
#include"quest4.h"

int main(){

    int opcao;
    do{
        
        mostrarMenu();
        scanf("%d", &opcao);

        switch(opcao){
            case 1: depositar(); break;
            case 2: sacar(); break;
            case 3: consultar(); break;
            case 4: transferir(); break;
            default: opcao = 5; break;
        }

    }while(opcao!=5);
    

    return 0;
}