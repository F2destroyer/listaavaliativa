#include "quest2.h"
#include <string.h>
#include <stdbool.h>
int main(){
char teste[35];
printf("calcula tamanho\n");
strcpy(teste,"A cidade de Campo Maior");
printf("O tamanho da string é: %d\n", calculatamanho(teste));
strcpy(teste,"Instituto Federal do Piauí");
printf("O tamanho da string é: %d\n", calculatamanho(teste));
strcpy(teste,"Terra dos Carnaubais");
printf("mostra caracteres\n");
mostrarcaracteres(teste, calculatamanho(teste));
strcpy(teste,"Carnaubais");

if(buscarcaractere(teste, calculatamanho(teste), 'b'))
{
    printf("O caracter foi encontrado na string.\n");
}
else
{
    printf("O caracter não foi encontrado na string.\n");
}

if(buscarcaractere(teste, calculatamanho(teste), 'f'))
{
    printf("O caracter foi encontrado na string.\n");
}
else
{
    printf("O caracter não foi encontrado na string.\n");

}
strcpy(teste,"Instituto Federal do Piauí");
if(buscarposicao(teste, calculatamanho(teste), 'F') != -1)
{
    printf("O caracter foi encontrado na posicao %d da string.\n", buscarposicao(teste, calculatamanho(teste), 'F'));
}
else
{
    printf("O caracter não foi encontrado na string.\n");
}
strcpy(teste,"ISPI");
char teste2[35];
strcpy(teste2,"IFPI");
printf("valor atual da string %s\n", alterarvalor(teste, teste2));
char teste3[35];
char teste4[35];
strcpy(teste3,"CAMPO");
strcpy(teste4,"MAIOR");
printf("concatenando valores %s\n", concatenarvalores(teste3, teste4));
return 0;
}