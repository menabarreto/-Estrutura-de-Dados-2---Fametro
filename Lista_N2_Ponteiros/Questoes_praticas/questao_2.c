#include <stdio.h>
void encontrarMaiorMenor(int *array, int tamanho, int *maior, int *menor) {
    *maior = array[0];
    *menor = array[0];
    for (int i = 1; i < tamanho; i++) {
        if (*(array + i) > *maior)
            *maior = *(array + i);
        if (*(array + i) < *menor)
            *menor = *(array + i);
    }
}
int main() {
    int n;
    printf("Quantos elementos no array? ");
    scanf("%d", &n);
    int arr[n];
    printf("Digite os %d elementos:\n", n);
    for (int i = 0; i < n; i++) {
        printf("  arr[%d]: ", i);
        scanf("%d", &arr[i]);
    }
    int maior, menor;
    encontrarMaiorMenor(arr, n, &maior, &menor);
    printf("\nMaior elemento: %d\n", maior);
    printf("Menor elemento: %d\n", menor);
    return 0;
}
