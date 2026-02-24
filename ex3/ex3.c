#include <stdio.h>

int main()
{

    double money;
    char nome[20];

    printf("Digite seu nome:\n");
    scanf("%s", &nome);
    printf("Digite seu salario:\n");
    scanf("%d", &money);

    printf("O funcionario %s tem um salario de %d no mes de agosto", nome, money);
}