#include<stdio.h>
 int main(){
    float quilo, hemo, deca, metro, deci, cent, mili;
    printf("Digite o quilometro:\n ");
    scanf("%f",&quilo);
    printf("%.1fkm\n",quilo);
    hemo = quilo*10;
    printf("%.1fhm\n", hemo);
    deca = hemo*10;
    printf("%.1fdam\n", deca);
    metro = deca*10;
    printf("%.1fM\n",metro);
    deci = metro*10;
    printf("%.1fdm", deci);
    cent = deci*10;
    printf("%.1fcm\n", cent);
    mili = cent*10;
    printf("%.1fmm\n",mili);



 }