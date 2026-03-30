#include <stdio.h>

int main() {
    int inicio, fin, salto;

    printf("Escribe el numero inicial: ");
    scanf("%d", &inicio);

    printf("Escribe el numero final: ");
    scanf("%d", &fin);

    printf("Cuanto de incremento: ");
    scanf("%d", &salto);

    printf("\nResultado:\n");

    for (int i = inicio; i <= fin; i = i + salto) {
        printf("%d ", i);
    }

    printf("\n");

    return 0; 
}