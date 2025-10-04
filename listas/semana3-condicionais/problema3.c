#include <stdio.h>
int main() {
   float nota1, nota2, nota3, media, notaF;
    printf("Nota 1: ");
    scanf("%f", &nota1);
    printf("Nota 2: ");
    scanf("%f", &nota2);
    printf("Nota 3: ");
    scanf("%f", &nota3);
    media = (nota1+nota2+nota3)/3;

    if (media >= 7.0) {
        printf("O aluno foi aprovado!\n");
    } else if (media < 4.0) {
        printf("O aluno foi reprovado!\n");
    } else {
        printf("O aluno precisa tirar %.2f na prova final para ser aprovado.\n", (10 - media));
    }
    return 0;
}