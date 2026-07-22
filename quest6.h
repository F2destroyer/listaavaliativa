#include <stdio.h>
char nomes[10][20];
int estoque[10];
float precos[10];
void mostrarMenu(){
    printf("------ sistema de funcionarios -----\n");
    printf("1_cadastrar estoque\n");
    printf("2_relatorio geral\n");
    printf("3_Consultar produto mais caro\n");
    printf("4_Balanço patrimonial\n");
    printf("5_Alerta de estoque baixo\n");
    printf("6_dar baixa em venda\n");
    printf("0_Sair\n");
    printf("Escolha uma opção...");
}
void cadastrarestoque(){
    for(int i=0; i<10; i++){
        printf("Digite o nome do produto %d: ", i+1);
        scanf("%s", nomes[i]);
        printf("Digite a quantidade em estoque do produto %d %s: ", i+1, nomes[i]);
        scanf("%d", &estoque[i]);
        printf("Digite o preco do produto %d %s: ", i+1, nomes[i]);
        scanf("%f", &precos[i]);
    }
}

void relatoriogeral(){
    printf("Relatorio Geral:\n");
    for(int i=0; i<10; i++){
        printf("Produto: %s, Estoque: %d, Preco unitario: %.2f\n", nomes[i], estoque[i], precos[i]);
    }
}
void produtomaiscaro(){
    int indice = 0;
    for(int i=1; i<10; i++){
        if(precos[i] > precos[indice]){
            indice = i;
        }
    }
    printf("Produto mais caro: %s, estoque: %d, Preco: %.2f\n", nomes[indice], estoque[indice], precos[indice]);
}

void balancopatrimonial(){
    float total = 0;
    for(int i=0; i<10; i++){
        total += estoque[i] * precos[i];
    }
    printf("Balanco patrimonial: %.2f\n", total);
}

void alertadeestoquebaixo(){
    printf("Produtos com estoque abaixo de 5 unidades:\n");
    for(int i=0; i<10; i++){
        if(estoque[i] < 5){
            printf("Produto: %s, Estoque: %d\n", nomes[i], estoque[i]);
        }
    }
}

void darbaixaemvenda(){
    int indice;
    int quantidadevendida;
    printf("digite qual produto foi vendido\n");
    scanf("%d", &indice);
    indice = indice-1;
    printf("digite a quantidade vendida\n");
    scanf("%d", &quantidadevendida);
    if(quantidadevendida <= estoque[indice]){
        estoque[indice] -= quantidadevendida;
        printf("Venda realizada com sucesso. Estoque atual do produto %s: %d\n", nomes[indice], estoque[indice]);
    } else {
        printf("Estoque insuficiente\n");
    }
}