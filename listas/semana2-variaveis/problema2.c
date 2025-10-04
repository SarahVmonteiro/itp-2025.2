#include <stdio.h>
int main() {
    float cel, fah, kel;
    printf("Temperatura em Celsius: ");
    scanf("%f", &cel);
    fah = (cel * 9 / 5) + 32;
    kel = cel + 273.15;
    printf("Fahrenheit: %.1f\n", fah);
    printf("Kelvin: %.1f\n", kel);
    return 0;
}
