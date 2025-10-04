#include <stdio.h>
int main() {
    char tipo;
    float consumo, valor;
    printf("Consumo em kWh: ");
    scanf("%f", &consumo);
    printf("Tipo de consumidor (R = Residencial, C = Comercial, I = Industrial): ");
    scanf(" %c", &tipo);

       if (tipo == 'R' || tipo == 'r') {
        valor = 15 + consumo * 0.60;
    } else if (tipo == 'C' || tipo == 'c') {
        valor = 15 + consumo * 0.48;
    } else if (tipo == 'I' || tipo == 'i') {
        valor = 15 + consumo * 1.29;
    } else {
        printf("Tipo de consumidor invalido!\n");
        return 1;
    }
    printf("Valor total da conta: R$ %.2f\n", valor);
    return 0;
}
