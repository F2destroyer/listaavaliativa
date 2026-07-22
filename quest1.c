#include "quest1.h"
int main(){
    float p;
    int q;
    bemvindo();
    printf("digite o preco");
    scanf("%f",&p);
    printf("digite a quantidade");
    scanf("%d",&q);
    printf("preco total: %f",calcularpreco(p,q));
    printf("preco aumentado: %f",aumentapreco(calcularpreco(p,q)));
    printf("preco reduzido: %f",reduzpreco(calcularpreco(p,q)));
    atelogo();
    return 0;
}