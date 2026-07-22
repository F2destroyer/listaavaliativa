#include<stdio.h>
#include"quest6.h"

int main(){

    int opcao;
    do{
        
        mostrarMenu();
        scanf("%d", &opcao);
        printf("--------------resultado--------------\n");
        switch(opcao){
            case 1: cadastrarestoque(); break;
            case 2: relatoriogeral(); break;
            case 3: produtomaiscaro(); break;
            case 4: balancopatrimonial(); break;
            case 5: alertadeestoquebaixo(); break;
            case 6: darbaixaemvenda(); break;
            default: opcao = 0; break;
        }

    }while(opcao!=0);
    

    return 0;
}