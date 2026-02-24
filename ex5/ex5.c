#include <stdio.h>
int main()
{

    int n1, n2;
    float media;
    printf("Digite a primeira nota:\n");
    scanf("%d", &n1);
    printf("Digite a segunda nota:\n");
    scanf("%d", &n2);
    media = (n1+n2)/2;
    printf("A media eh %.0f\n", media);
}