#include <stdio.h>
void dobrar(int *num) {
    *num = *num * 2;
}
int main() {
    int valor;
    printf("Digite um nÃºmero inteiro: ");
    scanf("%d", &valor);
    printf("Antes de dobrar: %d\n", valor);
    dobrar(&valor);
    printf("Depois de dobrar: %d\n", valor);
    return 0;
}
