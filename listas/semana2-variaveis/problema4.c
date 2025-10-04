#include <stdio.h>
int main() {
    int a, b;
    float divisao, media;
    printf("Digite o primeiro numero: ");
    scanf("%d", &a);
    printf("Digite o segundo numero: ");
    scanf("%d", &b);
    printf("Soma = %d\n", a + b);
    printf("Diferenca = %d\n", a - b);
    printf("Produto = %d\n", a * b);
    divisao = (float)a / b; // divisão real
    printf("Divisao = %.2f\n", divisao);
    printf("Resto = %d\n", a % b);
    media = (a + b) / 2.0; // média aritmética
    printf("Media = %.2f\n", media);
    return 0;
}
