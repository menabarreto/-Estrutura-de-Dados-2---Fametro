#include <stdio.h>
int main() {
    int variavel = 42;
    int *ponteiro = &variavel;
    printf("Valor da variável:              %d\n", variavel);
    printf("Endereço da variável (&var):    %p\n", (void *)&variavel);
    printf("Valor do ponteiro (endereço):   %p\n", (void *)ponteiro);
    printf("Valor apontado pelo ponteiro:   %d\n", *ponteiro);
    return 0;
}
