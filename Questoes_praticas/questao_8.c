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
    printf("Digite o primeiro número:  ");
    scanf("%f", &a);
    printf("Digite o segundo número:   ");
    scanf("%f", &b);
    calcular(a, b, &soma, &subtracao, &multiplicacao, &divisao);
    printf("\nSoma:           %.2f\n", soma);
    printf("Subtração:      %.2f\n", subtracao);
    printf("Multiplicação:  %.2f\n", multiplicacao);
    if (b != 0)
        printf("Divisão:        %.2f\n", divisao);
    else
        printf("Divisão:        indefinida (divisão por zero)\n");
    return 0;
}
