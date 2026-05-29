#include <stdio.h>
void copiarString(char *origem, char *destino) {
    while (*origem != '\0') {
        *destino = *origem;
        origem++;
        destino++;
    }
    *destino = '\0';
}
int main() {
    char original[100];
    char copia[100];
    printf("Digite uma string: ");
    fgets(original, sizeof(original), stdin);
    copiarString(original, copia);
    printf("String original: %s", original);
    printf("String copiada:  %s", copia);
    return 0;
}
