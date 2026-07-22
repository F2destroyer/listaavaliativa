#include<stdio.h>
float saldo = 0.0;

void menu(){
    printf("1 - Depositar\n");
    printf("2 - Sacar\n");
    printf("3 - Consultar saldo\n");
    printf("4 - Sair\n");
    printf("Escolha uma opção: ");
}
void depositar(){
    float deposito;
    printf("Digite o valor a ser depositado: ");
    scanf("%f", &deposito);
    saldo = saldo + deposito;
}
void sacar(){
    float saque;
    printf("Digite o valor a ser sacado: ");
    scanf("%f", &saque);
    if (saque>saldo){
        printf("Saldo insuficiente!\n");
    } else {
        saldo = saldo - saque;
    }
}
void consultar(){
    printf("O saldo atual é: %.2f\n", saldo);
}
