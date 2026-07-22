#include <stdio.h>
char nome[10][20];
int idade[10];
float salario[10];

void mostrarMenu(){
    printf("------ sistema de funcionarios -----\n");
    printf("1_Inicializar dados\n");
    printf("2_mostrar valores\n");
    printf("3_Consultar maior salario\n");
    printf("4_Calcular media dos salarios\n");
    printf("5_calcular media das idades\n");
    printf("6_Editar valor\n");
    printf("0_Sair\n");
    printf("Escolha uma opção...");
}

void inicializar(){
    for(int i=0; i<10; i++){
        printf("Digite o nome da pessoa %d: ", i+1);
        scanf("%s", nome[i]);
        printf("Digite a idade da pessoa %d: ", i+1);
        scanf("%d", &idade[i]);
        printf("Digite o salario da pessoa %d: ", i+1);
        scanf("%f", &salario[i]);
    }
}
void mostrarvalores(){
    for(int i=0; i<10; i++){
        printf("Pessoa %d: Nome: %s, Idade: %d, Salario: %.2f\n", i+1, nome[i], idade[i], salario[i]);
    }
}

void maiorsalario(){
    int maiorsalario = salario[0];
    int indiceMaior = 0;
    for(int i=1; i<10; i++){
        if(salario[i] > maiorsalario){
            maiorsalario = salario[i];
            indiceMaior = i;
        }
    }
    printf("Pessoa de maior salario %d: Nome: %s, Idade: %d, Salario: %.2f\n", indiceMaior+1, nome[indiceMaior], idade[indiceMaior], salario[indiceMaior]);
}

void mediadossalarios(){
    float soma = 0;
    for(int i=0; i<10; i++){
        soma += salario[i];
    }
    printf("Media dos salarios: %.2f\n", soma/10);
}
void mediadasidades(){
    float soma = 0;
    for(int i=0; i<10; i++){
        soma += idade[i];
    }
    printf("Media das idades: %.2f\n", soma/10);
}

void editarvalor(){
    int indice;
    printf("Digite o indice da pessoa que deseja editar 1-10: ");
    scanf("%d", &indice);
    indice = indice -1;
    printf("Digite o nome da pessoa %d: ", indice+1);
    scanf("%s", nome[indice]);
    printf("Digite a idade da pessoa %d: ", indice+1);
    scanf("%d", &idade[indice]);
    printf("Digite o salario da pessoa %d: ", indice+1);
    scanf("%f", &salario[indice]);
}