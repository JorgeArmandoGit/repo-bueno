#include <stdio.h>

int main() {
    int i;
    int a, b;
    int resultado = 0; 
    int contador = 0;

    printf("Escribe el valor de a: ");
    scanf("%d", &a);

    printf("Escribe el valor de b: ");
    scanf("%d", &b);

    for (i = a; i <= b; i++) {
        contador++;
    }

    resultado = contador;
    printf("El resultado es: %d\n", resultado);

    return 0;
}
