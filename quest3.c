#include<stdio.h>
#include"quest3.h"
int op;
int main(){
    do{
        menu();
        scanf("%d", &op);
        switch(op){
            case 1:
                depositar();
                break;
            case 2:
                sacar();
                break;
            case 3:
                consultar();
                break;
            case 4:
                printf("Saindo...\n");
                break;
            default:
                printf("Opção inválida!\n");
        }
    }while(op!=4);
    return 0;
}