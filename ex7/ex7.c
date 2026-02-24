#include <stdio.h>
int main(){
    double n1, duplo , terca;
    printf("Digite um numero:\n");
    scanf("%lf", &n1);
    duplo = n1*2;
    terca = n1/3;
    printf("O dobro do numero %.1lf eh:%.1lf\n", n1,duplo);
    printf("A terca do numero %.1lf eh: %.1lf", n1,terca);
}