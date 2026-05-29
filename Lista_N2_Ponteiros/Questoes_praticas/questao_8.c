#include <stdio.h>
void calcular(float a, float b,
              float *soma, float *subtracao,
              float *multiplicacao, float *divisao) {
    *soma           = a + b;
    *subtracao      = a - b;
    *multiplicacao  = a * b;
    if (b != 0)
        *divisao = a / b;
    else
        *divisao = 0;
}
int main() {
    float a, b;
    float soma, subtracao, multiplicacao, divisao;
    printf("Digite o primeiro nÃºmero:  ");
    scanf("%f", &a);
    printf("Digite o segundo nÃºmero:   ");
    scanf("%f", &b);
    calcular(a, b, &soma, &subtracao, &multiplicacao, &divisao);
    printf("\nSoma:           %.2f\n", soma);
    printf("SubtraÃ§Ã£o:      %.2f\n", subtracao);
    printf("MultiplicaÃ§Ã£o:  %.2f\n", multiplicacao);
    if (b != 0)
        printf("DivisÃ£o:        %.2f\n", divisao);
    else
        printf("DivisÃ£o:        indefinida (divisÃ£o por zero)\n");
    return 0;
}
