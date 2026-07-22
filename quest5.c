#include<stdio.h>
#include"quest5.h"

int main(){

    int opcao;
    do{
        
        mostrarMenu();
        scanf("%d", &opcao);
        printf("--------------resultado--------------\n");
        switch(opcao){
            case 1: inicializar(); break;
            case 2: mostrarvalores(); break;
            case 3: maiorsalario(); break;
            case 4: mediadossalarios(); break;
            case 5: mediadasidades(); break;
            case 6: editarvalor(); break;
            default: opcao = 0; break;
        }

    }while(opcao!=0);
    

    return 0;
}