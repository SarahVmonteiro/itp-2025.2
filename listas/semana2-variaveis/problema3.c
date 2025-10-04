#include <stdio.h>
#include <math.h>
int main() {
    float cpt, tx, mont;
    int t;
    printf("Capital inicial: ");
    scanf("%f", &cpt);
    printf("Taxa de juros (%%): ");
    scanf("%f", &tx);
    printf("Tempo (anos): ");
    scanf("%d", &t);
    mont = cpt * pow(1 + tx/100, t);
    printf("Montante final: %.2f\n", mont);
    return 0;
}
