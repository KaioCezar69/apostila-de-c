#include<stdio.h>
int main(){
    double salario, dolar;
    printf("Insira o seu salario mensal:");
    scanf("%lf",&salario);
    dolar = salario/5.17;
    printf("O valor a ser comprado em dolar eh:%.2lf",dolar);


}