#include <stdio.h>
#include <string.h>
void inverterString(char *str) {
    char *inicio = str;
    char *fim    = str + strlen(str) - 1;
    while (inicio < fim) {
        char temp = *inicio;
        *inicio   = *fim;
        *fim      = temp;
        inicio++;
        fim--;
    }
}
int main() {
    char texto[200];
    printf("Digite uma string: ");
    fgets(texto, sizeof(texto), stdin);
    int len = strlen(texto);
    if (texto[len - 1] == '\n') texto[len - 1] = '\0';
    printf("Original:  %s\n", texto);
    inverterString(texto);
    printf("Invertida: %s\n", texto);
    return 0;
}
