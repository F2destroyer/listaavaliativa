#include <stdio.h>
float contas[2][5];
void mostrarMenu(){
    printf("------ SISTEMA DE CONTROLE DE NOTAS -----\n");
    printf("1_DEPOSITAR\n");
    printf("2_Sacar\n");
    printf("3_Consultar saldo \n");
    printf("4_Transferir Entre Contas\n");
    printf("5_Encerrar Programa\n");
    printf("Escolha uma opção...");
}

void depositar(){
    int inda;
    int indb;
    float valor;
    printf("digite qual conta voce deseja depositar");
    printf("digite o indice1 da conta 0 ou 1: ");
    scanf("%d", &inda);
    printf("digite o indice2 da conta 0 - 4: ");
    scanf("%d", &indb);
    printf("digite o valor a ser depositado: ");
    scanf("%f", &valor);
    contas[inda][indb] += valor;
}
void sacar(){
    int inda;
    int indb;
    float valor;
    printf("digite qual conta voce deseja sacar");
    printf("digite o indice1 da conta 0 ou 1: ");
    scanf("%d", &inda);
    printf("digite o indice2 da conta 0 - 4: ");
    scanf("%d", &indb);
    printf("digite o valor a ser sacado: ");
    scanf("%f", &valor);
    if (valor > contas[inda][indb]) {
        printf("Saldo insuficiente!\n");
    } else {
        contas[inda][indb] -= valor;
    }
}
void consultar(){
    int inda;
    int indb;
    printf("digite qual conta voce deseja consultar");
    printf("digite o indice1 da conta 0 ou 1: ");
    scanf("%d", &inda);
    printf("digite o indice2 da conta 0 - 4: ");
    scanf("%d", &indb);
    printf("O saldo atual da conda inda %d e indb %d é: %.2f\n", inda, indb, contas[inda][indb]);
}

void transferir(){
    int indaorigem, indborigem, indadestino, indbdestino;
    float valor;

    printf("Digite o índice a da conta de origem (0 ou 1): ");
    scanf("%d", &indaorigem);
    printf("Digite o índice b da conta de origem (0 a 4): ");
    scanf("%d", &indborigem);
    printf("Digite o índice a da conta de destino (0 ou 1): ");
    scanf("%d", &indadestino);
    printf("Digite o índice b da conta de destino (0 a 4): ");
    scanf("%d", &indbdestino);
    printf("Digite o valor a ser transferido: ");
    scanf("%f", &valor);

    if (valor > contas[indaorigem][indborigem]) {
        printf("Saldo insuficiente na conta de origem!\n");
    } else {
        contas[indaorigem][indborigem] -= valor;
        contas[indadestino][indbdestino] += valor;
        printf("Transferência realizada com sucesso!\n");
    }
}