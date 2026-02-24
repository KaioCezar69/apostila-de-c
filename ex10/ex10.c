#include<stdio.h>
    int main(){
        double altura, largura ,tinta ,resultado;
        printf("Digite a altura:\n");
        scanf("%lf",&altura);
        printf("Digite a largura:\n");
        scanf("%lf", &largura);
        tinta = (altura*largura)/2;
    
         printf("A quantidade de tinta er:%.2lf", tinta);

    }